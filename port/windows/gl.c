/* gl.c: OpenGL's functions newer than 1.1, which Windows gives only by name and once there is a context. gl_new.S (make_windows.sh) has a
   jump through gl_at[] for each name the runtime uses */
#include <SDL3/SDL.h>
#include <stdio.h>
#undef SDL_GL_CreateContext
extern void *gl_at[];
extern const char *const gl_name[];
SDL_GLContext SDLCALL os_gl_context(SDL_Window *w)
{
    SDL_GLContext c = SDL_GL_CreateContext(w);
    for (int i = 0; c && gl_name[i]; i++)
        if (!(gl_at[i] = (void *)SDL_GL_GetProcAddress(gl_name[i]))) {
            SDL_SetError("OpenGL has no %s", gl_name[i]);
            SDL_GL_DestroyContext(c);
            return 0;
        }
    return c;
}
