/* Straight-line functions with calls and guards (batch gen_df): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o258_int { char p[0x258]; int v; };
struct o25C_int { char p[0x25C]; int v; };
struct o260_int { char p[0x260]; int v; };
struct o260_uint { char p[0x260]; unsigned int v; };
struct o264_int { char p[0x264]; int v; };
struct o268_int { char p[0x268]; int v; };
struct o26C_int { char p[0x26C]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o280_int { char p[0x280]; int v; };
struct o290_int { char p[0x290]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c06be78(int, int);
int FUN_8c06bef0(int, int);
int FUN_8c06c06c(int, int);
int FUN_8c084340(int, int, int);
int FUN_8c08436a(int);
int FUN_8c084388(int, int, int);
int FUN_8c08439c(int, int, int);
int FUN_8c0843d0(int, int, int, int);
int FUN_8c0875a0(int, int);
int FUN_8c0877cc(int, int, int);
int FUN_8c08d850(int, int);
int kmiDMAtoTARequest(int, int, int, int, int);
int kmiWaitForFinishDMA(int);
int kmiWriteRegister_8c08aba4(int, int);
int sdMemBlkCheck(int);
int sdMemBlkSetRealUsePrm(int, int, int, int, int);
int sdPstmIsTransferWaveData(int, int, int, int);
int sdPstmOnMemStop(int);
int sdPstmPlay(int, int, int);
int sdPstmTransferWaveData(int, int, int);
int FUN_8c087642(int a4, int a5);
int kmiProcessVertex_03(int a4);
int sdShotServer(int a4);
int kmLoadYUVTexture(int a4, int a5, int a6, int a7, int a8, int a9);
int kmiProcessVertex_12(int a4);
int kmiProcessVertex_10(int a4);
int kmiProcessVertex_02(int a4);
int sdPstmOnMemServer(int a4);

int FUN_8c087642(int a4, int a5)
{
    int stk[2];
    register int t9;
    register int t12;
    register int t11;
    int t8;
    register int t2;
    int t10;
    register int t29;
    register int t25;
    register int t34;
    register int t0;
    register int t5;
    register int t33;
    register int t38;
    register int t7;
    int t28;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = 0x0;
    t0 = ((~(((~a4) + 0x1) & 0x1F)) + 0x1);
    if ((int)a4 >= 0) {
        t0 = (a4 & 0x1F);
    }
    t2 = a4;
    if (t0 != 0) {
        t2 = (a4 + (0x20 - t0));
    }
    t5 = (((struct o14_int *)0x8C099864)->v);
    if (t5 != 0) {
        t8 = t0;
        t9 = a5;
        t10 = 0x0;
        t11 = t5;
        for (;;) {
            if ((int)(*(int *)((t11 + 0x10))) >= (int)t2) {
                t8 = (*(int *)(((int)stk + 0)));
                t12 = (*(int *)((t11 + 0xC)));
                t8 = (*(int *)((t8 + 0x18)));
                t12 = (t12 + (*(int *)((t11 + 0x10))));
                t12 = (t12 - t2);
                if (((t8 & 0x1) != 0) && (((0x8 & t8) == 0) && ((0x20 & t8) == 0))) {
                    *(volatile int *)(((int)stk + 0));
                    t9 = t2;
                    t8 = t11;
                    t8 = (FUN_8c0875a0(t8, t9));
                    if (((int)t8 >= 0) && ((int)t8 <= (int)t12)) {
                        t25 = t8;
                        for (;;) {
                            t9 = ((((struct o0_int *)0x8C099864)->v));
                            t9 = (t9 + t25);
                            t8 = 0x1;
                            t8 = (FUN_8c0877cc(t8, t9, t2));
                            if (t8 != 0) {
                                t25 = (t25 + 0x800);
                                if ((int)t25 > (int)t12) {
                                    break;
                                }
                                continue;
                            }
                            return t25;
                        }
                    }
                    *(unsigned int *)(((int)stk + 4)) = 0x2;
                    if ((t10 == 0) && (t28 = *(int *)((t11 + 0xC)), (int)t28 <= (int)t12)) {
                        t29 = t28;
                        for (;;) {
                            t9 = ((((struct o0_int *)0x8C099864)->v));
                            t9 = (t9 + t29);
                            t8 = 0x1;
                            t8 = (FUN_8c0877cc(t8, t9, t2));
                            if (t8 == 0) {
                                t10 = t29;
                                t29 = t12;
                            }
                            t29 = (t29 + 0x20);
                            if ((int)t29 > (int)t12) {
                                break;
                            }
                        }
                    }
                } else {
                    *(unsigned int *)(((int)stk + 4)) = 0x1;
                    t33 = *(int *)((t11 + 0xC));
                    if ((int)t33 <= (int)t12) {
                        t34 = t33;
                        for (;;) {
                            t9 = ((((struct o0_int *)0x8C099864)->v));
                            t9 = (t9 + t34);
                            t8 = 0x1;
                            t8 = (FUN_8c0877cc(t8, t9, t2));
                            if (t8 == 0) {
                                return t34;
                            }
                            t34 = (t34 + 0x20);
                            if ((int)t34 > (int)t12) {
                                break;
                            }
                        }
                    } else {
                        t38 = t9;
                    }
                }
            } else {
                t38 = t9;
            }
            t11 = (*(int *)((t11 + 0x8)));
            t9 = t38;
            if (t11 == 0) {
                if (((*(int *)(((int)stk + 4))) == 2) && (t10 != 0)) {
                    return t10;
                }
                return 0xFFFFFFFF;
            }
        }
    }
    t7 = 0xFFFFFFFF;
    if (((*(int *)(((int)stk + 4))) == 2) && (0x0 != 0)) {
        return 0x0;
    }
    return t7;
}

int kmiProcessVertex_03(int a4)
{
    int stk[4];
    register int t3;
    register int t21;
    register int t37;
    register int t12;
    register int t16;
    register int t28;
    register int t32;
    register int t44;
    register int t48;
    register int t4;
    register int t5;
    register int t54;

    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0)) = (*(int *)((a4 + 0x8)));
    t3 = (((struct o4_int *)0x8C5272EC)->v);
    t4 = (((struct o8_int *)0x8C5272EC)->v);
    t5 = (((struct oC_int *)0x8C5272EC)->v);
    (((struct o0_uint *)0x8C5271F4)->v) = t3;
    (((struct o4_uint *)0x8C5271F4)->v) = t4;
    (((struct o8_uint *)0x8C5271F4)->v) = t5;
    (((struct oC_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x4)));
    (((struct o10_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x8)));
    (((struct o14_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    t12 = *(int *)(((((int)stk + 0) + 0x4) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = t12;
    t16 = FUN_8c0843d0(t3, 0x6, (*(int *)(((*(int *)(((int)stk + 0))) + 0x10))), (*(int *)((t12 + 0x14))));
    *(unsigned int *)(((t16 << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x18)));
    t21 = FUN_8c084388(t3, (t16 + 0x1), (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x1C))));
    *(unsigned int *)(((t21 << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x4)));
    *(unsigned int *)((((t21 + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x8)));
    *(unsigned int *)(((((t21 + 0x1) + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0xC)));
    t28 = *(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = t28;
    t32 = FUN_8c0843d0(t3, (((t21 + 0x1) + 0x1) + 0x1), (*(int *)(((*(int *)(((int)stk + 0))) + 0x10))), (*(int *)((t28 + 0x14))));
    *(unsigned int *)(((t32 << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x18)));
    t37 = FUN_8c084388(t3, (t32 + 0x1), (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x1C))));
    *(unsigned int *)(((t37 << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x4)));
    *(unsigned int *)((((t37 + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x8)));
    *(unsigned int *)(((((t37 + 0x1) + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0xC)));
    t44 = *(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = t44;
    t48 = FUN_8c0843d0(t3, (((t37 + 0x1) + 0x1) + 0x1), (*(int *)(((*(int *)(((int)stk + 0))) + 0x10))), (*(int *)((t44 + 0x14))));
    *(unsigned int *)(((t48 << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x18)));
    (((struct o0_uint *)0x8C5272EC)->v) = ((FUN_8c084388(t3, (t48 + 0x1), (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x1C))))) << 2);
    t54 = FUN_8c08436a(t3);
    FUN_8c084340(t54, 0x0, 0x0);
    (((struct o14_uint *)0x8C5272EC)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    return 0x0;
}

int sdShotServer(int a4)
{
    int t0;
    register int t21;
    register int t20;
    int t3;
    register int t15;
    int t5;
    register int t16;
    int t7;
    register int t19;
    int t9;
    register int t13;
    int t11;
    register int t22;
    register int t24;
    register int t23;
    register int t14;
    register int t18;
    register int t17;
    register int t25;
    register int t1;
    register int t4;
    register int t6;
    register int t8;
    register int t10;
    register int t12;
    register int t2;

    t13 = *(int *)0x8C0912F0;
    t14 = 0xD000001;
    if (t13 == 0) {
    } else {
        t15 = 0x8C0912F0;
        t16 = t13;
        t13 = a4;
        t17 = 0x0;
        t18 = 0x0;
        for (;;) {
            if ((unsigned int)t18 >= (unsigned int)0x1C00) {
                break;
            }
            t16 = 0x8C0912F0;
            t19 = 0x6C;
            t15 = 0x460;
            t13 = (*(int *)((t16 + 0x0)));
            t20 = (*(int *)((t13 + 0x0)));
            t20 = (t20 + t15);
            t20 = (t20 + t18);
            t20 = (*(int *)((t19 + t20)));
            if (t20 == 1) {
                t16 = 0x460;
                t20 = 0x44;
                t21 = (*(int *)((t13 + 0x0)));
                t21 = (t21 + t16);
                t21 = (t21 + t17);
                t15 = (*(int *)((t21 + t20)));
                if (t15 != 0) {
                    t19 = (*(int *)((t21 + 0x24)));
                    t15 = (*(int *)((t21 + t20)));
                    t19 = (t19 + t15);
                    *(unsigned int *)((t21 + 0x24)) = t19;
                    t15 = (*(int *)((t21 + t20)));
                    if (((int)t15 < 0) && (t0 = *(int *)((t21 + 0x24)), t19 = t0, t1 = *(int *)((t21 + 0x4)), t2 = ((int)t15 >= 0), t15 = t1, (int)t19 <= (int)t15)) {
                        *(unsigned int *)((t21 + t20)) = 0x0;
                        t15 = (*(int *)((t21 + 0x4)));
                        *(unsigned int *)((t21 + 0x24)) = t15;
                    }
                    t16 = (*(int *)((t21 + t20)));
                    if (((int)t16 > 0) && (t3 = *(int *)((t21 + 0x4)), t15 = t3, t4 = *(int *)((t21 + 0x24)), t19 = t4, (int)t15 <= (int)t19)) {
                        *(unsigned int *)((t21 + t20)) = 0x0;
                        t16 = (*(int *)((t21 + 0x4)));
                        *(unsigned int *)((t21 + 0x24)) = t16;
                    }
                    t15 = 0x8C052DF0;
                    t19 = (*(int *)((t21 + 0x24)));
                    t20 = 0x100;
                    t20 = ((int)((int)t19 / (int)t20));
                    t16 = 0x8C06BEF0;
                    t13 = t21;
                    t20 = (FUN_8c06bef0(t13, t20));
                } else {
                    t22 = t19;
                    t23 = t15;
                    t24 = t16;
                    t25 = t13;
                }
                t20 = 0x48;
                t19 = t22;
                t15 = t23;
                t16 = t24;
                t13 = t25;
                t15 = (*(int *)((t21 + t20)));
                if (t15 != 0) {
                    t15 = (*(int *)((t21 + 0x28)));
                    t16 = (*(int *)((t21 + t20)));
                    t15 = (t15 + t16);
                    *(unsigned int *)((t21 + 0x28)) = t15;
                    t19 = (*(int *)((t21 + t20)));
                    if (((int)t19 < 0) && (t5 = *(int *)((t21 + 0x28)), t16 = t5, t6 = *(int *)((t21 + 0x8)), t15 = t6, (int)t16 <= (int)t15)) {
                        *(unsigned int *)((t21 + t20)) = 0x0;
                        t16 = (*(int *)((t21 + 0x8)));
                        *(unsigned int *)((t21 + 0x28)) = t16;
                    }
                    t15 = (*(int *)((t21 + t20)));
                    if (((int)t15 > 0) && (t7 = *(int *)((t21 + 0x8)), t16 = t7, t8 = *(int *)((t21 + 0x28)), t19 = t8, (int)t16 <= (int)t19)) {
                        *(unsigned int *)((t21 + t20)) = 0x0;
                        t16 = (*(int *)((t21 + 0x8)));
                        *(unsigned int *)((t21 + 0x28)) = t16;
                    }
                    t19 = (*(int *)((t21 + 0x28)));
                    t20 = 0x100;
                    t20 = ((int)((int)t19 / (int)t20));
                    t16 = 0x8C06BE78;
                    t13 = t21;
                    t20 = (FUN_8c06be78(t13, t20));
                } else {
                    t22 = t19;
                    t23 = t15;
                    t24 = t16;
                    t25 = t13;
                }
                t20 = 0x5C;
                t19 = t22;
                t15 = t23;
                t16 = t24;
                t13 = t25;
                t15 = (*(int *)((t21 + t20)));
                if (t15 != 0) {
                    t15 = (*(int *)((t21 + 0x3C)));
                    t16 = (*(int *)((t21 + t20)));
                    t15 = (t15 + t16);
                    *(unsigned int *)((t21 + 0x3C)) = t15;
                    t19 = (*(int *)((t21 + t20)));
                    if (((int)t19 < 0) && (t9 = *(int *)((t21 + 0x3C)), t16 = t9, t10 = *(int *)((t21 + 0x1C)), t15 = t10, (int)t16 <= (int)t15)) {
                        *(unsigned int *)((t21 + t20)) = 0x0;
                        t16 = (*(int *)((t21 + 0x1C)));
                        *(unsigned int *)((t21 + 0x3C)) = t16;
                    }
                    t15 = (*(int *)((t21 + t20)));
                    if (((int)t15 > 0) && (t11 = *(int *)((t21 + 0x1C)), t16 = t11, t12 = *(int *)((t21 + 0x3C)), t19 = t12, (int)t16 <= (int)t19)) {
                        *(unsigned int *)((t21 + t20)) = 0x0;
                        t16 = (*(int *)((t21 + 0x1C)));
                        *(unsigned int *)((t21 + 0x3C)) = t16;
                    }
                    t19 = (*(int *)((t21 + 0x3C)));
                    t20 = 0x100;
                    t20 = ((int)((int)t19 / (int)t20));
                    t16 = 0x8C08D850;
                    t13 = t21;
                    t20 = (FUN_8c08d850(t13, t20));
                } else {
                    t20 = t19;
                    t21 = t15;
                    t22 = t16;
                    t23 = t13;
                }
                t24 = t20;
                t20 = t21;
                t21 = t22;
                t22 = t23;
            } else {
                t24 = t19;
                t20 = t15;
                t21 = t16;
                t22 = t13;
            }
            t19 = t24;
            t18 = (t18 + 0x70);
            t15 = t20;
            t16 = t21;
            t13 = t22;
            t17 = (t17 + 0x70);
        }
        t14 = 0x0;
    }
    if (t14 != 0) {
        FUN_8c06c06c(0x8C0813BC, t14);
    }
    return t14;
}

int kmLoadYUVTexture(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[1];

    int R4;
    int R5;
    register int v0_2;
    register int v0_6;
    register int v0_3;
    register int v0_5;
    register int v0_7;
    register int v0_1;
    register int v0_4;
    register int v0_0;
    R4 = a4;
    R5 = a5;
    v0_2 = a6;
    v0_6 = a7;
    v0_0 = (R5);
    v0_1 = (R4);
    if (((0x1F & R5) == 0)) goto L_8C07C12E;
    v0_7 = (0x7);
    L_8C07C26E:;
    return v0_7;
    L_8C07C12E:;
    v0_3 = *(int *)((v0_1 + 0x18));
    R4 = (0x1);
    R5 = (v0_3);
    if (((v0_3 & 0x1) != 0)) goto L_8C07C17C;
    if (((0x4 & R5) != 0)) goto L_8C07C17C;
    if (((0x8 & R5) != 0)) goto L_8C07C17C;
    if (((0x20 & R5) != 0)) goto L_8C07C17C;
    if ((((*(int *)((v0_1 + 0x8))) & 0x18000000) == 0)) goto L_8C07C17C;
    v0_7 = (a8);
    R5 = (0x0);
    if ((a8 == 6)) goto L_8C07C162;
    if (!((v0_7 == 3))) goto L_8C07C17C;
    v0_4 = (R4);
    goto L_8C07C168;
    L_8C07C17C:;
    v0_7 = (0x4);
    goto L_8C07C26E;
    L_8C07C168:;
    if (((int)v0_2 < (int)R4)) goto L_8C07C17C;
    if (((int)v0_2 > (int)0x40)) goto L_8C07C17C;
    if (((int)v0_6 < (int)R4)) goto L_8C07C17C;
    if (((int)v0_6 <= (int)0x40)) goto L_8C07C180;
    goto L_8C07C17C;
    L_8C07C180:;
    v0_7 = ((v0_2 * v0_6));
    if (((int)(v0_2 * v0_6) < (int)0x2)) goto L_8C07C1C0;
    v0_3 = (v0_6);
    R5 = (R4);
    v0_2 = ((v0_2 - 1));
    L_8C07C1CE:;
    v0_5 = ((v0_2 + 0x1) * ((v0_3 - 1) + 0x1));
    v0_3 = ((v0_3 - 1));
    v0_6 = v0_5;
    if ((v0_4 != 0)) goto L_8C07C1FC;
    if ((R5 != 0)) goto L_8C07C1EA;
    v0_5 = (v0_6);
    v0_6 = (v0_6);
    L_8C07C1EE:;
    v0_5 = (((((((v0_5 << 1) + v0_6) << 2) << 2) << 2) << 1));
    L_8C07C20A:;
    kmiWriteRegister_8c08aba4(0x14C, ((((((v0_4 & R4) << 16) << 8) | ((R5 & R4) << 16)) | ((v0_3 & 0x3F) << 8)) | (v0_2 & 0x3F)));
    kmiWriteRegister_8c08aba4(0x148, ((*(int *)((v0_1 + 0x1C))) & 0xFFFFF8));
    v0_4 = (0x8C086388);
    v0_3 = (0x10800000);
    v0_1 = (0x100);
    L_8C07C23E:;
    v0_2 = kmiDMAtoTARequest(v0_3, v0_0, v0_5, 0x18, ((int)stk + 0));
    R4 = ((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))));
    R5 = (v0_2);
    if ((v0_2 == v0_1)) goto L_8C07C23E;
    if ((R5 == 0)) goto L_8C07C260;
    v0_7 = (0x8);
    goto L_8C07C26E;
    L_8C07C260:;
    if ((a9 != 1)) goto L_8C07C26C;
    kmiWaitForFinishDMA(R4);
    L_8C07C26C:;
    v0_7 = (0x0);
    goto L_8C07C26E;
    L_8C07C1EA:;
    v0_5 = (v0_7);
    v0_6 = (v0_7);
    goto L_8C07C1EE;
    L_8C07C1FC:;
    if ((R5 != 0)) goto L_8C07C204;
    v0_5 = (v0_6);
    L_8C07C206:;
    v0_5 = (((v0_5 << 8) << 1));
    goto L_8C07C20A;
    L_8C07C204:;
    v0_5 = (v0_7);
    goto L_8C07C206;
    L_8C07C1C0:;
    v0_3 = (((unsigned int)((unsigned int)(*(int *)((v0_1 + 0x10))) >> 2) >> 2));
    v0_2 = ((((unsigned int)((unsigned int)(*(int *)((v0_1 + 0xC))) >> 2) >> 2) - 1));
    goto L_8C07C1CE;
    L_8C07C162:;
    v0_4 = (R5);
    goto L_8C07C168;
}

int kmiProcessVertex_12(int a4)
{
    int stk[3];
    register int t3;
    register int t19;
    register int t33;
    register int t14;
    register int t28;
    register int t42;
    register int t4;
    register int t5;
    register int t48;

    *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x0)) = (*(int *)((a4 + 0x8)));
    t3 = (((struct o4_int *)0x8C5272EC)->v);
    t4 = (((struct o8_int *)0x8C5272EC)->v);
    t5 = (((struct oC_int *)0x8C5272EC)->v);
    (((struct o0_uint *)0x8C5271F4)->v) = t3;
    (((struct o4_uint *)0x8C5271F4)->v) = t4;
    (((struct o8_uint *)0x8C5271F4)->v) = t5;
    (((struct oC_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0x4)));
    (((struct o10_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0x8)));
    (((struct o14_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0xC)));
    t14 = FUN_8c08439c(t3, 0x6, (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0x10))));
    *(unsigned int *)(((t14 << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0x18)));
    t19 = FUN_8c084388(t3, (t14 + 0x1), (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0x1C))));
    *(unsigned int *)(((t19 << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x4)));
    *(unsigned int *)((((t19 + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x8)));
    *(unsigned int *)(((((t19 + 0x1) + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    t28 = FUN_8c08439c(t3, (((t19 + 0x1) + 0x1) + 0x1), (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0x10))));
    *(unsigned int *)(((t28 << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x18)));
    t33 = FUN_8c084388(t3, (t28 + 0x1), (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x1C))));
    *(unsigned int *)(((t33 << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x8) + 0x0))) + 0x4)));
    *(unsigned int *)((((t33 + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x8) + 0x0))) + 0x8)));
    *(unsigned int *)(((((t33 + 0x1) + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x8) + 0x0))) + 0xC)));
    t42 = FUN_8c08439c(t3, (((t33 + 0x1) + 0x1) + 0x1), (*(int *)(((*(int *)(((((int)stk + 0) + 0x8) + 0x0))) + 0x10))));
    *(unsigned int *)(((t42 << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x8) + 0x0))) + 0x18)));
    (((struct o0_uint *)0x8C5272EC)->v) = ((FUN_8c084388(t3, (t42 + 0x1), (*(int *)(((*(int *)(((((int)stk + 0) + 0x8) + 0x0))) + 0x1C))))) << 2);
    t48 = FUN_8c08436a(t3);
    FUN_8c084340(t48, 0x0, 0x0);
    (((struct o14_uint *)0x8C5272EC)->v) = (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0xC)));
    return 0x0;
}

int kmiProcessVertex_10(int a4)
{
    int stk[4];
    register float u14;
    register float u22;
    register float u30;
    register int t3;
    register int t5;
    register int t31;

    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0)) = (*(int *)((a4 + 0x8)));
    t3 = (((struct o4_int *)0x8C5272EC)->v);
    *(unsigned int *)(((int)stk + 0)) = ((((struct o8_int *)0x8C5272EC)->v));
    t5 = (((struct oC_int *)0x8C5272EC)->v);
    (((struct o0_uint *)0x8C5271F4)->v) = t3;
    (((struct o4_uint *)0x8C5271F4)->v) = (*(int *)(((int)stk + 0)));
    (((struct o8_uint *)0x8C5271F4)->v) = t5;
    (((struct oC_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x4)));
    (((struct o10_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x8)));
    (((struct o14_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    u14 = (((struct o10_float *)((*(int *)(((((int)stk + 0) + 0x4) + 0x0)))))->v);
    (((struct o18_uint *)0x8C5271F4)->v) = ((((((int)(u14 * 255.0f) << 16) << 8) | ((int)(u14 * 255.0f) << 16)) | ((int)(u14 * 255.0f) << 8)) | (int)(u14 * 255.0f));
    (((struct o1C_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x4)));
    (((struct o20_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x8)));
    (((struct o24_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0xC)));
    u22 = (((struct o10_float *)((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0)))))->v);
    (((struct o28_uint *)0x8C5271F4)->v) = ((((((int)(u22 * 255.0f) << 16) << 8) | ((int)(u22 * 255.0f) << 16)) | ((int)(u22 * 255.0f) << 8)) | (int)(u22 * 255.0f));
    (((struct o2C_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x4)));
    (((struct o30_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x8)));
    (((struct o34_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0xC)));
    u30 = (((struct o10_float *)((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0)))))->v);
    (((struct o38_uint *)0x8C5271F4)->v) = ((((((int)(u30 * 255.0f) << 16) << 8) | ((int)(u30 * 255.0f) << 16)) | ((int)(u30 * 255.0f) << 8)) | (int)(u30 * 255.0f));
    (((struct o0_uint *)0x8C5272EC)->v) = 0x3C;
    t31 = FUN_8c08436a(t3);
    FUN_8c084340(t31, 0x0, 0x0);
    (((struct o14_uint *)0x8C5272EC)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    return 0x0;
}

int kmiProcessVertex_02(int a4)
{
    int stk[4];
    register float u14;
    register float u15;
    register float u23;
    register float u31;
    register int t3;
    register int t5;
    register int t32;

    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0)) = (*(int *)((a4 + 0x8)));
    t3 = (((struct o4_int *)0x8C5272EC)->v);
    *(unsigned int *)(((int)stk + 0)) = ((((struct o8_int *)0x8C5272EC)->v));
    t5 = (((struct oC_int *)0x8C5272EC)->v);
    (((struct o0_uint *)0x8C5271F4)->v) = t3;
    (((struct o4_uint *)0x8C5271F4)->v) = (*(int *)(((int)stk + 0)));
    (((struct o8_uint *)0x8C5271F4)->v) = t5;
    (((struct oC_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x4)));
    (((struct o10_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x8)));
    (((struct o14_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    u14 = *(float *)0x8C084AD0;
    u15 = (((struct o18_float *)((*(int *)(((((int)stk + 0) + 0x4) + 0x0)))))->v);
    (((struct o18_uint *)0x8C5271F4)->v) = ((((((int)(u15 * u14) << 16) << 8) | ((int)(u15 * u14) << 16)) | ((int)(u15 * u14) << 8)) | (int)(u15 * u14));
    (((struct o1C_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x4)));
    (((struct o20_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x8)));
    (((struct o24_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0xC)));
    u23 = (((struct o18_float *)((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0)))))->v);
    (((struct o28_uint *)0x8C5271F4)->v) = ((((((int)(u23 * u14) << 16) << 8) | ((int)(u23 * u14) << 16)) | ((int)(u23 * u14) << 8)) | (int)(u23 * u14));
    (((struct o2C_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x4)));
    (((struct o30_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x8)));
    (((struct o34_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0xC)));
    u31 = (((struct o18_float *)((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0)))))->v);
    (((struct o38_uint *)0x8C5271F4)->v) = ((((((int)(u31 * u14) << 16) << 8) | ((int)(u31 * u14) << 16)) | ((int)(u31 * u14) << 8)) | (int)(u31 * u14));
    (((struct o0_uint *)0x8C5272EC)->v) = 0x3C;
    t32 = FUN_8c08436a(t3);
    FUN_8c084340(t32, 0x0, 0x0);
    (((struct o14_uint *)0x8C5272EC)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    return 0x0;
}

int sdPstmOnMemServer(int a4)
{
    int stk[3];

    register int v0_4;
    register int v0_3;
    register int v0_2;
    register int v0_0;
    register int v0_5;
    register int v0_1;
    register int v0_6;
    v0_4 = a4;
    v0_3 = *(int *)0x8C0912F0;
    v0_2 = v0_4;
    v0_0 = (0x0);
    v0_1 = (0x0);
    v0_4 = (v0_3);
    v0_2 = v0_2;
    if ((v0_3 != 0)) goto L_8C08D6F2;
    v0_0 = (0xD000001);
    L_8C08D80E:;
    if ((v0_0 == 0)) goto L_8C08D81A;
    FUN_8c06c06c(0x8C08D6CC, v0_0);
    L_8C08D81A:;
    return v0_0;
    L_8C08D6F2:;
    if ((v0_2 != 0)) goto L_8C08D6FC;
    v0_0 = (0x7000103);
    goto L_8C08D80E;
    L_8C08D6FC:;
    v0_5 = *(signed char *)((v0_2 + 0x0));
    v0_4 = *(int *)((v0_4 + 0x4));
    v0_3 = ((((short)v0_5 * (short)0x350) + v0_4));
    if ((((((struct o264_int *)((((short)v0_5 * (short)0x350) + v0_4)))->v)) == 1)) goto L_8C08D714;
    goto L_8C08D80E;
    L_8C08D714:;
    v0_4 = (sdMemBlkCheck(((((struct o290_int *)(v0_3))->v)))) != 0;
    if (v0_4) goto L_8C08D80E;
    v0_4 = *(int *)((((((struct o290_int *)(v0_3))->v)) + 0x10));
    *(unsigned int *)(((int)stk + 8)) = v0_4;
    if (((int)v0_4 > (int)((((struct o280_int *)(v0_3))->v)))) goto L_8C08D760;
    if ((((((struct o26C_int *)(v0_3))->v)) != 1)) goto L_8C08D756;
    v0_4 = (v0_1);
    L_8C08D74C:;
    if (((int)v0_4 < (int)(*(signed char *)((v0_3 + 0x9))))) goto L_8C08D73E;
    goto L_8C08D80E;
    L_8C08D73E:;
    *(unsigned int *)((((v0_4 << 2) + (0x280 + v0_3)) + 0x0)) = v0_1;
    v0_4 = ((v0_4 + 0x1));
    goto L_8C08D74C;
    L_8C08D756:;
    sdPstmOnMemStop(v0_2);
    goto L_8C08D80E;
    L_8C08D760:;
    sdPstmIsTransferWaveData(v0_2, 0x0, ((((struct o268_int *)(v0_3))->v)), (((int)stk + 0) + 0x4));
    if (((*(int *)(((int)stk + 4))) != 1)) goto L_8C08D80E;
    v0_4 = (v0_1);
    L_8C08D7E8:;
    if (((int)v0_4 < (int)(*(signed char *)((v0_3 + 0x9))))) goto L_8C08D7A0;
    if ((((((struct o260_int *)(v0_3))->v)) != 1)) goto L_8C08D80E;
    v0_2 = sdPstmPlay(v0_2, ((((struct o258_int *)(v0_3))->v)), ((((struct o25C_int *)(v0_3))->v)));
    v0_0 = (v0_2);
    if ((v0_2 != 0)) goto L_8C08D80E;
    (((struct o260_uint *)(v0_3))->v) = v0_1;
    goto L_8C08D80E;
    L_8C08D7A0:;
    v0_5 = *(int *)((((0x290 + v0_3) + (v0_4 << 2)) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = (*(int *)((v0_5 + 0xC)));
    v0_6 = v0_1;
    sdMemBlkSetRealUsePrm(v0_5, ((*(int *)(((int)stk + 0))) + (*(int *)((((0x280 + v0_3) + (v0_4 << 2)) + 0x0)))), ((((struct o268_int *)(v0_3))->v)), 0x0, v0_6);
    sdPstmTransferWaveData(v0_2, v0_4, v0_5);
    *(unsigned int *)((((v0_4 << 2) + (0x280 + v0_3)) + 0x0)) = ((*(int *)((((v0_4 << 2) + (0x280 + v0_3)) + 0x0))) + ((((struct o268_int *)(v0_3))->v)));
    v0_4 = ((v0_4 + 0x1));
    goto L_8C08D7E8;
}
