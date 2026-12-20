/* launcher.c: what the package starts. The game runs if this version has made it; if not, it is made from the disc image beside the package,
   or one picked by hand (forge.py), with one window in the OSD's look for what is missing, how far it is, or what failed. Everything is
   in one folder (launch.h, home): data/, bangaio (the program), made-by (the version that made it), saves/ */
#include <SDL3/SDL.h>
#include <stdio.h>
#include <string.h>
#include "launch.h"
#include "menu_font.h"
#include "menu_look.h"

enum { W = 640, H = 480 };
static uint32_t frame[W * H];
static char picked[PATH_MAX];
char app[2048], home[2048], beside[PATH_MAX], id[64];
static SDL_AtomicInt has_picked;

char *path(const char *name)                          /* in the game's folder */
{
    static char p[4][PATH_MAX];
    static int n;
    n = (n + 1) % 4;
    snprintf(p[n], sizeof p[n], "%s/%s", home, name);
    return p[n];
}

static void SDLCALL on_pick(void *user, const char *const *files, int filter)
{
    (void)user, (void)filter;
    if (files && files[0]) {
        snprintf(picked, sizeof picked, "%s", files[0]);
        SDL_SetAtomicInt(&has_picked, 1);
    }
}

static int text(int y, const char *s, uint32_t c)            /* broken every 47 characters, two lines at most; the y past it */
{
    char part[48];
    for (int i = 0; i < 2 && (i == 0 || *s); i++, y += 22) {
        snprintf(part, sizeof part, "%s", s);
        menu_text(frame, W, H, 32, y, part, c, 2);
        s += strlen(part);
    }
    return y;
}

int main(int argc, char **argv)
{
    enum { FINDING, MISSING, READY, MAKING, FAILED } at = FINDING;
    char line[PATH_MAX + 16] = "", image[PATH_MAX] = "", said[512] = "";
    sys_folders(argv);
    sys_first_line("kit/ID", id, sizeof id);
    sys_play(argc, argv, 0);

    SDL_Window *window;
    SDL_Renderer *r;
    SDL_SetAppMetadata("Bangai-O", id, "bangai-o");
    if (!SDL_Init(SDL_INIT_VIDEO | SDL_INIT_GAMEPAD) || !SDL_CreateWindowAndRenderer("Bangai-O", 1280, 960, SDL_WINDOW_RESIZABLE, &window, &r))
        return fprintf(stderr, "SDL: %s\n", SDL_GetError()), 1;
    SDL_SetRenderLogicalPresentation(r, W, H, SDL_LOGICAL_PRESENTATION_LETTERBOX);
    SDL_Texture *t = SDL_CreateTexture(r, SDL_PIXELFORMAT_XRGB8888, SDL_TEXTUREACCESS_STREAMING, W, H);
    int percent = 0, portable = sys_portable(-1), look = 1, busy = 0, status;
    FILE *f;

    for (;; SDL_Delay(30)) {
        int again = 0, pick = 0, quit = 0, box = 0, box_y = at == READY ? 246 : 384;
        if (look) {                                          /* at the start, and in another place */
            look = 0;
            if ((f = fopen(path("data/.whole"), "rb")))      /* a new version of the port: the disc's files are here */
                fclose(f), at = MAKING, busy = sys_forge("build", "-", home);
            else if (at != READY)
                at = FINDING, busy = sys_forge("find", beside, 0);
        }
        for (SDL_Event e; SDL_PollEvent(&e);) {
            int key = e.type == SDL_EVENT_KEY_DOWN ? (int)e.key.key : 0, b = e.type == SDL_EVENT_GAMEPAD_BUTTON_DOWN ? e.gbutton.button : -1;
            if (e.type == SDL_EVENT_GAMEPAD_ADDED)
                SDL_OpenGamepad(e.gdevice.which);
            again |= key == SDLK_RETURN || b == SDL_GAMEPAD_BUTTON_SOUTH;
            pick |= key == SDLK_O || b == SDL_GAMEPAD_BUTTON_WEST;
            box |= key == SDLK_P || b == SDL_GAMEPAD_BUTTON_NORTH;
            if (e.type == SDL_EVENT_MOUSE_BUTTON_DOWN && SDL_ConvertEventToRenderCoordinates(r, &e))
                box |= e.button.y >= box_y - 8 && e.button.y < box_y + 24;
            quit |= key == SDLK_ESCAPE || (b == SDL_GAMEPAD_BUTTON_EAST && at != MAKING) || e.type == SDL_EVENT_QUIT;
        }
        if (quit) {
            if (busy)
                sys_stop();
            return 0;
        }
        if (box && !busy) {
            portable = sys_portable(!portable);
            sys_play(argc, argv, 1);                         /* it may have been made there */
            look = 1;
            continue;
        }
        while (busy && (status = sys_line(line, sizeof line)) == -1) {
            if (!strncmp(line, "found ", 6))
                snprintf(image, sizeof image, "%s", line + 6);
            else if (sscanf(line, "progress %d %511[^\n]", &percent, said) != 2)
                snprintf(said, sizeof said, "%.500s", !strncmp(line, "wrong ", 6) ? line + 6 : line);
        }
        if (busy && status >= 0) {                           /* it has ended */
            busy = 0;
            if (at == MAKING && status == 0) {
                if ((f = fopen(path("made-by"), "w")))
                    fprintf(f, "%s\n", id), fclose(f);
                SDL_Quit();
                sys_play(argc, argv, 1);
                return 1;
            }
            if (at == FINDING && image[0])
                at = READY;
            else
                at = at == MAKING ? FAILED : MISSING;
        }
        if (!busy && pick) {
            static const SDL_DialogFileFilter kinds[] = {{"Dreamcast disc images", "gdi;cue;chd"}};
            SDL_ShowOpenFileDialog(on_pick, 0, window, kinds, 1, beside, false);
        }
        int chosen = !busy && SDL_SetAtomicInt(&has_picked, 0);
        if (!busy && at == READY && again)
            at = MAKING, percent = 0, said[0] = 0, busy = sys_forge("build", image, home);
        else if (!busy && (again || chosen))
            at = FINDING, image[0] = said[0] = 0, busy = sys_forge("find", chosen ? picked : beside, 0);

        for (int i = 0; i < W * H; i++)
            frame[i] = LOOK_TINT;
        if (at == MAKING) {
            look_box(frame, W, H, 14, 150, W - 15, 290, LOOK_GAME, "MAKING THE GAME FROM YOUR DISC");
            text(176, said, LOOK_VALUE);
            for (int i = 0; i < 48; i++)                     /* as a line of text: a cell for each character */
                look_fill(frame, W, H, 32 + i * 12, 210, 32 + i * 12 + 9, 210 + 13, 0xFFFFFF, i * 100 < percent * 48 ? 255 : 30);
            text(246, "ONLY THE FIRST TIME. THIS TAKES A FEW MINUTES.", LOOK_WORD);
            look_hint(frame, W, H, 32, 444, "ESC STOP AND EXIT", 2);
        } else if (at == READY) {
            look_box(frame, W, H, 14, 150, W - 15, 290, LOOK_GAME, "DISC IMAGE FOUND");
            text(176, "THIS IS THE RIGHT DISC. READY TO MAKE THE GAME.", LOOK_SOUND);
            text(198, image, LOOK_PICK);
            look_hint(frame, W, H, 32, 420, "ENTER/A MAKE THE GAME  O/X CHOOSE THE FILE", 2);
            look_hint(frame, W, H, 32, 444, "ESC/B EXIT", 2);
        } else {
            look_box(frame, W, H, 14, 60, W - 15, 360, LOOK_GAME, at == FAILED ? "THE GAME WAS NOT MADE" : "DISC IMAGE NEEDED");
            text(84, "PLACE YOUR BANGAI-O (USA) DISC IMAGE", LOOK_VALUE);
            text(106, "(GDI, CUE OR CHD) NEXT TO THIS PROGRAM, IN", LOOK_VALUE);
            text(128, beside, LOOK_PICK);
            text(188, "ITS TRACK 3 HAS THESE CHECKSUMS (REDUMP):", LOOK_LABEL);
            text(214, "SHA-1 65156289409A21D36C6E53BC7E839EB4CBCDAD49", LOOK_VALUE);
            text(236, "MD5   E2E3BA7AC727FB5CD17483E19C0F4AAE", LOOK_VALUE);
            text(258, "CRC32 81D096A3", LOOK_VALUE);
            text(304, at == FINDING ? "LOOKING..." : said, at == FINDING ? LOOK_WORD : LOOK_WARN);
            look_hint(frame, W, H, 32, 420, "O/X CHOOSE THE FILE", 2);
            look_hint(frame, W, H, 32, 444, "ENTER/A LOOK AGAIN  ESC/B EXIT", 2);
        }
        if (at != MAKING)
            text(box_y, portable ? "[X] P/Y PORTABLE: KEEP ALL FILES HERE" : "[ ] P/Y PORTABLE: KEEP ALL FILES HERE", portable ? LOOK_PICK : LOOK_LABEL);
        SDL_UpdateTexture(t, 0, frame, W * 4);
        SDL_RenderClear(r);
        SDL_RenderTexture(r, t, 0, 0);
        SDL_RenderPresent(r);
    }
}
