/* Straight-line functions with calls and guards (batch gen_bn): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c0671b0(int);
int FUN_8c06c06c(int, int);
int FUN_8c06c2cc(int);
int FUN_8c077bd8(int, int);
int FUN_8c088e40(int);
int FUN_8c08a274(int, int, int, int);
int FUN_8c08a760(int, int, int);
int FUN_8c08cfb4(int, int);
int kmiFBfree(int);
int kmiFBgetfreemem(int, int, int, int);
int FUN_8c088120(int a4, int a5);
int FUN_8c06c264(int a4, int a5, int a6, int a7);
int FUN_8c0742dc(int a4, int a5, int a6);
int kmGetFreeTextureMem(int a4, int a5);
int kmChangeContextPaletteBank(int a4);
int kmChangeVertexPCW(int a4, int a5, int a6);
int FUN_8c06c2e6(int a4);
int kmDiscardVertexBuffer(void);
int FUN_8c080c7c(int a4, int a5);
int FUN_8c08a3d6(int a4, int a5, int a6, int a7);
int FUN_8c06734a(int a4, int a5);
int sdMemBlkGetStat(int a4, int a5);
int FUN_8c0672a8(int a4);
int FUN_8c067854(int a4, int a5);
int kmiFBfreeEx(int a4, int a5);
int FUN_8c088c58(int a4, int a5);

int FUN_8c088120(int a4, int a5)
{
    register int t2;
    register int t1;
    register int t0;

    if ((int)a4 < (int)(*(int *)0x8C099868)) {
        *(unsigned short *)((a5 + 0x0)) = 0x0;
    } else {
        *(unsigned short *)((a5 + 0x0)) = 0x1;
    }
    t0 = *(short *)((a5 + 0x0));
    t1 = *(int *)(((((t0 << 2) + t0) << 2) + 0x8C099870));
    t0 = 0x0;
    if (t1 != 0) {
        t2 = t1;
        t1 = 0x0;
        for (;;) {
            if ((*(int *)((t2 + 0xC))) == a4) {
                t1 = t2;
                t2 = 0x0;
            } else {
                t2 = (*(int *)((t2 + 0x8)));
            }
            if (t2 == 0) {
                break;
            }
        }
        return t1;
    }
    return t0;
}

int FUN_8c06c264(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t4;
    register int t5;
    register int t1;
    register int t2;
    register int t3;

    t0 = a4;
    t1 = a6;
    t2 = a7;
    t3 = a5;
    for (;;) {
        t4 = (int)t1 <= 0;
        t1 = (t1 - 1);
        if (t4) {
            break;
        }
        t2 = (unsigned short)t0;
        t4 = t2;
        t5 = 0xFFFFFFF8;
        t4 = ((int)t4 << (int)t5);
        t0 = *(signed char *)((t3 + 0x0));
        t3 = (t3 + 0x1);
        t5 = t0;
        t4 = (unsigned char)t4;
        t0 = t2;
        t5 = (unsigned char)t5;
        t4 = (t4 ^ t5);
        t4 = (t4 << 1);
        t0 = (t0 << 8);
        t0 = (t0 & 0xFF00);
        t0 = (t0 ^ ((*(short *)((0x8C0902EC + t4)))));
    }
    return t0;
}

int FUN_8c0742dc(int a4, int a5, int a6)
{
    register int t2;
    register int t3;
    register int t4;
    register int t1;
    register int t5;

    t1 = a4;
    t2 = a5;
    t3 = a6;
    t4 = 0x0;
    t5 = (((a5 << 2) << 2) << 2);
    for (;;) {
        if ((int)t5 <= 0) {
            break;
        }
        t3 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        t2 = 0x8;
        for (;;) {
            if ((((signed char)t3) & 0x80) == 0) {
                t2 = (t2 - 1);
                t3 = (t3 << 1);
                t4 = (t4 + 0x1);
                if ((int)t2 <= 0) {
                    break;
                }
                continue;
            }
            return t4;
        }
        t5 = (t5 - 1);
    }
    return t4;
}

int kmGetFreeTextureMem(int a4, int a5)
{
    int stk[6];
    register int t0;

    *(unsigned int *)(((int)stk + 20)) = a4;
    *(unsigned int *)(((int)stk + 16)) = a5;
    t0 = kmiFBgetfreemem(((int)stk + 0), (((int)stk + 0) + 0x4), (((int)stk + 0) + 0x8), (((int)stk + 0) + 0xC));
    *(unsigned int *)(((*(int *)(((int)stk + 20))) + 0x0)) = (((*(int *)(((int)stk + 0))) + (*(int *)(((int)stk + 4)))) + (*(int *)(((int)stk + 8))));
    *(unsigned int *)(((*(int *)(((int)stk + 16))) + 0x0)) = (*(int *)(((int)stk + 12)));
    return t0;
}

int kmChangeContextPaletteBank(int a4)
{
    register int t0;

    t0 = *(int *)0x8C4EF59C;
    if (((t0 & 0x38000000) == 0x28000000) || ((t0 & 0x38000000) == 0x30000000)) {
        *(unsigned int *)0x8C4EF59C = (((*(int *)0x8C4EF59C) & 0xF81FFFFF) | ((a4 & 0x3F) << 21));
        *(unsigned int *)0x8C099624 = (*(int *)0x8C4EF59C);
    }
    return 0x0;
}

int kmChangeVertexPCW(int a4, int a5, int a6)
{
    int stk[2];
    register int t0;
    register int t3;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 0)) = a6;
    t0 = (((struct o0_int *)0x8C4EF674)->v);
    (((struct o4_uint *)0x8C4EF674)->v) = ((a4 << 2) + t0);
    FUN_8c08a760((*(int *)((((a4 << 2) + t0) + 0x0))), (((int)stk + 0) + 0x4), 0x4);
    t3 = (((struct o4_int *)0x8C4EF674)->v);
    *(unsigned int *)((t3 + 0x0)) = ((*(int *)((t3 + 0x0))) + ((*(int *)(((int)stk + 0))) << 2));
    return 0x0;
}

int FUN_8c06c2e6(int a4)
{
    register int t1;
    register int t3;
    register int t5;

    t1 = FUN_8c06c2cc((*(signed char *)((a4 + 0x0))));
    t3 = FUN_8c06c2cc((*(signed char *)(((a4 + 0x1) + 0x0))));
    t5 = FUN_8c06c2cc((*(signed char *)((((a4 + 0x1) + 0x1) + 0x0))));
    return ((((t1 * 0x3C) + t3) * 0x4B) + t5);
}

int kmDiscardVertexBuffer(void)
{
    register int t0;

    t0 = kmiFBfreeEx(((((struct o0_int *)0x8C4EF6D8)->v)), ((((struct o4_int *)0x8C4EF6D8)->v)));
    if (t0 != 0) {
        return t0;
    }
    t0 = 0x8C4EF6E0;
    for (;;) {
        if ((unsigned int)t0 >= (unsigned int)0x8C4EF6F4) {
            break;
        }
        *(unsigned int *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x4);
    }
    return 0x0;
}

int FUN_8c080c7c(int a4, int a5)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 0)) = a5;
    if ((int)a4 < (int)0x200000) {
        *(unsigned int *)(((int)stk + 4)) = (0x3 & a4);
        FUN_8c08cfb4((a4 & 0xFFFFFFFC), (((int)stk + 0) + 0x8));
        *(unsigned char *)(((*(int *)(((int)stk + 0))) + 0x0)) = (*(signed char *)((((((int)stk + 0) + 0x8) + (*(int *)(((int)stk + 4)))) + 0x0)));
    }
    return 0x0;
}

int FUN_8c08a3d6(int a4, int a5, int a6, int a7)
{
    *(volatile unsigned int *)0xA05F6908 = 0x4;
    (((struct oC_uint *)0x8C52766C)->v) = (((((struct oC_int *)0x8C52766C)->v)) + 0x1);
    *(unsigned int *)((((*(int *)0x8C5274B4) << 2) + 0x8C52749C)) = 0xFFFFFFFD;
    if ((*(int *)0x8C5275FC) == 1) {
        (((struct o0_uint *)0x8C52766C)->v) = (((((struct o0_int *)0x8C52766C)->v)) + 0x1);
        FUN_8c08a274(0x0, a5, a6, a7);
    }
    return 0x0;
}

int FUN_8c06734a(int a4, int a5)
{
    FUN_8c077bd8(a4, a5);
    *(unsigned char *)0x8C4EEA28 = 0x0;
    (((struct o0_uint *)0x8C0914C4)->v) = 0x2;
    (((struct o4_uint *)0x8C0914C4)->v) = 0x0;
    (((struct o0_uint *)0x8C4EF404)->v) = 0x0;
    (((struct o4_uint *)0x8C4EF404)->v) = 0x0;
    (((struct o8_uint *)0x8C4EF404)->v) = 0x0;
    (((struct oC_uint *)0x8C4EF404)->v) = 0x0;
    (((struct o10_uint *)0x8C4EF404)->v) = 0x0;
    (((struct o14_uint *)0x8C4EF404)->v) = 0x0;
    (((struct o18_uint *)0x8C4EF404)->v) = 0x0;
    (((struct o1C_uint *)0x8C4EF404)->v) = 0x0;
    return 0x8C0914C8;
}

int sdMemBlkGetStat(int a4, int a5)
{
    register int t4;

    t4 = 0x7000103;
    if (a4 == 0) {
    } else {
        t4 = 0x7000203;
        if (a5 == 0) {
        } else {
            *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x4)));
            t4 = 0x0;
        }
    }
    if (t4 != 0) {
        FUN_8c06c06c(0x8C0806E8, t4);
    }
    return t4;
}

int FUN_8c0672a8(int a4)
{
    register int t4;

    t4 = FUN_8c0671b0((*(int *)((((*(int *)(((*(int *)0x8C0914A4) + 0x0))) + (((a4 << 1) + a4) << 2)) + 0x8))));
    if ((int)t4 < 0) {
        *(unsigned int *)0x8C4EEB2C = a4;
    }
    return t4;
}

int FUN_8c067854(int a4, int a5)
{
    (((struct o20_uint *)0x8C4EE970)->v) = a4;
    (((struct o24_uint *)0x8C4EE970)->v) = a5;
    (((struct o0_uint *)0x8C4EE970)->v) = 0x0;
    (((struct o34_uint *)0x8C4EE970)->v) = 0xFFFFFFFF;
    (((struct o38_uint *)0x8C4EE970)->v) = 0x0;
    (((struct o3C_float *)0x8C4EE970)->v) = (*(float *)0x8C0678E8);
    (((struct o0_float *)0x8C4EE9B0)->v) = 0.0f;
    (((struct o4_float *)0x8C4EE9B0)->v) = 0.0f;
    (((struct o8_float *)0x8C4EE9B0)->v) = 0.0f;
    return 0xC;
}

int kmiFBfreeEx(int a4, int a5)
{
    register int t1;
    register int t0;

    t0 = FUN_8c088e40(a4);
    t1 = kmiFBfree(t0);
    t0 = t1;
    if (t1 != 0) {
        t1 = FUN_8c088e40(a5);
        return (kmiFBfree(t1));
    }
    return t0;
}

int FUN_8c088c58(int a4, int a5)
{
    register int t2;
    register int t6;
    register int t0;
    register int t1;

    t0 = *(int *)((a4 + 0x0));
    t6 = 0x0;
    if (t0 != 0) {
        t1 = 0x0;
        t2 = t0;
        for (;;) {
            if ((*(int *)((t2 + 0x4))) == a5) {
                t1 = t2;
                t2 = 0x0;
            } else {
                t2 = (*(int *)((t2 + 0x4)));
            }
            if (t2 == 0) {
                break;
            }
        }
        t6 = t1;
    }
    if ((*(int *)((a4 + 0x0))) == a5) {
        *(unsigned int *)((a4 + 0x0)) = (*(int *)((a5 + 0x4)));
    } else {
        *(unsigned int *)((t6 + 0x4)) = (*(int *)((a5 + 0x4)));
    }
    return t6;
}
