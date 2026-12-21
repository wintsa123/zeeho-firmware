#!/usr/bin/env python3
"""Run projection mode tests against the extracted SW15 SDK under ARM QEMU."""
import argparse
from pathlib import Path

from build import HERE, run


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('runtime', type=Path)
    parser.add_argument('filesystems', type=Path)
    parser.add_argument('output', type=Path)
    args = parser.parse_args()
    runtime, firmware, stage = (path.resolve() for path in
                                (args.runtime, args.filesystems, args.output))
    stage.mkdir(parents=True, exist_ok=True)
    debian = runtime / 'debian/usr'
    tools = debian / 'bin'
    headers = runtime / 'qt-dev/extracted/usr/include/x86_64-linux-gnu/qt5'
    qt = firmware / 'spsdk/qt/lib'
    sdk = firmware / 'spsdk/lib'
    system = firmware / 'rootfs/lib'
    startup = debian / 'arm-linux-gnueabihf/lib'
    gcc = debian / 'lib/gcc-cross/arm-linux-gnueabihf/12'
    includes = [flag for path in (headers, headers / 'QtWidgets', headers / 'QtGui', headers / 'QtCore')
                for flag in ('-isystem', path)]
    run(tools / 'arm-linux-gnueabihf-g++-12', '-std=c++11', '-O1', '-fPIC', '-DQT_COORD_TYPE=float',
        *includes, '-c', HERE / 'mirror-mode-test.cpp', '-o', stage / 'mirror-mode-test.o')
    run(tools / 'arm-linux-gnueabihf-ld.bfd', '-E', '--dynamic-linker', '/lib/ld-linux-armhf.so.3',
        '-rpath-link', f'{qt}:{sdk}:{system}', '-o', stage / 'mirror-mode-test',
        startup / 'crt1.o', startup / 'crti.o', gcc / 'crtbegin.o', stage / 'mirror-mode-test.o',
        *(qt / name for name in ('libQt5Widgets.so.5', 'libQt5Gui.so.5', 'libQt5Core.so.5')),
        *(system / name for name in ('libdl.so.2', 'libpthread.so.0', 'libstdc++.so.6', 'libm.so.6',
                                     'libgcc_s.so.1', 'libc.so.6', 'ld-linux-armhf.so.3')),
        gcc / 'crtend.o', startup / 'crtn.o')
    run(tools / 'qemu-arm', '-L', firmware / 'rootfs', '-E', f'LD_LIBRARY_PATH={qt}:{sdk}:{system}',
        stage / 'mirror-mode-test')
    app = firmware / 'spapp/lib'
    preload = ('libae5settings.so:libappframework.so.1:libexesvc.so.1:libsysset.so.1:'
               'libcomwidgets.so.1:libcomviews.so.1:libinfomodule.so:liblut8res.so.1')
    run(tools / 'qemu-arm', '-L', firmware / 'rootfs',
        '-E', f'LD_LIBRARY_PATH={qt}:{sdk}:{system}:{app}:{app}/module:{app}/module/default:'
              f'{app}/activity:{app}/activity/default',
        '-E', f'LD_PRELOAD={preload}', '-E', 'QT_QPA_PLATFORM=offscreen',
        '-E', f'QT_QPA_PLATFORM_PLUGIN_PATH={firmware}/spsdk/qt/plugins/platforms',
        stage / 'mirror-mode-test', 'widgets')


if __name__ == '__main__':
    main()
