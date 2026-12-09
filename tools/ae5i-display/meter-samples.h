#ifndef METER_SAMPLES_H
#define METER_SAMPLES_H

#define SAMPLE_PATH "/tmp/zeehomb-meter-samples"
#define SAMPLE_COUNT 64
#define SAMPLE_BYTES 64

struct meter_sample {
    unsigned seconds, nanos, property, argument, declared_size, size;
    unsigned char payload[SAMPLE_BYTES];
};

#endif
