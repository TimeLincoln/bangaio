/* Straight-line functions with calls and guards (batch gen_dv): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_int { char p[0x30]; int v; };
struct o34_int { char p[0x34]; int v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
int FUN_8c06aa64(int, int, int);
int FUN_8c06c06c(int, int);
int FUN_8c08a760(int, int, int);
extern void _builtin_prefetch(void *);
int kmGetCurrentVertexOffset(int);
int FUN_8c0685bc(int a4, int a5);
int sdModuleOpenPort(int a4, int a5, int a6, int a7);
int kmiFinalizeRender(int a4, int a5, int a6);
int FUN_8c06b09a(int a4, int a5, int a6);
int kmSetUserClipping(int a4, int a5, int a6, int a7, int a8, int a9);

int FUN_8c0685bc(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t0;

    t0 = 0x0;
    if ((int)(a5 + 0x1) > 0) {
        t1 = 0x0;
        for (;;) {
            t2 = (((struct o4_int *)0x8C4E46DC)->v);
            (((struct o4_uint *)0x8C4E46DC)->v) = ((t2 + 0x1C) - 4);
            *(unsigned int *)((((t2 + 0x1C) - 4) + 0x0)) = (*(int *)((((*(int *)((a4 + 0x4))) + (t1 << 2)) + 0x0)));
            t2 = (((struct o4_int *)0x8C4E46DC)->v);
            (((struct o4_uint *)0x8C4E46DC)->v) = (t2 - 4);
            *(float *)(((t2 - 4) + 0x0)) = ((float)(*(short *)((((*(int *)((a4 + 0x8))) + (t1 << 2)) + 0x2))) * 0.00390625f);
            t2 = (((struct o4_int *)0x8C4E46DC)->v);
            (((struct o4_uint *)0x8C4E46DC)->v) = (t2 - 4);
            *(float *)(((t2 - 4) + 0x0)) = ((float)(*(short *)((((t1 << 2) + (*(int *)((a4 + 0x8)))) + 0x0))) * 0.00390625f);
            t2 = (((struct o4_int *)0x8C4E46DC)->v);
            (((struct o4_uint *)0x8C4E46DC)->v) = (t2 - 4);
            *(float *)(((t2 - 4) + 0x0)) = ((((struct o0_float *)0x8C4E46DC)->v));
            t2 = (((struct o4_int *)0x8C4E46DC)->v);
            (((struct o4_uint *)0x8C4E46DC)->v) = (t2 - 4);
            *(float *)(((t2 - 4) + 0x0)) = ((((struct o4_float *)(((*(int *)((a4 + 0x0))) + ((t1 << 2) << 1))))->v));
            t2 = (((struct o4_int *)0x8C4E46DC)->v);
            (((struct o4_uint *)0x8C4E46DC)->v) = (t2 - 4);
            *(float *)(((t2 - 4) + 0x0)) = (*(float *)(((((t1 << 2) << 1) + (*(int *)((a4 + 0x0)))) + 0x0)));
            t2 = (((struct o4_int *)0x8C4E46DC)->v);
            (((struct o4_uint *)0x8C4E46DC)->v) = (t2 - 4);
            *(unsigned int *)(((t2 - 4) + 0x0)) = 0xE0000000;
            t2 = (((struct o4_int *)0x8C4E46DC)->v);
            _builtin_prefetch((void *)t2);
            t1 = (t1 + 0x1);
            (((struct o4_uint *)0x8C4E46DC)->v) = (t2 + 0x20);
            if ((int)t1 >= (int)(a5 + 0x1)) {
                break;
            }
        }
        t0 = t1;
    }
    t1 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = ((t1 + 0x1C) - 4);
    *(unsigned int *)((((t1 + 0x1C) - 4) + 0x0)) = (*(int *)((((*(int *)((a4 + 0x4))) + (t0 << 2)) + 0x0)));
    t1 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t1 - 4);
    *(float *)(((t1 - 4) + 0x0)) = ((float)(*(short *)((((*(int *)((a4 + 0x8))) + (t0 << 2)) + 0x2))) * 0.00390625f);
    t1 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t1 - 4);
    *(float *)(((t1 - 4) + 0x0)) = ((float)(*(short *)((((t0 << 2) + (*(int *)((a4 + 0x8)))) + 0x0))) * 0.00390625f);
    t1 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t1 - 4);
    *(float *)(((t1 - 4) + 0x0)) = ((((struct o0_float *)0x8C4E46DC)->v));
    t1 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t1 - 4);
    *(float *)(((t1 - 4) + 0x0)) = ((((struct o4_float *)(((*(int *)((a4 + 0x0))) + ((t0 << 2) << 1))))->v));
    t1 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t1 - 4);
    *(float *)(((t1 - 4) + 0x0)) = (*(float *)(((((t0 << 2) << 1) + (*(int *)((a4 + 0x0)))) + 0x0)));
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xF0000000;
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    _builtin_prefetch((void *)t0);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 + 0x20);
    return 0x4;
}

int sdModuleOpenPort(int a4, int a5, int a6, int a7)
{
    register int t3;
    register int t2;
    register int t1;
    register int t0;
    register int t4;

    t0 = *(int *)0x8C0912F0;
    t1 = 0;
    if (a5 != 0x4944494D) {
        if (a5 != 0x544F4853) {
            if (a5 == 0x4D545350) {
                t2 = ((*(int *)((t0 + 0x0))) + 0x2060);
                t3 = 0x0;
                for (;;) {
                    if (((((struct o6C_int *)(t2))->v)) == 1) {
                        t3 = (t3 + 0x1);
                        t2 = (t2 + 0x70);
                        if ((int)t3 >= (int)0x10) {
                            break;
                        }
                        continue;
                    }
                    break;
                }
                if (t3 == 16) {
                    t3 = 0x0;
                    t1 = 1;
                } else {
                    t3 = t2;
                    t1 = 1;
                }
            }
        } else {
            t2 = ((*(int *)((t0 + 0x0))) + 0x460);
            t4 = 0x0;
            for (;;) {
                if (((((struct o6C_int *)(t2))->v)) == 1) {
                    t4 = (t4 + 0x1);
                    t2 = (t2 + 0x70);
                    if ((int)t4 >= (int)0x40) {
                        break;
                    }
                    continue;
                }
                break;
            }
            if (t4 == 64) {
                t3 = 0x0;
                t1 = 1;
            } else {
                t3 = t2;
                t1 = 1;
            }
        }
    } else {
        t2 = ((*(int *)((t0 + 0x0))) + 0xE0);
        t0 = 0x0;
        for (;;) {
            if (((((struct o6C_int *)(t2))->v)) == 1) {
                t0 = (t0 + 0x1);
                t2 = (t2 + 0x70);
                if ((int)t0 >= (int)0x8) {
                    break;
                }
                continue;
            }
            break;
        }
        if (t0 != 8) {
            t3 = t2;
            t1 = 1;
        } else {
            t3 = 0x0;
            t1 = 1;
        }
    }
    if (t1) {
        if (t3 != 0) {
            (((struct o6C_uint *)(t3))->v) = 0x1;
            *(unsigned int *)((t3 + 0x4)) = 0x0;
            *(unsigned int *)((t3 + 0x8)) = 0x0;
            *(unsigned int *)((t3 + 0x20)) = 0x0;
            *(unsigned int *)((t3 + 0x1C)) = 0x0;
            *(unsigned int *)((t3 + 0xC)) = 0x0;
            *(unsigned int *)((t3 + 0x14)) = 0x0;
            *(unsigned int *)((t3 + 0x18)) = 0x0;
            *(unsigned int *)((t3 + 0x24)) = 0x0;
            *(unsigned int *)((t3 + 0x28)) = 0x0;
            (((struct o40_uint *)(t3))->v) = 0x0;
            *(unsigned int *)((t3 + 0x3C)) = 0x0;
            *(unsigned int *)((t3 + 0x2C)) = 0x0;
            *(unsigned int *)((t3 + 0x34)) = 0x0;
            *(unsigned int *)((t3 + 0x38)) = 0x0;
            (((struct o44_uint *)(t3))->v) = 0x0;
            (((struct o48_uint *)(t3))->v) = 0x0;
            (((struct o60_uint *)(t3))->v) = 0x0;
            (((struct o5C_uint *)(t3))->v) = 0x0;
            (((struct o4C_uint *)(t3))->v) = 0x0;
            (((struct o54_uint *)(t3))->v) = 0x0;
            (((struct o58_uint *)(t3))->v) = 0x0;
            (((struct o68_uint *)(t3))->v) = 0x0;
            *(unsigned int *)((a4 + 0x0)) = t3;
            t0 = 0x0;
        } else {
            *(unsigned int *)((a4 + 0x0)) = 0x0;
            t0 = 0x7000101;
        }
        t1 = t0;
    } else {
        t1 = 0x7FFFFFFF;
    }
    if (t1 != 0) {
        FUN_8c06c06c(0x8C06BD50, t1);
    }
    return t1;
}

int kmiFinalizeRender(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((*(int *)((0x8C52749C + (((((struct o0_int *)0x8C5274B4)->v)) << 2)))) != -1) {
        if (((((struct o14_int *)0x8C5274B4)->v)) == 0) {
            *(unsigned int *)0x8C527400 = ((*(int *)0x8C527400) | 0x20);
            *(unsigned int *)(((((((struct o0_int *)0x8C5274B4)->v)) << 2) + 0x8C52749C)) = 0x3;
        }
        if (((*(int *)0x8C527154) & 0x1) != 0) {
            t0 = *(volatile int *)0xA05F8138;
            t1 = t0;
        } else {
            t1 = (*(int *)((((((((((struct o0_int *)0x8C5274B4)->v)) & 0x1) << 2) << 2) << 1) + 0x8C5275D8)));
        }
        t0 = *(volatile int *)0xA05F8138;
        *(unsigned int *)(((((((((struct o0_int *)0x8C5274B4)->v)) & 0x1) << 2) + 0x8C52767C) + 0x0)) = t0;
        (((struct o8_uint *)0x8C5272FC)->v) = ((((((struct o0_int *)0x8C5272FC)->v)) & 0xFF000000) | (((t1 - (*(int *)((((((((((struct o0_int *)0x8C5274B4)->v)) & 0x1) << 2) << 2) << 1) + 0x8C5275D4)))) << 1) & 0xFFFFF8));
        t0 = (t1 + 0xA5000000);
        t1 = 0x30;
        t2 = 0x8C5271F4;
        for (;;) {
            t3 = *(int *)((t2 + 0x0));
            t2 = (t2 + 0x4);
            t1 = (t1 - 1);
            *(unsigned int *)((t0 + 0x0)) = t3;
            t0 = (t0 + 0x4);
            if (t1 == 0) {
                break;
            }
        }
    }
    *(unsigned int *)0x8C52735C = 0x0;
    t0 = *(volatile int *)0xFFD8000C;
    (((struct o4_uint *)0x8C5276A0)->v) = (((((struct o0_int *)0x8C5276A0)->v)) - t0);
    return 0x4C;
}

int FUN_8c06b09a(int a4, int a5, int a6)
{
    int stk[2];
    register int t14;
    register int t15;
    register int t16;
    register int t1;
    register int t2;
    register int t4;
    register int t6;
    register int t8;
    register int t10;
    register int t12;
    register float u13;
    register int t40;
    register int t42;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)0x8C0914B0 = 0xFFFFFFFE;
    t1 = *(int *)(((*(int *)0x8C4EF05C) + 0x8));
    (((struct o0_uint *)0x8C4E47E8)->v) = t1;
    (((struct o8_uint *)0x8C4E47E8)->v) = (t1 & 0xFC000000);
    t2 = (((struct o0_int *)0x8C4E47E8)->v);
    (((struct o4_uint *)0x8C4E47E8)->v) = (((unsigned int)((unsigned int)t2 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t2 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF00003C = ((((struct o4_int *)0x8C4E47E8)->v));
    t4 = (((struct o0_int *)0x8C4E47E8)->v);
    (((struct o3C_uint *)0x8C4E47A8)->v) = ((((t4 & 0x3FFFFFF) | 0xE0000000) + 0x10) - 4);
    *(unsigned int *)((((((t4 & 0x3FFFFFF) | 0xE0000000) + 0x10) - 4) + 0x0)) = ((((struct o2C_int *)0x8C4E47A8)->v));
    t6 = (((struct o3C_int *)0x8C4E47A8)->v);
    (((struct o3C_uint *)0x8C4E47A8)->v) = (t6 - 4);
    *(unsigned int *)(((t6 - 4) + 0x0)) = ((((struct o30_int *)0x8C4E47A8)->v));
    t8 = (((struct o3C_int *)0x8C4E47A8)->v);
    (((struct o3C_uint *)0x8C4E47A8)->v) = (t8 - 4);
    *(unsigned int *)(((t8 - 4) + 0x0)) = ((((struct o38_int *)0x8C4E47A8)->v));
    t10 = (((struct o3C_int *)0x8C4E47A8)->v);
    (((struct o3C_uint *)0x8C4E47A8)->v) = (t10 - 4);
    *(unsigned int *)(((t10 - 4) + 0x0)) = ((((struct o34_int *)0x8C4E47A8)->v));
    t12 = (((struct o3C_int *)0x8C4E47A8)->v);
    _builtin_prefetch((void *)t12);
    (((struct o3C_uint *)0x8C4E47A8)->v) = (t12 + 0x20);
    u13 = (((struct o0_float *)0x8C4E47A8)->v);
    *(unsigned short *)(((int)stk + 4)) = (int)((float)(short)a4 * u13);
    if ((int)(a6 - 1) >= 0) {
        t14 = (int)((float)(short)((unsigned int)a4 >> 16) * u13);
        t15 = (a6 - 1);
        t16 = ((a6 - 1) << 2);
        for (;;) {
            FUN_8c06aa64(t14, (*(short *)(((((int)stk + 0) + 0x4) + 0x0))), (*(signed char *)(((((unsigned int)(*(int *)(((int)stk + 0))) << (int)(-t16)) & 0xF) + 0x8C0912D0))));
            t14 = (short)t14;
            t15 = (t15 - 1);
            t14 = (int)((float)t14 + ((((struct o0_float *)0x8C4E47A8)->v)));
            t16 = (t16 - 4);
            if ((int)t15 < 0) {
                break;
            }
        }
    }
    t40 = (((struct o3C_int *)0x8C4E47A8)->v);
    t42 = (((struct o8_int *)0x8C4E47E8)->v);
    *(unsigned int *)(((*(int *)0x8C4EF05C) + 0x8)) = ((t40 & 0x3FFFFFF) | t42);
    return ((t40 & 0x3FFFFFF) | t42);
}

int kmSetUserClipping(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[11];
    register int t14;
    int t4;
    register int t12;
    register int t8;
    register int t13;
    register int t29;
    register int t5;
    register int t11;
    register int t31;
    register int t0;

    *(unsigned int *)(((int)stk + 8)) = a6;
    *(unsigned int *)(((int)stk + 4)) = a7;
    t0 = kmGetCurrentVertexOffset(a5);
    if (t0 != 8) {
        t4 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
        t5 = 0xA0000000;
        if ((a5 & 0x1) != 0) {
            t5 = 0x81000040;
        }
        *(unsigned int *)0x8C099760 = ((0x830000 & t4) | t5);
        t8 = *(int *)(((a5 << 2) + (*(int *)((a4 + 0x0)))));
        *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t8 >> 16) >> 8);
        *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t8 >> 16) >> 8);
        FUN_8c08a760(((t8 & 0x3FFFFFF) | 0xE0000000), 0x8C099760, 0x20);
        _builtin_prefetch((void *)((t8 & 0x3FFFFFF) | 0xE0000000));
        t12 = *(int *)((a4 + 0x0));
        t11 = *(int *)(((a5 << 2) + t12));
        *(unsigned int *)(((a5 << 2) + t12)) = (t11 + 0x20);
        *(unsigned int *)(((int)stk + 0)) = 0x2;
        t13 = (t11 + 0x20);
        t14 = ((t8 & 0x3FFFFFF) | 0xE0000000);
        for (;;) {
            if ((*(int *)(((int)stk + 0))) == 0) {
                break;
            }
            t12 = (*(int *)((a4 + 0x0)));
            t14 = *(int *)(((a5 << 2) + t12));
            *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t14 >> 16) >> 8);
            *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t14 >> 16) >> 8);
            t13 = 0x8C08A760;
            t14 = (t14 & 0x3FFFFFF);
            t14 = (t14 | 0xE0000000);
            t12 = (FUN_8c08a760(t14, 0x8C099780, 0x40));
            _builtin_prefetch((void *)t14);
            t14 = (t14 + 0x20);
            _builtin_prefetch((void *)t14);
            t12 = (*(int *)((a4 + 0x0)));
            *(unsigned int *)(((a5 << 2) + t12)) = ((*(int *)(((a5 << 2) + t12))) + 0x40);
            t13 = (*(int *)(((int)stk + 0)));
            t13 = (t13 - 1);
            *(unsigned int *)(((int)stk + 0)) = t13;
        }
    }
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = 0x20000000;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x10)) = (*(int *)(((int)stk + 8)));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x14)) = (*(int *)(((int)stk + 4)));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x18)) = a8;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x1C)) = a9;
    t29 = *(int *)(((a5 << 2) + (*(int *)((a4 + 0x0)))));
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t29 >> 16) >> 8);
    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t29 >> 16) >> 8);
    FUN_8c08a760(((t29 & 0x3FFFFFF) | 0xE0000000), (((int)stk + 0) + 0xC), 0x20);
    _builtin_prefetch((void *)((t29 & 0x3FFFFFF) | 0xE0000000));
    t31 = *(int *)((a4 + 0x0));
    *(unsigned int *)(((a5 << 2) + t31)) = ((*(int *)(((a5 << 2) + t31))) + 0x20);
    return 0x0;
}
