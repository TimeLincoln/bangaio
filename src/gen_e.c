/* Straight-line functions with calls and guards (batch gen_e): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o1E0_int { char p[0x1E0]; int v; };
struct o1E4_int { char p[0x1E4]; int v; };
int FUN_8c010e52(int, int);
int FUN_8c010fc6(int);
int FUN_8c010ff2(int);
int FUN_8c0452a2(int a4);
int FUN_8c0452c0(int a4);
int FUN_8c010fb0(int a4);

int FUN_8c0452a2(int a4)
{
    FUN_8c010e52(((((struct o1E0_int *)(a4))->v)), 0x6);
    return FUN_8c010e52(((((struct o1E4_int *)(a4))->v)), 0x6);
}

int FUN_8c0452c0(int a4)
{
    FUN_8c010e52(((((struct o1E0_int *)(a4))->v)), 0x7);
    return FUN_8c010e52(((((struct o1E4_int *)(a4))->v)), 0x7);
}

int FUN_8c010fb0(int a4)
{
    register int t0;

    for (;;) {
        t0 = FUN_8c010fc6(a4);
        if (t0 != 0) {
            break;
        }
    }
    return FUN_8c010ff2(a4);
}
