/* Straight-line functions with calls and guards (batch gen_ap): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c010d4a(int a4, int a5, int a6);

int FUN_8c010d4a(int a4, int a5, int a6)
{
    register int t1;
    register int t0;
    register int t8;

    t0 = a4;
    t1 = a6;
    for (;;) {
        if ((int)(short)a5 < (int)(*(short *)((t0 + 0x2)))) {
            if ((*(short *)((t0 + 0x0))) != 0) {
                break;
            }
            t1 = (*(int *)((t0 + 0x8)));
            if (t1 != 0) {
                for (;;) {
                    t8 = *(short *)((t1 + 0x0));
                    if ((int)(short)t8 < 0) {
                        break;
                    }
                    if ((short)t8 == (short)a5) {
                        return (*(int *)((t1 + 0x4)));
                    }
                    t1 = (t1 + 0x8);
                }
            }
            t1 = (*(int *)((t0 + 0xC)));
            if (t1 == 0) {
                return 0x0;
            }
            t0 = t1;
            continue;
        }
        return 0x0;
    }
    return (*(int *)(((*(int *)((t0 + 0x4))) + ((short)a5 << 2))));
}
