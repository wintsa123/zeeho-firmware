#include "card-settings.h"

#define ZIP_PATH "/media/flash/userdata/cfmoto_audio.zip"
#define ZIP_TEMP "/media/flash/userdata/.zeehomb-audio.tmp"
#define SLOT_FILE "cfmoto_audio/0000.mp3"
#define SLOT_NAME_SIZE (sizeof(SLOT_FILE) - 1)

struct __attribute__((packed)) zip_file {
    unsigned signature;
    unsigned short version, flags, method, time, date;
    unsigned crc, compressed_size, size;
    unsigned short name_size, extra_size;
    char name[SLOT_NAME_SIZE];
};

void *memcpy(void *destination, const void *source, unsigned length) {
    volatile unsigned char *to = destination;
    const unsigned char *from = source;
    for (unsigned i = 0; i < length; ++i) to[i] = from[i];
    return destination;
}

static int write_all(int fd, const void *buffer, unsigned size) {
    const unsigned char *data = buffer;
    while (size) {
        int length = syscall4(4, fd, (long)data, size, 0);
        if (length <= 0) return 0;
        data += length;
        size -= length;
    }
    return 1;
}

int receive_audio(int fd, unsigned char *data, unsigned length, unsigned size) {
    struct { long seconds, nanoseconds; } time;
    if (syscall4(263, 1, (long)&time, 0, 0) < 0) return 0;
    long start = time.seconds;
    struct { int fd; short events, revents; } ready = {fd, 1, 0};
    while (length < size) {
        if (syscall4(263, 1, (long)&time, 0, 0) < 0 || time.seconds - start >= 8
            || syscall4(168, (long)&ready, 1, 400, 0) <= 0) return 0;
        int count = syscall4(291, fd, (long)(data + length), size - length, 0x40);
        if (count <= 0) return 0;
        length += count;
    }
    return 1;
}

int stage_audio(const unsigned char *data, unsigned size, char slot) {
    if (size < 4 || !((data[0] == 'I' && data[1] == 'D' && data[2] == '3')
        || (data[0] == 0xff && (data[1] & 0xe6) == 0xe2))) return 0;
    unsigned crc = ~0u;
    for (unsigned i = 0; i < size; ++i) {
        crc ^= data[i];
        for (int bit = 0; bit < 8; ++bit) crc = (crc >> 1) ^ (0xedb88320u & -(crc & 1));
    }
    struct zip_file header = {0x04034b50, 20, 0, 0, 0, 33, ~crc, size, size, SLOT_NAME_SIZE, 0, SLOT_FILE};
    header.name[SLOT_NAME_SIZE - 5] = slot;
    // The stock extractor takes a single MP3 in a stored ZIP, with no caller-controlled paths.
    const unsigned central_prefix = 0x00140014;
    const unsigned central_signature = 0x02014b50;
    const unsigned char central_attributes[14] = {0};
    struct __attribute__((packed)) {
        unsigned signature;
        unsigned short disk, central_disk, entries_on_disk, entries;
        unsigned central_length, central_offset;
        unsigned short comment_length;
    } end = {0x06054b50, 0, 0, 1, 1, 46 + SLOT_NAME_SIZE, sizeof(header) + size, 0};
    int fd = syscall4(5, (long)ZIP_TEMP, 0x8241, 0600, 0); // O_NOFOLLOW | O_TRUNC | O_CREAT | O_WRONLY
    if (fd < 0) return 0;
    int written = write_all(fd, &header, sizeof(header)) && write_all(fd, data, size)
        && write_all(fd, &central_signature, 4) && write_all(fd, &central_prefix, 4)
        && write_all(fd, (const unsigned char *)&header + 6, 24)
        && write_all(fd, central_attributes, sizeof(central_attributes))
        && write_all(fd, header.name, SLOT_NAME_SIZE) && write_all(fd, &end, sizeof(end))
        && syscall4(118, fd, 0, 0, 0) == 0;
    int closed = syscall4(6, fd, 0, 0, 0);
    if (!written || closed < 0 || syscall4(38, (long)ZIP_TEMP, (long)ZIP_PATH, 0, 0) < 0) {
        syscall4(10, (long)ZIP_TEMP, 0, 0, 0);
        return 0;
    }
    // Same queue and message as the OEM audio receive path, with a checked return value.
    const struct { long type; char data[14]; } message = {1, "audiofinished"};
    int queue = *(const volatile int *)0x26164;
    return queue >= 0 && syscall4(301, queue, (long)&message, 13, 0x800) == 0;
}
