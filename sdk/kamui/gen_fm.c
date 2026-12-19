/* Straight-line functions with calls and guards (batch gen_fm): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[63]; } Stk63;
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o20_int { char p[0x20]; int v; };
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
struct oC_uint { char p[0xC]; unsigned int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
int FUN_8c08aba0(void);
int FUN_8c08c200(Stk63);
int kmiDMAtoTARequest(int, int, int, int, int);
int kmiFBinit(void);
int kmiInitInterrupt(void);
int kmiInitializeDevice(void);
int kmiInitializeFog(void);
int kmiInitializeTA(void);
int kmiSetTAEnvironment(int, ...);
int FUN_8c0898e0(void);
int kmiInitNTSC(void);
int kmiReqRestOfDMA(int a4);
int kmiInitializeHardware(void);

int FUN_8c0898e0(void)
{
    int stk[3];

    int R5;
    int R10;
    register int v0_3;
    register int v0_7;
    register int v0_5;
    register int v0_0;
    register int v0_2;
    register int v0_4;
    register int v0_1;
    register int v0_6;
    R10 = (0xF0FFFFFF);
    v0_0 = (0x8C086388);
    v0_0 = (0x100);
    v0_1 = (0x10000000);
    v0_3 = (0x0);
    R5 = (0x1);
    v0_5 = (0x0);
    v0_6 = (0xA05F8144);
    v0_4 = (0x2);
    v0_2 = (0x4);
    L_8C089906:;
    if (!(((*(int *)((0x8C52749C + (v0_5 << 2)))) == 1))) goto L_8C089B6A;
    if (((*(int *)0x8C52735C) == 0)) goto L_8C089922;
    goto L_8C089B6A;
    L_8C089B6A:;
    v0_7 = (int)(v0_5 + 0x1) >= (int)v0_2;
    v0_5 = ((v0_5 + 0x1));
    if (v0_7) goto L_8C089B74;
    goto L_8C089906;
    L_8C089B74:;
    v0_7 = (0x1);
    L_8C089B76:;
    return v0_7;
    L_8C089922:;
    *(unsigned int *)0x8C52735C = R5;
    *(unsigned int *)(((v0_5 << 2) + 0x8C52749C)) = v0_4;
    (((struct o0_uint *)0x8C5274B4)->v) = v0_5;
    *(unsigned int *)(((int)stk + 8)) = (v0_5 & R5);
    v0_7 = *(volatile int *)0xFFD8000C;
    *(unsigned int *)0x8C5276A0 = v0_7;
    *(volatile unsigned int *)0xA05F8008 = R5;
    *(volatile unsigned int *)0xA05F8008 = v0_3;
    v0_7 = *(int *)(((int)stk + 8));
    *(volatile unsigned int *)0xA05F8124 = (*(int *)(((((v0_7 << 2) << 2) << 1) + 0x8C5275C8)));
    *(volatile unsigned int *)0xA05F812C = (*(int *)(((((v0_7 << 2) << 2) << 1) + 0x8C5275CC)));
    *(volatile unsigned int *)0xA05F8128 = (*(int *)(((((v0_7 << 2) << 2) << 1) + 0x8C5275D4)));
    *(volatile unsigned int *)0xA05F8130 = (*(int *)(((((v0_7 << 2) << 2) << 1) + 0x8C5275D8)));
    *(volatile unsigned int *)0xA05F8164 = (*(int *)(((((v0_7 << 2) << 2) << 1) + 0x8C5275D0)));
    *(unsigned int *)((v0_6 + 0x0)) = 0x80000000;
    *(volatile int *)((v0_6 + 0x0));
    (((struct o4_uint *)0x8C5274B4)->v) = v0_3;
    (((struct o8_uint *)0x8C5274B4)->v) = v0_3;
    *(unsigned int *)0x8C52765C = v0_3;
    v0_7 = (0x8C527520);
    v0_3 = ((v0_5 << 2));
    if (((*(int *)(((v0_5 << 2) + 0x8C527520))) == 0)) goto L_8C0899B4;
    (((struct o4_uint *)0x8C5274B4)->v) = (((((struct o4_int *)0x8C5274B4)->v)) | R5);
    *(int *)((int)stk + 0) = ((int)stk + 4);
    v0_5 = (kmiDMAtoTARequest(v0_1, (*(int *)((v0_3 + 0x8C5274D0))), ((*(int *)((v0_3 + v0_7))) + 0x20), 0x10, ((int)stk + 4))) != v0_0;
    if (v0_5) goto L_8C0899B4;
    L_8C089B66:;
    v0_7 = (0x0);
    goto L_8C089B76;
    L_8C0899B4:;
    if (!(((*(int *)((v0_3 + 0x8C527530))) != 0))) goto L_8C089AB0;
    (((struct o4_uint *)0x8C5274B4)->v) = (((((struct o4_int *)0x8C5274B4)->v)) | v0_4);
    if ((((((struct o0_int *)0x8C527584)->v)) != 1)) goto L_8C089A00;
    *(unsigned int *)((((((struct o4_int *)0x8C527584)->v)) + 0x0)) = (((*(int *)((((((struct o4_int *)0x8C527584)->v)) + 0x0))) & R10) | 0x1000000);
    *(int *)((int)stk + 0) = ((int)stk + 4);
    v0_4 = (kmiDMAtoTARequest(v0_1, ((((struct o4_int *)0x8C527584)->v)), ((((struct o8_int *)0x8C527584)->v)), 0x10, ((int)stk + 4))) != v0_0;
    if (v0_4) goto L_8C089A00;
    goto L_8C089B66;
    L_8C089AB0:;
    v0_7 = (0x8C527540);
    if (((*(int *)((v0_3 + 0x8C527540))) == 0)) goto L_8C089ADA;
    (((struct o4_uint *)0x8C5274B4)->v) = (((((struct o4_int *)0x8C5274B4)->v)) | v0_2);
    *(int *)((int)stk + 0) = ((int)stk + 4);
    v0_2 = (kmiDMAtoTARequest(v0_1, (*(int *)((v0_3 + 0x8C5274F0))), ((*(int *)((v0_3 + v0_7))) + 0x20), 0x10, ((int)stk + 4))) == v0_0;
    if (v0_2) goto L_8C089B66;
    L_8C089ADA:;
    if (((*(int *)((v0_3 + 0x8C527550))) == 0)) goto L_8C089B3A;
    (((struct o4_uint *)0x8C5274B4)->v) = (((((struct o4_int *)0x8C5274B4)->v)) | 0x8);
    if ((((((struct o0_int *)0x8C527584)->v)) != 1)) goto L_8C089B1E;
    *(unsigned int *)((((((struct o4_int *)0x8C527584)->v)) + 0x0)) = (((*(int *)((((((struct o4_int *)0x8C527584)->v)) + 0x0))) & R10) | 0x3000000);
    *(int *)((int)stk + 0) = ((int)stk + 4);
    v0_2 = (kmiDMAtoTARequest(v0_1, ((((struct o4_int *)0x8C527584)->v)), ((((struct o8_int *)0x8C527584)->v)), 0x10, ((int)stk + 4))) == v0_0;
    if (v0_2) goto L_8C089B66;
    L_8C089B1E:;
    *(int *)((int)stk + 0) = ((int)stk + 4);
    v0_2 = (kmiDMAtoTARequest(v0_1, (*(int *)((v0_3 + 0x8C527500))), ((*(int *)((v0_3 + 0x8C527550))) + 0x20), 0x10, ((int)stk + 4))) == v0_0;
    if (v0_2) goto L_8C089B66;
    L_8C089B3A:;
    if (((*(int *)((v0_3 + 0x8C527560))) == 0)) goto L_8C089B74;
    (((struct o4_uint *)0x8C5274B4)->v) = (((((struct o4_int *)0x8C5274B4)->v)) | 0x10);
    *(int *)((int)stk + 0) = ((int)stk + 4);
    v0_0 = (kmiDMAtoTARequest(v0_1, (*(int *)((v0_3 + 0x8C527510))), ((*(int *)((v0_3 + 0x8C527560))) + 0x20), 0x10, ((int)stk + 4))) != v0_0;
    if (v0_0) goto L_8C089B74;
    goto L_8C089B66;
    L_8C089A00:;
    *(int *)((int)stk + 0) = ((int)stk + 4);
    v0_4 = *(int *)((v0_3 + 0x8C527530));
    *(unsigned int *)(((int)stk + 0)) = ((int)stk + 4);
    v0_7 = (0x8C527530);
    v0_5 = ((v0_4 + 0x20));
    v0_6 = (0x10);
    v0_4 = (kmiDMAtoTARequest(v0_1, (*(int *)((v0_3 + (v0_7 - 80)))), v0_5, v0_6, *(int *)((int)stk + 0))) == v0_0;
    if (v0_4) goto L_8C089B66;
    goto L_8C089AB0;
}

int kmiInitNTSC(void)
{
    int stk[126];
    register int t65;
    register int t67;
    register int t58;
    register int t66;
    register int t1;
    register int t7;
    register int t15;
    register int t21;
    register int t27;
    register int t68;

    *(unsigned int *)((((int)stk + 252) + 0x8)) = 0x359;
    if (((((((struct o20_int *)0x8C527150)->v)) & 0x1) != 1) && ((t1 = (((struct o20_int *)0x8C527150)->v), (t1 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)((((int)stk + 252) + 0x14)) = 0x20C;
    } else {
        *(unsigned int *)((((int)stk + 252) + 0x14)) = 0x106;
    }
    *(unsigned int *)((((int)stk + 252) + 0x0)) = 0x7E;
    *(unsigned int *)((((int)stk + 252) + 0x4)) = 0x345;
    if (((((((struct o20_int *)0x8C527150)->v)) & 0x1) != 1) && ((t7 = (((struct o20_int *)0x8C527150)->v), (t7 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)((((int)stk + 252) + 0xC)) = 0x24;
        *(unsigned int *)((((int)stk + 252) + 0x10)) = 0x204;
    } else {
        *(unsigned int *)((((int)stk + 252) + 0xC)) = 0x12;
        *(unsigned int *)((((int)stk + 252) + 0x10)) = 0x102;
    }
    *(unsigned int *)((((int)stk + 252) + 0x18)) = 0x3F;
    if ((((((struct o20_int *)0x8C527150)->v)) & 32) != 0) {
        (((struct o74_uint *)(((int)stk + 252)))->v) = 0x104;
    } else {
        (((struct o74_uint *)(((int)stk + 252)))->v) = 0x102;
    }
    (((struct o78_uint *)(((int)stk + 252)))->v) = 0x15;
    if (((((((struct o20_int *)0x8C527150)->v)) & 0x1) != 1) && ((t15 = (((struct o20_int *)0x8C527150)->v), (t15 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)((((int)stk + 252) + 0x1C)) = 0x6;
    } else {
        *(unsigned int *)((((int)stk + 252) + 0x1C)) = 0x3;
    }
    if (((((((struct o20_int *)0x8C527150)->v)) & 0x1) != 1) && ((t21 = (((struct o20_int *)0x8C527150)->v), (t21 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)((((int)stk + 252) + 0x20)) = 0x16C;
    } else {
        *(unsigned int *)((((int)stk + 252) + 0x20)) = 0x319;
    }
    if (((((((struct o20_int *)0x8C527150)->v)) & 0x1) != 1) && ((t27 = (((struct o20_int *)0x8C527150)->v), (t27 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)((((int)stk + 252) + 0x24)) = 0x1F;
    } else {
        *(unsigned int *)((((int)stk + 252) + 0x24)) = 0xF;
    }
    *(unsigned int *)((((int)stk + 252) + 0x28)) = 0x1;
    *(unsigned int *)((((int)stk + 252) + 0x2C)) = 0x0;
    if ((((((struct o20_int *)0x8C527150)->v)) & 0x1) == 1) {
        if (0x0 != 0) {
            *(unsigned int *)((((int)stk + 252) + 0x30)) = 0x1;
        } else {
            *(unsigned int *)((((int)stk + 252) + 0x30)) = 0x0;
        }
    } else {
        if ((((((struct o20_int *)0x8C527150)->v)) & 44) != 0) {
            if (0x1 != 0) {
                *(unsigned int *)((((int)stk + 252) + 0x30)) = 0x1;
            } else {
                *(unsigned int *)((((int)stk + 252) + 0x30)) = 0x0;
            }
        } else {
            if (0x0 != 0) {
                *(unsigned int *)((((int)stk + 252) + 0x30)) = 0x1;
            } else {
                *(unsigned int *)((((int)stk + 252) + 0x30)) = 0x0;
            }
        }
    }
    *(unsigned int *)((((int)stk + 252) + 0x34)) = 0x0;
    *(unsigned int *)((((int)stk + 252) + 0x38)) = 0x0;
    *(unsigned int *)((((int)stk + 252) + 0x3C)) = 0x0;
    (((struct o40_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o44_uint *)(((int)stk + 252)))->v) = 0x0;
    if (((((struct o0_int *)0x8C527150)->v)) == 6) {
        (((struct o70_uint *)(((int)stk + 252)))->v) = 0x16;
    } else {
        (((struct o70_uint *)(((int)stk + 252)))->v) = 0x1F;
    }
    if ((((((struct o20_int *)0x8C527150)->v)) & 16) != 0) {
        (((struct o6C_uint *)(((int)stk + 252)))->v) = 0x0;
    } else {
        (((struct o6C_uint *)(((int)stk + 252)))->v) = 0x1;
    }
    (((struct o48_uint *)(((int)stk + 252)))->v) = 0x1;
    (((struct o4C_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o50_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o54_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o58_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o5C_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o68_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct oF8_uint *)(((int)stk + 252)))->v) = 0xA4;
    (((struct o64_uint *)(((int)stk + 252)))->v) = 0x1E0;
    (((struct o60_uint *)(((int)stk + 252)))->v) = 0x0;
    if ((((((struct o20_int *)0x8C527150)->v)) & 0x1) == 1) {
        if (0x0 != 0) {
            (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x12;
        } else {
            (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x11;
        }
    } else {
        if ((((((struct o20_int *)0x8C527150)->v)) & 44) != 0) {
            if (0x1 != 0) {
                (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x12;
            } else {
                (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x11;
            }
        } else {
            if (0x0 != 0) {
                (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x12;
            } else {
                (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x11;
            }
        }
    }
    (((struct oF4_uint *)(((int)stk + 252)))->v) = 0x12;
    (((struct o8_uint *)0x8C527468)->v) = 0xF0;
    t58 = *(int *)((((int)stk + 252) + 0xC));
    (((struct o0_uint *)0x8C527468)->v) = ((((int)((unsigned int)((int)((unsigned int)t58 + (unsigned int)0x0)) + ((((int)0x0 > (int)t58)) ? 1u : 0u))) >> 1) + ((((struct o8_int *)0x8C527468)->v)));
    (((struct o4_uint *)0x8C527468)->v) = (*(int *)((((int)stk + 252) + 0xC)));
    t65 = ((int)stk + 252);
    t66 = (((int)stk + 252) + 252);
    t67 = ((int)stk + 0);
    for (;;) { t68 = *(int *)t65; t65 = (t65 + 4); if ((unsigned int)t66 < (unsigned int)t65) break; *(unsigned int *)t67 = t68; t67 = (t67 + 4); }
    return (FUN_8c08c200(*(Stk63 *)((int)stk + 0)));
}

int kmiReqRestOfDMA(int a4)
{
    int stk[3];
    register int t2;
    register int t1;
    register int t3;
    register int t4;
    register int t7;
    register int t6;
    register int t0;
    register int t5;
    register int t19;
    register int t15;
    int t9;
    register int t30;
    register int t31;
    register int t32;
    register int t13;
    register int t14;

    *(unsigned int *)(((int)stk + 8)) = a4;
    t0 = *(int *)0x8C5274AC;
    t2 = 0x8C5274AC;
    t3 = t0;
    t4 = (t0 << 2);
    t5 = (0x8C5274D0 + (t0 << 2));
    t6 = (0x8C527520 + (t0 << 2));
    t7 = 0x0;
    for (;;) {
        if (((*(int *)((t6 + 0x0))) != 0) && (t9 = *(int *)(((int)stk + 8)), t2 = t9, t2 != t7)) {
            t1 = ((((struct o0_int *)0x8C527584)->v));
            if ((t1 == 1) && ((t13 = (t1 == 1), t1 = t7, t1 == 1) || (t14 = (t1 == 1), t1 = t7, t1 == 3))) {
                t2 = 0x8C527588;
                t15 = *(int *)((t2 + 0x0));
                t1 = t2;
                t2 = t7;
                t2 = (t2 << 16);
                t2 = (t2 << 8);
                *(unsigned int *)((t15 + 0x0)) = (((*(int *)(((*(int *)((t1 + 0x0))) + 0x0))) & 0xF0FFFFFF) | t2);
                for (;;) {
                    t2 = ((int)stk + 4);
                    t19 = t2;
                    *(int *)((int)stk + 0) = t19;
                    t2 = 0x8C527588;
                    t4 = (*(int *)((t2 + 0x0)));
                    t3 = 0x10000000;
                    t1 = (kmiDMAtoTARequest(t3, t4, ((((struct o8_int *)0x8C527584)->v)), 0x10, t19));
                    if (t1 != 0x100) {
                        break;
                    }
                }
                for (;;) {
                    *(int *)((int)stk + 0) = ((int)stk + 4);
                    t4 = (*(int *)((t5 + 0x0)));
                    t3 = 0x10000000;
                    t1 = (kmiDMAtoTARequest(t3, t4, ((*(int *)((t6 + 0x0))) + 0x20), 0x10, ((int)stk + 4)));
                    if (t1 != 0x100) {
                        break;
                    }
                }
            } else {
                for (;;) {
                    *(int *)((int)stk + 0) = ((int)stk + 4);
                    t4 = (*(int *)((t5 + 0x0)));
                    t3 = 0x10000000;
                    t1 = (kmiDMAtoTARequest(t3, t4, ((*(int *)((t6 + 0x0))) + 0x20), 0x10, ((int)stk + 4)));
                    if (t1 != 0x100) {
                        break;
                    }
                }
            }
        } else {
            t30 = t2;
            t31 = t3;
            t32 = t4;
        }
        t2 = t30;
        t3 = t31;
        t4 = t32;
        t7 = (t7 + 0x1);
        t6 = (t6 + 0x10);
        t5 = (t5 + 0x10);
        if ((unsigned int)t7 >= (unsigned int)0x5) {
            break;
        }
    }
    return t1;
}

int kmiInitializeHardware(void)
{
    register int t7;

    FUN_8c08aba0();
    kmiInitializeDevice();
    kmiInitializeTA();
    kmiFBinit();
    kmiInitInterrupt();
    kmiInitializeFog();
    (((struct o0_uint *)0x8C5275A8)->v) = 0x100000;
    (((struct o4_uint *)0x8C5275A8)->v) = 0x0;
    (((struct o8_uint *)0x8C5275A8)->v) = 0x0;
    (((struct oC_uint *)0x8C5275A8)->v) = 0x0;
    t7 = (*(int *)0x8C5271B8);
    *(volatile int *)0x8C5271C8;
    *(volatile int *)0x8C5271C4;
    *(volatile int *)0x8C5271C0;
    *(volatile int *)0x8C5271BC;
    return (kmiSetTAEnvironment(t7, 0x0));
}
