#!/usr/bin/env python3
"""Verify the WS HaruKaze integration and its build report."""
import argparse
import json
from pathlib import Path
import sys

from firmware import digest
from harukaze_ws import BASE, VERSION, check_image
from ae5 import verified


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('source', type=Path)
    parser.add_argument('image', type=Path)
    args = parser.parse_args()
    report_path = Path(str(args.image) + '.report.json')
    source = verified(args.source)
    built = verified(args.image)
    report = json.loads(report_path.read_text('utf-8'))
    if digest(source.data, 'sha256') != BASE:
        raise ValueError('Source is not the archived WS.2.91 image')
    if (report.get('version') not in ('WS.2.92', VERSION) or report.get('source_version') != 'WS.2.91'
            or report.get('source_sha256') != BASE or report.get('sha256') != digest(built.data, 'sha256')
            or report.get('instrument_software_version') != 'SW.1.01.15'
            or report.get('vehicle_tested') is not False):
        raise ValueError('WS report metadata does not match the package')
    actual = check_image(source, built, report['version'])
    if report.get('harukaze') != actual:
        raise ValueError('HaruKaze report does not match the package contents')
    if set(report.get('changed_partitions', ())) != {'spsdk.', 'spapp.'}:
        raise ValueError('Unexpected partition changes')
    print(report['version'], 'HaruKaze firmware and report: PASS')


if __name__ == '__main__':
    try:
        main()
    except (OSError, ValueError, KeyError, json.JSONDecodeError) as error:
        sys.exit(f'WS HaruKaze check failed: {error}')
