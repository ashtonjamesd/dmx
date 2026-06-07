#include "dmx.h"

#define is_invalid_channel(channel) \
    ((channel) < MIN_CHANNELS || (channel) > MAX_CHANNELS)

void init_dmx_engine(Dmx512Engine *dmx, Renderer renderer) {
    *dmx = (Dmx512Engine) {
        .universes = {0},
        .renderer = renderer,
    };
}

void init_dmx_universe(DmxUniverse *dmx) {
    *dmx = (DmxUniverse){
        .channels = {0},
        .fixtures = {0},
    };
}

void dmx_set(DmxUniverse* universe, int channel, uint8_t value) {
    if (is_invalid_channel(channel)) return;

    universe->channels[channel] = value;
}

uint8_t dmx_get(const DmxUniverse *universe, int channel) {
    if (is_invalid_channel(channel)) return 0;

    return universe->channels[channel];
}

void add_fixture(DmxUniverse *universe, Fixture fixture) {
    if (universe->fixture_count == MAX_FIXTURES) {
        return;
    }

    universe->fixtures[universe->fixture_count] = fixture;
    universe->fixture_count += 1;
}

void dmx_run(Dmx512Engine *dmx) {
    DmxUniverse universe = dmx->universes[0];

    while (1) {
        for (int i = 0; i < universe.fixture_count; i++) {
            render_fixture(&dmx->renderer, &universe, universe.fixtures[i]);
            sleep(1);
        }
    }
}
