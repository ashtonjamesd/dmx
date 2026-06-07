#include "fixture.h"
#include "renderer.h"

uint8_t dmx_get(const DmxUniverse *universe, int channel);

void init_rgb_fixture(Fixture *fixture, char *name, int start_address) {
    *fixture = (Fixture) {
        .type = FIXTURE_RGB,
        .rgb = (RgbFixture) {
            .name = name,
            .start_address = start_address,
        }
    };
}

void render_rgb_fixture(DmxUniverse *universe, RgbFixture *fixture) {
    uint8_t r = dmx_get(universe, fixture->start_address + 0);
    uint8_t g = dmx_get(universe, fixture->start_address + 1);
    uint8_t b = dmx_get(universe, fixture->start_address + 2);

    printf(
        "%s RGB(%3d,%3d,%3d) "
        "\x1b[48;2;%d;%d;%dm      \x1b[0m\n",
        fixture->name,
        r, g, b,
        r, g, b
    );
}

void render_fixture(Renderer* renderer, DmxUniverse *universe, Fixture fixture) {
    switch (fixture.type) {
        case FIXTURE_RGB: 
            renderer->render_rgb_fixture(universe, &fixture.rgb);
            break;
        default:
            fprintf(stderr, "unknown fixture type");
            exit(1);
    }
}
