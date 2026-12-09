#!/usr/bin/env bash
set -euo pipefail

if [[ $# != 8 ]]; then
    echo "Usage: $0 RT_CARPLAY RT_CARPLAY_ARM_BUILD MBEDTLS FFMPEG_CONFIGURED_SOURCE LIBUSB_HEADERS EXTRACTED OUTPUT_DIRECTORY VERSION" >&2
    exit 2
fi

project=$(cd "$(dirname "$0")/../.." && pwd)
display="$project/tools/ae5i-display"
rtcp=$(realpath "$1")
libraries=$(realpath "$2")
mbedtls=$(realpath "$3")
ffmpeg=$(realpath "$4")
usb_headers=$(realpath "$5")
firmware=$(realpath "$6")
stage=$(realpath -m "$7")
version=$8
debian="$project/.runtime/debian/usr"
triplet=arm-linux-gnueabihf
startup="$debian/$triplet/lib"
gcc="$debian/lib/gcc-cross/$triplet/12"
syslib="$firmware/rootfs/lib"
sdklib="$firmware/spsdk/lib"
export LD_LIBRARY_PATH="$debian/lib/x86_64-linux-gnu":${LD_LIBRARY_PATH:-}

test "$(git -C "$rtcp" rev-parse HEAD)" = 6558a79fceb1f5cab059861fc866aee18e1f5872
if ! rg -qx 'RTCP_MFI_SOFTWARE:BOOL=OFF' "$libraries/CMakeCache.txt"; then
    echo 'Build librtcp_core.a with RTCP_MFI_SOFTWARE=OFF' >&2
    exit 1
fi
mkdir -- "$stage"
includes=(-I"$display" -I"$rtcp/include" -I"$rtcp/core/mfi" -I"$rtcp/core/airplay/include"
          -I"$rtcp/core/iap2/include" -I"$rtcp/core/usb/include" -I"$rtcp/core/crypto/include"
          -I"$rtcp/port/linux/include" -I"$mbedtls/include" -I"$usb_headers")
for source in carplay-server carplay-wired carplay-log; do
    PATH="$debian/bin:/usr/bin:/bin" "$debian/bin/$triplet-gcc-12" \
        -std=gnu11 -Os -Wall -Wextra -Werror -ffunction-sections -fdata-sections -fno-stack-protector \
        "-DFIRMWARE_VERSION=\"$version\"" "${includes[@]}" -c "$display/$source.c" -o "$stage/$source.o"
done
"$debian/bin/$triplet-g++-12" -std=c++11 -Os -Wall -Wextra -Wno-attributes -Wno-deprecated-declarations \
    -fno-stack-protector -I"$rtcp/include" -I"$ffmpeg" -I"$rtcp/core/audio/include" \
    -c "$display/carplay-screen.cpp" -o "$stage/screen.o"
"$debian/bin/$triplet-ld.bfd" -o "$stage/apple_carplay_server" --gc-sections --strip-all \
    --dynamic-linker /lib/ld-linux-armhf.so.3 -rpath-link "$sdklib:$syslib" \
    "$startup/crt1.o" "$startup/crti.o" "$gcc/crtbegin.o" \
    "$stage"/{carplay-server,carplay-wired,carplay-log,screen}.o \
    --start-group "$libraries"/librtcp_{core,port_linux,mbedcrypto}.a --end-group \
    "$sdklib"/{libusb-1.0.so.0,libavcodec.so.56,libavutil.so.54,libswscale.so.3,libaudio.so.2,libasclient.so.2} \
    "$syslib"/libdl.so.2 \
    "$syslib"/{libpthread.so.0,libstdc++.so.6,libm.so.6,librt.so.1,libgcc_s.so.1,libc.so.6} \
    "$gcc/crtend.o" "$startup/crtn.o"
