#!/bin/sh
# HaruKaze 0.9.0 WS bootstrap. A hot update survives until the firmware payload changes.
set -eu
R=/media/flash/userdata/harukaze
SRC=/application/harukaze
umask 022
n=0
until [ -d /media/flash/userdata ] && mkdir -p "$R" && touch "$R/.probe"; do
    n=$((n+1))
    [ "$n" -le 30 ] || exit 1
    sleep 1
done
rm -f "$R/.probe"
mkdir -p "$R/apps" "$R/bin" "$R/tmp" "$R/inbox" "$R/run"
want=$(sha256sum "$SRC/payload.tar.xz")
if [ "$(cat "$R/.payload.sha256" 2>/dev/null)" != "$want" ] ||
   [ ! -s "$R/libharukaze.so" ] || [ ! -x "$R/bin/hk-install" ] || [ ! -x "$R/bin/hkd" ]; then
    stage=$(mktemp -d "$R/tmp/boot.XXXXXX")
    trap 'rm -rf "$stage"' EXIT
    unxz -c "$SRC/payload.tar.xz" >"$stage/files.tar"
    tar -xf "$stage/files.tar" -C "$stage"
    chmod 0755 "$stage/hkd" "$stage/hk-install"
    chmod 0644 "$stage/libharukaze.so"
    mv -f "$stage/hkd" "$R/bin/hkd"
    mv -f "$stage/hk-install" "$R/bin/hk-install"
    mv -f "$stage/libharukaze.so" "$R/libharukaze.so"
    rm -f "$R/runtime.version" /tmp/hk-reboot.flag
    echo "$want" >"$stage/digest"
    mv -f "$stage/digest" "$R/.payload.sha256"
    rm -rf "$stage"
    trap - EXIT
fi
export LD_LIBRARY_PATH=/usr/local/qt/lib:/usr/local/lib:/lib
exec "$R/bin/hkd" --port 10088 --root "$R"
