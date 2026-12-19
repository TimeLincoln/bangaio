/* Straight-line functions with calls and guards (batch gen_ca): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
int FUN_8c078ec0(void);
int FUN_8c07c826(int);
int FUN_8c0882a0(void);
int FUN_8c0882cc(int);
int FUN_8c0882f2(int, int, int);
int FUN_8c08a77e(int, int, int);
int FUN_8c08ae20(int);
int FUN_8c08c200(void);
extern void _builtin_prefetch(void *);
int kmiCreateRegionArray(int, int, int, int, int, int);
int kmiDMAtoTARequest(int, ...);
int kmiDiscardRenderPipeline(int, int, int, int);
int kmiFBControl(int, int, int, int, int, int);
int kmiFatalErrorEntry(int, int, int, int);
int kmiGetProfileInt(int, int, int);
int kmiInitPAL(void);
int kmiInitVGA(void);
int kmiReadRegister(int);
int kmiReqRestOfDMA(int);
int kmiWriteRegister_8c08aba4(int, int);
int kmytex_FBDeQueueEntry(int, int, int);
int kmytex_FBEnQueueEntry(int, int, int);
int FUN_8c087834(int a4, int a5, int a6, int a7, int a8, int a9);
int kmFlipFrameBuffer(int a4, int a5, int a6, int a7);
int kmiInitNTSC(void);
int FUN_8c07c4a8(int a4, int a5, int a6, int a7);
int kmSetDisplayMode(int a4, int a5, int a6, int a7);
int kmiSetTAEnvironment(Stk4 s);

int FUN_8c087834(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[4];
    register int t5;
    register int t15;
    register int t105;
    register int t49;
    register int t79;
    register int t2;
    register int t9;
    register int t8;
    register int t11;
    register int t177;
    register int t0;
    register int t7;
    register int t6;
    register int t10;
    register int t106;
    register int t109;
    register int t12;
    int t13;

    *(unsigned short *)(((int)stk + 4)) = a4;
    t0 = ((~(((~a6) + 0x1) & 0x1F)) + 0x1);
    if ((int)a6 >= 0) {
        t0 = (a6 & 0x1F);
    }
    t2 = a6;
    if (t0 != 0) {
        t2 = (a6 + (0x20 - t0));
    }
    t5 = *(short *)(((int)stk + 4));
    t6 = *(int *)((((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x8));
    t15 = 0x0;
    if (t6 != 0) {
        t8 = t5;
        t9 = t6;
        t10 = 0x0;
        for (;;) {
            t11 = *(int *)((t9 + 0xC));
            if (((int)t11 <= (int)a5) && ((t12 = *(int *)((t9 + 0x10)), t8 = t12, t8 = (t8 + t11), (int)t8 > (int)a5) && (((int)t11 <= (int)(a5 + a6)) && (t13 = *(int *)((t9 + 0x10)), t7 = t13, t7 = (t7 + t11), (int)t7 >= (int)(a5 + a6))))) {
                t10 = t9;
                t9 = 0x0;
            } else {
                t9 = (*(int *)((t9 + 0x8)));
            }
            if (t9 == 0) {
                break;
            }
        }
        t15 = t10;
    }
    t177 = 0x3;
    if (t15 == 0) {
    } else {
        if ((*(int *)((t15 + 0x10))) == t2) {
            kmytex_FBDeQueueEntry((((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x8), (((((t5 << 2) + t5) << 2) + 0x8C099870) + 0xC), t15);
            FUN_8c0882f2(((((t5 << 2) + t5) << 2) + 0x8C099870), (((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x4), t15);
            *(unsigned int *)((a7 + 0x1C)) = (*(int *)((t15 + 0xC)));
            *(unsigned int *)((t15 + 0x14)) = a7;
            *(unsigned short *)((t15 + 0x0)) = 0x1;
            if ((*(short *)(((int)stk + 4))) == 0) {
                *(unsigned short *)((t15 + 0x0)) = ((*(short *)((t15 + 0x0))) | 0x80);
            } else {
                *(unsigned short *)((t15 + 0x0)) = ((*(short *)((t15 + 0x0))) | 0x100);
            }
            if (a8 != 0) {
                *(unsigned short *)((t15 + 0x0)) = ((*(short *)((t15 + 0x0))) | 0x2);
            }
            if (a9 != 0) {
                *(unsigned short *)((t15 + 0x0)) = ((*(short *)((t15 + 0x0))) | 0x4);
            }
            *(unsigned int *)((((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x10)) = ((*(int *)((((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x10))) - (*(int *)((t15 + 0x10))));
            return 0x0;
        } else {
            if ((*(int *)((t15 + 0xC))) == a5) {
                t49 = FUN_8c0882a0();
                t177 = 0x3;
                if (t49 == 0) {
                } else {
                    *(unsigned int *)((t49 + 0xC)) = (*(int *)((t15 + 0xC)));
                    *(unsigned int *)((t49 + 0x10)) = t2;
                    *(unsigned int *)((t15 + 0x10)) = ((*(int *)((t15 + 0x10))) - t2);
                    *(unsigned int *)((t15 + 0xC)) = ((*(int *)((t15 + 0xC))) + t2);
                    *(unsigned int *)(((int)stk + 0)) = ((((t5 << 2) + t5) << 2) + 0x8C099870);
                    FUN_8c0882f2((*(int *)(((int)stk + 0))), (((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x4), t49);
                    *(unsigned int *)((a7 + 0x1C)) = (*(int *)((t49 + 0xC)));
                    *(unsigned int *)((t49 + 0x14)) = a7;
                    if ((*(short *)(((int)stk + 4))) == 0) {
                        *(unsigned short *)((t49 + 0x0)) = ((*(short *)((t49 + 0x0))) | 0x80);
                    } else {
                        *(unsigned short *)((t49 + 0x0)) = ((*(short *)((t49 + 0x0))) | 0x100);
                    }
                    if (a8 != 0) {
                        *(unsigned short *)((t49 + 0x0)) = ((*(short *)((t49 + 0x0))) | 0x2);
                    }
                    if (a9 != 0) {
                        *(unsigned short *)((t49 + 0x0)) = ((*(short *)((t49 + 0x0))) | 0x4);
                    }
                    *(unsigned int *)((((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x10)) = ((*(int *)((((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x10))) - (*(int *)((t49 + 0x10))));
                    return 0x0;
                }
            } else {
                if (((*(int *)((t15 + 0xC))) + (*(int *)((t15 + 0x10)))) == (a5 + a6)) {
                    t79 = FUN_8c0882a0();
                    t177 = 0x3;
                    if (t79 != 0) {
                        *(unsigned int *)((t15 + 0x10)) = ((*(int *)((t15 + 0x10))) - t2);
                        *(unsigned int *)((t79 + 0xC)) = a5;
                        *(unsigned int *)((t79 + 0x10)) = t2;
                        *(unsigned int *)(((int)stk + 0)) = ((((t5 << 2) + t5) << 2) + 0x8C099870);
                        FUN_8c0882f2((*(int *)(((int)stk + 0))), (((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x4), t79);
                        *(unsigned int *)((a7 + 0x1C)) = (*(int *)((t79 + 0xC)));
                        *(unsigned int *)((t79 + 0x14)) = a7;
                        if ((*(short *)(((int)stk + 4))) == 0) {
                            *(unsigned short *)((t79 + 0x0)) = ((*(short *)((t79 + 0x0))) | 0x80);
                        } else {
                            *(unsigned short *)((t79 + 0x0)) = ((*(short *)((t79 + 0x0))) | 0x100);
                        }
                        if (a8 != 0) {
                            *(unsigned short *)((t79 + 0x0)) = ((*(short *)((t79 + 0x0))) | 0x2);
                        }
                        if (a9 != 0) {
                            *(unsigned short *)((t79 + 0x0)) = ((*(short *)((t79 + 0x0))) | 0x4);
                        }
                        *(unsigned int *)((((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x10)) = ((*(int *)((((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x10))) - (*(int *)((t79 + 0x10))));
                        return 0x0;
                    }
                } else {
                    t105 = FUN_8c0882a0();
                    t177 = 0x3;
                    if (t105 != 0) {
                        t106 = FUN_8c0882a0();
                        *(unsigned int *)(((int)stk + 0)) = t106;
                        if (t106 == 0) {
                            FUN_8c0882cc(t105);
                            return 0x3;
                        } else {
                            *(unsigned int *)(((int)stk + 12)) = (*(int *)((t15 + 0x10)));
                            t109 = *(int *)((t15 + 0xC));
                            *(unsigned int *)(((int)stk + 8)) = (a5 - t109);
                            *(unsigned int *)((t15 + 0x10)) = (a5 - t109);
                            *(unsigned int *)((t105 + 0xC)) = a5;
                            *(unsigned int *)((t105 + 0x10)) = t2;
                            FUN_8c0882f2(((((t5 << 2) + t5) << 2) + 0x8C099870), (((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x4), t105);
                            *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0xC)) = (a5 + t2);
                            *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x10)) = (((*(int *)(((int)stk + 12))) - t2) - (*(int *)(((int)stk + 8))));
                            kmytex_FBEnQueueEntry((((((t5 << 2) + t5) << 2) + 0x8C099870) + 0xC), (*(int *)(((int)stk + 0))), (*(int *)((((((t5 << 2) + t5) << 2) + 0x8C099870) + 0xC))));
                            *(unsigned int *)((a7 + 0x1C)) = (*(int *)((t105 + 0xC)));
                            *(unsigned int *)((t105 + 0x14)) = a7;
                            if ((*(short *)(((int)stk + 4))) == 0) {
                                *(unsigned short *)((t105 + 0x0)) = ((*(short *)((t105 + 0x0))) | 0x80);
                            } else {
                                *(unsigned short *)((t105 + 0x0)) = ((*(short *)((t105 + 0x0))) | 0x100);
                            }
                            if (a8 != 0) {
                                *(unsigned short *)((t105 + 0x0)) = ((*(short *)((t105 + 0x0))) | 0x2);
                            }
                            if (a9 != 0) {
                                *(unsigned short *)((t105 + 0x0)) = ((*(short *)((t105 + 0x0))) | 0x4);
                            }
                            *(unsigned int *)((((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x10)) = ((*(int *)((((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x10))) - (*(int *)((t105 + 0x10))));
                            return 0x0;
                        }
                    }
                }
            }
        }
    }
    return t177;
}

int kmFlipFrameBuffer(int a4, int a5, int a6, int a7)
{
    int stk[11];

    int R14;
    register int v0_4;
    register int v0_0;
    register int v0_3;
    register int v0_6;
    register int v0_1;
    register int v0_2;
    register int v0_5;
    register int v0_7;
    v0_0 = a5;
    v0_1 = a6;
    v0_2 = a7;
    v0_3 = (0x0);
    R14 = (0x1);
    if (((*(int *)0x8C09958C) == 0)) goto L_8C07A602;
    L_8C07A72A:;
    (((struct o2C_uint *)0x8C527494)->v) = v0_3;
    v0_4 = (v0_3);
    if ((((((struct o30_int *)0x8C527494)->v)) == 0)) goto L_8C07A760;
    L_8C07A738:;
    v0_5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o0_int *)0x8C5273B8)->v))))(((((struct o4_int *)0x8C5273B8)->v)), v0_0, v0_1, v0_2, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    if (((unsigned int)((((struct o2C_int *)0x8C527494)->v)) <= (unsigned int)((((((struct o20_int *)0x8C527358)->v)) + ((((struct o1C_int *)0x8C527358)->v))) + 0x1))) goto L_8C07A758;
    v0_4 = (R14);
    L_8C07A760:;
    if ((v0_4 == 0)) goto L_8C07A7F2;
    (((struct o0_uint *)0x8C527358)->v) = v0_3;
    (((struct o2C_uint *)0x8C527494)->v) = v0_3;
    v0_4 = (v0_3);
    if ((((((struct o30_int *)0x8C527494)->v)) == 0)) goto L_8C07A7E8;
    v0_6 = (0x14);
    L_8C07A778:;
    v0_5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o0_int *)0x8C5273B8)->v))))(((((struct o4_int *)0x8C5273B8)->v)), v0_0, v0_1, v0_2, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    if (((unsigned int)((((struct o2C_int *)0x8C527494)->v)) <= (unsigned int)v0_6)) goto L_8C07A7E0;
    v0_4 = (R14);
    L_8C07A7E8:;
    if ((v0_4 == 0)) goto L_8C07A7F2;
    kmiFatalErrorEntry(0x4, v0_0, v0_1, v0_2);
    L_8C07A7F2:;
    (((struct o18_uint *)0x8C527494)->v) = (((((struct o18_int *)0x8C527494)->v)) + 0x1);
    (((struct o18_uint *)0x8C527494)->v) = (((((struct o18_int *)0x8C527494)->v)) & 0x3);
    *(unsigned int *)(((((((struct o18_int *)0x8C527494)->v)) << 2) + 0x8C52749C)) = v0_3;
    if ((((((struct o0_int *)0x8C527494)->v)) == 1)) goto L_8C07A818;
    if (((*(int *)0x8C09958C) != 1)) goto L_8C07A8A0;
    L_8C07A818:;
    *(unsigned int *)(((int)stk + 8)) = (((((struct o18_int *)0x8C527494)->v)) & R14);
    kmiWriteRegister_8c08aba4(0x8, 0x1);
    kmiWriteRegister_8c08aba4(0x8, 0x0);
    v0_0 = *(int *)(((int)stk + 8));
    kmiWriteRegister_8c08aba4(0x124, (*(int *)(((((v0_0 << 2) << 2) << 1) + 0x8C5275C8))));
    kmiWriteRegister_8c08aba4(0x12C, (*(int *)(((((v0_0 << 2) << 2) << 1) + 0x8C5275CC))));
    kmiWriteRegister_8c08aba4(0x128, (*(int *)(((((v0_0 << 2) << 2) << 1) + 0x8C5275D4))));
    kmiWriteRegister_8c08aba4(0x130, (*(int *)(((((v0_0 << 2) << 2) << 1) + 0x8C5275D8))));
    kmiWriteRegister_8c08aba4(0x164, (*(int *)(((((v0_0 << 2) << 2) << 1) + 0x8C5275D0))));
    kmiWriteRegister_8c08aba4(0x144, 0x80000000);
    kmiReadRegister(0x144);
    (((struct o28_uint *)0x8C527494)->v) = 0x0;
    (((struct o24_uint *)0x8C527494)->v) = (*(int *)0x8C5275B8);
    if (((*(int *)0x8C09958C) == 0)) goto L_8C07A8A0;
    (((struct o20_uint *)0x8C527494)->v) = ((((struct o18_int *)0x8C527494)->v));
    *(unsigned int *)(((((((struct o18_int *)0x8C527494)->v)) << 2) + 0x8C52749C)) = 0x2;
    (((struct o4_uint *)0x8C527358)->v) = R14;
    (((struct o38_uint *)0x8C527494)->v) = R14;
    L_8C07A8A0:;
    return 0x0;
    L_8C07A7E0:;
    if ((((((struct o30_int *)0x8C527494)->v)) != 0)) goto L_8C07A778;
    goto L_8C07A7E8;
    L_8C07A758:;
    if ((((((struct o30_int *)0x8C527494)->v)) != 0)) goto L_8C07A738;
    goto L_8C07A760;
    L_8C07A602:;
    if ((((((struct o0_int *)0x8C527494)->v)) != 0)) goto L_8C07A61A;
    *(unsigned int *)(((((((struct o18_int *)0x8C527494)->v)) << 2) + 0x8C52749C)) = R14;
    (((struct o30_uint *)0x8C527494)->v) = R14;
    goto L_8C07A72A;
    L_8C07A61A:;
    v0_4 = *(volatile int *)0xFFD8000C;
    *(unsigned int *)0x8C5276A0 = v0_4;
    v0_4 = (((struct o18_int *)0x8C527494)->v);
    (((struct o20_uint *)0x8C527494)->v) = v0_4;
    (((struct o4_uint *)0x8C527358)->v) = R14;
    (((struct o28_uint *)0x8C527494)->v) = v0_3;
    (((struct o24_uint *)0x8C527494)->v) = (*(int *)0x8C5275B8);
    (((struct o30_uint *)0x8C527494)->v) = R14;
    *(unsigned int *)0x8C52765C = v0_3;
    *(unsigned int *)(((v0_4 << 2) + 0x8C52749C)) = 0x2;
    if (((((((struct o0_int *)0x8C527570)->v)) & 32) == 0)) goto L_8C07A6E0;
    *(volatile unsigned int *)0xFF000038 = 0x10;
    *(volatile unsigned int *)0xFF00003C = 0x10;
    FUN_8c08a77e(0xE0000000, 0x8C090804, 0x4);
    _builtin_prefetch((void *)0xE0000000);
    kmiReqRestOfDMA(((((struct o4_int *)0x8C527570)->v)));
    goto L_8C07A72A;
    L_8C07A6E0:;
    v0_5 = ((((((((struct o18_int *)0x8C527494)->v)) << 2) + 0x8C5274D0) + ((((((struct o4_int *)0x8C527570)->v)) << 2) << 2)));
    v0_6 = (0x10000000);
    v0_4 = (0x100);
    v0_6 = (0x8C086388);
    v0_6 = ((((((((struct o18_int *)0x8C527494)->v)) << 2) + 0x8C527520) + ((((((struct o4_int *)0x8C527570)->v)) << 2) << 2)));
    L_8C07A70E:;
    *(int *)((int)stk + 0) = ((int)stk + 4);
    *(volatile int *)((v0_6 + 0x0));
    *(volatile int *)((v0_5 + 0x0));
    v0_7 = (kmiDMAtoTARequest(((int)stk + 4))) == v0_4;
    if (v0_7) goto L_8C07A70E;
    kmiReqRestOfDMA(((((struct o4_int *)0x8C527570)->v)));
    goto L_8C07A72A;
}


int FUN_8c07c4a8(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    if (((0xFF00 & a7) != 0x1000) && ((0xFF00 & a7) != 0x1100)) {
        *(unsigned int *)((a4 + 0x0)) = 0x2;
    } else {
        *(unsigned int *)((a4 + 0x0)) = 0x3;
    }
    if (((0xFF00 & a7) != 0x500) && ((0xFF00 & a7) != 0x600)) {
        if (((0xFF00 & a7) != 0x700) && ((0xFF00 & a7) != 0x800)) {
            *(unsigned int *)((a4 + 0x4)) = 0x1;
            if ((unsigned char)a7 != 0) {
                if ((unsigned char)a7 != 1) {
                    if ((unsigned char)a7 != 2) {
                        if ((unsigned char)a7 != 3) {
                            t0 = 0x4;
                            if ((unsigned char)a7 != 4) {
                            } else {
                                *(unsigned int *)((a4 + 0x8)) = 0x20000000;
                                t0 = 0x0;
                            }
                            t1 = t0;
                        } else {
                            *(unsigned int *)((a4 + 0x8)) = 0x18000000;
                            t1 = 0x0;
                        }
                        t0 = t1;
                    } else {
                        *(unsigned int *)((a4 + 0x8)) = 0x10000000;
                        t0 = 0x0;
                    }
                    t1 = t0;
                } else {
                    *(unsigned int *)((a4 + 0x8)) = 0x8000000;
                    t1 = 0x0;
                }
                t0 = t1;
            } else {
                *(unsigned int *)((a4 + 0x8)) = 0x0;
                t0 = 0x0;
            }
            t1 = t0;
        } else {
            if (((((struct oA0_int *)((*(int *)0x8C099B1C)))->v)) == 3) {
                *(unsigned int *)((a4 + 0x4)) = 0x3;
            } else {
                *(unsigned int *)((a4 + 0x4)) = 0x1;
            }
            *(unsigned int *)((a4 + 0x8)) = 0x30000000;
            t1 = 0x0;
        }
        t0 = t1;
    } else {
        if (((((struct oA0_int *)((*(int *)0x8C099B1C)))->v)) == 3) {
            *(unsigned int *)((a4 + 0x4)) = 0x3;
        } else {
            *(unsigned int *)((a4 + 0x4)) = 0x1;
        }
        *(unsigned int *)((a4 + 0x8)) = 0x28000000;
        t0 = 0x0;
    }
    *(unsigned int *)((a4 + 0xC)) = a5;
    *(unsigned int *)((a4 + 0x10)) = a6;
    t1 = t0;
    if ((a5 != 8) && ((a5 != 16) && ((a5 != 32) && ((a5 != 64) && ((a5 != 0x80) && ((a5 != 0x100) && ((a5 != 0x200) && (a5 != 0x400)))))))) {
        t1 = 0x4;
    }
    t0 = t1;
    if ((a6 != 8) && ((a6 != 16) && ((a6 != 32) && ((a6 != 64) && ((a6 != 0x80) && ((a6 != 0x100) && ((a6 != 0x200) && (a6 != 0x400)))))))) {
        t0 = 0x4;
    }
    t1 = t0;
    if (((0xFF00 & a7) != 0x900) && (((0xFF00 & a7) != 0xB00) && (((0xFF00 & a7) != 0xD00) && (((0xFF00 & a7) != 0x500) && (((0xFF00 & a7) != 0x700) && (a5 != a6)))))) {
        t1 = 0x4;
    }
    *(unsigned int *)((a4 + 0x18)) = 0x0;
    if (((0xFF00 & a7) == 0xF00) || (((0xFF00 & a7) == 0x200) || (((0xFF00 & a7) == 0x400) || (((0xFF00 & a7) == 0x1100) || (((0xFF00 & a7) == 0x600) || ((0xFF00 & a7) == 0x800)))))) {
        *(unsigned int *)((a4 + 0x18)) = ((*(int *)((a4 + 0x18))) | 0x1);
    }
    if ((0xFF00 & a7) != 0xE00) {
        if (((0xFF00 & a7) == 0xF00) || (((0xFF00 & a7) == 0x100) || (((0xFF00 & a7) == 0x200) || ((0xFF00 & a7) == 0xD00)))) {
            *(unsigned int *)((a4 + 0x18)) = ((*(int *)((a4 + 0x18))) | 0x4);
        }
    } else {
        *(unsigned int *)((a4 + 0x18)) = ((*(int *)((a4 + 0x18))) | 0x4);
    }
    if (((0xFF00 & a7) == 0x300) || (((0xFF00 & a7) == 0x400) || (((0xFF00 & a7) == 0x1000) || ((0xFF00 & a7) == 0x1100)))) {
        *(unsigned int *)((a4 + 0x18)) = (((*(int *)((a4 + 0x18))) | 0x8) | 0x4);
    }
    if ((0xFF00 & a7) == 0xB00) {
        *(unsigned int *)((a4 + 0x18)) = ((*(int *)((a4 + 0x18))) | 0x10);
    }
    if (((0xFF00 & a7) == 0x500) || (((0xFF00 & a7) == 0x600) || (((0xFF00 & a7) == 0x700) || ((0xFF00 & a7) == 0x800)))) {
        *(unsigned int *)((a4 + 0x18)) = (((*(int *)((a4 + 0x18))) | 0x20) | 0x4);
    }
    FUN_8c07c826(a4);
    return t1;
}

int kmSetDisplayMode(int a4, int a5, int a6, int a7)
{
    int stk[15];
    int t2;
    register int t69;
    register int t111;
    register int t18;
    register int t20;
    register int t73;
    register int t51;
    register int t101;
    register int t103;
    int t11;
    register int t29;
    register int t8;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a6;
    *(unsigned int *)(((int)stk + 16)) = a7;
    kmiDiscardRenderPipeline(a4, a5, a6, a7);
    t2 = kmiGetProfileInt(0x8C0907B8, 0x8C0907CC, (*(int *)(((int)stk + 8))));
    *(unsigned int *)(((int)stk + 8)) = (kmiGetProfileInt(0x8C0907B8, 0x8C0907D8, (*(int *)(((int)stk + 16)))));
    *(unsigned int *)(((int)stk + 12)) = (kmiGetProfileInt(0x8C0907B8, 0x8C0907E4, (*(int *)(((int)stk + 12)))));
    (((struct o0_uint *)0x8C52716C)->v) = (0x3 & t2);
    if ((t2 & 0x42) == 66) {
        *(unsigned int *)(((int)stk + 20)) = t2;
        t8 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)0x8C5273C8)))((((int)stk + 8) + 0xC), a5, a6, a7, *(int *)((int)stk + 8), *(int *)((int)stk + 8 + 4), *(int *)((int)stk + 8 + 8), *(int *)((int)stk + 8 + 12), *(int *)((int)stk + 8 + 16), *(int *)((int)stk + 8 + 20), *(int *)((int)stk + 8 + 24));
        (((struct o14_uint *)0x8C52716C)->v) = (*(int *)(((int)stk + 24)));
        if (((int)((((struct o14_int *)0x8C52716C)->v)) >= 0) && (t11 = (((struct o14_int *)0x8C52716C)->v), (int)t11 <= (int)0x4)) {
        } else {
            (((struct o14_uint *)0x8C52716C)->v) = 0x1;
        }
    }
    t18 = 0x0;
    if ((a5 != 5) && ((a5 != 4) && ((a5 != 3) && ((a5 != 1) && (a5 != 0))))) {
        t18 = 0x1;
    }
    t20 = 0x0;
    if ((*(int *)(((int)stk + 8))) != 0) {
        t20 = 0x1;
    }
    if ((*(int *)(((int)stk + 12))) != 0) {
        *(unsigned int *)(((int)stk + 8)) = 0x1;
    } else {
        *(unsigned int *)(((int)stk + 8)) = 0x0;
    }
    t111 = t18;
    if (t18 != 0) {
    } else {
        (((struct o4_uint *)0x8C52716C)->v) = t2;
        (((struct o8_uint *)0x8C52716C)->v) = a5;
        (((struct oC_uint *)0x8C52716C)->v) = (*(int *)(((int)stk + 8)));
        (((struct o10_uint *)0x8C52716C)->v) = t20;
        if (((((struct o4_int *)0x8C52716C)->v)) == 1) {
            *(unsigned int *)(((int)stk + 16)) = 0x280;
            *(unsigned int *)(((int)stk + 12)) = 0x0;
            *(unsigned int *)0x8C527470 = 0x1E0;
            t69 = 0x1E0;
        } else {
            if (((((((struct o4_int *)0x8C52716C)->v)) & 0x1) != 1) && ((t29 = (((struct o4_int *)0x8C52716C)->v), (t29 & 44) != 0) && (0x1 != 0))) {
                *(unsigned int *)(((int)stk + 12)) = 0x1;
            } else {
                *(unsigned int *)(((int)stk + 12)) = 0x0;
            }
            if ((((((struct o4_int *)0x8C52716C)->v)) & 16) != 0) {
                *(unsigned int *)(((int)stk + 16)) = 0x280;
            } else {
                *(unsigned int *)(((int)stk + 16)) = 0x140;
            }
            if ((((((struct o4_int *)0x8C52716C)->v)) & 32) != 0) {
                t69 = 0x1E0;
                if ((((((struct o4_int *)0x8C52716C)->v)) & 0x42) == 66) {
                    t69 = (*(int *)(((((((struct o14_int *)0x8C52716C)->v)) << 2) + 0x8C527628)));
                }
                *(unsigned int *)0x8C527470 = (((int)((unsigned int)((int)((unsigned int)t69 + (unsigned int)0x0)) + ((((int)0x0 > (int)t69)) ? 1u : 0u))) >> 1);
            } else {
                t69 = 0xF0;
                if ((((((struct o4_int *)0x8C52716C)->v)) & 0x42) == 66) {
                    t51 = *(int *)(((((((struct o14_int *)0x8C52716C)->v)) << 2) + 0x8C527628));
                    t69 = (((int)((unsigned int)((int)((unsigned int)t51 + (unsigned int)0x0)) + ((((int)0x0 > (int)t51)) ? 1u : 0u))) >> 1);
                }
                *(unsigned int *)0x8C527470 = t69;
            }
        }
        t73 = (((struct o0_int *)0x8C52716C)->v);
        if (t73 != 1) {
            if (t73 != 0) {
                t111 = 0x1;
                if (t73 != 2) {
                } else {
                    kmiInitPAL();
                    t111 = 0x0;
                }
            } else {
                kmiInitNTSC();
                t111 = 0x0;
            }
        } else {
            kmiInitVGA();
            t111 = 0x0;
        }
        t101 = t20;
        *(int *)((int)stk + 4) = t101;
        t103 = (*(int *)(((int)stk + 8)));
        *(int *)((int)stk + 0) = t103;
        kmiFBControl((*(int *)(((int)stk + 16))), t69, a5, (*(int *)(((int)stk + 12))), t103, t101);
        FUN_8c078ec0();
    }
    return t111;
}

int kmiSetTAEnvironment(Stk4 s)
{
    register int t5;
    register int t2;
    register int t3;
    register int t6;
    register int t7;
    register int t1;
    register int t4;
    register int t0;
    register int t8;

    *(unsigned int *)0x8C5271B8 = s.w[0];
    t0 = 0x1;
    if ((s.w[0] & 0x1) != 0) {
        t0 = 0x0;
    }
    (((struct o0_uint *)0x8C5275FC)->v) = ((unsigned int)(0x10000 & s.w[0]) >> 16);
    (((struct o4_uint *)0x8C5275FC)->v) = ((unsigned int)((unsigned int)(0x60000 & s.w[0]) >> 16) >> 1);
    (((struct o8_uint *)0x8C5275FC)->v) = ((unsigned int)((unsigned int)((unsigned int)(0x180000 & s.w[0]) >> 16) >> 2) >> 1);
    (((struct oC_uint *)0x8C5275FC)->v) = ((unsigned int)(0x600000 & s.w[0]) >> 21);
    (((struct o10_uint *)0x8C5275FC)->v) = ((unsigned int)(0x1800000 & s.w[0]) >> 23);
    (((struct o14_uint *)0x8C5275FC)->v) = ((unsigned int)((unsigned int)((unsigned int)(s.w[0] & 0x6000000) >> 16) >> 8) >> 1);
    t1 = (((struct oC_int *)0x8C52759C)->v);
    (((struct o0_uint *)0x8C52759C)->v) = ((((unsigned int)t1 >> 2) << 1) + ((unsigned int)t1 >> 2));
    t1 = FUN_8c08ae20((((((struct o10_int *)0x8C52759C)->v)) * ((((struct o14_int *)0x8C52759C)->v))));
    t2 = 0x0;
    t3 = 0x0;
    t4 = 0x0;
    t5 = 0x0;
    for (;;) {
        *(unsigned int *)(((((t5 << 2) << 2) << 1) + 0x8C5275C0)) = ((*(int *)(((((t5 << 2) << 2) << 1) + 0x8C5275BC))) + ((((struct oC_int *)0x8C52759C)->v)));
        if (((*(int *)0x8C527154) & 32) != 0) {
            if (((((struct o18_int *)0x8C52759C)->v)) != 0) {
                *(unsigned int *)(((((t5 << 2) << 2) << 1) + 0x8C5275C0)) = ((*(int *)(((((t5 << 2) << 2) << 1) + 0x8C5275C0))) - 68);
                t6 = (((struct o14_int *)0x8C52759C)->v);
                t7 = (((struct o10_int *)0x8C52759C)->v);
                t8 = ((*(int *)(((((t5 << 2) << 2) << 1) + 0x8C5275C0))) - ((((((t7 * t6) << 1) + (t7 * t6)) << 2) << 2) << 1));
            } else {
                t6 = (((struct o14_int *)0x8C52759C)->v);
                t7 = (((struct o10_int *)0x8C52759C)->v);
                t8 = ((*(int *)(((((t5 << 2) << 2) << 1) + 0x8C5275C0))) - (((((t7 * t6) << 1) + (t7 * t6)) << 2) << 2));
            }
            *(unsigned int *)(((((t5 << 2) << 2) << 1) + 0x8C5275C0)) = t8;
        } else {
            t6 = (((struct o14_int *)0x8C52759C)->v);
            t7 = (((struct o10_int *)0x8C52759C)->v);
            *(unsigned int *)(((((t5 << 2) << 2) << 1) + 0x8C5275C0)) = ((*(int *)(((((t5 << 2) << 2) << 1) + 0x8C5275C0))) - (((((t7 * t6) << 1) + (t7 * t6)) << 2) << 1));
        }
        if (((*(int *)0x8C527154) & 128) != 0) {
            *(unsigned int *)(((((t5 << 2) << 2) << 1) + 0x8C5275C0)) = ((*(int *)(((((t5 << 2) << 2) << 1) + 0x8C5275C0))) - 24);
        }
        if (((((struct o0_int *)0x8C5275FC)->v)) == 0) {
            *(unsigned int *)(((0x8C5275C8 + t2) + 0x0)) = (((*(int *)((t2 + 0x8C5275BC))) + ((((struct o0_int *)0x8C52759C)->v))) & 0xFFFFFFE0);
            *(unsigned int *)((t2 + 0x8C5275CC)) = (((*(int *)((t2 + 0x8C5275C0))) - t1) & 0xFFFFFF80);
            *(unsigned int *)((t2 + 0x8C5275D0)) = ((*(int *)((t2 + 0x8C5275C8))) + t1);
        } else {
            *(unsigned int *)((t3 + 0x8C5275C8)) = (((*(int *)((t3 + 0x8C5275C0))) - t1) & 0xFFFFFF80);
            *(unsigned int *)((t3 + 0x8C5275CC)) = (((*(int *)((t3 + 0x8C5275BC))) + ((((struct o0_int *)0x8C52759C)->v))) & 0xFFFFFFE0);
            *(unsigned int *)((t3 + 0x8C5275D0)) = (*(int *)((t3 + 0x8C5275C8)));
        }
        *(unsigned int *)((t4 + 0x8C5275D4)) = (*(int *)((t4 + 0x8C5275BC)));
        *(unsigned int *)((t4 + 0x8C5275D8)) = (((*(int *)((t4 + 0x8C5275BC))) + ((((struct o0_int *)0x8C52759C)->v))) - 256);
        t5 = (t5 + 0x1);
        t4 = (t4 + 0x20);
        t3 = (t3 + 0x20);
        t2 = (t2 + 0x20);
        if ((int)t5 < (int)0x2) continue;
        break;
    }
    kmiCreateRegionArray(((((struct o10_int *)0x8C52759C)->v)), ((((struct o14_int *)0x8C52759C)->v)), 0x0, 0x1, 0x0, (t0));
    return (kmiCreateRegionArray(((((struct o10_int *)0x8C52759C)->v)), ((((struct o14_int *)0x8C52759C)->v)), 0x0, 0x1, 0x1, (t0)));
}
