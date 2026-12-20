/* render.c: the game's pictures with OpenGL 3.3. The NAOMI library's drawing calls (nl*, the sprite and polygon
   submission) record what a frame draws; port_render_frame draws the records and clears them. */
#define GL_GLEXT_PROTOTYPES
#include <GL/gl.h>
#include <GL/glext.h>
#include <stdint.h>
#include <stdio.h>

#include "port.h"
#include "render.h"

static float background[3];

/* the colour the frame is cleared to: the background plane's (pvr.c) */
void render_set_background(float r, float g, float b)
{
    background[0] = r;
    background[1] = g;
    background[2] = b;
}

void port_render_init(void)
{
    fprintf(stderr, PORT_NAME ": OpenGL %s, %s\n", (const char *)glGetString(GL_VERSION), (const char *)glGetString(GL_RENDERER));
    render_setup();
}

static void frame(int w, int h)
{
    glViewport(0, 0, w, h);
    glClearColor(background[0], background[1], background[2], 1.0f);
    glClearDepth(0.0);
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    render_flush(w, h);
}

/* an off-screen picture at least w x h */
struct target { GLuint fbo, color, depth; int w, h; };
static void use_target(struct target *t, int w, int h)
{
    if (!t->fbo) {
        glGenFramebuffers(1, &t->fbo);
        glGenTextures(1, &t->color);
        glGenRenderbuffers(1, &t->depth);
    }
    glBindFramebuffer(GL_FRAMEBUFFER, t->fbo);
    if (w > t->w || h > t->h) {
        t->w = w > t->w ? w : t->w;
        t->h = h > t->h ? h : t->h;
        glBindTexture(GL_TEXTURE_2D, t->color);
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, t->w, t->h, 0, GL_RGBA, GL_UNSIGNED_BYTE, 0);
        glBindRenderbuffer(GL_RENDERBUFFER, t->depth);
        glRenderbufferStorage(GL_RENDERBUFFER, GL_DEPTH_COMPONENT24, t->w, t->h);
        glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, t->color, 0);
        glFramebufferRenderbuffer(GL_FRAMEBUFFER, GL_DEPTH_ATTACHMENT, GL_RENDERBUFFER, t->depth);
    }
}

static struct target t;              /* the game's picture, and its size there */
static int last_w, last_h;

/* where a picture w x h units in shape goes in the window */
static void fit(int win_w, int win_h, int w, int h, int *vw, int *vh)
{
    *vw = win_w, *vh = win_h;
    if (win_w * h > win_h * w)
        *vw = win_h * w / h;
    else
        *vh = win_w * h / w;
}

void render_grab(uint32_t *px, int w, int h)
{
    static struct target s;
    use_target(&s, w, h);
    glDisable(GL_SCISSOR_TEST);
    glBindFramebuffer(GL_READ_FRAMEBUFFER, t.fbo);
    glBlitFramebuffer(0, 0, last_w, last_h, 0, h, w, 0, GL_COLOR_BUFFER_BIT, GL_LINEAR);
    glBindFramebuffer(GL_READ_FRAMEBUFFER, s.fbo);
    glReadPixels(0, 0, w, h, GL_BGRA, GL_UNSIGNED_BYTE, px);
    glBindFramebuffer(GL_FRAMEBUFFER, 0);
}

void render_show(const uint32_t *px, int w, int h, int win_w, int win_h)
{
    static struct target s;
    int vw, vh, bound;
    fit(win_w, win_h, w, h, &vw, &vh);
    int x = (win_w - vw) / 2, y = (win_h - vh) / 2;
    glGetIntegerv(GL_TEXTURE_BINDING_2D, &bound);
    use_target(&s, w, h);
    glBindTexture(GL_TEXTURE_2D, s.color);
    glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, w, h, GL_BGRA, GL_UNSIGNED_BYTE, px);
    glBindTexture(GL_TEXTURE_2D, (GLuint)bound);
    glDisable(GL_SCISSOR_TEST);
    glBindFramebuffer(GL_READ_FRAMEBUFFER, s.fbo);
    glBindFramebuffer(GL_DRAW_FRAMEBUFFER, 0);
    glClearColor(0, 0, 0, 1);
    glClear(GL_COLOR_BUFFER_BIT);
    glBlitFramebuffer(0, 0, w, h, x, y + vh, x + vw, y, GL_COLOR_BUFFER_BIT, GL_LINEAR);
    glBindFramebuffer(GL_FRAMEBUFFER, 0);
}

/* the picture in the window, in its shape (PORT_WIDESCREEN) and centred. It is drawn a whole number of times as large as the game's 240
   lines: the next size up, then taken down to the window, so that every pixel of the game's looks as wide as the others; with
   "Exact pixels" the largest that fits, with a black edge */
void port_render_frame(int w, int h)
{
    int vw, vh;
    fit(w, h, PORT_ASPECT_W, PORT_ASPECT_H, &vw, &vh);
    if (vw < 1 || vh < 1)
        return;
    int times = (vh + 239) / 240;
    if (setting[SET_EXACT] && vh >= 240)
        times = vh / 240, vh = times * 240, vw = vh * PORT_ASPECT_W / PORT_ASPECT_H;
    int fh = times * 240, fw = fh * PORT_ASPECT_W / PORT_ASPECT_H, x = (w - vw) / 2, y = (h - vh) / 2;
    last_w = fw, last_h = fh;
    use_target(&t, fw, fh);
    frame(fw, fh);
    glBindFramebuffer(GL_READ_FRAMEBUFFER, t.fbo);
    glBindFramebuffer(GL_DRAW_FRAMEBUFFER, 0);
    glClearColor(0, 0, 0, 1);
    glClear(GL_COLOR_BUFFER_BIT);
    glBlitFramebuffer(0, 0, fw, fh, x, y, x + vw, y + vh, GL_COLOR_BUFFER_BIT, fw == vw && fh == vh ? GL_NEAREST : GL_LINEAR);
    glBindFramebuffer(GL_FRAMEBUFFER, 0);
}

/* a render to a texture: the frame's records drawn into an off-screen target of w x h, the pixels read back as RGBA
   (rows top first) */
extern int render_target_w, render_target_h;

void port_render_to(uint32_t *out, int w, int h)
{
    static struct target t;
    use_target(&t, w, h);
    render_target_w = w;
    render_target_h = h;
    frame(w, h);
    render_target_w = render_target_h = 0;
    static uint32_t rows[1024 * 1024];
    glPixelStorei(GL_PACK_ALIGNMENT, 4);
    glReadPixels(0, 0, w, h, GL_RGBA, GL_UNSIGNED_BYTE, rows);
    for (int y = 0; y < h; y++)                       /* GL's rows bottom first */
        for (int x = 0; x < w; x++)
            out[y * w + x] = rows[(h - 1 - y) * w + x];
    glBindFramebuffer(GL_FRAMEBUFFER, 0);
}
