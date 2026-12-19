/* Straight-line functions with calls and guards (batch gen_av): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c074498(int);
int FUN_8c074554(int);
int FUN_8c074b74(int, int, int);
int FUN_8c07ca40(int, int, int);
int FUN_8c0840a8(int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int kmiCopyToFrameBuffer(int, int, int);
int kmiWriteRegister_8c08aba4(int, int);
int kmtex_GetTextureLevel(int, int);
int syG2Read(int, int, int, int, int, int);
int syG2Write(int, int, int, int, int, int);
int FUN_8c0877cc(int a4, int a5, int a6);
int kmLoadTexture(int a4, int a5, int a6, int a7);
float FUN_8c08a794(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c066ee4(int a4, int a5, int a6);
int sdARM7ResetKeep(void);
int FUN_8c074674(int a4, int a5, int a6);
int kmRenderDirect(void);
int FUN_8c07cac0(int a4, int a5, int a6, int a7);
int kmSetCheapShadowMode(int a4);
int kmiInitializeBackGroundPlane(void);
int FUN_8c07c8d4(int a4);

int FUN_8c0877cc(int a4, int a5, int a6)
{
    register int t7;
    int t1;
    register int t3;
    register int t6;
    register int t2;
    register int t4;
    register int t5;
    register int t0;

    t3 = *(int *)((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099878));
    t4 = 0x0;
    if (t3 != 0) {
        t5 = 0x0;
        t6 = (short)a4;
        t7 = t3;
        for (;;) {
            t3 = *(int *)((t7 + 0xC));
            if (((int)t3 <= (int)a5) && ((t0 = *(int *)((t7 + 0x10)), t6 = t0, t6 = (t6 + t3), (int)t6 > (int)a5) && (((int)t3 <= (int)(a5 + a6)) && (t1 = *(int *)((t7 + 0x10)), t2 = t1, t2 = (t2 + t3), (int)t2 >= (int)(a5 + a6))))) {
                t5 = t7;
                t7 = 0x0;
            } else {
                t7 = (*(int *)((t7 + 0x8)));
            }
            if (t7 == 0) {
                break;
            }
        }
        t4 = t5;
    }
    if (t4 == 0) {
        return 0x3;
    }
    return 0x0;
}

int kmLoadTexture(int a4, int a5, int a6, int a7)
{
    int t10;

    if ((a6 != 1) && (a7 != 1)) {
        if ((unsigned short)(*(int *)((a4 + 0x0))) == 3) {
            FUN_8c07cac0((*(int *)((a4 + 0x1C))), a5, (*(int *)((a4 + 0xC))), (*(int *)((a4 + 0x18))));
        } else {
            t10 = *(int *)((a4 + 0x18));
            if (((0x4 & t10) != 0) && (((0x1 & t10) != 0) && (((0x8 & t10) == 0) && ((0x20 & t10) == 0)))) {
                FUN_8c07ca40((*(int *)((a4 + 0x1C))), a5, (*(int *)((a4 + 0xC))));
            } else {
                kmiCopyToFrameBuffer((*(int *)((a4 + 0x1C))), a5, (*(int *)((a4 + 0x14))));
            }
        }
        return 0x0;
    }
    return 0x4;
}

float FUN_8c08a794(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t6;
    register float u2;

    t0 = _builtin_get_fpscr();
    _builtin_set_fpscr((~((~t0) | 0x100000)));
    t6 = ((int (*)(int, int, float, float, float, float, float, float, float, float))(a4))(a5, a5, f4, f5, f6, f7, f8, f9, f10, f11);
    _builtin_set_fpscr((t0));
    return u2;
}

int FUN_8c066ee4(int a4, int a5, int a6)
{
    register int t1;
    register int t2;
    register int t3;
    register int t0;
    register int t4;

    t0 = *(int *)0x8C4EF430;
    if (t0 == 16) {
        if ((int)a4 < (int)(a5 + a4)) {
            t1 = a4;
            t2 = ((a4 << 2) + 0x5F9000);
            t3 = a6;
            for (;;) {
                t4 = *(short *)((t3 + 0x0));
                t3 = (t3 + 0x2);
                t1 = (t1 + 0x1);
                *(unsigned int *)(((t2 | 0xA0000000) + 0x0)) = (unsigned short)t4;
                t2 = (t2 + 0x4);
                if ((int)t1 >= (int)(a5 + a4)) {
                    break;
                }
            }
        }
        return t0;
    }
    return FUN_8c074b74((((a4 << 2) + 0x5F9000) | 0xA0000000), a6, a5);
}

int sdARM7ResetKeep(void)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    syG2Read(0xA0702C00, 0x8C4E47F4, 0x4, 0x1, 0x1, 0x1);
    *(unsigned int *)0x8C4E47F4 = ((*(int *)0x8C4E47F4) | 0x1);
    syG2Write(0x8C4E47F4, 0xA0702C00, 0x4, 0x1, 0x1, 0x1);
    _builtin_set_imask(t0);
    return 0x0;
}

int FUN_8c074674(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((a4 + 0x24));
    if (t0 != 0) {
        if (t0 != 1) {
            t1 = 0xFFFFFFFE;
            if (t0 != 2) {
            } else {
                t1 = (FUN_8c074498(a4));
            }
            t0 = t1;
        } else {
            t1 = FUN_8c0840a8((*(int *)((a4 + 0x4))), a5, a6);
            t2 = 0xFFFFFFFD;
            if (t1 == -1) {
            } else {
                *(unsigned int *)((a4 + 0x24)) = 0x2;
                t2 = 0x1;
            }
            t0 = t2;
        }
        return t0;
    } else {
        t0 = FUN_8c074554(a4);
        t2 = t0;
        if (t0 == -10) {
            *(unsigned int *)((a4 + 0x24)) = 0x1;
            t2 = 0x1;
        }
        return t2;
    }
    return t1;
}

int kmRenderDirect(void)
{
    (((struct o0_uint *)0x8C5274C4)->v) = 0x1;
    (((struct o8_uint *)0x8C5274C4)->v) = 0x0;
    *(unsigned int *)0x8C09958C = 0x1;
    return 0x8C09958C;
}

int FUN_8c07cac0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t7;
    register int t6;

    t0 = kmtex_GetTextureLevel(a6, a6);
    if ((a7 & 1) != 0) {
        t6 = ((*(int *)(((t0 << 2) + 0x8C090964))) + 0xA);
        t7 = (*(int *)(((t0 << 2) + 0x8C09086C)));
    } else {
        t6 = (*(int *)(((t0 << 2) + 0x8C090938)));
        t7 = (*(int *)(((t0 << 2) + 0x8C090850)));
    }
    kmiCopyToFrameBuffer(a4, a5, t7);
    return kmiCopyToFrameBuffer((a4 + 0x800), (a5 + t7), t6);
}

int kmSetCheapShadowMode(int a4)
{
    if ((int)a4 < 0) {
        *(unsigned int *)0x8C099610 = 0x1;
    } else {
        *(unsigned int *)0x8C099610 = 0x0;
    }
    kmiWriteRegister_8c08aba4(0x74, (((0x1 - (*(int *)0x8C099610)) << 8) | (unsigned char)a4));
    return 0x0;
}

int kmiInitializeBackGroundPlane(void)
{
    (((struct o0_uint *)0x8C5271F4)->v) = 0x80800000;
    (((struct o4_uint *)0x8C5271F4)->v) = 0x20800000;
    (((struct o8_uint *)0x8C5271F4)->v) = 0x0;
    (((struct oC_uint *)0x8C5271F4)->v) = 0x40000000;
    (((struct o10_uint *)0x8C5271F4)->v) = 0x43820000;
    (((struct o14_uint *)0x8C5271F4)->v) = 0x3727C5AC;
    (((struct o18_uint *)0x8C5271F4)->v) = 0xFF000000;
    (((struct o1C_uint *)0x8C5271F4)->v) = 0x43160000;
    (((struct o20_uint *)0x8C5271F4)->v) = 0x40000000;
    (((struct o24_uint *)0x8C5271F4)->v) = 0x3727C5AC;
    (((struct o28_uint *)0x8C5271F4)->v) = 0xFF000000;
    (((struct o2C_uint *)0x8C5271F4)->v) = 0x440C0000;
    (((struct o30_uint *)0x8C5271F4)->v) = 0x43820000;
    (((struct o34_uint *)0x8C5271F4)->v) = 0x3727C5AC;
    (((struct o38_uint *)0x8C5271F4)->v) = 0xFF000000;
    (((struct o4_uint *)0x8C5272FC)->v) = ((((struct o14_int *)0x8C5271F4)->v));
    (((struct o0_uint *)0x8C5272FC)->v) = 0x1000000;
    return 0x0;
}

int FUN_8c07c8d4(int a4)
{
    register int t2;
    register int t0;
    register int t1;
    register int t3;
    register int t4;
    register int t7;
    register int t5;
    register int t6;
    register int t8;
    register int t9;

    t0 = *(int *)((a4 + 0x10));
    t1 = *(int *)((a4 + 0xC));
    if (((*(int *)((a4 + 0x18))) & 0x1) != 0) {
        t2 = ((unsigned int)((unsigned int)t0 >> 1) >> 1);
        if ((unsigned int)((unsigned int)((unsigned int)t1 >> 1) >> 1) < (unsigned int)((unsigned int)((unsigned int)t0 >> 1) >> 1)) {
            t2 = ((unsigned int)((unsigned int)t1 >> 1) >> 1);
        }
        t3 = ((unsigned int)((unsigned int)t0 >> 1) >> 1);
        t4 = ((unsigned int)((unsigned int)t1 >> 1) >> 1);
        t5 = (((unsigned int)t1 >> 1) * ((unsigned int)t0 >> 1));
        if ((unsigned int)t2 > (unsigned int)0x1) {
            t6 = t2;
            t2 = ((unsigned int)((unsigned int)t0 >> 1) >> 1);
            t7 = ((unsigned int)((unsigned int)t1 >> 1) >> 1);
            t8 = (((unsigned int)t1 >> 1) * ((unsigned int)t0 >> 1));
            for (;;) {
                t9 = (t7 * t2);
                t7 = ((unsigned int)t7 >> 1);
                t2 = ((unsigned int)t2 >> 1);
                t6 = ((unsigned int)t6 >> 1);
                t8 = (t8 + t9);
                if ((unsigned int)t6 <= (unsigned int)0x1) {
                    break;
                }
            }
            t3 = t2;
            t4 = t7;
            t5 = t8;
        }
        t2 = (t5 + (t4 * t3));
        if (t4 == t3) {
            t2 = (t5 + 0x2);
        }
        t3 = (t2 + 0xA);
    } else {
        t2 = (((unsigned int)t1 >> 1) * ((unsigned int)t0 >> 1));
        if ((*(int *)((a4 + 0xC))) == 8) {
            t4 = (((unsigned int)t1 >> 1) * ((unsigned int)t0 >> 1));
            if ((*(int *)((a4 + 0x10))) == 8) {
                t4 = ((((unsigned int)t1 >> 1) * ((unsigned int)t0 >> 1)) + 0x10);
            }
            t2 = t4;
        }
        t3 = t2;
    }
    return (t3 + 0x800);
}
