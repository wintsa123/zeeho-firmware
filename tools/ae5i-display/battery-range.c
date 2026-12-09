#include "card-settings.h"
#include "battery-settings.h"

struct byte_vector {
    unsigned char *begin, *end, *capacity;
};

struct battery_sync {
    int timer_id;
    unsigned last_config, ticks;
};

struct battery_sync *get_battery_sync_state(void);
int start_battery_sync_timer(void *module);
void send_battery_config(void *cfcp, unsigned property, unsigned area, const struct byte_vector *message);

void start_battery_sync(void *module, unsigned property) {
    if (property != 0x21709600 && property != 0x2170951d) return;
    struct battery_sync *state = get_battery_sync_state();
    if (!state->timer_id) {
        state->timer_id = start_battery_sync_timer(module);
        state->last_config = ~0u;
    }
}

int sync_battery_config(void *module, int timer_id) {
    struct battery_sync *state = get_battery_sync_state();
    if (!timer_id || timer_id != state->timer_id) return 0;
    int config = load_battery_setting(0);
    void *cfcp = *(void **)((unsigned char *)module + 0x101538);
    if (config < 0 || !cfcp) return 1;
    if ((unsigned)config == state->last_config && ++state->ticks < 8) return 1;

    unsigned char payload[] = {'H', 'B', config, config >> 8, config >> 16, config >> 24};
    const struct byte_vector message = {payload, payload + sizeof(payload), payload + sizeof(payload)};
    send_battery_config(cfcp, 0x21709703, 0, &message);
    state->last_config = config;
    state->ticks = 0;
    return 1;
}
