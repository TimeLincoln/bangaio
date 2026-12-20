enum { ADDR_NO_RANDOMIZE = 1 };
#define personality(x) ADDR_NO_RANDOMIZE                     /* bangaio.exe is linked to one place; nothing to start again for */
