#include "card-settings.h"
#include "meter-samples.h"

struct byte_vector { const unsigned char *begin, *end; };

void capture_meter_sample(unsigned property, unsigned argument, unsigned declared_size,
                          const struct byte_vector *contents) {
    if (!contents || !contents->begin || contents->end <= contents->begin) return;
    // Only write when /tmp is backed by RAM.
    unsigned fs[32];
    if (syscall4(99, (long)"/tmp", (long)fs, 0, 0) < 0 ||
        (fs[0] != 0x01021994 && fs[0] != 0x858458f6)) return;

    struct meter_sample sample;
    if (syscall4(263, 1, (long)&sample, 0, 0) < 0) return;
    sample.property = property;
    sample.argument = argument;
    sample.declared_size = declared_size;
    unsigned size = contents->end - contents->begin;
    sample.size = size > SAMPLE_BYTES ? SAMPLE_BYTES : size;
    for (unsigned i = 0; i < SAMPLE_BYTES; ++i)
        sample.payload[i] = i < sample.size ? contents->begin[i] : 0;

    int fd = syscall4(5, (long)SAMPLE_PATH, 0x88042, 0600, 0);
    if (fd < 0) return;
    if (syscall4(143, fd, 6, 0, 0) == 0) {
        // One slot per property hash keeps high-rate wheel messages from filling the buffer.
        unsigned slot = ((property ^ (property >> 8) ^ (property >> 16)) * 2654435761u) >> 26;
        if (syscall4(19, fd, slot * sizeof(sample), 0, 0) >= 0)
            syscall4(4, fd, (long)&sample, sizeof(sample), 0);
    }
    syscall4(6, fd, 0, 0, 0);
}
