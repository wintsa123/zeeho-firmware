#!/bin/sh
set -eu

project=$(cd "$(dirname "$0")/../.." && pwd)
temporary=$(mktemp -d)
trap 'rm -rf "$temporary"' EXIT
mkdir "$temporary/bin"
cat > "$temporary/bin/setprop" <<'EOF'
#!/bin/sh
printf '%s %s\n' "$1" "$2" > "$AE5_PROPERTY_FILE"
EOF
chmod +x "$temporary/bin/setprop"
ln -s /bin/true "$temporary/bin/sync"
export PATH="$temporary/bin:$PATH"
export AE5_BOOT_STATE_FILE="$temporary/state"
export AE5_PROPERTY_FILE="$temporary/property"
export AE5_BOOT_VERSION=WS.2.27

run() { sh "$project/tools/ae5i-display/boot-profile.sh"; }
expect_state() { test "$(cat "$AE5_BOOT_STATE_FILE")" = "$1"; }
set_state() { printf '%s\n' "$1" > "$AE5_BOOT_STATE_FILE"; }

run
expect_state 'WS.2.27 none 1 trial'
test "$(cat "$AE5_PROPERTY_FILE")" = 'ro.ae5.startup_profile trial'
run
run
expect_state 'WS.2.27 none 3 trial'
run
expect_state 'WS.2.27 none 3 stock'
test "$(cat "$AE5_PROPERTY_FILE")" = 'ro.ae5.startup_profile stock'
run
expect_state 'WS.2.27 none 3 stock'
set_state 'WS.2.27 WS.2.27 0 stock'
run
expect_state 'WS.2.27 WS.2.27 0 stock'

export AE5_BOOT_VERSION=WS.2.28
run
expect_state 'WS.2.28 WS.2.27 1 trial'
set_state 'corrupt'
run
expect_state 'WS.2.28 none 1 trial'

export AE5_BOOT_CONFIRMATION=per-boot
set_state 'WS.2.28 WS.2.28 0 stock'
run
expect_state 'WS.2.28 none 1 trial'
run
expect_state 'WS.2.28 none 2 trial'
run
expect_state 'WS.2.28 none 3 trial'
run
expect_state 'WS.2.28 none 3 stock'
