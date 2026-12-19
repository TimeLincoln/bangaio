/* Straight-line functions with calls and guards (batch gen_cf): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_short { char p[0x48]; short v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o52_short { char p[0x52]; short v; };
struct o52_ushort { char p[0x52]; unsigned short v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c065368(void);
int FUN_8c065388(int);
int FUN_8c065a00(void);
int FUN_8c066ae8(int);
int gdDecSubcode(int, int);
int gdFsGetDrvStatG(int, int, int, int);
int kmInitDevice(int);
int kmSetDisplayMode(int, int, int, int);
int kmSetEORCallback(int, int);
int kmSetEndOfVertexCallback(int, int);
int kmSetPALEXTCallback(int);
int kmSetWaitVsyncCount(int);
int kmfSetFatalErrorCallback(int);
int syCblCheckCable(void);
int gdFsGetStatG(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0654de(int a4, int a5, int a6);

int gdFsGetStatG(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[10];

    register int v0_2;
    register int v0_6;
    register int v0_7;
    register int v0_0;
    register int v0_1;
    register int v0_3;
    register int v0_9;
    register int v0_4;
    register int v0_5;
    register float w0_0;
    register float w0_1;
    register int v0_8;
    register int R5;
    v0_4 = a6;
    v0_5 = a7;
    w0_0 = f7;
    w0_1 = f11;
    *(unsigned int *)(((*(int *)0x8C091204) + 0x20)) = 0x1;
    v0_3 = *(int *)(((*(int *)0x8C091204) + 0x1C));
    v0_0 = (0x0);
    v0_1 = (0x8C091204);
    v0_2 = (v0_3);
    if ((v0_3 != 0)) goto L_8C060A20;
    v0_6 = (0x0);
    L_8C060A22:;
    v0_3 = ((int (*)(int, int, int, int, float, float, float, float, float, float, float, float))((*(int *)(((*(int *)(((*(int *)((v0_1 + 0x0))) + 0xC))) + 0x10)))))(v0_6, (((int)stk + 0) + 0x1C), v0_4, v0_5, f4, f5, f6, w0_0, f8, f9, f10, w0_1);
    v0_7 = ((((int)stk + 0) + 0x1C));
    v0_3 = (v0_3);
    if (!((v0_2 != 0))) goto L_8C060C68;
    v0_9 = (v0_3);
    v0_8 = (0x2);
    if ((v0_3 == 0)) goto L_8C060A72;
    if ((v0_9 == 1)) goto L_8C060A72;
    if ((v0_9 != 65)) goto L_8C060A4E;
    v0_4 = ((int (*)(int, int, int, int, float, float, float, float, float, float, float, float))((*(int *)(((*(int *)(((*(int *)((v0_1 + 0x0))) + 0xC))) + 0x24)))))((*(int *)((v0_2 + 0x3C))), ((int)stk + 0), v0_4, v0_5, 0.0f, 0.0f, 0.0f, w0_0, 0.0f, 0.0f, 0.0f, w0_1);
    v0_6 = (v0_4);
    if ((v0_4 != 0)) goto L_8C060B94;
    if (((int)(*(int *)(((int)stk + 0))) <= 0)) goto L_8C060B8A;
    (((struct o4A_ushort *)(v0_2))->v) = v0_0;
    goto L_8C060B8E;
    L_8C060C68:;
    *(unsigned int *)(((*(int *)((v0_1 + 0x0))) + 0x20)) = v0_0;
    return v0_3;
    L_8C060B8E:;
    *(unsigned int *)((v0_2 + 0x18)) = (*(int *)((v0_2 + 0x20)));
    goto L_8C060C68;
    L_8C060B8A:;
    (((struct o4A_ushort *)(v0_2))->v) = v0_8;
    goto L_8C060B8E;
    L_8C060B94:;
    if ((v0_6 != 1)) goto L_8C060C68;
    *(unsigned int *)((v0_2 + 0x18)) = (*(int *)(((int)stk + 0)));
    goto L_8C060C68;
    L_8C060A4E:;
    if ((v0_9 != 4)) goto L_8C060A56;
    (((struct o40_uint *)(v0_2))->v) = (*(int *)((v0_7 + 0x8)));
    if ((((((struct o48_short *)(v0_2))->v)) != 1)) goto L_8C060C68;
    *(unsigned int *)((v0_2 + 0x18)) = (*(int *)((v0_7 + 0x0)));
    goto L_8C060C68;
    L_8C060A56:;
    if ((v0_9 != 67)) goto L_8C060A5E;
    goto L_8C060C68;
    L_8C060A5E:;
    if (!((v0_9 != 5))) goto L_8C060BB4;
    if ((v0_9 != 64)) goto L_8C060A6E;
    goto L_8C060BB4;
    L_8C060BB4:;
    (((struct o50_ushort *)(v0_2))->v) = v0_3;
    (((struct o52_ushort *)(v0_2))->v) = (*(int *)((v0_7 + 0x0)));
    (((struct o44_uint *)(v0_2))->v) = (*(int *)((v0_7 + 0x4)));
    *(unsigned int *)((v0_2 + 0x3C)) = v0_0;
    *(unsigned int *)(((*(int *)((v0_1 + 0x0))) + 0x1C)) = v0_0;
    if ((((((struct o52_short *)(v0_2))->v)) != -29)) goto L_8C060C1C;
    if ((((((struct o44_int *)(v0_2))->v)) != 58)) goto L_8C060C0C;
    v0_7 = gdFsGetDrvStatG(v0_6, R5, v0_4, v0_5);
    v0_6 = (v0_7);
    if ((v0_7 == 6)) goto L_8C060BE8;
    if ((v0_6 != 0)) goto L_8C060C1C;
    L_8C060BE8:;
    (((struct o52_ushort *)(v0_2))->v) = 0xFFFFFFE9;
    L_8C060C1C:;
    v0_7 = (((struct o52_short *)(v0_2))->v);
    v0_6 = (v0_7);
    if ((v0_7 == -23)) goto L_8C060C2C;
    if ((v0_6 != -33)) goto L_8C060C32;
    L_8C060C2C:;
    *(unsigned int *)(((*(int *)((v0_1 + 0x0))) + 0x34)) = 0x1;
    L_8C060C32:;
    if (((*(int *)(((*(int *)((v0_1 + 0x0))) + 0x24))) == 0)) goto L_8C060C48;
    v0_6 = *(int *)((v0_1 + 0x0));
    v0_6 = ((int (*)(int, int, int, int, float, float, float, float, float, float, float, float))((*(int *)((v0_6 + 0x24)))))((*(int *)((v0_6 + 0x28))), ((((struct o52_short *)(v0_2))->v)), v0_4, v0_5, 0.0f, 0.0f, 0.0f, w0_0, 0.0f, 0.0f, 0.0f, w0_1);
    L_8C060C48:;
    if (((*(int *)((v0_2 + 0x34))) == 0)) goto L_8C060C68;
    v0_2 = ((int (*)(int, int, int, int, float, float, float, float, float, float, float, float))((*(int *)((v0_2 + 0x34)))))((*(int *)((v0_2 + 0x38))), ((((struct o52_short *)(v0_2))->v)), v0_4, v0_5, 0.0f, 0.0f, 0.0f, w0_0, 0.0f, 0.0f, 0.0f, w0_1);
    goto L_8C060C68;
    L_8C060C0C:;
    if ((((((struct o44_int *)(v0_2))->v)) != 0x104)) goto L_8C060C1C;
    (((struct o52_ushort *)(v0_2))->v) = 0xFFFFFFDB;
    goto L_8C060C1C;
    L_8C060A6E:;
    (((struct o50_ushort *)(v0_2))->v) = (unsigned char)v0_3;
    *(unsigned int *)((v0_2 + 0x3C)) = v0_0;
    *(unsigned int *)(((*(int *)((v0_1 + 0x0))) + 0x1C)) = v0_0;
    goto L_8C060C68;
    L_8C060A72:;
    v0_6 = (((struct o48_short *)(v0_2))->v);
    *(unsigned int *)(((*(int *)((v0_1 + 0x0))) + 0x1C)) = v0_0;
    (((struct o50_ushort *)(v0_2))->v) = v0_3;
    *(unsigned int *)((v0_2 + 0x3C)) = v0_0;
    (((struct o48_ushort *)(v0_2))->v) = v0_0;
    v0_6 = (v0_6);
    if ((v0_3 == 1)) goto L_8C060A8E;
    goto L_8C060C68;
    L_8C060A8E:;
    v0_9 = (v0_6);
    if ((v0_6 != 1)) goto L_8C060AB8;
    *(unsigned int *)((v0_2 + 0x18)) = (*(int *)((v0_7 + 0x0)));
    *(unsigned int *)((v0_2 + 0x14)) = ((*(int *)((v0_2 + 0x14))) + (*(int *)((v0_2 + 0x1C))));
    (((struct o4A_ushort *)(v0_2))->v) = v0_8;
    if (((*(int *)((v0_2 + 0x24))) != 0)) goto L_8C060AAE;
    goto L_8C060C68;
    L_8C060AAE:;
    v0_2 = ((int (*)(int, int, int, int, float, float, float, float, float, float, float, float))((*(int *)((v0_2 + 0x24)))))((*(int *)((v0_2 + 0x28))), R5, v0_4, v0_5, 0.0f, 0.0f, 0.0f, w0_0, 0.0f, 0.0f, 0.0f, w0_1);
    goto L_8C060C68;
    L_8C060AB8:;
    if ((v0_9 == 3)) goto L_8C060ACE;
    v0_9 = (v0_6);
    if ((v0_6 != 4)) goto L_8C060AD4;
    *(unsigned int *)((v0_2 + 0x18)) = (*(int *)((v0_2 + 0x20)));
    *(unsigned int *)((v0_2 + 0x14)) = ((*(int *)((v0_2 + 0x14))) + (*(int *)((v0_2 + 0x1C))));
    L_8C060ACE:;
    (((struct o4A_ushort *)(v0_2))->v) = v0_8;
    goto L_8C060C68;
    L_8C060AD4:;
    if ((v0_9 != 7)) goto L_8C060B20;
    v0_6 = (gdDecSubcode(((*(int *)((v0_1 + 0x0))) + 0x40), (((int)stk + 0) + 0x4))) == 0;
    if (v0_6) goto L_8C060AFC;
    (((struct o50_ushort *)(v0_2))->v) = 0x5;
    (((struct o52_ushort *)(v0_2))->v) = 0xFFFFFFED;
    (((struct o44_uint *)(v0_2))->v) = v0_0;
    goto L_8C060C1C;
    L_8C060AFC:;
    *(unsigned int *)(((*(int *)((v0_2 + 0x8))) + 0x0)) = (*(int *)(((int)stk + 4)));
    *(unsigned int *)(((*(int *)((v0_2 + 0x8))) + 0x4)) = (*(int *)(((int)stk + 8)));
    *(unsigned int *)(((*(int *)((v0_2 + 0x8))) + 0x8)) = (*(int *)(((int)stk + 12)));
    *(unsigned int *)(((*(int *)((v0_2 + 0x8))) + 0xC)) = (*(int *)(((int)stk + 16)));
    *(unsigned int *)(((*(int *)((v0_2 + 0x8))) + 0x10)) = ((*(int *)(((int)stk + 20))) & 0xFFFFFF);
    goto L_8C060C68;
    L_8C060B20:;
    if ((v0_6 == 8)) goto L_8C060B2A;
    goto L_8C060C68;
    L_8C060B2A:;
    v0_7 = ((int (*)(int, int, int, int, float, float, float, float, float, float, float, float))(((((struct o48_int *)((*(int *)(((*(int *)((v0_1 + 0x0))) + 0xC)))))->v))))(0x8C4DB9C8, 0x8C4DB9CC, (*(int *)((v0_2 + 0x4))), 0x8C4DB9D0, 0.0f, 0.0f, 0.0f, w0_0, 0.0f, 0.0f, 0.0f, w0_1);
    v0_6 = (v0_7);
    if ((v0_7 == 0)) goto L_8C060B56;
    *(unsigned int *)((v0_2 + 0x3C)) = v0_6;
    (((struct o50_ushort *)(v0_2))->v) = 0x4;
    (((struct o48_ushort *)(v0_2))->v) = 0x6;
    *(unsigned int *)(((*(int *)((v0_1 + 0x0))) + 0x1C)) = v0_2;
    goto L_8C060C68;
    L_8C060B56:;
    (((struct o50_ushort *)(v0_2))->v) = 0x5;
    (((struct o52_ushort *)(v0_2))->v) = 0xFFFFFFE4;
    (((struct o44_uint *)(v0_2))->v) = v0_0;
    *(unsigned int *)(((*(int *)((v0_2 + 0x4))) + 0x0)) = v0_0;
    goto L_8C060C1C;
    L_8C060A20:;
    v0_6 = ((*(int *)((v0_2 + 0x3C))));
    goto L_8C060A22;
}

int FUN_8c0654de(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    (((struct o38_uint *)0x8C4EE92C)->v) = a4;
    (((struct o3C_uint *)0x8C4EE92C)->v) = a5;
    (((struct o0_uint *)0x8C4EE96C)->v) = a6;
    if ((0x10 & a4) != 0) {
        (((struct o0_float *)0x8C4EE92C)->v) = 640.0f;
        t0 = 0x280;
    } else {
        (((struct o0_float *)0x8C4EE92C)->v) = 320.0f;
        t0 = 0x140;
    }
    (((struct o1C_uint *)0x8C4EE96C)->v) = t0;
    if ((0x20 & a4) != 0) {
        (((struct o4_float *)0x8C4EE92C)->v) = 480.0f;
        t0 = 0x1E0;
    } else {
        (((struct o4_float *)0x8C4EE92C)->v) = 240.0f;
        t0 = 0xF0;
    }
    (((struct o20_uint *)0x8C4EE96C)->v) = t0;
    if ((0x3 & a4) == 1) {
        FUN_8c065368();
        FUN_8c065388(0x0);
        (((struct o0_float *)0x8C4EE92C)->v) = 640.0f;
        (((struct o1C_uint *)0x8C4EE96C)->v) = 0x280;
        (((struct o4_float *)0x8C4EE92C)->v) = 480.0f;
        (((struct o20_uint *)0x8C4EE96C)->v) = 0x1E0;
    } else {
        t0 = syCblCheckCable();
        FUN_8c065368();
        t1 = 0x200;
        if (t0 != 2) {
            t2 = 0x300;
            if (t0 != 3) {
                t3 = 0x100;
                if (t0 != 1) {
                    t3 = 0x300;
                }
                t2 = t3;
            }
            t1 = t2;
        }
        FUN_8c065388(t1);
    }
    t0 = 0x0;
    if ((0x10000 & a4) != 0) {
        (((struct o0_float *)0x8C4EE92C)->v) = (((((struct o0_float *)0x8C4EE92C)->v)) * (1.0f + 1.0f));
        if (((((struct o4_float *)0x8C4EE92C)->v)) == 240.0f) {
            (((struct o4_float *)0x8C4EE92C)->v) = 480.0f;
        }
        t0 = 0x1;
    }
    t1 = 0x0;
    if (a5 != 0) {
        t2 = 0x1;
        if (a5 != 1) {
            t3 = 0x3;
            if (a5 != 3) {
                t3 = 0x4;
                if (a5 != 4) {
                    t3 = 0x5;
                    if (a5 != 5) {
                        t3 = 0x8C4EE928;
                    }
                }
            }
            t2 = t3;
        }
        t1 = t2;
    }
    t2 = *(volatile int *)0xA05F80E8;
    *(volatile unsigned int *)0xA05F80E8 = (t2 | 0x8);
    *(volatile unsigned int *)0xA05F6900 = 0x8;
    for (;;) {
        t2 = *(volatile int *)0xA05F6900;
        if ((t2 & 0x8) != 0) {
            break;
        }
    }
    kmInitDevice((0x3 & a4));
    if ((0x40 & a4) != 0) {
        (((struct oC_uint *)0x8C4EEB54)->v) = (short)((unsigned int)((a4 & 0xE0000) >> 1) >> 16);
        kmSetPALEXTCallback(0x8C0654D6);
    }
    kmSetDisplayMode((0xFFF & a4), t1, 0x1, t0);
    (((struct o0_uint *)0x8C4EF13C)->v) = 0x60;
    (((struct o4_uint *)0x8C4EF13C)->v) = 0x1;
    (((struct o0_uint *)0x8C4EF19C)->v) = 0x8C4EEB64;
    (((struct o4_uint *)0x8C4EF19C)->v) = 0x8C4EEB8C;
    (((struct o8_uint *)0x8C4EF13C)->v) = 0x8C4EF19C;
    (((struct o10_uint *)0x8C4EF13C)->v) = 0x0;
    (((struct o14_uint *)0x8C4EF13C)->v) = 0x0;
    (((struct o1C_uint *)0x8C4EF13C)->v) = (*(int *)0x8C091468);
    *(unsigned int *)0x8C0914CC = 0x0;
    (((struct o20_uint *)0x8C4EF13C)->v) = 0x8C4EF05C;
    (((struct o24_uint *)0x8C4EF13C)->v) = 0x0;
    (((struct o28_uint *)0x8C4EF13C)->v) = 0x0;
    (((struct o2C_float *)0x8C4EF13C)->v) = 0.0f;
    (((struct o30_float *)0x8C4EF13C)->v) = 0.0f;
    (((struct o34_float *)0x8C4EF13C)->v) = 0.0f;
    (((struct o38_float *)0x8C4EF13C)->v) = 0.0f;
    (((struct o3C_float *)0x8C4EF13C)->v) = 0.0f;
    (((struct o8_uint *)0x8C4EEB54)->v) = 0x0;
    (((struct o0_uint *)0x8C4EEB54)->v) = 0x0;
    (((struct o4_uint *)0x8C4EEB54)->v) = 0x1;
    *(unsigned int *)0x8C4EE9D8 = 0x0;
    kmSetEORCallback(0x8C06531A, 0x0);
    kmSetEndOfVertexCallback(0x8C06533C, 0x0);
    kmfSetFatalErrorCallback(0x8C065344);
    kmSetWaitVsyncCount(((((struct o0_int *)0x8C4EE96C)->v)));
    t0 = FUN_8c065a00();
    t1 = *(volatile int *)0xA05F689C;
    if ((unsigned int)(unsigned char)t1 < (unsigned int)0xA) {
        FUN_8c066ae8(0xFFFF6600);
        t1 = *(int *)0x8C091260;
        return ((int (*)(void))(t1))();
    }
    return t0;
}
