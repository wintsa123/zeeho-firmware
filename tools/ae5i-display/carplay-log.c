/* SPDX-License-Identifier: GPL-3.0-or-later */
#define _GNU_SOURCE
#include "carplay-diagnostics.h"
#include "carplay-log.h"
#include <pthread.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>

#ifndef RECEIVER_LOG_PATH
#define RECEIVER_LOG_PATH CARPLAY_RECEIVER_DIAGNOSTICS_PATH
#endif

static char lines[CARPLAY_DIAGNOSTICS_RECORDS][128];
static unsigned head, count;
static pthread_mutex_t lock = PTHREAD_MUTEX_INITIALIZER;

static void publish(void)
{
    char temporary[160];
    if (snprintf(temporary, sizeof(temporary), "%s.XXXXXX", RECEIVER_LOG_PATH) < 0) return;
    int fd = mkstemp(temporary);
    if (fd < 0) return;
    FILE *output = fdopen(fd, "w");
    if (output) {
        bool ok = true;
        for (unsigned i = 0; i < count; ++i)
            if (fputs(lines[(head + CARPLAY_DIAGNOSTICS_RECORDS - count + i) % CARPLAY_DIAGNOSTICS_RECORDS], output) == EOF)
                ok = false;
        if (fclose(output) == 0 && ok && rename(temporary, RECEIVER_LOG_PATH) == 0) return;
    } else {
        close(fd);
    }
    unlink(temporary);
}

void carplay_log(const char *stage, const char *format, ...)
{
    struct timespec now = {0};
    clock_gettime(CLOCK_MONOTONIC, &now);
    const long long ms = (long long)now.tv_sec * 1000 + now.tv_nsec / 1000000;
    pthread_mutex_lock(&lock);
    char detail[80];
    va_list args;
    va_start(args, format);
    vsnprintf(detail, sizeof(detail), format, args);
    va_end(args);
    fprintf(stderr, "%lld carplay %s %s\n", ms, stage, detail);
    snprintf(lines[head], sizeof(lines[head]), "%lld receiver.%s %s\n", ms, stage, detail);
    head = (head + 1) % CARPLAY_DIAGNOSTICS_RECORDS;
    if (count < CARPLAY_DIAGNOSTICS_RECORDS) ++count;
    publish();
    pthread_mutex_unlock(&lock);
}
