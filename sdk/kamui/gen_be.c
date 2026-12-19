/* Straight-line functions with calls and guards (batch gen_be): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c06754c(void);
int FUN_8c075cf4(int, int);
int FUN_8c07755e(int);
int FUN_8c07c4a8(int, int, int, int);
int FUN_8c08f6ba(int);
int FUN_8c08f6f0(int);
int kmGarbageCollectTexture(void);
int kmiDefaultInterruptHandler(int);
int kmiInitializeDMA(void);
int kmiTXalloc(int, int);
int kmiVQalloc(int);
int kmiWriteRegister_8c08aba4(int, int);
int syG2Write(int, int, int, int, int, int);
int FUN_8c08db0c(int a4, int a5, int a6);
int FUN_8c0673a2(int a4);
int FUN_8c0674fc(int a4, int a5);
int kmBlankScreen(int a4);
int FUN_8c080cb8(int a4, int a5);
int FUN_8c066dc6(int a4, int a5);
int kmiInitializeTA(void);
int kmCreateTextureSurface(int a4, int a5, int a6, int a7);

int FUN_8c08db0c(int a4, int a5, int a6)
{
    register int t1;
    register int t2;

    FUN_8c08f6ba(a4);
    if ((int)a5 < (int)(a5 + a6)) {
        t1 = a5;
        t2 = (a5 << 2);
        for (;;) {
            FUN_8c08f6f0((*(int *)((t2 + (*(int *)0x8C527754)))));
            FUN_8c08f6ba(0x8C091178);
            t1 = (t1 + 0x1);
            t2 = (t2 + 0x4);
            if ((int)t1 >= (int)(a5 + a6)) {
                break;
            }
        }
    }
    return (FUN_8c08f6ba(0x8C091170));
}

int FUN_8c0673a2(int a4)
{
    register int t2;
    register int t4;

    FUN_8c06754c();
    if ((unsigned int)(*(int *)((a4 + 0x4))) <= (unsigned int)0x0) {
        (((struct o8_uint *)0x8C4EEB2C)->v) = 0x1;
    } else {
        t2 = 0x0;
        for (;;) {
            if ((unsigned int)t2 >= (unsigned int)(*(int *)((a4 + 0x4)))) {
                return 0x1;
            }
            t4 = FUN_8c075cf4(a4, t2);
            if ((int)t4 < 0) {
                break;
            }
            t2 = (t2 + 0x1);
        }
        (((struct o0_uint *)0x8C4EEB2C)->v) = t2;
    }
    return 0xFFFFFFFF;
}

int FUN_8c0674fc(int a4, int a5)
{
    register int t2;
    register int t7;
    register int t3;
    register int t4;
    register int t5;
    register int t1;
    register int t6;
    register int t0;
    register int t8;

    t0 = (kmGarbageCollectTexture());
    if ((unsigned int)0x0 < (unsigned int)a5) {
        t1 = 0x0;
        t2 = a4;
        t3 = 0x0;
        t4 = a4;
        t5 = a4;
        for (;;) {
            t7 = *(int *)((t4 + 0x0));
            t6 = t7;
            if (t7 != -1) {
                t2 = t5;
                t6 = (FUN_8c07755e(t2));
            } else {
                t7 = t1;
                t8 = t2;
            }
            t3 = (t3 + 0x1);
            t1 = t7;
            t2 = t8;
            t5 = (t5 + 0x44);
            t4 = (t4 + 0x44);
            if ((unsigned int)t3 >= (unsigned int)a5) {
                break;
            }
        }
        return t6;
    }
    return t0;
}

int kmBlankScreen(int a4)
{
    register int t7;

    if (a4 == 1) {
        kmiWriteRegister_8c08aba4(0x44, (((((struct o0_int *)0x8C527418)->v)) & 0xFFFFFFFE));
        t7 = (((((struct o3C_int *)0x8C527418)->v)) | 0x8);
    } else {
        kmiWriteRegister_8c08aba4(0x44, (((((struct o0_int *)0x8C527418)->v)) & 0xFFFFFFFE));
        t7 = ((((struct o3C_int *)0x8C527418)->v));
    }
    kmiWriteRegister_8c08aba4(0xE8, t7);
    kmiWriteRegister_8c08aba4(0x44, ((((struct o0_int *)0x8C527418)->v)));
    return 0x0;
}

int FUN_8c080cb8(int a4, int a5)
{
    int stk[3];
    register int t8;

    *(unsigned int *)(((int)stk + 8)) = a5;
    t8 = 0xF010101;
    if ((0x3 & a4) != 0) {
    } else {
        if ((int)a4 < (int)0x200000) {
            syG2Write((((int)stk + 0) + 0x8), (0xA0800000 + a4), 0x4, 0x1, 0x0, 0x0);
        }
        return 0x0;
    }
    return t8;
}

int FUN_8c066dc6(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a4 + 0x18));
    if (((((unsigned int)t0 >> 16) & 0xFF00) != 0x500) && ((((unsigned int)t0 >> 16) & 0xFF00) != 0x600)) {
        if (((((unsigned int)t0 >> 16) & 0xFF00) != 0x700) && ((((unsigned int)t0 >> 16) & 0xFF00) != 0x800)) {
            return (((unsigned int)t0 >> 16) & 0xFF00);
        }
        t1 = 0x30;
    } else {
        t1 = 0x3F;
    }
    *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) & 0xF81FFFFF);
    *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) | ((t1 & a5) << 21));
    *(unsigned int *)((a4 + 0x4)) = a5;
    return (((unsigned int)t0 >> 16) & 0xFF00);
}

int kmiInitializeTA(void)
{
    kmiWriteRegister_8c08aba4(0x8, 0x1);
    kmiWriteRegister_8c08aba4(0x8, 0x0);
    kmiInitializeDMA();
    (((struct o0_uint *)0x8C527598)->v) = 0x800000;
    (((struct o8_uint *)0x8C527598)->v) = 0x600000;
    (((struct oC_uint *)0x8C527598)->v) = ((((struct o8_int *)0x8C527598)->v));
    (((struct o24_uint *)0x8C527598)->v) = ((unsigned int)((((struct o0_int *)0x8C527598)->v)) >> 1);
    (((struct o0_uint *)0x8C5275DC)->v) = 0x0;
    (((struct o20_uint *)0x8C5275DC)->v) = 0x1;
    return 0x8C5275BC;
}

int kmCreateTextureSurface(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = FUN_8c07c4a8(a4, a5, a6, a7);
    t1 = t0;
    if (t0 != 0) {
    } else {
        if ((unsigned short)(*(int *)((a4 + 0x0))) == 3) {
            t0 = (kmiVQalloc(a4));
        } else {
            t0 = (kmiTXalloc((*(int *)((a4 + 0x14))), a4));
        }
        if (t0 == 3) {
            kmiDefaultInterruptHandler(0x3);
        }
        return t0;
    }
    return t1;
}
