#!/usr/bin/env python3
"""Restore the stock startup sequence in the archived WS.2.31 image."""
import argparse
import io
from pathlib import Path
import runpy
import sys
import tempfile

PROJECT = Path(__file__).resolve().parents[2]
RUNTIME = PROJECT / '.runtime'
BASELINE = '00dfacd8a214c3704b5c1c374655e02e79e66e11292723578699942cbd9bb242'
STOCK = 'a4598bba7975f3fe5040a6bd5470c00e84aff5697249adc30dfd6264a82cb7e1'
OLD = b'WS.2.31'
NEW = b'WS.2.32'
STATE_SCRIPT = '/sbin/ae5-boot-profile.sh'
STARTUP_SCRIPTS = ('/sbin/sys_setup.sh', '/sbin/startup_wifiap_p2pl.sh')
EXESVC = '/lib/libexesvc.so.1.0.0'
RECEIVER = '/bin/apple_carplay_server'
P2P = '/bin/cfmoto_P2p_server'


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('source', type=Path)
    parser.add_argument('output', type=Path)
    parser.add_argument('--menu', type=Path, required=True)
    args = parser.parse_args()
    report_path = args.output.with_suffix('.BIN.report.json')
    if args.output.suffix != '.BIN' or args.output.exists() or report_path.exists():
        parser.error('Output must be a new .BIN with no existing report')

    sys.path[:0] = [str(RUNTIME / 'python'), str(PROJECT / 'tools/AE5i-Firmware-Studio/app')]
    from firmware import Firmware, SquashFS, atomic_bytes, digest, write_json

    source = bytearray(args.source.read_bytes())
    if digest(source, 'sha256') != BASELINE or source[0x40:0x80].rstrip(b'\0') != OLD:
        parser.error('Source must match the archived WS.2.31 image')
    source[0x40:0x80] = b'SW.1.01.15'.ljust(64, b'\0')
    base = Firmware(source)
    stock_path = PROJECT / 'images/GEMINI_PACK..BIN'
    stock_data = stock_path.read_bytes()
    if digest(stock_data, 'sha256') != STOCK:
        parser.error('Stock firmware must match the archived SW.1.01.15 image')
    stock = Firmware(stock_data)
    if not base.verify(deep=True)['ok'] or not stock.verify()['ok']:
        raise ValueError('Source or stock firmware verification failed')

    projection = runpy.run_path(str(Path(__file__).with_name('build-projection.py')))
    substitute, pack, changed_files = (projection[name] for name in ('substitute', 'pack', 'changed_files'))
    library = projection['NEW_LIBRARY']
    menu = projection['check_arm'](args.menu, 3)
    if b'receiver.executable_missing\0' not in menu or any(
        marker in menu for marker in (b'ae5_trial_', b'ae5-boot-state', '重启 %1/3'.encode())
    ):
        parser.error('Projection library must include diagnostics and omit the startup trial')

    stock_root = SquashFS(io.BytesIO(stock.payload('rootfs.')))
    stock_app = SquashFS(io.BytesIO(stock.payload('spapp.')))

    def edit_rootfs(tree):
        init = stock_root.get('/init.rc').open().read()
        launcher = b'service Launcher /application/bin/Launcher\n    console\n'
        init = substitute(init, launcher, launcher + b'    setenv LD_PRELOAD /usr/local/lib/libae5projection.so\n')
        ready = b'on property:ro.systemstartup.done=1\n'
        init = substitute(init, ready, ready + b'    start carlifeserver\n    start carplayserver\n')
        (tree / 'init.rc').write_bytes(init)
        for name in STARTUP_SCRIPTS:
            (tree / name.lstrip('/')).write_bytes(stock_root.get(name).open().read())
        (tree / STATE_SCRIPT.lstrip('/')).unlink()

    def edit_spsdk(tree):
        (tree / library.lstrip('/')).write_bytes(menu)
        for name, before, count in (
            ('/sdkinfo.rc', b'SP_CONFIG_MODEL_CUSTOMER_VERSION ' + OLD, 1),
            (P2P, b'AE5I ' + OLD, 23),
            (RECEIVER, OLD + b'\0', 1),
        ):
            path = tree / name.lstrip('/')
            path.write_bytes(substitute(path.read_bytes(), before, before.replace(OLD, NEW), count))

    def edit_spapp(tree):
        (tree / EXESVC.lstrip('/')).write_bytes(stock_app.get(EXESVC).open().read())

    with tempfile.TemporaryDirectory(prefix='ae5-stock-startup-') as directory:
        scratch = Path(directory)
        binaries = RUNTIME / 'debian/usr/bin'
        version = scratch / 'version_info'
        version.write_bytes(substitute(base.payload('version_info'),
                                       b'CustomerVersion="' + OLD + b'"', b'CustomerVersion="' + NEW + b'"'))
        inputs = {'rootfs.': pack(base, scratch, 'rootfs.', binaries, edit_rootfs),
                  'spapp.': pack(base, scratch, 'spapp.', binaries, edit_spapp),
                  'spsdk.': pack(base, scratch, 'spsdk.', binaries, edit_spsdk),
                  'version_info': version}
        replacements = {name: {'path': str(path), 'sha256': digest(path.read_bytes(), 'sha256')}
                        for name, path in inputs.items()}
        candidate = scratch / 'candidate.BIN'
        report = base.build(replacements, candidate, allowed_removed_files={'rootfs.': [STATE_SCRIPT]})
        output = bytearray(candidate.read_bytes())
        packaged = Firmware(output)
        changed = {name for name in packaged.by_name if packaged.payload(name) != base.payload(name)}
        if changed != set(inputs) or not report['verification']['ok'] or not report['permissions_match_source']:
            raise ValueError(f'Unexpected partition or permission changes: {sorted(changed)}')
        files = {'rootfs.': {'/init.rc', STATE_SCRIPT, *STARTUP_SCRIPTS},
                 'spapp.': {EXESVC}, 'spsdk.': {library, '/sdkinfo.rc', P2P, RECEIVER}}
        for name, expected in files.items():
            observed = changed_files(base, packaged, name)
            if observed != expected:
                raise ValueError(f'Unexpected changes in {name}: {sorted(observed ^ expected)}')

        output[0x40:0x80] = NEW.ljust(64, b'\0')
        sha256 = digest(output, 'sha256')
        atomic_bytes(args.output, output)
        write_json(report_path, {
            'model': 'AE5I', 'version': NEW.decode(), 'sha256': sha256,
            'source': str(args.source.resolve()), 'source_sha256': BASELINE,
            'stock_source_sha256': STOCK, 'changed_partitions': sorted(changed),
            'changed_files': {name: sorted(paths) for name, paths in files.items()},
            'removed_files': {'rootfs.': [STATE_SCRIPT]},
            'permissions_match_source': report['permissions_match_source'], 'verification': report['verification'],
            'projection_menu_sha256': digest(menu, 'sha256'),
            'qemu_tested': False, 'vehicle_tested': False, 'bench_tested': False,
        })
        print(f'{args.output}  SHA-256 {sha256}')


if __name__ == '__main__':
    main()
