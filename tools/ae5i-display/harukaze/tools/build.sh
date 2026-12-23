#!/bin/bash
# HaruKaze 0.9.0, WS.2.93. Link to the instrument's own Qt and glibc.
set -euo pipefail
cd "$(dirname "$0")/.."
bin=$1
qt=$2
sdk=$3
sys=$4/lib
out=$5
mkdir -p "$out"
# Use an independent RFC vector before building the paired client and daemon.
cc -O2 -Iinclude tools/test-ed25519.c -o "$out/test-ed25519"
"$out/test-ed25519"
cc=$bin/arm-linux-gnueabihf-gcc-12
cxx=$bin/arm-linux-gnueabihf-g++-12
gcc=$(dirname "$("$cc" -print-libgcc-file-name)")
crt=$6
flags=(-march=armv7-a -mfpu=vfpv3-d16 -mthumb -Os -ffunction-sections -fdata-sections -fPIC -Iinclude -include ws_glibc.h)
qtflags=(-std=gnu++11 -DQT_POINTER_SIZE=4 -DQT_ARCH_ARM -DQT_NO_WHEELEVENT -DQT_NO_CONTEXTMENU
         -DQT_COORD_TYPE=float -DQT_WIDGETS_LIB -DQT_GUI_LIB -DQT_CORE_LIB
         -isystem "$qt" -isystem "$qt/QtCore" -isystem "$qt/QtGui" -isystem "$qt/QtWidgets")
for src in hk_bridge hk_shell hk_install; do
    "$cxx" "${flags[@]}" "${qtflags[@]}" -c src/$src.cpp -o "$out/$src.o"
done
"$cc" "${flags[@]}" -std=gnu11 -c src/hkd.c -o "$out/hkd.o"
link() {
    local target=$1 suffix=
    shift
    local start=("$crt/crt1.o" --dynamic-linker /lib/ld-linux-armhf.so.3)
    if [[ $target == libharukaze.so ]]; then
        start=(-shared)
        suffix=S
    fi
    "$bin/arm-linux-gnueabihf-ld" --gc-sections -s -z noexecstack -z defs --as-needed \
        -rpath-link "$sdk/qt/lib:$sdk/lib:$sys" -o "$out/$target" "${start[@]}" \
        "$crt/crti.o" "$gcc/crtbegin$suffix.o" "$@" "$crt/libc_nonshared.a" "$sdk"/qt/lib/libQt5{Widgets,Gui,Core}.so.5 \
        "$sdk/lib/libz.so.1" "$sys"/{librt.so.1,libdl.so.2,libpthread.so.0,libstdc++.so.6,libm.so.6,libgcc_s.so.1,libc.so.6,ld-linux-armhf.so.3} \
        "$gcc/libgcc.a" "$gcc/crtend$suffix.o" "$crt/crtn.o"
}
link libharukaze.so "$out/hk_bridge.o"
link hk-install "$out/hk_install.o" "$out/hk_shell.o"
link hkd "$out/hkd.o"
for test in netcheck sysinfo; do
    "$cc" "${flags[@]}" -std=gnu11 -c "src/hk_$test.c" -o "$out/hk_$test.o"
    link "hk-$test" "$out/hk_$test.o"
done
python3 tools/make-sysinfo-hkp.py "$out"
