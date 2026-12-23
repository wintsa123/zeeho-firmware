#!/bin/bash
set -euo pipefail

if [ "$#" -lt 2 ] || [ "$#" -gt 3 ]; then
    echo "usage: $0 <qtbase-5.3.2-source> <include-output> [zlib-include-dir]" >&2
    exit 2
fi
src=$(realpath "$1")
out=$(realpath -m "$2")
zlib=$(realpath "${3:-/usr/include}")
grep -q '#define QT_VERSION_STR   "5.3.2"' "$src/src/corelib/global/qglobal.h"
rm -rf "$out/QtCore" "$out/QtGui" "$out/QtWidgets"
mkdir -p "$out/QtCore" "$out/QtGui" "$out/QtWidgets"
for module in corelib gui widgets; do
    case "$module" in
        corelib) target=QtCore ;;
        gui) target=QtGui ;;
        widgets) target=QtWidgets ;;
    esac
    find "$src/src/$module" -type f ! -path '*/doc/*' -name '*.h' -exec cp -t "$out/$target" {} +
done
cp "$src/src/corelib/global/qconfig-dist.h" "$out/QtCore/qconfig.h"
cp "$zlib/zlib.h" "$zlib/zconf.h" "$out/"
python3 - "$src/src/corelib/global/qfeatures.txt" "$out/QtCore/qfeatures.h" <<'PY'
import sys

features, output = sys.argv[1:]
dependencies = {}
current = None
for raw in open(features, encoding='utf-8'):
    line = raw.strip()
    if line.startswith('Feature:'):
        current = line.split(':', 1)[1].strip()
        dependencies.setdefault(current, [])
    elif line.startswith('Requires:') and current:
        dependencies[current] = line.split(':', 1)[1].split()

visited, order = set(), []
def visit(name):
    if name in visited:
        return
    visited.add(name)
    for dependency in dependencies.get(name, ()):
        if dependency in dependencies:
            visit(dependency)
    order.append(name)

for name in sorted(dependencies):
    visit(name)
lines = ['/* Generated from qfeatures.txt for Qt 5.3.2 */']
for name in order:
    deps = dependencies[name]
    if deps:
        condition = ' || '.join(f'defined(QT_NO_{dep})' for dep in deps)
        lines.extend((f'#if !defined(QT_NO_{name}) && ({condition})',
                      f'#  define QT_NO_{name}', '#endif'))
open(output, 'w', encoding='utf-8').write('\n'.join(lines) + '\n')
PY
