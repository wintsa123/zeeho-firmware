#!/usr/bin/env bash
set -euo pipefail

if [[ $# != 3 && $# != 4 ]]; then
    echo "Usage: $0 QT5_HEADERS EXTRACTED OUTPUT_DIRECTORY [--diagnostics]" >&2
    exit 2
fi
if [[ $# == 4 && $4 != --diagnostics ]]; then
    echo "未知选项：$4（只支持 --diagnostics）" >&2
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
objects=("$stage/projection-menu.o")
if [[ $# == 4 ]]; then
    defines=(-DAE5_CARPLAY_DIAGNOSTICS)
fi
# Sunplus Qt exports float qreal overloads and uses that layout in QRectF.
"$debian/bin/arm-linux-gnueabihf-g++-12" -std=c++11 -O2 -Wall -Wextra -fPIC -DQT_COORD_TYPE=float \
    "${defines[@]}" \
    -isystem "$headers" -isystem "$headers/QtWidgets" -isystem "$headers/QtGui" \
    -isystem "$headers/QtCore" -c "$project/tools/ae5i-display/projection-menu.cpp" \
    -o "$stage/projection-menu.o"
"$debian/bin/arm-linux-gnueabihf-ld.bfd" -shared -z defs -soname libae5projection.so \
    -rpath-link "$qtlib:$sdklib:$syslib" -o "$stage/libae5projection.so" \
    "${objects[@]}" "$qtlib"/libQt5{Widgets,Gui,Core}.so.5 \
    "$syslib"/{libdl.so.2,libpthread.so.0,libstdc++.so.6,libm.so.6,libgcc_s.so.1,libc.so.6}
