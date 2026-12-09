#!/usr/bin/env python3
"""Verify phone-side CarLife discovery and six-channel reconnection under QEMU."""
import argparse
import hashlib
import json
import select
import socket
import struct
import subprocess
import tempfile
import time
from pathlib import Path

PORTS = (7240, 8240, 9240, 9241, 9242, 9340)
VERSION_FRAME = bytes.fromhex('000400000001800108011000')
PHONE_BEACON = b'CarlifeHost'


def wait_for_log(process, expected, timeout):
    deadline = time.monotonic() + timeout
    while time.monotonic() < deadline:
        readable, _, _ = select.select([process.stderr], [], [], deadline - time.monotonic())
        if not readable:
            break
        line = process.stderr.readline()
        if not line:
            break
        if expected in line:
            return
    raise AssertionError(f'qemu-arm did not report {expected!r}')


def open_phone_listeners():
    listeners = {}
    try:
        for port in PORTS:
            listener = socket.socket(socket.AF_INET, socket.SOCK_STREAM)
            listener.setsockopt(socket.SOL_SOCKET, socket.SO_REUSEADDR, 1)
            listener.bind(('127.0.0.1', port))
            listener.listen(1)
            listener.settimeout(5)
            listeners[port] = listener
    except OSError:
        for listener in listeners.values():
            listener.close()
        raise
    return listeners


def read_exact(connection, length):
    received = bytearray()
    while len(received) < length:
        chunk = connection.recv(length - len(received))
        if not chunk:
            raise AssertionError('CarLife closed the channel before sending a complete message')
        received.extend(chunk)
    return bytes(received)


def connect_phone_round(discovery, listeners):
    discovery.sendto(PHONE_BEACON, ('127.0.0.1', 7999))
    connections = {}
    try:
        for port, listener in listeners.items():
            connection, _ = listener.accept()
            connection.settimeout(3)
            connections[port] = connection

        received = read_exact(connections[7240], len(VERSION_FRAME))
        if received != VERSION_FRAME:
            raise AssertionError(f'Unexpected Cmd version frame: {received.hex()}')

        for port, connection in connections.items():
            if port == 7240:
                continue
            connection.settimeout(0.15)
            try:
                payload = connection.recv(1)
            except socket.timeout:
                continue
            if not payload:
                raise AssertionError(f'CarLife closed TCP {port} before the phone did')
            raise AssertionError(f'Unexpected initial payload on TCP {port}: {payload.hex()}')
    finally:
        for connection in connections.values():
            connection.close()


def read_command(connection):
    length, reserved, message = struct.unpack('!HHI', read_exact(connection, 8))
    assert reserved == 0, f'Unexpected Cmd reserved bytes: {reserved:#06x}'
    return message, read_exact(connection, length)


def command_frame(message, body):
    return struct.pack('!HHI', len(body), 0, message) + body


def sample_video():
    return subprocess.check_output([
        'ffmpeg', '-v', 'error', '-f', 'lavfi', '-i', 'color=red:size=1024x600:rate=24',
        '-frames:v', '1', '-c:v', 'libx264', '-preset', 'ultrafast', '-tune', 'zerolatency',
        '-f', 'h264', '-',
    ])


def firmware_launch(program, qemu_arm, firmware_root):
    rootfs = firmware_root.resolve() / 'rootfs'
    sdk_lib = firmware_root.resolve() / 'spsdk/lib'
    guest_libraries = f'LD_LIBRARY_PATH={sdk_lib}:{rootfs / "lib"}'
    return [str(qemu_arm.resolve()), '-L', str(rootfs), '-E', guest_libraries,
            str(program.resolve())]


def test_session(probe, qemu_arm, firmware_root):
    video = sample_video()
    launch = firmware_launch(probe, qemu_arm, firmware_root)
    listeners = open_phone_listeners()
    try:
        for status in (0, 1, 1):
            connections = {}
            with subprocess.Popen(launch, stdout=subprocess.DEVNULL,
                                  stderr=subprocess.PIPE, text=True) as process:
                try:
                    for port, listener in listeners.items():
                        connection, _ = listener.accept()
                        connection.settimeout(4)
                        connections[port] = connection
                    control = connections[7240]
                    assert read_command(control) == (0x18001, VERSION_FRAME[8:])
                    reply = command_frame(0x10002, bytes((8, status)))
                    control.sendall(reply[:3])
                    control.sendall(reply[3:])
                    if status == 1:
                        encoder = bytes.fromhex('08800810d8041818')
                        assert read_command(control) == (0x18007, encoder)
                        control.sendall(command_frame(0x10008, encoder))
                        assert read_command(control) == (0x18009, b'')
                        connections[8240].sendall(struct.pack('!III', len(video), 0, 0x20001) + video)
                    else:
                        assert not control.recv(1), 'Rejected versions must close the session'
                finally:
                    for connection in connections.values():
                        connection.close()
                    try:
                        _, stderr = process.communicate(timeout=6)
                    except subprocess.TimeoutExpired:
                        process.kill()
                        process.communicate()
                        raise

            expected_status = 0 if status == 1 else 4
            assert process.returncode == expected_status, stderr
            assert f'version status={status}' in stderr, stderr
            if status == 1:
                assert 'encoder 1024x600 24 fps' in stderr, stderr
                assert 'decoded 1024x600 YUV 81 90 240' in stderr, stderr
        print('PASS: rejected and accepted versions, encoder init/start, ARM H.264 decode, EOF and new session')
    finally:
        for listener in listeners.values():
            listener.close()


def test_session_server(server, qemu_arm, firmware_root):
    video = sample_video()
    listeners = open_phone_listeners()
    launch = firmware_launch(server, qemu_arm, firmware_root)
    try:
        with tempfile.TemporaryDirectory(prefix='ae5-projection-') as frames, \
             socket.socket(socket.AF_INET, socket.SOCK_DGRAM) as discovery, subprocess.Popen(
                 launch[:-1] + ['-E', f'AE5_PROJECTION_DIR={frames}', launch[-1]],
                 stdout=subprocess.DEVNULL, stderr=subprocess.PIPE, bufsize=0) as process:
            picture = Path(frames) / 'carlife.rgb565'
            try:
                wait_for_log(process, b'listening on UDP 7999', 5)
                for case in ('reject', 'bad-encoder', 'oversize-frame', 'decode', 'decode'):
                    discovery.sendto(PHONE_BEACON, ('127.0.0.1', 7999))
                    connections = {}
                    try:
                        for port, listener in listeners.items():
                            connection, _ = listener.accept()
                            connection.settimeout(4)
                            connections[port] = connection
                        control = connections[7240]
                        assert read_command(control) == (0x18001, VERSION_FRAME[8:])
                        reply = command_frame(0x10002, b'\x08\x00' if case == 'reject' else b'\x08\x01')
                        control.sendall(reply[:3])
                        control.sendall(reply[3:])
                        if case != 'reject':
                            assert read_command(control) == (0x18003, b'\x0a\x05Linux\x72\x04AE5i\x7a\x04AE5i')
                            encoder = bytes.fromhex('08800810d8041818')
                            assert read_command(control) == (0x18007, encoder)
                            control.sendall(command_frame(0x10008, b'' if case == 'bad-encoder' else encoder))
                            if case != 'bad-encoder':
                                assert read_command(control) == (0x18009, b'')
                                stream = connections[8240]
                                stream.sendall(struct.pack('!III', 0, 0, 0x20002))
                                if case == 'oversize-frame':
                                    stream.sendall(struct.pack('!III', 2 * 1024 * 1024 + 1, 0, 0x20001))
                                else:
                                    frame = struct.pack('!III', len(video), 0, 0x20001) + video
                                    stream.sendall(frame[:5])
                                    stream.sendall(frame[5:])
                                    wait_for_log(process, b'CarLife decoded 1024x600 YUV 81 90 240', 5)
                                    session, updated, serial, width, height, pixel = struct.unpack_from(
                                        '<qqIIIH', picture.read_bytes())
                                    assert 0 < session <= updated and serial == 1
                                    assert (width, height) == (1024, 600)
                                    assert pixel & 0xF800 == 0xF800 and pixel & 0x07FF == 0, hex(pixel)
                                    stream.shutdown(socket.SHUT_WR)
                        assert not control.recv(1), f'{case}: expected the service to close Cmd'
                    finally:
                        for connection in connections.values():
                            connection.close()
                    wait_for_log(process, b'session closed', 3)
                    assert not picture.exists(), f'{case}: stale projection frame'
            finally:
                process.terminate()
                try:
                    process.wait(timeout=3)
                except subprocess.TimeoutExpired:
                    process.kill()
                    process.wait()
    finally:
        for listener in listeners.values():
            listener.close()
    print('PASS: UDP discovery, six channels, rejected inputs, encoder, H.264 and same-process reconnect')


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('server', type=Path)
    parser.add_argument('--qemu-arm', type=Path, default=Path('.runtime/debian/usr/bin/qemu-arm'))
    parser.add_argument('--report', type=Path)
    parser.add_argument('--firmware-root', type=Path,
                        help='Run the session tests against this extracted firmware')
    parser.add_argument('--session-server', action='store_true',
                        help='Exercise UDP discovery, negotiation and decoding in the same service')
    args = parser.parse_args()
    if not args.server.is_file() or not args.qemu_arm.is_file():
        parser.error('The ARM executable and qemu-arm must exist')

    if args.session_server and not args.firmware_root:
        parser.error('--session-server requires --firmware-root')
    if args.firmware_root:
        if args.report:
            parser.error('--report applies only to the transport test')
        test = test_session_server if args.session_server else test_session
        test(args.server, args.qemu_arm, args.firmware_root)
        return

    listeners = open_phone_listeners()
    discovery = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
    discovery.bind(('127.0.0.1', 0))
    process = None
    try:
        process = subprocess.Popen([str(args.qemu_arm.resolve()), str(args.server.resolve())],
                                   stdout=subprocess.DEVNULL, stderr=subprocess.PIPE, text=True)
        wait_for_log(process, 'listening on UDP 7999', 5)

        for round_number in range(2):
            connect_phone_round(discovery, listeners)
            if round_number == 0:
                wait_for_log(process, 'session closed', 3)

        if args.report:
            report = json.loads(args.report.read_text(encoding='utf-8'))
            server_sha = hashlib.sha256(args.server.read_bytes()).hexdigest()
            if report.get('carlife_transport', {}).get('server_sha256') != server_sha:
                raise AssertionError('Build report does not describe the tested CarLife executable')
            report['qemu_transport_tested'] = True
            report['qemu_transport_test'] = {
                'runtime': 'qemu-arm user mode',
                'checks': [
                    'phone CarlifeHost UDP beacon to head-unit port 7999',
                    'head-unit connections to phone TCP ports 7240, 8240, 9240, 9241, 9242, 9340',
                    'head-unit Cmd version frame',
                    'reconnect after phone disconnect',
                ],
                'passed': True,
            }
            args.report.write_text(json.dumps(report, ensure_ascii=False, indent=2) + '\n', encoding='utf-8')
        print('PASS: phone discovery, six head-unit TCP connections, Cmd version, and reconnect')
    finally:
        discovery.close()
        for listener in listeners.values():
            listener.close()
        if process is not None:
            process.terminate()
            try:
                process.wait(timeout=3)
            except subprocess.TimeoutExpired:
                process.kill()
                process.wait()


if __name__ == '__main__':
    main()
