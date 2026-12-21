#!/usr/bin/env bash
set -euo pipefail
cd -- "$(dirname -- "$0")/.."
./tools/build.sh
demo=build/GEMINI_PACK_AE5I_DEMO.BIN
repacked=build/GEMINI_PACK_AE5I_REPACK.BIN
./tools/build.sh verify "$demo"
(cd build && sha256sum -c GEMINI_PACK_AE5I_DEMO.BIN.sha256)
testdir=$(mktemp -d build/test.XXXXXX)
trap 'rm -rf -- "$testdir"' EXIT
tree="$testdir/tree"
./tools/build.sh unpack "$tree"
./tools/build.sh repack "$tree"
cmp "${AE5_STOCK_BIN:-build/GEMINI_PACK_SW.1.01.15.BIN}" "$repacked"
echo 'ae5 test' > "$tree/spsdk/share/festival_egg/.gitkeep"
./tools/build.sh repack "$tree"
python3 - "$repacked" "$demo" <<'PY'
from pathlib import Path
import hashlib, json, sys
for image, name in zip(sys.argv[1:], ['/share/festival_egg/.gitkeep', '/bin/ae5-info']):
    data = json.loads(Path(image + '.report.json').read_bytes())
    content = b'ae5 test\n' if name.endswith('.gitkeep') else Path('build/ae5-info').read_bytes()
    assert data['changed_files'] == {'spsdk.': {name: hashlib.sha256(content).hexdigest()}}
    assert data['instrument_software_version'] == 'SW.1.01.15'
    assert data['verification']['ok'] and data['permissions_match_source']
PY
cp "$demo" "$testdir/bad.bin"
printf 'X' | dd of="$testdir/bad.bin" bs=1 seek=234 conv=notrunc status=none
if ./tools/build.sh verify "$testdir/bad.bin" >"$testdir/log" 2>&1; then exit 1; fi
grep -F '外层 MD5' "$testdir/log"
sed -i 's/SW.1.01.15/SW.1.01.16/' "$tree/spsdk/sdkinfo.rc"
if ./tools/build.sh repack "$tree" >"$testdir/log" 2>&1; then exit 1; fi
grep -F 'sdkinfo.rc' "$testdir/log"
(cd build && sha256sum -c GEMINI_PACK_AE5I_REPACK.BIN.sha256)
echo 'AE5i 构建与校验测试通过'
