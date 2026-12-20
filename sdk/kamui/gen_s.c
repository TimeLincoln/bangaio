/* Straight-line functions with calls and guards (batch gen_s): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c0686fc(int, int);
int FUN_8c06c06c(int, int);
int FUN_8c08a78e(int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int kmCreateTextureSurface(int, int, int, int);
int kmLoadTexture(int, int, int, int);
int kmProcessVertexRenderState(int);
int kmiCopyFromFrameBuffer(int, int, int);
int kmiCopyToFrameBuffer(int, int, int);
int game_memset(int, int, int);
int syG2DmaOpen(int, int);
int syTmrGetCount(void);
int sdMemBlkInit(int a4, int a5);
int FUN_8c0687d0(int a4, int a5);
int kmSetPixelClipping(int a4, int a5, int a6, int a7);
int sdHostCmdSet(int a4, int a5, int a6, int a7);
int FUN_8c07ce20(int a4, int a5, int a6);
int FUN_8c06a960(int a4, int a5, int a6);
int kmtex_GetTextureLevel(int a4, int a5);
int FUN_8c0875a0(int a4, int a5);

int sdMemBlkInit(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)0x8C0912F0;
    t1 = 0xD000001;
    if (t0 == 0) {
    } else {
        (((struct o4C_uint *)(t0))->v) = a4;
        (((struct o50_uint *)((*(int *)0x8C0912F0)))->v) = a5;
        (((struct o54_uint *)((*(int *)0x8C0912F0)))->v) = 0x0;
        (((struct o58_uint *)((*(int *)0x8C0912F0)))->v) = 0x0;
        (((struct o5C_uint *)((*(int *)0x8C0912F0)))->v) = 0x0;
        (((struct o64_uint *)((*(int *)0x8C0912F0)))->v) = 0x0;
        *(unsigned int *)0x8C4EF6FC = ((*(int *)0x8C0912F0) + 0x4C);
        game_memset(((((struct o4C_int *)((*(int *)0x8C0912F0)))->v)), 0xFF, (((a5 << 2) << 2) << 2));
        if ((int)a5 > 0) {
            t0 = 0x0;
            t2 = 0x0;
            for (;;) {
                t2 = (t2 + 0x1);
                *(unsigned int *)(((((((struct o4C_int *)((*(int *)0x8C0912F0)))->v)) + t0) + 0x0)) = 0x6B6C626D;
                *(unsigned int *)(((((((struct o4C_int *)((*(int *)0x8C0912F0)))->v)) + t0) + 0x4)) = 0x0;
                *(unsigned int *)(((((((struct o4C_int *)((*(int *)0x8C0912F0)))->v)) + t0) + 0x2C)) = 0xFFFFFFFF;
                *(unsigned int *)(((((((struct o4C_int *)((*(int *)0x8C0912F0)))->v)) + t0) + 0x30)) = 0x0;
                t0 = (t0 + 0x40);
                if ((int)t2 >= (int)a5) {
                    break;
                }
            }
        }
        syG2DmaOpen(((*(int *)0x8C0912F0) + 0x60), 0x0);
        t1 = 0x0;
    }
    if (t1 != 0) {
        FUN_8c06c06c(0x8C08072C, t1);
    }
    return t1;
}

int FUN_8c0687d0(int a4, int a5)
{
    int stk[100];
    register int t1;
    register int t2;
    register int t3;
    register int t14;
    register int t15;

    if ((int)0x0 < (int)((a5 + 0x1) >> 1)) {
        t1 = 0x0;
        t2 = 0x0;
        t3 = (a5 - 1);
        for (;;) {
            { struct mv2 { int w[2]; }; *(struct mv2 *)((((t1 << 2) << 1) + (0x80 + ((int)stk + 0)))) = *(struct mv2 *)((((t2 << 2) << 1) + (*(int *)((a4 + 0x0))))); }
            *(unsigned int *)((((t1 << 2) + ((int)stk + 0)) + 0x0)) = (*(int *)((((t2 << 2) + (*(int *)((a4 + 0x4)))) + 0x0)));
            t1 = (t1 + 0x1);
            t2 = (t2 + 0x1);
            { struct mv2 { int w[2]; }; *(struct mv2 *)((((t1 << 2) << 1) + (0x80 + ((int)stk + 0)))) = *(struct mv2 *)((((t3 << 2) << 1) + (*(int *)((a4 + 0x0))))); }
            t14 = *(int *)((((t3 << 2) + (*(int *)((a4 + 0x4)))) + 0x0));
            t15 = (t1 << 2);
            t1 = (t1 + 0x1);
            t3 = (t3 - 1);
            *(unsigned int *)(((t15 + ((int)stk + 0)) + 0x0)) = t14;
            if ((int)t2 >= (int)((a5 + 0x1) >> 1)) {
                break;
            }
        }
    }
    *(unsigned int *)(((int)stk + 384)) = (0x80 + ((int)stk + 0));
    *(unsigned int *)(((int)stk + 388)) = ((int)stk + 0);
    return (FUN_8c0686fc((0x180 + ((int)stk + 0)), (a5 - 2)));
}

int kmSetPixelClipping(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;
    register int t8;
    register int t9;
    register int t10;
    register int t11;

    if (((int)a4 <= (int)a6) && ((int)a5 <= (int)a7)) {
        t0 = a6;
        if ((int)a6 > (int)0x7FF) {
            t0 = 0x7FF;
        }
        t2 = a7;
        if ((int)a7 > (int)0x7FF) {
            t2 = 0x7FF;
        }
        t8 = a4;
        t9 = a5;
        t10 = t0;
        t11 = t2;
        if ((*(int *)0x8C527174) == 4) {
            t8 = ((a4 + 0x1) & 0xFFFFFFFE);
            t9 = ((a5 + 0x1) & 0xFFFFFFFE);
            t10 = (t0 & 0xFFFFFFFE);
            t11 = (t2 & 0xFFFFFFFE);
        }
        (((struct o0_uint *)0x8C527404)->v) = ((t8 & 0x7FF) | ((t10 & 0x7FF) << 16));
        (((struct o4_uint *)0x8C527404)->v) = (((t11 & 0x7FF) << 16) | (t9 & 0x7FF));
        return 0x0;
    }
    return 0xDDDD;
}

int sdHostCmdSet(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t22;
    register int t6;
    register int t7;
    register int t0;
    register int t5;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = *(int *)0x8C0912F0;
    t22 = 0xD000001;
    if (t1 == 0) {
    } else {
        t5 = *(int *)(((t1 + 0x8) + 0xC));
        t22 = 0xA000001;
        if ((*(int *)(((t1 + 0x8) + 0x10))) == 0x100) {
        } else {
            t6 = *(int *)(((t1 + 0x8) + 0x14));
            *(unsigned int *)(((t1 + 0x8) + 0x14)) = (t6 + 0x1);
            t7 = *(int *)(((t1 + 0x8) + 0x8));
            if ((*(int *)(((t1 + 0x8) + 0x14))) == t5) {
                *(unsigned int *)(((t1 + 0x8) + 0x14)) = 0x0;
            }
            *(unsigned int *)((((((((t6 + 0x1) - 1) << 2) << 2) << 1) + t7) + 0x0)) = 0x1;
            { struct mv5 { int w[5]; }; *(struct mv5 *)((((((((t6 + 0x1) - 1) << 2) << 2) << 1) + t7) + 0x8)) = *(struct mv5 *)(a4); }
            *(unsigned int *)((((((((t6 + 0x1) - 1) << 2) << 2) << 1) + t7) + 0x4)) = (syTmrGetCount());
            *(unsigned int *)(((t1 + 0x8) + 0x10)) = ((*(int *)(((t1 + 0x8) + 0x10))) + 0x1);
            t22 = 0x0;
        }
    }
    _builtin_set_imask(t0);
    if (t22 != 0) {
        FUN_8c06c06c(0x8C06B558, t22);
    }
    return t22;
}

int FUN_8c07ce20(int a4, int a5, int a6)
{
    int stk[5];
    register int t3;
    register int t6;
    register int t4;
    register int t7;
    register int t0;
    register int t25;
    register int t26;
    register int t27;
    register int t5;
    register int t8;

    t0 = kmtex_GetTextureLevel(a6, a6);
    if ((int)a6 <= (int)0x2) {
        *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x4);
        kmiCopyFromFrameBuffer((((int)stk + 0) + 0x4), (*(int *)((a4 + 0x1C))), 0x10);
        if (a6 == 1) {
            t3 = ((((int)stk + 0) + 0x4) + 0x6);
            t4 = a5;
            for (;;) {
                t5 = *(signed char *)((t4 + 0x0));
                t4 = (t4 + 0x1);
                *(unsigned char *)((t3 + 0x0)) = t5;
                t3 = (t3 + 0x1);
                if ((unsigned int)t3 >= (unsigned int)((((int)stk + 0) + 0x4) + 0x8)) {
                    break;
                }
            }
        } else {
            t6 = ((((int)stk + 0) + 0x4) + 0x8);
            t7 = a5;
            for (;;) {
                t8 = *(signed char *)((t7 + 0x0));
                t7 = (t7 + 0x1);
                *(unsigned char *)((t6 + 0x0)) = t8;
                t6 = (t6 + 0x1);
                if ((unsigned int)t6 >= (unsigned int)((((int)stk + 0) + 0x4) + 0x10)) {
                    break;
                }
            }
        }
        *(unsigned int *)(((int)stk + 0)) = (*(int *)((a4 + 0x1C)));
        FUN_8c08a78e((((int)stk + 0) + 0x4));
        FUN_8c08a78e(((((int)stk + 0) + 0x4) + 0x20));
        t25 = (*(int *)(((int)stk + 0)));
        t26 = (((int)stk + 0) + 0x4);
        t27 = 0x10;
    } else {
        t27 = *(int *)(((t0 << 2) + 0x8C0908B4));
        *(unsigned int *)(((int)stk + 0)) = a5;
        t25 = ((*(int *)(((t0 << 2) + 0x8C090888))) + (*(int *)((a4 + 0x1C))));
        t26 = a5;
    }
    kmiCopyToFrameBuffer(t25, t26, t27);
    return 0x0;
}

int FUN_8c06a960(int a4, int a5, int a6)
{
    (((struct o0_uint *)0x8C4E47A4)->v) = 0xFFBFBFBF;
    (((struct o4_float *)0x8C4E47A4)->v) = (*(float *)0x8C06AA2C);
    if (a4 == 0) {
        kmCreateTextureSurface(0x8C4E47AC, 0x80, 0x80, 0x100);
        kmLoadTexture(0x8C4E47AC, 0x8C091584, 0x0, 0x0);
    } else {
        kmCreateTextureSurface(0x8C4E47AC, a5, a5, a6);
        kmLoadTexture(0x8C4E47AC, a4, 0x0, 0x0);
    }
    (((struct o0_uint *)0x8C4EEEBC)->v) = 0x600608;
    (((struct o4_uint *)0x8C4EEEBC)->v) = 0x0;
    (((struct o8_uint *)0x8C4EEEBC)->v) = 0x2;
    (((struct oC_uint *)0x8C4EEEBC)->v) = 0x0;
    (((struct o20_uint *)0x8C4EEEBC)->v) = 0x2;
    (((struct o2C_uint *)0x8C4EEEFC)->v) = 0x8C4E47AC;
    (((struct o0_uint *)0x8C4EEEFC)->v) = 0x0;
    (((struct o4_uint *)0x8C4EEEFC)->v) = 0x1;
    kmProcessVertexRenderState(0x8C4EEEBC);
    (((struct o38_uint *)0x8C4E47A4)->v) = ((((struct o0_int *)0x8C4EEF4C)->v));
    (((struct o3C_uint *)0x8C4E47A4)->v) = ((((struct o4_int *)0x8C4EEF4C)->v));
    (((struct o34_uint *)0x8C4E47A4)->v) = ((((struct o8_int *)0x8C4EEF4C)->v));
    (((struct o30_uint *)0x8C4E47A4)->v) = ((((struct oC_int *)0x8C4EEF4C)->v));
    return 0x9C;
}

int kmtex_GetTextureLevel(int a4, int a5)
{
    register int t0;

    t0 = a4;
    if ((int)a4 >= (int)a5) {
        t0 = a5;
    }
    if (t0 != 1) {
        if (t0 != 2) {
            if (t0 != 4) {
                if (t0 != 8) {
                    if (t0 != 16) {
                        if (t0 != 32) {
                            if (t0 != 64) {
                                if (t0 != 0x80) {
                                    if (t0 != 0x100) {
                                        if (t0 != 0x200) {
                                            if (t0 != 0x400) {
                                                return 0x3;
                                            }
                                            return 0xA;
                                        }
                                        return 0x9;
                                    }
                                    return 0x8;
                                }
                                return 0x7;
                            }
                            return 0x6;
                        }
                        return 0x5;
                    }
                    return 0x4;
                }
                return 0x3;
            }
            return 0x2;
        }
        return 0x1;
    }
    return 0x0;
}

int FUN_8c0875a0(int a4, int a5)
{
    int t0;
    register int t1;
    register int t3;
    register int t2;

    t1 = *(int *)((a4 + 0xC));
    t2 = *(int *)((a4 + 0x10));
    if ((unsigned int)a5 <= (unsigned int)0x2B0) {
        if (((unsigned int)((0x800 + t1) & 0xFFFFF800) < (unsigned int)(t1 + t2)) && (t0 = *(int *)((a4 + 0xC)), (unsigned int)(((0x800 + t1) & 0xFFFFF800) - t0) < (unsigned int)a5)) {
            t0 = 0xFFFFFFFF;
            if ((unsigned int)((t1 + t2) - ((0x800 + t1) & 0xFFFFF800)) >= (unsigned int)a5) {
                t0 = ((0x800 + t1) & 0xFFFFF800);
            }
            t3 = t0;
        } else {
            t3 = (*(int *)((a4 + 0xC)));
        }
        return t3;
    } else {
        if ((unsigned int)(((0x800 + t1) & 0xFFFFF800) - (*(int *)((a4 + 0xC)))) >= (unsigned int)0x2B0) {
            t3 = (((0x800 + t1) & 0xFFFFF800) - 688);
            if ((unsigned int)(((((0x800 + t1) & 0xFFFFF800) - (*(int *)((a4 + 0xC)))) + a5) - 688) > (unsigned int)(t1 + t2)) {
                t3 = 0xFFFFFFFF;
            }
            return t3;
        } else {
            t3 = 0xFFFFFFFF;
            if ((unsigned int)((((((0x800 + t1) & 0xFFFFF800) + 0x800) - (*(int *)((a4 + 0xC)))) + a5) - 688) <= (unsigned int)(t1 + t2)) {
                t3 = ((((0x800 + t1) & 0xFFFFF800) + 0x800) - 688);
            }
            return t3;
        }
    }
    return t0;
}
