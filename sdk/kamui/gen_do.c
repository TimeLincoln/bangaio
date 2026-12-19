/* Straight-line functions with calls and guards (batch gen_do): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
int FUN_8c0882a0(void);
int FUN_8c0882cc(int);
int FUN_8c0882f2(int, int, int);
int kmytex_FBDeQueueEntry(int, int, int);
int FUN_8c08815c(int a4, int a5);
int FUN_8c087d0a(int a4, int a5, int a6);
int kmiExecuteDMAChain(void);

int FUN_8c08815c(int a4, int a5)
{
    int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    *(unsigned short *)((a5 + 0x0)) = ((*(short *)((a5 + 0x0))) & 0xFFFB);
    kmytex_FBDeQueueEntry((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870), ((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870) + 0x4), a5);
    *(unsigned int *)(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870) + 0x10)) = ((*(int *)(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870) + 0x10))) + (*(int *)((a5 + 0x10))));
    t2 = *(int *)(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870) + 0x8));
    t3 = 0x0;
    if (t2 != 0) {
        t4 = t2;
        t2 = 0x0;
        for (;;) {
            t5 = *(int *)((a5 + 0xC));
            t6 = *(int *)((t4 + 0xC));
            if ((t6 != ((*(int *)((a5 + 0x10))) + t5)) && (t0 = *(int *)((t4 + 0x10)), t5 != (t0 + t6))) {
                t4 = (*(int *)((t4 + 0x8)));
            } else {
                t2 = t4;
                t4 = 0x0;
            }
            if (t4 == 0) {
                break;
            }
        }
        t3 = t2;
    }
    t0 = a5;
    if (t3 != 0) {
        t2 = t3;
        t3 = a5;
        for (;;) {
            if ((*(int *)((t2 + 0xC))) == ((*(int *)((t3 + 0xC))) + (*(int *)((t3 + 0x10))))) {
                *(unsigned int *)((t2 + 0xC)) = (*(int *)((t3 + 0xC)));
                *(unsigned int *)((t2 + 0x10)) = ((*(int *)((t2 + 0x10))) + (*(int *)((t3 + 0x10))));
            } else {
                *(unsigned int *)((t2 + 0x10)) = ((*(int *)((t2 + 0x10))) + (*(int *)((t3 + 0x10))));
            }
            FUN_8c0882cc(t3);
            kmytex_FBDeQueueEntry(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870) + 0x8), ((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870) + 0xC), t2);
            t4 = *(int *)(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870) + 0x8));
            t3 = t2;
            t2 = 0x0;
            if (t4 != 0) {
                t5 = t4;
                for (;;) {
                    t4 = *(int *)((t3 + 0xC));
                    t6 = *(int *)((t5 + 0xC));
                    if ((t6 != ((*(int *)((t3 + 0x10))) + t4)) && (t1 = *(int *)((t5 + 0x10)), t4 != (t1 + t6))) {
                        t5 = (*(int *)((t5 + 0x8)));
                    } else {
                        t2 = t5;
                        t5 = 0x0;
                    }
                    if (t5 == 0) {
                        break;
                    }
                }
            }
            if (t2 == 0) {
                break;
            }
        }
        t0 = t3;
    }
    FUN_8c0882f2(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870) + 0x8), ((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870) + 0xC), t0);
    return 0x0;
}

int FUN_8c087d0a(int a4, int a5, int a6)
{
    register int t2;
    register int t3;
    register int t4;
    register int t0;
    register int t1;

    t0 = ((~(((~a5) + 0x1) & 0x1F)) + 0x1);
    if ((int)a5 >= 0) {
        t0 = (a5 & 0x1F);
    }
    t1 = a5;
    if (t0 != 0) {
        t1 = (a5 + (0x20 - t0));
    }
    t0 = *(int *)(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870) + 0x8));
    t2 = 0x0;
    if (t0 != 0) {
        t3 = t0;
        t0 = 0x0;
        for (;;) {
            if ((int)(*(int *)((t3 + 0x10))) >= (int)t1) {
                t0 = t3;
                t3 = 0x0;
            } else {
                t3 = (*(int *)((t3 + 0x8)));
            }
            if (t3 == 0) {
                break;
            }
        }
        t2 = t0;
    }
    t0 = 0x3;
    if (t2 != 0) {
        if ((*(int *)((t2 + 0x10))) == t1) {
            kmytex_FBDeQueueEntry(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870) + 0x8), ((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870) + 0xC), t2);
            FUN_8c0882f2((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870), ((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870) + 0x4), t2);
            *(unsigned int *)((a6 + 0x1C)) = (*(int *)((t2 + 0xC)));
            *(unsigned int *)((t2 + 0x14)) = a6;
            *(unsigned short *)((t2 + 0x0)) = 0x1;
            if ((short)a4 == 0) {
                t3 = ((*(short *)((t2 + 0x0))) | 0x20);
            } else {
                t3 = ((*(short *)((t2 + 0x0))) | 0x40);
            }
            *(unsigned short *)((t2 + 0x0)) = t3;
            *(unsigned short *)((t2 + 0x0)) = ((*(short *)((t2 + 0x0))) | 0x4);
            *(unsigned int *)(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870) + 0x10)) = ((*(int *)(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870) + 0x10))) - (*(int *)((t2 + 0x10))));
            t3 = 0x0;
        } else {
            t4 = FUN_8c0882a0();
            t3 = 0x3;
            if (t4 == 0) {
            } else {
                *(unsigned int *)((t4 + 0xC)) = (*(int *)((t2 + 0xC)));
                *(unsigned int *)((t4 + 0x10)) = t1;
                *(unsigned int *)((t2 + 0x10)) = ((*(int *)((t2 + 0x10))) - t1);
                *(unsigned int *)((t2 + 0xC)) = ((*(int *)((t2 + 0xC))) + t1);
                FUN_8c0882f2((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870), ((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870) + 0x4), t4);
                *(unsigned int *)((a6 + 0x1C)) = (*(int *)((t4 + 0xC)));
                *(unsigned int *)((t4 + 0x14)) = a6;
                if ((short)a4 == 0) {
                    t1 = ((*(short *)((t4 + 0x0))) | 0x20);
                } else {
                    t1 = ((*(short *)((t4 + 0x0))) | 0x40);
                }
                *(unsigned short *)((t4 + 0x0)) = t1;
                *(unsigned short *)((t4 + 0x0)) = ((*(short *)((t4 + 0x0))) | 0x4);
                *(unsigned int *)(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870) + 0x10)) = ((*(int *)(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870) + 0x10))) - (*(int *)((t4 + 0x10))));
                t3 = 0x0;
            }
        }
        return t3;
    }
    return t0;
}

int kmiExecuteDMAChain(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o0_int *)0x8C4FC144)->v);
    t1 = (((struct o4_int *)0x8C4FC144)->v);
    *(unsigned int *)(((((t1 << 8) + 0x8C4FBF30) + (((t0 << 2) << 2) << 1)) + 0x18)) = ((*(int *)(((((t1 << 8) + 0x8C4FBF30) + (((t0 << 2) << 2) << 1)) + 0x18))) & 0xFFFFFFFC);
    t0 = 0x0;
    for (;;) {
        t1 = *(int *)((0x8C4FC13C + (t0 << 2)));
        if (((*(int *)(((((t0 << 8) + 0x8C4FBF30) + (((t1 << 2) << 2) << 1)) + 0x18))) & 0x3) == 1) {
            break;
        }
        t0 = (t0 + 0x1);
        if ((unsigned int)t0 >= (unsigned int)0x2) {
            return 0x0;
        }
    }
    *(unsigned int *)(((((t0 << 8) + 0x8C4FBF30) + (((t1 << 2) << 2) << 1)) + 0x18)) = (((*(int *)(((((t0 << 8) + 0x8C4FBF30) + (((t1 << 2) << 2) << 1)) + 0x18))) & 0xFFFFFFFC) | 0x2);
    *(volatile unsigned int *)0xFFA00020 = (*(int *)(((((t0 << 8) + 0x8C4FBF30) + (((t1 << 2) << 2) << 1)) + 0x4)));
    *(volatile unsigned int *)0xFFA00024 = (((*(int *)(((((t0 << 8) + 0x8C4FBF30) + (((t1 << 2) << 2) << 1)) + 0xC))) + 0xF0000000) << 1);
    *(volatile unsigned int *)0xFFA00028 = ((unsigned int)((unsigned int)((unsigned int)(*(int *)(((((t0 << 8) + 0x8C4FBF30) + (((t1 << 2) << 2) << 1)) + 0x14))) >> 2) >> 2) >> 1);
    t2 = 0x241;
    if (((*(int *)(((((t0 << 8) + 0x8C4FBF30) + (((t1 << 2) << 2) << 1)) + 0x18))) & 4) == 0) {
        t2 = 0x2C1;
    }
    t3 = t2;
    if (((*(int *)(((((t0 << 8) + 0x8C4FBF30) + (((t1 << 2) << 2) << 1)) + 0x18))) & 16) != 0) {
        t3 = (t2 | 0x1000);
    }
    *(volatile unsigned int *)0xFFA0002C = t3;
    *(volatile unsigned int *)0xA05F6800 = (*(int *)(((((t0 << 8) + 0x8C4FBF30) + (((t1 << 2) << 2) << 1)) + 0xC)));
    *(volatile unsigned int *)0xA05F6804 = (*(int *)(((((t0 << 8) + 0x8C4FBF30) + (((t1 << 2) << 2) << 1)) + 0x14)));
    *(volatile unsigned int *)0xA05F6808 = 0x1;
    (((struct o0_uint *)0x8C4FC144)->v) = t1;
    (((struct o4_uint *)0x8C4FC144)->v) = t0;
    *(unsigned int *)((((t0 << 2) + 0x8C4FC13C) + 0x0)) = (((*(int *)((((t0 << 2) + 0x8C4FC13C) + 0x0))) + 0x1) & 0x7);
    return 0x1;
}
