/* Straight-line functions with calls and guards (batch gen_er): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o4_int { char p[0x4]; int v; };
struct o8_int { char p[0x8]; int v; };
int FUN_8c01091a(int);
int FUN_8c010c7a(void);
extern int FUN_8c010f32();
int FUN_8c01167c(void);
int check_valid(int);
int ntInfExit(void);
int ntInfInit(int, int, int);
int FUN_8c01bbac(int a4, int a5, int a6, int a7);
int ntInfIsNetworkInfo(int a4, int a5, int a6);

int FUN_8c01bbac(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = ((int (*)(int))(FUN_8c010f32))(((((struct o0_int *)0x8C4C95D4)->v)));
    t0 = ((int (*)(int))(FUN_8c010f32))(((((struct o4_int *)0x8C4C95D4)->v)));
    t0 = ((int (*)(int))(FUN_8c010f32))((*(int *)0x8C4C9664));
    t0 = ((int (*)(int))(FUN_8c010f32))(((((struct o4_int *)0x8C4C9A94)->v)));
    t0 = ((int (*)(int))(FUN_8c010f32))(((((struct o0_int *)0x8C4C9A94)->v)));
    t0 = ((int (*)(int))(FUN_8c010f32))(((((struct o4_int *)0x8C4C99D8)->v)));
    t0 = ((int (*)(int))(FUN_8c010f32))(((((struct o0_int *)0x8C4C99D8)->v)));
    t0 = ((int (*)(int))(FUN_8c010f32))((*(int *)0x8C4C9AFC));
    t0 = ((int (*)(int))(FUN_8c010f32))(((((struct o8_int *)0x8C4C99D8)->v)));
    t0 = ((int (*)(int))(FUN_8c010f32))((*(int *)0x8C4C9B84));
    t0 = 0x8C099BE0;
    for (;;) {
        t1 = *(int *)((t0 + 0x0));
        t0 = (t0 + 0x4);
        t2 = ((int (*)(int))(FUN_8c010f32))(t1);
        if ((unsigned int)t0 >= (unsigned int)0x8C09DBE8) {
            break;
        }
    }
    t0 = ((int (*)(int))(FUN_8c010f32))((*(int *)0x8C09ECE8));
    FUN_8c01091a((*(int *)0x8C429380));
    FUN_8c01167c();
    return FUN_8c010c7a();
}

int ntInfIsNetworkInfo(int a4, int a5, int a6)
{
    register int t1;

    ntInfInit(0x0, 0x0, a6);
    t1 = check_valid(0x0);
    ntInfExit();
    return t1;
}
