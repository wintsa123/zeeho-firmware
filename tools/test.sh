#!/usr/bin/env bash
set -euo pipefail
cd -- "$(dirname -- "$0")/.."
./tools/build.sh
demo=build/GEMINI_PACK_AE4MAX_MY25_DEMO.BIN
repacked=build/GEMINI_PACK_AE4MAX_MY25_REPACK.BIN
./tools/build.sh verify "$demo"
(cd build && sha256sum -c GEMINI_PACK_AE4MAX_MY25_DEMO.BIN.sha256)
testdir=$(mktemp -d build/test.XXXXXX)
trap 'rm -rf -- "$testdir"' EXIT
tree="$testdir/tree"
./tools/build.sh unpack "$tree"
./tools/build.sh repack "$tree"
cmp "${AE4_STOCK_BIN:-build/GEMINI_PACK_SW.1.00.88.BIN}" "$repacked"
echo 'ae4 test' > "$tree/spsdk/share/cnl.txt"
./tools/build.sh repack "$tree"
python3 - "$repacked" "$demo" <<'PY'
from pathlib import Path
import hashlib, json, sys
for image, name in zip(sys.argv[1:], ['/share/cnl.txt', '/bin/ae4-info']):
    data = json.loads(Path(image + '.report.json').read_bytes())
    content = b'ae4 test\n' if name.endswith('cnl.txt') else Path('build/ae4-info').read_bytes()
    assert data['changed_files'] == {'spsdk.': {name: hashlib.sha256(content).hexdigest()}}
    assert data['instrument_software_version'] == 'SW.1.00.88'
    assert data['verification']['ok'] and data['permissions_match_source']
PY
cp "$demo" "$testdir/bad.bin"
printf 'X' | dd of="$testdir/bad.bin" bs=1 seek=234 conv=notrunc status=none
if ./tools/build.sh verify "$testdir/bad.bin" >"$testdir/log" 2>&1; then exit 1; fi
grep -F '外层 MD5' "$testdir/log"
sed -i 's/SW.1.00.88/SW.1.00.66/' "$tree/spsdk/sdkinfo.rc"
if ./tools/build.sh repack "$tree" >"$testdir/log" 2>&1; then exit 1; fi
grep -F 'sdkinfo.rc' "$testdir/log"
(cd build && sha256sum -c GEMINI_PACK_AE4MAX_MY25_REPACK.BIN.sha256)
echo 'AE4 Max MY25 构建与校验测试通过'
