#!/usr/bin/env bash
set -euo pipefail

if [[ $# -lt 3 || $# -gt 5 ]]; then
    echo "Usage: $0 QT5_HEADERS EXTRACTED OUTPUT_DIRECTORY [--diagnostics] [--settings-menu|--settings-only]" >&2
    exit 2
fi

project=$(cd "$(dirname "$0")/../.." && pwd)
headers=$(realpath "$1")
firmware=$(realpath "$2")
stage=$(realpath -m "$3")
debian="$project/.runtime/debian/usr"
syslib="$firmware/rootfs/lib"
sdklib="$firmware/spsdk/lib"
qtlib="$firmware/spsdk/qt/lib"
export LD_LIBRARY_PATH="$debian/lib/x86_64-linux-gnu${LD_LIBRARY_PATH:+:$LD_LIBRARY_PATH}"

mkdir -- "$stage"
defines=()
source=projection-menu
library=libae5projection
for option in "${@:4}"; do
    case "$option" in
        --diagnostics) defines+=(-DAE5_CARPLAY_DIAGNOSTICS) ;;
        --settings-menu) defines+=(-DAE5_SETTINGS_MENU) ;;
        --settings-only) source=settings-menu; library=libae5settings ;;
        *) echo "未知选项：$option" >&2; exit 2 ;;
    esac
done
# Sunplus Qt exports float qreal overloads and uses that layout in QRectF.
"$debian/bin/arm-linux-gnueabihf-g++-12" -std=c++11 -O2 -Wall -Wextra -fPIC -DQT_COORD_TYPE=float \
    "${defines[@]}" \
    -isystem "$headers" -isystem "$headers/QtWidgets" -isystem "$headers/QtGui" \
    -isystem "$headers/QtCore" -c "$project/tools/ae5i-display/$source.cpp" \
    -o "$stage/$source.o"
"$debian/bin/arm-linux-gnueabihf-ld.bfd" -shared -z defs -soname "$library.so" \
    -rpath-link "$qtlib:$sdklib:$syslib" -o "$stage/$library.so" \
    "$stage/$source.o" "$qtlib"/libQt5{Widgets,Gui,Core}.so.5 \
    "$syslib"/{libdl.so.2,libpthread.so.0,libstdc++.so.6,libm.so.6,libgcc_s.so.1,libc.so.6}
