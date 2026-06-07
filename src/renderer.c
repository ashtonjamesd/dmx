#include "renderer.h"
#include "fixture.h"

Renderer console_renderer = {
    .render_rgb_fixture = render_rgb_fixture,
};