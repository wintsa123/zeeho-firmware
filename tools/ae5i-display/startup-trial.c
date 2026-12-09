#define _GNU_SOURCE
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/file.h>
#include <unistd.h>

#define NVM "/media/flash/nvm"
#define STATE NVM "/ae5-boot-state"

struct boot_state {
    char candidate[32];
    char confirmed[32];
    unsigned attempts;
    char profile[8];
};

static int read_state(struct boot_state *state)
{
    FILE *file = fopen(STATE, "r");
    if (!file) return 0;
    char attempts[3], extra;
    const int fields = fscanf(file, "%31s %31s %2s %7s %c", state->candidate,
                              state->confirmed, attempts, state->profile, &extra);
    fclose(file);
    if (fields != 4 || attempts[1] || attempts[0] < '0' || attempts[0] > '3')
        return 0;
    state->attempts = attempts[0] - '0';
    return !strcmp(state->candidate, AE5_BOOT_VERSION)
        && state->confirmed[0]
        && state->confirmed[strspn(state->confirmed,
            "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789._-")] == '\0'
        && (!strcmp(state->profile, "trial") || !strcmp(state->profile, "stock"))
        && (strcmp(state->confirmed, AE5_BOOT_VERSION) || state->attempts == 0);
}

static int pending_state(struct boot_state *state)
{
    return read_state(state) && strcmp(state->confirmed, AE5_BOOT_VERSION);
}

int ae5_trial_attempts(void)
{
    struct boot_state state;
    return read_state(&state) ? (int)state.attempts : -1;
}

int ae5_trial_pending(void)
{
    struct boot_state state;
    return pending_state(&state);
}

static int confirm_state(void)
{
    int lock = open(NVM "/.ae5-boot-state.lock", O_WRONLY | O_CREAT | O_CLOEXEC, 0600);
    if (lock < 0) return 0;
    int saved = 0;
    struct boot_state state;
    if (flock(lock, LOCK_EX) == 0 && pending_state(&state)) {
        strcpy(state.confirmed, state.candidate);
        state.attempts = 0;
        char temporary[] = STATE ".tmp.XXXXXX";
        int fd = mkstemp(temporary);
        if (fd >= 0) {
            char record[96];
            int size = snprintf(record, sizeof(record), "%s %s %u %s\n", state.candidate,
                                state.confirmed, state.attempts, state.profile);
            saved = write(fd, record, size) == size && fsync(fd) == 0 && rename(temporary, STATE) == 0;
            close(fd);
            if (saved) {
                int directory = open(NVM, O_RDONLY | O_DIRECTORY | O_CLOEXEC);
                if (directory < 0 || fsync(directory) != 0) sync();
                if (directory >= 0) close(directory);
            } else {
                unlink(temporary);
            }
        }
    }
    close(lock);
    return saved;
}

int ae5_trial_confirm(void)
{
    return confirm_state();
}
