#ifndef renderer_h
#define renderer_h

typedef struct RgbFixture RgbFixture;
typedef struct DmxUniverse DmxUniverse;

typedef void (*RenderRgbFixture)(DmxUniverse *, RgbFixture *);

typedef struct Renderer Renderer;

// the renderer interface
struct Renderer {
    RenderRgbFixture render_rgb_fixture;
};

extern Renderer console_renderer;

#endif