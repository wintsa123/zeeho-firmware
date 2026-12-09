#!/usr/bin/env python3
from pathlib import Path
import runpy


if __name__ == '__main__':
    build = runpy.run_path(str(Path(__file__).with_name('build-boot-counter-ws230.py')))
    build['main'](
        baseline='b7b5340949da3d05a9f0900a1b36935729511dc28faf2bca697a2b5beb33b388',
        old=b'WS.2.30',
        new=b'WS.2.31',
        per_boot=True,
    )
