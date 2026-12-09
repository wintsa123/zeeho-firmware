#!/usr/bin/env python3
"""Build the WS.2.29 wired CarPlay trial image from WS.2.28."""
import argparse
import hashlib
from pathlib import Path
import runpy
import subprocess
import sys
import tempfile

import build as display_builder

PROJECT = Path(__file__).resolve().parents[2]
RUNTIME = PROJECT / '.runtime'
BASELINE = '3543e6cc21e65f6f6c5e3d986bf5789bbee4fbecb6a435475576fc36ebc9d3f7'
OLD = b'WS.2.28'
NEW = b'WS.2.29'
STATE_SCRIPT = '/sbin/ae5-boot-profile.sh'
RECEIVER = '/bin/apple_carplay_server'


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('source', type=Path)
    parser.add_argument('output', type=Path)
    parser.add_argument('--menu', required=True, type=Path)
    parser.add_argument('--receiver', required=True, type=Path)
    parser.add_argument('--llvm-bin', required=True, type=Path)
    args = parser.parse_args()
    report_path = args.output.with_suffix('.BIN.report.json')
    if args.output.suffix != '.BIN' or args.output.exists() or report_path.exists():
        parser.error('Output must be a new .BIN with no existing report')

    source = args.source.read_bytes()
    if hashlib.sha256(source).hexdigest() != BASELINE or source[0x40:0x80].rstrip(b'\0') != OLD:
        parser.error('Source does not match the archived WS.2.28 image')

    subprocess.run(['sh', str(PROJECT / 'tools/ae5i-display/test-boot-profile.sh')], check=True)
    sys.path[:0] = [str(RUNTIME / 'python'), str(PROJECT / 'tools/AE5i-Firmware-Studio/app')]
    from firmware import Firmware, atomic_bytes, digest, write_json

    projection = runpy.run_path(str(Path(__file__).with_name('build-projection.py')))
    substitute, pack, changed_files = (projection[name] for name in ('substitute', 'pack', 'changed_files'))
    library = projection['NEW_LIBRARY']
    menu = projection['check_arm'](args.menu, 3)
    if any(marker not in menu for marker in (b'ae5_trial_confirm\x00', NEW + b'\x00',
                                             b'receiver.executable_missing\x00')):
        parser.error('Projection library must be built with the WS.2.29 trial and diagnostics hooks')
    receiver = projection['check_arm'](args.receiver, 2)
    if NEW + b'\x00' not in receiver or b'mfi_bus_unconfigured\x00' not in receiver:
        parser.error('Expected the WS.2.29 hardware-authenticated CarPlay receiver')
    normalized = bytearray(source)
    normalized[0x40:0x80] = b'SW.1.01.15'.ljust(64, b'\0')
    base = Firmware(normalized)
    if not base.verify(deep=True)['ok']:
        raise ValueError('WS.2.28 firmware verification failed')

    with tempfile.TemporaryDirectory(prefix='ae5-carplay-receiver-') as directory:
        scratch = Path(directory)
        display_builder.VERSION = NEW
        builder = display_builder.Builder(args.llvm_bin, scratch, ['-DMETER_CARPLAY_DIAGNOSTICS', '-DMETER_CARPLAY_RECEIVER'])

        def edit_rootfs(tree):
            script = tree / STATE_SCRIPT.lstrip('/')
            script.write_bytes(substitute(script.read_bytes(), b':-' + OLD + b'}', b':-' + NEW + b'}'))

            init = tree / 'init.rc'
            ready = (b'on property:ro.systemstartup.done=1\n    start nwserver\n'
                     b'    start startAp_p2pl\n    start carlifeserver\n')
            init.write_bytes(substitute(init.read_bytes(), ready, ready + b'    start carplayserver\n'))

        def edit_spsdk(tree):
            server = tree / RECEIVER.lstrip('/')
            server.write_bytes(receiver)
            server.chmod(0o755)
            (tree / library.lstrip('/')).write_bytes(menu)
            sdkinfo = tree / 'sdkinfo.rc'
            tag = b'SP_CONFIG_MODEL_CUSTOMER_VERSION '
            sdkinfo.write_bytes(substitute(sdkinfo.read_bytes(), tag + OLD, tag + NEW))
            p2p = tree / 'bin/cfmoto_P2p_server'
            original = p2p.read_bytes()
            p2p.write_bytes(substitute(original, b'AE5I ' + OLD, b'AE5I ' + NEW, 23))
            builder.elf(p2p, ['sample-p2p-hook.S', 'p2p.c', 'audio.c'],
                        {'original_display_hook': 0x166a4, 'finish_display_request': 0x13396},
                        [(0x12082, '06f003ba00bf', 'sample_p2p_hook')], replace_payload_at=0x1848c)

        version = scratch / 'version_info'
        version.write_bytes(substitute(
            base.payload('version_info'),
            b'CustomerVersion="' + OLD + b'"',
            b'CustomerVersion="' + NEW + b'"',
        ))
        inputs = {
            'rootfs.': pack(base, scratch, 'rootfs.', RUNTIME / 'debian/usr/bin', edit_rootfs),
            'spsdk.': pack(base, scratch, 'spsdk.', RUNTIME / 'debian/usr/bin', edit_spsdk),
            'version_info': version,
        }
        replacements = {
            name: {'path': str(path), 'sha256': digest(path.read_bytes(), 'sha256')}
            for name, path in inputs.items()
        }
        candidate = scratch / 'candidate.BIN'
        report = base.build(replacements, candidate, allowed_added_files={'spsdk.': [RECEIVER]})
        output = bytearray(candidate.read_bytes())
        packaged = Firmware(output)
        changed = {name for name in packaged.by_name if packaged.payload(name) != base.payload(name)}
        if changed != set(inputs) or not packaged.verify(deep=True)['ok']:
            raise ValueError(f'Unexpected changed partitions or invalid image: {sorted(changed)}')
        files = {
            'rootfs.': {STATE_SCRIPT, '/init.rc'},
            'spsdk.': {'/bin/cfmoto_P2p_server', '/sdkinfo.rc', library, RECEIVER},
        }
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
            'changed_partitions': sorted(changed),
            'changed_files': {name: sorted(paths) for name, paths in files.items()},
            'permissions_match_source': report['permissions_match_source'],
            'verification': packaged.verify(deep=True),
            'projection_menu_sha256': digest(menu, 'sha256'),
            'startup_profile_property': 'ro.ae5.startup_profile=trial|stock',
            'carplay_receiver_included': True,
            'carplay_receiver_sha256': digest(receiver, 'sha256'),
            'mfi_provider': 'configured hardware coprocessor',
            'mfi_bus_configured': False,
            'carplay_log_route': 'POST /zeehomb-display/carplay/log/read',
            'qemu_tested': False, 'vehicle_tested': False, 'bench_tested': False,
        })
        print(f'{args.output}  SHA-256 {sha256}')


if __name__ == '__main__':
    try:
        main()
    except (OSError, ImportError, ValueError, subprocess.CalledProcessError) as error:
        sys.exit(str(error))
