#!/usr/bin/env bash
set -euo pipefail
cd -- "$(dirname -- "$0")/.."
./tools/build.sh
demo=build/AE3PRO_DEMO_DASH.zip
repacked=build/AE3PRO_REPACK_DASH.zip
./tools/build.sh verify "$demo"
(cd build && sha256sum -c AE3PRO_DEMO_DASH.zip.sha256)
testdir=$(mktemp -d build/test.XXXXXX)
trap 'rm -rf -- "$testdir"' EXIT
tree="$testdir/tree"
./tools/build.sh unpack "$tree"
./tools/build.sh repack "$tree"
cmp "${AE3_STOCK_ZIP:-build/AE3_SW.1.03.91_DASH.zip}" "$repacked"
echo >> "$tree/app/etc/build_fingerprint.txt"
./tools/build.sh repack "$tree"
python3 - "$tree" "$repacked" "$demo" <<'PY'
from pathlib import Path
import hashlib, json, sys
tree, repacked, demo = sys.argv[1:]
for image, path, source in [(repacked, '/etc/build_fingerprint.txt', Path(tree, 'app/etc/build_fingerprint.txt')),
                            (demo, '/bin/ae3-info', Path('build/ae3-info'))]:
    report = json.loads(Path(image + '.report.json').read_bytes())
    assert report['changed_files'] == {'app': {path: hashlib.sha256(source.read_bytes()).hexdigest()}}
    assert report['instrument_software_version'] == 'SW.1.03.91'
    assert report['verification']['ok'] and report['permissions_match_source']
PY
cp "$demo" "$testdir/bad.zip"
printf X | dd of="$testdir/bad.zip" bs=1 seek=128 conv=notrunc status=none
if ./tools/build.sh verify "$testdir/bad.zip" >"$testdir/log" 2>&1; then exit 1; fi
grep -F 'CRC' "$testdir/log"
sed -i 's/SW.1.03.91/SW.1.03.92/' "$tree/app/etc/build_fingerprint.txt"
if ./tools/build.sh repack "$tree" >"$testdir/log" 2>&1; then exit 1; fi
grep -F 'build_fingerprint.txt' "$testdir/log"
(cd build && sha256sum -c AE3PRO_REPACK_DASH.zip.sha256)
echo 'AE3 Pro 构建和校验测试通过'
