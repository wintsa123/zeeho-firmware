#!/usr/bin/env bash
set -euo pipefail
root=$(cd -- "$(dirname -- "$0")/.." && pwd)
runtime="$root/build/toolchain"
if [[ ! -d "$runtime" ]]; then
    if [[ $(uname -m) != x86_64 ]] || ! grep -qs '^VERSION_CODENAME=bookworm$' /etc/os-release; then
        echo '自动安装工具链需要 Debian 12 x86_64，请参阅 tools/README.md。' >&2
        exit 1
    fi
    mkdir -p "$root/build"
    stage=$(mktemp -d "$root/build/setup.XXXXXX")
    trap 'rm -rf -- "$stage"' EXIT
    (
        cd "$stage"
        apt-get -o Acquire::Retries=3 download gcc-12-arm-linux-gnueabihf gcc-12-arm-linux-gnueabihf-base \
            cpp-12-arm-linux-gnueabihf binutils-arm-linux-gnueabihf libgcc-12-dev-armhf-cross \
            libc6-dev-armhf-cross libc6-armhf-cross linux-libc-dev-armhf-cross \
            qemu-user libcapstone4 liburing2 squashfs-tools libmpc3 libmpfr6 libisl23 \
            libgmp10 libjansson4 liblzo2-2 libbinutils libglib2.0-0 libnuma1
        for package in ./*.deb; do dpkg-deb --extract "$package" toolchain; done
        python3 -m pip install --disable-pip-version-check --target toolchain/python \
            --only-binary=:all: --require-hashes -r "$root/tools/requirements.txt"
        mv -T toolchain "$runtime"
    )
fi
export PATH="$runtime/usr/bin:$PATH"
export LD_LIBRARY_PATH="$runtime/lib/x86_64-linux-gnu:$runtime/usr/lib/x86_64-linux-gnu${LD_LIBRARY_PATH:+:$LD_LIBRARY_PATH}"
export PYTHONPATH="$runtime/python"
python3 -u "$root/tools/ae4.py" "$@"
