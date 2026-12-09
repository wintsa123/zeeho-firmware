#!/host/sh
guest_libs=/lib:/usr/lib:/usr/local/lib:/usr/local/qt/lib:/application/lib:/application/lib/module/default:/application/lib/module
export PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin
run_arm() {
    /host/lib/ld-linux-x86-64.so.2 --library-path /host/lib:/deps/lib/x86_64-linux-gnu \
        /deps/bin/qemu-arm -cpu cortex-a9 -E LD_PRELOAD=/sim/bridge.so -E "LD_LIBRARY_PATH=$guest_libs" "$@"
}
if [ -p /sim/link/p2ptoolserver-start ]; then
    (
        read -r _ < /sim/link/p2ptoolserver-start
        run_arm /usr/local/bin/cfmoto_P2p_server >/sim/link/p2p.log 2>&1
    ) &
else
    run_arm /usr/local/bin/cfmoto_P2p_server >/sim/link/p2p.log 2>&1 &
fi
if [ -x /usr/local/bin/apple_carplay_server ]; then
    run_arm /usr/local/bin/apple_carplay_server >/sim/link/carplay.log 2>&1 &
fi
launcher_libs=/sim/bridge.so
projection=/usr/local/lib/libae5projection.so
printf '%s\n' "$AE5_STARTUP_PROFILE" > /sim/link/startup-profile
if [ -f "$projection" ]; then
    export AE5_PROJECTION_DIR=/sim/link
    if [ -f /sim/projection-audio-test.so ]; then
        run_arm -E AE5_PROJECTION_AUDIO_TEST=carlife -E LD_PRELOAD=/sim/bridge.so:/sim/projection-audio-test.so \
            /usr/local/bin/carlife_server >/sim/link/carlife.log 2>&1 &
    else
        run_arm /usr/local/bin/carlife_server >/sim/link/carlife.log 2>&1 &
    fi
    launcher_libs="$launcher_libs:$projection"
fi
launcher_libs="$launcher_libs:/application/lib/module/libbt936module.so:/application/lib/module/default/libmcucommodule.so:/application/lib/module/default/libinfomodule.so"
if [ "${AE5_BOOT_TRIAL:-}" = 1 ]; then
    run_arm -E "LD_PRELOAD=$launcher_libs" /application/bin/Launcher &
    wait "$!"
    : > /sim/link/launcher-exited
    # Keep the phone services running until the board watchdog resets this guest.
    wait
else
    run_arm -E "LD_PRELOAD=$launcher_libs" /application/bin/Launcher
fi
