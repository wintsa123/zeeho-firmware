#!/bin/sh
set -eu

state=${AE5_BOOT_STATE_FILE:-/media/flash/nvm/ae5-boot-state}
version=${AE5_BOOT_VERSION:-WS.2.27}
confirmation=${AE5_BOOT_CONFIRMATION:-per-version}
valid_version() {
    case "$1" in
        ''|*[!A-Za-z0-9._-]*) return 1 ;;
        *) return 0 ;;
    esac
}

load_state() {
    candidate=$version
    confirmed=none
    attempts=0
    profile=trial
    [ -f "$state" ] || return 0
    extra=
    if ! read -r candidate confirmed attempts profile extra < "$state" || [ -n "$extra" ] \
        || ! valid_version "$candidate" || ! valid_version "$confirmed"; then
        candidate=$version
        confirmed=none
        attempts=0
        profile=trial
        return 0
    fi
    case "$attempts:$profile" in
        0:trial|0:stock|1:trial|1:stock|2:trial|2:stock|3:trial|3:stock) ;;
        *)
            candidate=$version
            confirmed=none
            attempts=0
            profile=trial
            ;;
    esac
}

save_state() {
    temporary="$state.tmp.$$"
    umask 077
    printf '%s %s %s %s\n' "$candidate" "$confirmed" "$attempts" "$profile" > "$temporary" &&
        sync && mv -f "$temporary" "$state" && sync
}

load_state
if [ "$candidate" != "$version" ]; then
    candidate=$version
    [ "$confirmed" != "$version" ] || confirmed=none
    attempts=0
    profile=trial
fi
if [ "$confirmed" = "$version" ] && [ "$confirmation" = per-boot ]; then
    confirmed=none
    attempts=0
fi
if [ "$confirmed" = "$version" ]; then
    attempts=0
elif [ "$attempts" -lt 3 ]; then
    attempts=$((attempts + 1))
    profile=trial
else
    profile=stock
fi
if ! save_state; then
    rm -f "$temporary" || :
    profile=stock
fi
exec setprop ro.ae5.startup_profile "$profile"
