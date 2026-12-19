/* Straight-line functions with calls and guards (batch gen_ai): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c0679ac(int, int);
int FUN_8c078918(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int kmSetVertexRenderState(int);
int kmiWriteRegister_8c08aba4(int, int);
int kmiDiscardRenderPipeline(int a4, int a5, int a6, int a7);
int kmiFBgetfreememEx(int a4, int a5);
int FUN_8c0680d8(int a4, int a5);
int kmSetPaletteBankData(int a4, int a5, int a6);
int kmiConvertUVnum(int a4);
int FUN_8c067434(int a4);
void kmiRegisterCallback(int a4, int a5, int a6, int a7);
int kmfInitializeYUVConverter(int a4, int a5, int a6, int a7, int a8);

int kmiDiscardRenderPipeline(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    (((struct o8_uint *)0x8C527494)->v) = 0x0;
    (((struct oC_uint *)0x8C527494)->v) = 0xFFFFFFFF;
    (((struct o10_uint *)0x8C527494)->v) = 0xFFFFFFFF;
    (((struct o14_uint *)0x8C527494)->v) = 0xFFFFFFFF;
    (((struct o18_uint *)0x8C527494)->v) = 0x0;
    (((struct o1C_uint *)0x8C527494)->v) = 0x0;
    (((struct o20_uint *)0x8C527494)->v) = 0x0;
    (((struct o2C_uint *)0x8C527494)->v) = 0x0;
    if (((((struct o0_int *)0x8C527358)->v)) != 0) {
        for (;;) {
            t1 = ((int (*)(int, int, int, int))(((((struct o0_int *)0x8C5273B8)->v))))(((((struct o4_int *)0x8C5273B8)->v)), a5, a6, a7);
            if (((unsigned int)((((struct o2C_int *)0x8C527494)->v)) <= (unsigned int)0xA) && (t0 = (((struct o0_int *)0x8C527358)->v), t0 != 0)) continue;
            break;
        }
    }
    t0 = 0x8C527494;
    if (((((struct o0_int *)0x8C527494)->v)) == 0) {
        (((struct o2C_uint *)0x8C527494)->v) = 0x0;
        t1 = 0x8C527494;
        if (((((struct o4_int *)0x8C527358)->v)) != 0) {
            for (;;) {
                t3 = ((int (*)(int, int, int, int))(((((struct o0_int *)0x8C5273B8)->v))))(((((struct o4_int *)0x8C5273B8)->v)), a5, a6, a7);
                if ((unsigned int)((((struct o2C_int *)0x8C527494)->v)) <= (unsigned int)0xA) {
                    if (((((struct o4_int *)0x8C527358)->v)) == 0) {
                        t2 = 0x8C52735C; break;
                    }
                    continue;
                }
                t2 = t3; break;
            }
            t1 = t2;
        }
        t0 = t1;
    }
    (((struct o4_uint *)0x8C527358)->v) = 0x0;
    (((struct o0_uint *)0x8C527358)->v) = 0x0;
    return t0;
}

int kmiFBgetfreememEx(int a4, int a5)
{
    int t0;
    register int t3;
    int t2;
    register int t1;
    register int t4;
    register int t6;
    register int t5;

    t3 = (((struct o8_int *)0x8C099870)->v);
    t4 = 0x0;
    if (t3 != 0) {
        t5 = t3;
        t3 = 0x0;
        for (;;) {
            if ((int)(*(int *)((t5 + 0x10))) > (int)t3) {
                t3 = (*(int *)((t5 + 0x10)));
            }
            t5 = (*(int *)((t5 + 0x8)));
            if (t5 == 0) {
                break;
            }
        }
        t4 = t3;
    }
    t3 = (((struct o0_int *)0x8C099870)->v);
    t5 = t4;
    if (t3 != 0) {
        t6 = t3;
        t3 = t4;
        for (;;) {
            if ((((unsigned short)(*(short *)((t6 + 0x0))) & 0x4) == 0) && (t0 = *(int *)((t6 + 0x10)), t1 = t0, (int)t1 > (int)t3)) {
                t3 = (*(int *)((t6 + 0x10)));
            }
            t6 = (*(int *)((t6 + 0x8)));
            if (t6 == 0) {
                break;
            }
        }
        t0 = t1;
        t5 = t3;
    }
    t1 = (((struct o1C_int *)0x8C099870)->v);
    t3 = 0x0;
    if (t1 != 0) {
        t4 = t1;
        t1 = 0x0;
        for (;;) {
            if ((int)(*(int *)((t4 + 0x10))) > (int)t1) {
                t1 = (*(int *)((t4 + 0x10)));
            }
            t4 = (*(int *)((t4 + 0x8)));
            if (t4 == 0) {
                break;
            }
        }
        t3 = t1;
    }
    t1 = (((struct o14_int *)0x8C099870)->v);
    t4 = t3;
    if (t1 != 0) {
        t6 = t0;
        t0 = t1;
        t1 = t3;
        for (;;) {
            if ((((unsigned short)(*(short *)((t0 + 0x0))) & 0x4) == 0) && (t2 = *(int *)((t0 + 0x10)), t6 = t2, (int)t6 > (int)t1)) {
                t1 = (*(int *)((t0 + 0x10)));
            }
            t0 = (*(int *)((t0 + 0x8)));
            if (t0 == 0) {
                break;
            }
        }
        t4 = t1;
    }
    *(unsigned int *)((a4 + 0x0)) = t5;
    *(unsigned int *)((a5 + 0x0)) = t4;
    return 0x0;
}

int FUN_8c0680d8(int a4, int a5)
{
    register int t0;
    register int t2;
    register int t3;
    register int t1;
    register int t4;
    register int t5;

    (((struct o4_float *)0x8C4E461C)->v) = (*(float *)(((*(int *)((a4 + 0x0))) + 0x0)));
    (((struct o8_float *)0x8C4E461C)->v) = ((((struct o4_float *)((*(int *)((a4 + 0x0)))))->v));
    (((struct o18_uint *)0x8C4E461C)->v) = (*(int *)(((*(int *)((a4 + 0x4))) + 0x0)));
    (((struct o0_uint *)0x8C4E461C)->v) = 0xE0000000;
    t0 = *(int *)((a4 + 0x4));
    t1 = 0x8;
    if ((int)0x1 < (int)a5) {
        t2 = 0x1;
        t3 = (t0 + 0x4);
        t0 = 0x8;
        for (;;) {
            (((struct o24_float *)0x8C4E461C)->v) = (*(float *)((((*(int *)((a4 + 0x0))) + t0) + 0x0)));
            (((struct o28_float *)0x8C4E461C)->v) = ((((struct o4_float *)(((*(int *)((a4 + 0x0))) + t0)))->v));
            t5 = *(int *)((t3 + 0x0));
            t3 = (t3 + 0x4);
            (((struct o38_uint *)0x8C4E461C)->v) = t5;
            (((struct o20_uint *)0x8C4E461C)->v) = 0xE0000000;
            t4 = FUN_8c0679ac(0x8C4E461C, 0x8C4E463C);
            t2 = (t2 + 0x1);
            t0 = (t0 + 0x8);
            if ((int)t2 >= (int)a5) {
                break;
            }
        }
        return t4;
    }
    return t1;
}

int kmSetPaletteBankData(int a4, int a5, int a6)
{
    register int t0;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = (a5 + a4);
    if ((int)(a5 + a4) > (int)0x400) {
        t0 = 0x3FF;
    }
    if ((int)a4 < (int)t0) {
        t2 = ((a4 << 2) + a6);
        t3 = ((a4 << 2) + 0x1000);
        t4 = a4;
        for (;;) {
            t5 = *(int *)((t2 + 0x0));
            t2 = (t2 + 0x4);
            kmiWriteRegister_8c08aba4(t3, t5);
            t4 = (t4 + 0x1);
            t3 = (t3 + 0x4);
            if ((int)t4 >= (int)t0) {
                break;
            }
        }
    }
    return 0x0;
}

int kmiConvertUVnum(int a4)
{

    register int R4;
    register int R0;
    R4 = a4;
    R0 = (R4);
    if ((R4 != 8)) goto L_8C07D10A;
    R4 = (0x0);
    L_8C07D17C:;
    return R4;
    L_8C07D10A:;
    if ((R0 != 16)) goto L_8C07D112;
    R4 = (0x1);
    goto L_8C07D17C;
    L_8C07D112:;
    R0 = (R4);
    if ((R4 != 32)) goto L_8C07D11C;
    R4 = (0x2);
    goto L_8C07D17C;
    L_8C07D11C:;
    if ((R0 != 64)) goto L_8C07D124;
    R4 = (0x3);
    goto L_8C07D17C;
    L_8C07D124:;
    if ((R4 != 0x80)) goto L_8C07D160;
    R4 = (0x4);
    goto L_8C07D17C;
    L_8C07D160:;
    if ((R4 != 0x100)) goto L_8C07D16A;
    R4 = (0x5);
    goto L_8C07D17C;
    L_8C07D16A:;
    if ((R4 != 0x200)) goto L_8C07D174;
    R4 = (0x6);
    goto L_8C07D17C;
    L_8C07D174:;
    if ((R4 != 0x400)) goto L_8C07D17C;
    R4 = (0x7);
    goto L_8C07D17C;
}

int FUN_8c067434(int a4)
{
    register int t3;
    int t14;
    int t6;
    register int t7;

    t3 = *(int *)((((*(int *)((((((struct o0_int *)0x8C0914A4)->v)) + 0x0))) + (((a4 << 1) + a4) << 2)) + 0x8));
    if (((*(int *)((t3 + 0x0))) == ((((struct oC_int *)0x8C0914A4)->v))) && (t6 = *(int *)((t3 + 0x4)), t7 = (((struct o10_int *)0x8C0914A4)->v), t7 == t6)) {
        return 0x1;
    }
    (((struct oC_uint *)0x8C0914A4)->v) = (*(int *)((t3 + 0x0)));
    (((struct o10_uint *)0x8C0914A4)->v) = (*(int *)((t3 + 0x4)));
    (((struct o98_uint *)((*(int *)0x8C4EF03C)))->v) = ((((((struct o98_int *)((*(int *)0x8C4EF03C)))->v)) & 0xFFFFFFC0) | ((*(int *)((t3 + 0x8))) & 0x3F));
    t14 = *(int *)((t3 + 0xC));
    if ((unsigned int)(0x1FFFFF & t14) > (unsigned int)0x100000) {
        return 0xFFFFFFFF;
    }
    (((struct o18_uint *)0x8C0914A4)->v) = ((unsigned int)(*(int *)((t3 + 0x18))) >> 16);
    (((struct o9C_uint *)((*(int *)0x8C4EF03C)))->v) = t14;
    kmSetVertexRenderState((*(int *)0x8C4EF03C));
    return 0x1;
}

void kmiRegisterCallback(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    if (a6 != 0) {
        *(unsigned int *)(((((a5 << 2) << 1) + (0x234 + a4)) + 0x0)) = a6;
        *(unsigned int *)((((0x234 + a4) + ((a5 << 2) << 1)) + 0x4)) = a7;
    } else {
        FUN_8c078918(a4, a5);
    }
    _builtin_set_imask(t0);
}

int kmfInitializeYUVConverter(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t2;

    t0 = 0x0;
    if (a5 == 3) {
        t0 = 0x1000000;
    }
    t2 = (0x10000 | (((((a8 - 1) & 0x3F) << 8) | ((a7 - 1) & 0x3F)) | t0));
    if (a6 == 0) {
        t2 = (((((a8 - 1) & 0x3F) << 8) | ((a7 - 1) & 0x3F)) | t0);
    }
    kmiWriteRegister_8c08aba4(0x14C, t2);
    kmiWriteRegister_8c08aba4(0x148, (*(int *)((a4 + 0x1C))));
    return 0x0;
}
