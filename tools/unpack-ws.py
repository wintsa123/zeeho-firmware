#!/usr/bin/env python3
import argparse
import os
from pathlib import Path
import subprocess
import tempfile

from firmware_image import unpack

PROJECT = Path(__file__).resolve().parents[1]


def extract(image, output):
    if output.exists() or output.is_symlink():
        raise ValueError(f'目录已存在：{output}')
    with tempfile.TemporaryDirectory(prefix='.unpack-', dir=output.parent) as temporary:
        tree = Path(temporary) / 'ready'
        tree.mkdir()
        unpack(image, tree, version_expected=b'WS.2.02', keep_squashfs=True)
        output.mkdir()
        try:
            os.replace(tree, output)
        except OSError:
            output.rmdir()
            raise


def main():
    parser = argparse.ArgumentParser(description='校验并解包 WS.2.02 的三个 Linux 文件系统')
    parser.add_argument('image', type=Path, nargs='?', default=PROJECT / 'images' / 'GEMINI_PACK_WS.2.02.BIN')
    parser.add_argument('output', type=Path, nargs='?', default=PROJECT / 'images' / 'WS.2.02')
    args = parser.parse_args()
    try:
        extract(args.image, args.output)
    except (OSError, ValueError, ImportError, subprocess.CalledProcessError) as error:
        parser.exit(1, f'{error}\n')


if __name__ == '__main__':
    main()
