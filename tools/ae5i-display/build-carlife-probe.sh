#!/usr/bin/env bash
set -euo pipefail

if [[ $# != 4 ]]; then
    echo "Usage: $0 APOLLO_CHECKOUT FFMPEG_CONFIGURED_SOURCE WS213_EXTRACTED OUTPUT_DIRECTORY" >&2
    exit 2
fi

project=$(cd "$(dirname "$0")/../.." && pwd)
vehicle_lib=$(realpath "$1")/CarLife-Vehicle-Lib
ffmpeg=$(realpath "$2")
firmware=$(realpath "$3")
stage=$(realpath -m "$4")
debian="$project/.runtime/debian/usr"
triplet=arm-linux-gnueabihf
compiler="$debian/bin/$triplet-g++-12"
c_compiler="$debian/bin/$triplet-gcc-12"
linker="$debian/bin/$triplet-ld.bfd"
startup="$debian/$triplet/lib"
gcc="$debian/lib/gcc-cross/$triplet/12"
syslib="$firmware/rootfs/lib"
sdklib="$firmware/spsdk/lib"
export LD_LIBRARY_PATH="$debian/lib/x86_64-linux-gnu${LD_LIBRARY_PATH:+:$LD_LIBRARY_PATH}"

test -r "$ffmpeg/libavutil/avconfig.h"
test -r "$sdklib/libprotobuf.so.8"
mkdir -- "$stage"
source="$stage/apollo"
cp -R -- "$vehicle_lib/LibSource" "$source"
tar -xzf "$vehicle_lib/protobuf-2.5.0.tar.gz" -C "$stage" protobuf-2.5.0/src
protobuf="$stage/protobuf-2.5.0/src"

# The 8-byte control header leaves bytes 2 and 3 reserved.
python3 - "$source/core/CTranRecvPackageProcess.cpp" <<'PY'
import sys
from pathlib import Path

path = Path(sys.argv[1])
data = path.read_bytes()
old = b'sendPackage.packageHead[1] = (u8) (size & 0xff);'
new = old + b'\r\n\t\tsendPackage.packageHead[2] = sendPackage.packageHead[3] = 0;'
if data.count(old) != 1:
    raise SystemExit('Unexpected Apollo CarLife control header')
path.write_bytes(data.replace(old, new))
PY

# Apollo's recursive Makefile builds subdirectory objects as side effects.
make -C "$source" --no-print-directory -j 1 -f Makefile.build \
    "CC=$compiler" "LD=$linker" \
    "CFLAGS=-std=gnu++11 -O2 -fPIC -I$source/include -I$source/protobuf/cc/include -I$protobuf -I$protobuf/google/protobuf/io"
"$compiler" -std=c++11 -O2 -Wno-attributes -I"$source/include" -I"$ffmpeg" \
    -c "$project/tools/ae5i-display/carlife-session-probe.cpp" -o "$stage/probe.o"
link() {
    local output=$1
    shift
    "$linker" -o "$output" --dynamic-linker /lib/ld-linux-armhf.so.3 \
        -rpath-link "$sdklib:$syslib" "$startup/crt1.o" "$startup/crti.o" "$gcc/crtbegin.o" \
        "$@" "$sdklib"/{libprotobuf.so.8,libavcodec.so.56,libavutil.so.54,libswscale.so.3} \
        --as-needed "$sdklib"/{libaudio.so.2,libasclient.so.2} --no-as-needed \
        "$syslib"/{libpthread.so.0,libstdc++.so.6,libm.so.6,libgcc_s.so.1,libc.so.6} \
        "$gcc/crtend.o" "$startup/crtn.o"
}
link "$stage/carlife-session-probe" "$stage/probe.o" "$source/built-in.o"

"$c_compiler" -O2 -Wall -Wextra -fomit-frame-pointer -DCARLIFE_VIDEO_SESSION \
    -c "$project/tools/ae5i-display/carlife-server.c" -o "$stage/server.o"
"$compiler" -std=c++11 -O2 -Wall -Wextra -Wno-attributes -Wno-deprecated-declarations \
    -I"$ffmpeg" -isystem "$source/protobuf/cc/include" -isystem "$protobuf" \
    -c "$project/tools/ae5i-display/carlife-session.cpp" -o "$stage/session.o"
link "$stage/carlife_server" "$stage/server.o" "$stage/session.o" \
    "$source/protobuf/cc/src"/Carlife{DeviceInfo,ProtocolVersionMatchStatus,VideoEncoderInfo,TTSInit}Proto.pb.o
