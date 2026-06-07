#ifndef dmx_h
#define dmx_h

#include "common.h"
#include "fixture.h"
#include "renderer.h"

#define MIN_CHANNELS 1
#define MAX_CHANNELS 512

#define MAX_UNIVERSES 16

#define MAX_FIXTURES 8

struct DmxUniverse {
    Fixture fixtures[MAX_FIXTURES];
    int fixture_count;

    uint8_t channels[MAX_CHANNELS];
};

typedef struct {
    DmxUniverse universes[MAX_UNIVERSES];
    Renderer renderer;
} Dmx512Engine;

void init_dmx_engine(Dmx512Engine *dmx, Renderer renderer);
void init_dmx_universe(DmxUniverse *dmx);

void dmx_set(DmxUniverse *universe, int channel, uint8_t value);
uint8_t dmx_get(const DmxUniverse *universe, int channel);

void add_fixture(DmxUniverse *universe, Fixture fixture);

void dmx_run(Dmx512Engine *dmx);

#endif