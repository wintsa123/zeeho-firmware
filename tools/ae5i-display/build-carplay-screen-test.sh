#!/usr/bin/env bash
set -euo pipefail

if [[ $# != 6 ]]; then
    echo "Usage: $0 RT_CARPLAY RT_CARPLAY_ARM_BUILD MBEDTLS FFMPEG_CONFIGURED_SOURCE WS213_EXTRACTED OUTPUT_DIRECTORY" >&2
    exit 2
fi

project=$(cd "$(dirname "$0")/../.." && pwd)
display="$project/tools/ae5i-display"
rtcp=$(realpath "$1")
libraries=$(realpath "$2")
mbedtls=$(realpath "$3")
ffmpeg=$(realpath "$4")
firmware=$(realpath "$5")
stage=$(realpath -m "$6")
debian="$project/.runtime/debian/usr"
triplet=arm-linux-gnueabihf
startup="$debian/$triplet/lib"
gcc="$debian/lib/gcc-cross/$triplet/12"
syslib="$firmware/rootfs/lib"
sdklib="$firmware/spsdk/lib"
export LD_LIBRARY_PATH="$debian/lib/x86_64-linux-gnu${LD_LIBRARY_PATH:+:$LD_LIBRARY_PATH}"

test "$(git -C "$rtcp" rev-parse HEAD)" = 6558a79fceb1f5cab059861fc866aee18e1f5872
mkdir -- "$stage"
python3 - "$stage/carplay-fixture.h" <<'PY'
import re
import subprocess
import sys
from pathlib import Path

annex_b = subprocess.check_output([
    'ffmpeg', '-v', 'error', '-f', 'lavfi', '-i', 'color=lime:size=128x72:rate=24',
    '-frames:v', '1', '-c:v', 'libx264', '-preset', 'ultrafast', '-tune', 'zerolatency',
    '-bsf:v', 'filter_units=pass_types=5|7|8', '-f', 'h264', '-',
])
units = re.split(b'\x00\x00(?:\x00)?\x01', annex_b)[1:]
assert [unit[0] & 31 for unit in units] == [7, 8, 5]
sps, pps, idr = units
config = (b'\x01' + sps[1:4] + b'\xff\xe1' + len(sps).to_bytes(2, 'big') + sps +
          b'\x01' + len(pps).to_bytes(2, 'big') + pps)
frame = len(idr).to_bytes(4, 'big') + idr
Path(sys.argv[1]).write_text(''.join(
    f'static const uint8_t {name}[] = {{' + ', '.join(map(str, data)) + '};\n'
    for name, data in [('video_config', config), ('video_frame', frame)]
))
PY

includes=(-I"$display" -I"$rtcp/include")
"$debian/bin/$triplet-g++-12" -std=c++11 -O2 -Wall -Wextra -Wno-attributes -Wno-deprecated-declarations \
    "${includes[@]}" -I"$ffmpeg" -I"$rtcp/core/audio/include" \
    -c "$display/carplay-screen.cpp" -o "$stage/screen.o"
for source in "$display/carplay-screen-test.c" "$rtcp/tests/support/airplay_srp6a_test_client.c"; do
    "$debian/bin/$triplet-gcc-12" -std=gnu11 -O2 -ffunction-sections -fdata-sections \
        "${includes[@]}" -I"$rtcp/core/airplay/include" -I"$rtcp/core/crypto/include" \
        -I"$rtcp/port/linux/include" -I"$rtcp/tests/unit" -I"$rtcp/tests/support" \
        -I"$mbedtls/include" -I"$stage" \
        -c "$source" -o "$stage/$(basename "${source%.c}").o"
done
"$debian/bin/$triplet-ld.bfd" -o "$stage/carplay-screen-test" --gc-sections \
    --dynamic-linker /lib/ld-linux-armhf.so.3 -rpath-link "$sdklib:$syslib" \
    "$startup/crt1.o" "$startup/crti.o" "$gcc/crtbegin.o" \
    "$stage"/{carplay-screen-test,screen,airplay_srp6a_test_client}.o \
    --start-group "$libraries"/librtcp_{core,port_linux,mbedcrypto}.a --end-group \
    "$sdklib"/{libavcodec.so.56,libavutil.so.54,libswscale.so.3,libaudio.so.2,libasclient.so.2} \
    "$syslib"/{libpthread.so.0,libstdc++.so.6,libm.so.6,libgcc_s.so.1,libc.so.6} \
    "$gcc/crtend.o" "$startup/crtn.o"

"$debian/bin/$triplet-g++-12" -std=c++11 -O2 -Wall -Wextra -fPIC \
    -c "$display/projection-audio-test.cpp" -o "$stage/audio-test.o"
"$debian/bin/$triplet-ld.bfd" -shared -z defs \
    -o "$stage/projection-audio-test.so" "$stage/audio-test.o" \
    "$syslib"/{libstdc++.so.6,libgcc_s.so.1,libc.so.6}
