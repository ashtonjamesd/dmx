#include "dmx.h"

int main() {
    Dmx512Engine dmx;
    init_dmx_engine(&dmx, console_renderer);

    Fixture fixture_1;
    init_rgb_fixture(&fixture_1, "fixture 1", 1);
    add_fixture(&dmx.universes[0], fixture_1);
    dmx_set(&dmx.universes[0], 1, 255);

    Fixture fixture_2;
    init_rgb_fixture(&fixture_2, "fixture 2", 4);
    add_fixture(&dmx.universes[0], fixture_2);
    dmx_set(&dmx.universes[0], 5, 255);

    Fixture fixture_3;
    init_rgb_fixture(&fixture_3, "fixture 3", 7);
    add_fixture(&dmx.universes[0], fixture_3);
    dmx_set(&dmx.universes[0], 9, 255);

    dmx_run(&dmx);

    return 0;
}