#ifndef fixture_h
#define fixture_h

#include "common.h"

typedef struct DmxUniverse DmxUniverse;
typedef struct Renderer Renderer;
typedef struct RgbFixture RgbFixture;

typedef enum {
    FIXTURE_RGB,
} FixtureType;

struct RgbFixture {
    char *name;

    uint8_t r;
    uint8_t g;
    uint8_t b;

    int start_address;
};

typedef struct {
    FixtureType type;

    union {
        RgbFixture rgb;
    };
} Fixture;

void init_rgb_fixture(Fixture *fixture, char *name, int start_address);
void render_rgb_fixture(DmxUniverse *universe, RgbFixture *fixture);

void render_fixture(Renderer *renderer, DmxUniverse *universe, Fixture fixture);

#endif