/* load.c: the game's block (block.py) put in memory. Compiled as the runtime is */
#include "win.h"
#include <sys/mman.h>
#include "port.h"

enum { TABLE = 8192 };
#define port_table port_table_rw                             /* const for everyone else */
struct port_entry port_table_rw[TABLE] __asm__("port_table");
unsigned port_table_size_rw __asm__("port_table_size");
uintptr_t os_game_from, os_game_to;
extern uint64_t port_needs[];                                /* needs.S: where the runtime's calls into the game go */
extern const unsigned port_needs_count;

const char *load_block(const char *path)                     /* what is wrong, or 0 */
{
    struct { char is[8]; uint32_t base, size, whole, table, count, needs; } h;
    struct { uint32_t addr, fn, name; int interp; } *t;
    uint32_t to;
    FILE *f = fopen(path, "rb");
    if (!f || fread(&h, sizeof h, 1, f) != 1 || memcmp(h.is, "BANGAIO1", 8) || h.needs != port_needs_count || h.count > TABLE)
        return "the game's program is not of this version";
    for (unsigned i = 0; i < h.needs; i++) {
        if (fread(&to, 4, 1, f) != 1)
            return "the game's program is cut short";
        port_needs[i] = to;
    }
    if (os_mmap((void *)(uintptr_t)h.base, h.whole, PROT_EXEC | PROT_READ | PROT_WRITE, MAP_PRIVATE, -1, 0) == MAP_FAILED)
        return "the game's place in memory is taken";
    if (fread((void *)(uintptr_t)h.base, 1, h.size, f) != h.size)
        return "the game's program is cut short";
    fclose(f);
    t = (void *)(uintptr_t)h.table;
    for (unsigned i = 0; i < h.count; i++)
        port_table[i] = (struct port_entry){t[i].addr, (void *)(uintptr_t)t[i].fn, (const char *)(uintptr_t)t[i].name, t[i].interp};
    port_table_size_rw = h.count;
    os_game_from = h.base, os_game_to = h.base + h.whole;
    return 0;
}
