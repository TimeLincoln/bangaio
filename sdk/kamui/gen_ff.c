/* Straight-line functions with calls and guards (batch gen_ff): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[63]; } Stk63;
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_int { char p[0x30]; int v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_int { char p[0x3C]; int v; };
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
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
int FUN_8c0897b0(void);
int FUN_8c0898e0(void);
int FUN_8c089b8a(void);
int FUN_8c08c200(Stk63);
int kmiAllocSysConfig(int);
int kmiChkActiveListType(int, int, int, int, int);
int kmiCopyDummyGlobalData(int);
int kmiCreateRegionArray(int, int, int, int, int, int);
int kmiDMAHazardReset(void);
int kmiGetDisplayData(int, int, int);
int kmiGetNativeRegOBPSize(int);
int kmiGetPackOBPParam(int, int, int, int, int, int);
int kmiGetVertexBasePointer(int, int, int, int, int, int, int);
int kmiSetTAEnvironment(int, ...);
int kmiTAallocEx(int, int, int);
int kmCreateVertexBuffer(int a4, int a5, int a6, int a7, int a8);
int FUN_8c089e00(void);
int kmiInitPAL(void);

int kmCreateVertexBuffer(int a4, int a5, int a6, int a7, int a8)
{
    int stk[33];
    register int t5;
    register int t40;
    register int t28;
    register int t59;
    register int t104;
    register int t27;
    register int t41;
    register int t42;
    register int t91;
    register int t102;
    register int t32;
    register int t89;
    register int t90;
    register int t93;
    register int t94;
    register int t95;
    register int t101;
    register int t103;
    register int t10;
    register int t30;
    register int t36;
    register int t37;
    int t79;
    register int t65;
    register int t116;
    register int t69;
    register int t72;
    register int t76;
    register int t78;
    register int t100;
    register int t57;
    register int t0;
    register int t3;
    register int t33;
    register int t61;
    register int t125;

    stk[24] = a8;
    *(unsigned int *)(((int)stk + 16)) = a6;
    *(unsigned int *)(((int)stk + 20)) = a7;
    t0 = (((struct o4_int *)0x8C090A60)->v);
    *(unsigned int *)(((((int)stk + 16) + 0x10) + 0x0)) = ((((struct o0_int *)0x8C090A60)->v));
    *(unsigned int *)(((((int)stk + 16) + 0x10) + 0x4)) = t0;
    t3 = (((struct oC_int *)0x8C090A60)->v);
    *(unsigned int *)(((((int)stk + 16) + 0x10) + 0x8)) = ((((struct o8_int *)0x8C090A60)->v));
    *(unsigned int *)(((((int)stk + 16) + 0x10) + 0xC)) = t3;
    (((struct o0_uint *)0x8C4EF64C)->v) = 0x1;
    t5 = a5;
    if (((*(int *)0x8C527154) & 64) != 0) {
        t5 = (a5 + 0x20);
    }
    (((struct o0_uint *)0x8C4EF5F8)->v) = a4;
    (((struct o4_uint *)0x8C4EF5F8)->v) = t5;
    (((struct o8_uint *)0x8C4EF5F8)->v) = (*(int *)(((int)stk + 16)));
    (((struct oC_uint *)0x8C4EF5F8)->v) = (*(int *)(((int)stk + 20)));
    (((struct o10_uint *)0x8C4EF5F8)->v) = a8;
    if (((((struct o0_int *)0x8C099758)->v)) != 0x80000000) {
        t10 = (((struct o0_int *)0x8C099758)->v);
        (((struct o0_uint *)0x8C099758)->v) = (t10 | 0x100);
        t125 = 0x0;
        if ((t10 | 0x100) == 0xB00) {
            (((struct o0_uint *)0x8C099758)->v) = 0x80000000;
            return (kmiAllocSysConfig(((((struct o0_int *)0x8C4EF64C)->v))));
        }
    } else {
        *(int *)((int)stk + 12) = 0x0;
        *(unsigned int *)(((int)stk + 24)) = (kmiChkActiveListType(t5, (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 20))), a8, 0x0));
        *(unsigned int *)((a4 + 0x10)) = ((((struct o10_int *)0x8C5275A8)->v));
        (((struct o4_uint *)0x8C099758)->v) = 0x0;
        t27 = 0x8C4EF6E0;
        for (;;) {
            if ((unsigned int)t27 >= (unsigned int)0x8C4EF6F0) {
                break;
            }
            *(unsigned int *)((t27 + 0x0)) = 0x0;
            t27 = (t27 + 0x4);
        }
        t28 = *(int *)(((int)stk + 16));
        t30 = kmiGetPackOBPParam(t5, t28, (*(int *)(((int)stk + 20))), a8, 0x0, 0x0);
        *(unsigned int *)(((int)stk + 28)) = t30;
        kmiGetNativeRegOBPSize(t30);
        t32 = *(int *)(((int)stk + 20));
        t33 = *(int *)(((int)stk + 24));
        *(unsigned int *)(((((int)stk + 16) + 0x20) + 0x0)) = t5;
        *(unsigned int *)(((((int)stk + 16) + 0x20) + 0x4)) = t28;
        *(unsigned int *)(((((int)stk + 16) + 0x20) + 0x8)) = (*(int *)(((int)stk + 20)));
        *(unsigned int *)(((((int)stk + 16) + 0x20) + 0xC)) = a8;
        t36 = *(int *)(((((int)stk + 16) + 0x20) + 0x0));
        t40 = t36;
        if (t36 != 0) {
            t37 = *(int *)(((((int)stk + 16) + 0x20) + 0x0));
            *(unsigned int *)(((((int)stk + 16) + 0x20) + 0x0)) = (t37 - 16);
            t40 = (t37 - 16);
        }
        t41 = ((((int)stk + 16) + 0x20) + 0x4);
        t42 = ((((int)stk + 16) + 0x20) + 0x4);
        for (;;) {
            if ((unsigned int)t41 >= (unsigned int)((((int)stk + 16) + 0x20) + 0x10)) {
                break;
            }
            t40 = (*(int *)((t41 + 0x0)));
            if (t40 != 0) {
                t40 = (*(int *)((t42 + 0x0)));
                t40 = (t40 - 16);
                *(unsigned int *)((t42 + 0x0)) = t40;
            }
            t41 = (t41 + 0x4);
            t42 = (t42 + 0x4);
        }
        *(unsigned int *)(((int)stk + 16)) = (((int)stk + 16) + 0x20);
        (((struct o4_uint *)0x8C4EF5F8)->v) = (*(int *)(((((int)stk + 16) + 0x20) + 0x0)));
        (((struct o8_uint *)0x8C4EF5F8)->v) = (*(int *)((((((int)stk + 16) + 0x20) + 0x4) + 0x0)));
        *(unsigned int *)(((int)stk + 24)) = ((((int)stk + 16) + 0x20) + 0x8);
        (((struct oC_uint *)0x8C4EF5F8)->v) = (*(int *)((((((int)stk + 16) + 0x20) + 0x8) + 0x0)));
        (((struct o10_uint *)0x8C4EF5F8)->v) = (*(int *)((((((int)stk + 16) + 0x20) + 0xC) + 0x0)));
        *(unsigned int *)(((int)stk + 16)) = (*(int *)(((*(int *)(((int)stk + 16))) + 0x0)));
        *(unsigned int *)(((int)stk + 20)) = (*(int *)((((((int)stk + 16) + 0x20) + 0x4) + 0x0)));
        *(unsigned int *)(((int)stk + 24)) = (*(int *)(((*(int *)(((int)stk + 24))) + 0x0)));
        t57 = (*(int *)((((((int)stk + 16) + 0x20) + 0xC) + 0x0)));
        *(unsigned int *)(((int)stk + 96)) = t57;
        t59 = 0x2;
        if ((*(int *)0x8C527494) == 1) {
            t59 = 0x1;
        }
        t61 = t59;
        t65 = kmiGetVertexBasePointer((*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 20))), (*(int *)(((int)stk + 24))), t57, 0x0, ((((t33 << 2) << 1) + (((t5 + t28) + t32) + a8)) + 0xA0), t61);
        t116 = t65;
        if (t65 == 0) {
            kmiGetDisplayData(0xFF, ((((struct o18_int *)0x8C4EF5F8)->v)), ((((struct o24_int *)0x8C4EF5F8)->v)));
            t69 = (((t5 + t28) + t32) + a8);
            if ((unsigned int)(((t5 + t28) + t32) + a8) < (unsigned int)0x10000) {
                t69 = 0x10000;
            }
            (((struct o4_uint *)0x8C4EF64C)->v) = ((t69 << 2) + ((((struct o10_int *)0x8C4EF64C)->v)));
            t72 = (((struct oC_int *)0x8C4EF64C)->v);
            if ((unsigned int)((((struct o4_int *)0x8C4EF64C)->v)) > (unsigned int)((-t72) + 0x200000)) {
                (((struct o4_uint *)0x8C4EF64C)->v) = ((-t72) + 0x200000);
            }
            t76 = kmiTAallocEx(((((struct o4_int *)0x8C4EF64C)->v)), 0x8C4EF6D8, 0x8C4EF6DC);
            if (t76 == 0) {
                (((struct o0_uint *)0x8C5275A8)->v) = ((((struct o4_int *)0x8C4EF64C)->v));
                *(int *)((int)stk + 12) = 0x0;
                t78 = (((struct o18_int *)0x8C4EF5F8)->v);
                t79 = *(int *)(((int)stk + 28));
                *(int *)((int)stk + 8) = ((~t78) & t79);
                *(volatile int *)0x8C5271C8;
                *(volatile int *)0x8C5271C4;
                *(volatile int *)0x8C5271C0;
                *(volatile int *)0x8C5271BC;
                t89 = kmiSetTAEnvironment(((~t78) & t79), 0x0);
                (((struct o20_uint *)0x8C4EF68C)->v) = ((((struct o38_int *)0x8C4EF64C)->v));
                (((struct o24_uint *)0x8C4EF68C)->v) = ((((struct o3C_int *)0x8C4EF64C)->v));
                t90 = (((struct o0_int *)0x8C4EF68C)->v);
                (((struct o28_uint *)0x8C4EF68C)->v) = t90;
                (((struct o2C_uint *)0x8C4EF68C)->v) = ((((struct o4_int *)0x8C4EF68C)->v));
                t91 = 0x0;
                for (;;) {
                    if ((unsigned int)t91 >= (unsigned int)0x10) {
                        break;
                    }
                    t89 = t91;
                    t90 = (*(int *)((0x8C4EF6AC + t89)));
                    t91 = (t91 + 0x4);
                    *(unsigned int *)((0x8C4EF6C0 + t89)) = t90;
                }
                (((struct o14_uint *)0x8C4EF64C)->v) = 0x0;
                (((struct o18_uint *)0x8C4EF64C)->v) = 0x0;
                (((struct o1C_uint *)0x8C4EF64C)->v) = 0x0;
                (((struct o20_uint *)0x8C4EF64C)->v) = 0x0;
                (((struct o24_uint *)0x8C4EF64C)->v) = 0x8C4EF684;
                (((struct o28_uint *)0x8C4EF64C)->v) = 0x8C4EF6AC;
                if ((unsigned int)0x0 < (unsigned int)t59) {
                    t93 = 0x8C4EF684;
                    t94 = 0x8C4EF67C;
                    t95 = 0x0;
                    for (;;) {
                        t95 = (t95 + 0x1);
                        *(unsigned int *)((t94 + 0x0)) = t93;
                        t93 = (t93 + 0x14);
                        t94 = (t94 + 0x4);
                        if ((unsigned int)t95 >= (unsigned int)t59) {
                            break;
                        }
                    }
                }
                t100 = (kmiCopyDummyGlobalData(t59));
                t104 = 0x0;
                for (;;) {
                    if ((unsigned int)t104 >= (unsigned int)0x10) {
                        break;
                    }
                    t100 = 0x8C4EF6E0;
                    t102 = ((((struct o28_int *)0x8C4EF64C)->v));
                    t103 = (*(int *)((t104 + t100)));
                    t102 = (t102 + t104);
                    t101 = (*(int *)((t102 + 0x0)));
                    t103 = (t103 << 2);
                    t104 = (t104 + 0x4);
                    t101 = (t101 + t103);
                    *(unsigned int *)((t102 + 0x0)) = t101;
                }
                *(unsigned int *)((a4 + 0x0)) = 0x8C4EF6AC;
                *(unsigned int *)((a4 + 0x4)) = 0x8C099618;
                *(unsigned int *)((a4 + 0x8)) = 0x8C4EF660;
                *(unsigned int *)((a4 + 0xC)) = 0x8C4EF67C;
            }
            t116 = t76;
        }
        return t116;
    }
    return t125;
}

int FUN_8c089e00(void)
{
    int stk[5];

    int R12;
    register int v0_2;
    register int v0_0;
    register int v0_5;
    register int v0_1;
    register int v0_7;
    register int v0_3;
    register int v0_6;
    register int v0_4;
    *(volatile unsigned int *)0xA05F6900 = 0x8;
    (((struct o0_uint *)0x8C527400)->v) = (((((struct o0_int *)0x8C527400)->v)) | 0x2);
    (((struct o0_uint *)0x8C5274C0)->v) = (((((struct o0_int *)0x8C5274C0)->v)) + 0x1);
    v0_2 = (0x8C5276B0);
    if (((((((struct o0_int *)0x8C527154)->v)) & 2) == 0)) goto L_8C089E40;
    v0_0 = *(volatile int *)0xA05F810C;
    v0_5 = (((unsigned int)((unsigned int)(v0_0 & 0x400) >> 8) >> 2));
    L_8C089E4C:;
    *(unsigned int *)((v0_2 + 0x0)) = v0_5;
    R12 = (0x1);
    v0_0 = (0x0);
    v0_1 = (0x8C527654);
    if (((((((struct o1C_int *)0x8C527154)->v)) & 0x4) != 4)) goto L_8C089E6A;
    if (((*(int *)((v0_2 + 0x0))) != 1)) goto L_8C089E6A;
    v0_2 = (R12);
    L_8C089EF0:;
    if (!((v0_2 == 0))) goto L_8C08A148;
    *(unsigned int *)(((int)stk + 16)) = v0_0;
    if ((((((struct oC_int *)0x8C5274C0)->v)) == 0)) goto L_8C089F06;
    v0_2 = (R12);
    goto L_8C08A12C;
    L_8C08A148:;
    v0_5 = (0x0);
    L_8C08A14A:;
    return v0_5;
    L_8C08A12C:;
    if ((v0_2 != 0)) goto L_8C08A148;
    FUN_8c0897b0();
    v0_1 = (FUN_8c0898e0()) != 0;
    if (v0_1) goto L_8C08A140;
    v0_5 = (0x1);
    goto L_8C08A14A;
    L_8C08A140:;
    FUN_8c089b8a();
    (((struct o4_uint *)0x8C5274C0)->v) = v0_0;
    goto L_8C08A148;
    L_8C089F06:;
    v0_2 = (0x8C527658);
    if ((((((struct o8_int *)0x8C5274C0)->v)) == 0)) goto L_8C089F4A;
    v0_1 = *(int *)((v0_2 + 0x18));
    *(unsigned int *)((v0_2 + 0x18)) = (v0_1 + 0x1);
    if (((unsigned int)(v0_1 + 0x1) <= (unsigned int)0x10)) goto L_8C089F46;
    *(volatile unsigned int *)0xA05F8048 = ((((struct o1C_int *)0x8C527400)->v));
    *(volatile unsigned int *)0xA05F804C = ((((struct o14_int *)0x8C527400)->v));
    *(volatile unsigned int *)0xA05F8068 = ((((struct o4_int *)0x8C527400)->v));
    *(volatile unsigned int *)0xA05F806C = ((((struct o8_int *)0x8C527400)->v));
    (((struct o28_uint *)0x8C527330)->v) = v0_0;
    *(unsigned int *)((v0_2 + 0x18)) = v0_0;
    L_8C089F46:;
    v0_2 = (R12);
    goto L_8C08A12C;
    L_8C089F4A:;
    *(unsigned int *)(((int)stk + 0)) = v0_0;
    *(unsigned int *)(((int)stk + 12)) = v0_0;
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    *(unsigned int *)(((int)stk + 8)) = v0_0;
    v0_3 = (0xA05F8008);
    v0_4 = (0xA05F8044);
    L_8C08A114:;
    if (((int)(*(int *)(((int)stk + 0))) >= (int)0x4)) goto L_8C08A120;
    v0_6 = *(int *)(((int)stk + 0));
    v0_5 = (0x8C52749C);
    v0_7 = ((v0_6 << 2));
    if (!(((int)(*(int *)(((v0_6 << 2) + 0x8C52749C))) >= 0))) goto L_8C08A0FC;
    if ((((*(int *)((v0_7 + v0_5))) & R12) == 0)) goto L_8C089F74;
    goto L_8C08A0FC;
    L_8C08A0FC:;
    *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + 0x1);
    *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) + 0x4);
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x4);
    *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x4);
    goto L_8C08A114;
    L_8C089F74:;
    if ((((((struct o0_int *)0x8C527374)->v)) != 0)) goto L_8C08A040;
    if (((*(int *)((v0_7 + v0_5))) != 4)) goto L_8C089FA2;
    *(unsigned int *)((v0_7 + 0x8C52749C)) = 0x5;
    if ((((((struct o28_int *)0x8C527330)->v)) == 0)) goto L_8C089F96;
    *(unsigned int *)((v0_2 + 0x8)) = ((*(int *)((v0_2 + 0x8))) + 0x1);
    L_8C089F96:;
    (((struct o28_uint *)0x8C527330)->v) = v0_0;
    *(unsigned int *)((v0_3 + 0x0)) = 0x2;
    *(unsigned int *)((v0_3 + 0x0)) = v0_0;
    goto L_8C08A0FC;
    L_8C089FA2:;
    *(unsigned int *)((v0_1 + 0x0)) = R12;
    *(unsigned int *)(((int)stk + 16)) = R12;
    if (((*(int *)((v0_7 + 0x8C52749C))) == 2)) goto L_8C089FB2;
    goto L_8C08A0FC;
    L_8C089FB2:;
    *(unsigned int *)((v0_2 + 0x4)) = ((*(int *)((v0_2 + 0x4))) + 0x1);
    if (((unsigned int)(*(int *)((v0_2 + 0x4))) > (unsigned int)((((struct o4_int *)0x8C527374)->v)))) goto L_8C089FC6;
    goto L_8C08A0FC;
    L_8C089FC6:;
    *(unsigned int *)((v0_2 + 0xC)) = ((*(int *)((v0_2 + 0xC))) + 0x1);
    kmiDMAHazardReset();
    *(unsigned int *)((v0_7 + 0x8C52749C)) = 0xFFFFFFFF;
    (((struct o2C_uint *)0x8C527330)->v) = v0_0;
    *(unsigned int *)((v0_2 + 0x4)) = v0_0;
    goto L_8C08A0FC;
    L_8C08A040:;
    *(unsigned int *)((v0_1 + 0x0)) = R12;
    *(unsigned int *)(((int)stk + 16)) = R12;
    if (((*(int *)((v0_7 + 0x8C52749C))) != 4)) goto L_8C08A0CA;
    *(unsigned int *)((v0_2 + 0x0)) = ((*(int *)((v0_2 + 0x0))) + 0x1);
    if (((unsigned int)(*(int *)((v0_2 + 0x0))) <= (unsigned int)((((struct o0_int *)0x8C527374)->v)))) goto L_8C08A0CA;
    *(unsigned int *)((v0_2 + 0x8)) = ((*(int *)((v0_2 + 0x8))) + 0x1);
    *(unsigned int *)((v0_4 + 0x0)) = (((((struct o18_int *)0x8C527400)->v)) & 0xFFFFFFFE);
    *(unsigned int *)((v0_3 + 0x0)) = 0x6;
    *(unsigned int *)((v0_3 + 0x0)) = v0_0;
    *(unsigned int *)((v0_4 + 0x0)) = ((((struct o18_int *)0x8C527400)->v));
    v0_5 = *(int *)0x8C5271B8;
    v0_6 = v0_0;
    kmiCreateRegionArray(((((struct o0_int *)0x8C5275AC)->v)), ((((struct o4_int *)0x8C5275AC)->v)), 0x0, 0x1, v0_6, ((~v0_5) & R12));
    v0_5 = *(int *)0x8C5271B8;
    kmiCreateRegionArray(((((struct o0_int *)0x8C5275AC)->v)), ((((struct o4_int *)0x8C5275AC)->v)), 0x0, 0x1, 0x1, ((~v0_5) & R12));
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x8C52749C)) = 0x5;
    (((struct o28_uint *)0x8C527330)->v) = v0_0;
    *(unsigned int *)0x8C5276A8 = ((*(int *)0x8C5276A8) + 0x1);
    *(unsigned int *)((v0_2 + 0x0)) = v0_0;
    L_8C08A0CA:;
    if (((*(int *)(((*(int *)(((int)stk + 4))) + 0x8C52749C))) != 2)) goto L_8C08A0FC;
    v0_5 = *(int *)((v0_2 + 0x4));
    *(unsigned int *)((v0_2 + 0x4)) = (v0_5 + 0x1);
    if (((unsigned int)(v0_5 + 0x1) <= (unsigned int)((((struct o4_int *)0x8C527374)->v)))) goto L_8C08A0FC;
    *(unsigned int *)((v0_2 + 0xC)) = ((*(int *)((v0_2 + 0xC))) + 0x1);
    kmiDMAHazardReset();
    *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x8C52749C)) = 0xFFFFFFFF;
    (((struct o2C_uint *)0x8C527330)->v) = v0_0;
    *(unsigned int *)((v0_2 + 0x4)) = v0_0;
    goto L_8C08A0FC;
    L_8C08A120:;
    v0_1 = (((struct o28_int *)0x8C527330)->v);
    v0_2 = *(int *)(((int)stk + 16));
    *(unsigned int *)(((int)stk + 16)) = (v0_2 | v0_1);
    v0_2 = ((v0_2 | v0_1));
    goto L_8C08A12C;
    L_8C089E6A:;
    (((struct o0_uint *)0x8C527330)->v) = (((((struct o0_int *)0x8C527330)->v)) - 1);
    if (((int)((((struct o0_int *)0x8C527330)->v)) < 0)) goto L_8C089EE4;
    if (((*(int *)((v0_1 + 0x0))) == 0)) goto L_8C089EE0;
    *(unsigned int *)((v0_1 + 0x0)) = v0_0;
    v0_2 = (v0_0);
    L_8C089EEE:;
    v0_2 = (v0_2);
    goto L_8C089EF0;
    L_8C089EE0:;
    v0_2 = (R12);
    goto L_8C089EEE;
    L_8C089EE4:;
    (((struct o0_uint *)0x8C527330)->v) = ((((struct o4_int *)0x8C527330)->v));
    v0_2 = (v0_0);
    goto L_8C089EEE;
    L_8C089E40:;
    v0_0 = *(int *)0x8C099B20;
    *(unsigned int *)0x8C099B20 = ((v0_0 + 0x1) & 0x1);
    v0_5 = (((v0_0 + 0x1) & 0x1));
    goto L_8C089E4C;
}

int kmiInitPAL(void)
{
    int stk[131];
    register int t99;
    register int t101;
    register int t70;
    register int t75;
    register int t77;
    register int t92;
    register int t36;
    register int t64;
    register int t66;
    register int t100;
    register int t1;
    register int t12;
    register int t21;
    register int t33;
    register int t39;
    register int t72;
    register int t83;
    register int t102;

    *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x8)) = 0x35F;
    *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x0)) = 0x8D;
    *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x4)) = 0x34B;
    *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x18)) = 0x3F;
    if (((((((struct o20_int *)0x8C527150)->v)) & 0x1) != 1) && ((t1 = (((struct o20_int *)0x8C527150)->v), (t1 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x14)) = 0x270;
    } else {
        *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x14)) = 0x138;
    }
    if ((((((struct o20_int *)0x8C527150)->v)) & 0x42) == 66) {
        if (((((((struct o20_int *)0x8C527150)->v)) & 0x1) != 1) && ((t12 = (((struct o20_int *)0x8C527150)->v), (t12 & 44) != 0) && (0x1 != 0))) {
            *(unsigned int *)(((((int)stk + 252) + 0x14) + 0xC)) = 0x2C;
            *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x10)) = 0x26C;
        } else {
            *(unsigned int *)(((((int)stk + 252) + 0x14) + 0xC)) = 0x16;
            *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x10)) = 0x134;
        }
        if ((((((struct o20_int *)0x8C527150)->v)) & 32) != 0) {
            (((struct o74_uint *)((((int)stk + 252) + 0x14)))->v) = 0x134;
        } else {
            (((struct o74_uint *)((((int)stk + 252) + 0x14)))->v) = 0x136;
        }
    } else {
        if (((((((struct o20_int *)0x8C527150)->v)) & 0x1) != 1) && ((t21 = (((struct o20_int *)0x8C527150)->v), (t21 & 44) != 0) && (0x1 != 0))) {
            *(unsigned int *)(((((int)stk + 252) + 0x14) + 0xC)) = 0x2C;
            *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x10)) = 0x26C;
        } else {
            *(unsigned int *)(((((int)stk + 252) + 0x14) + 0xC)) = 0x16;
            *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x10)) = 0x134;
        }
        if ((((((struct o20_int *)0x8C527150)->v)) & 32) != 0) {
            (((struct o74_uint *)((((int)stk + 252) + 0x14)))->v) = 0x134;
        } else {
            (((struct o74_uint *)((((int)stk + 252) + 0x14)))->v) = 0x136;
        }
    }
    (((struct o78_uint *)((((int)stk + 252) + 0x14)))->v) = 0x15;
    if (((((((struct o20_int *)0x8C527150)->v)) & 0x1) != 1) && ((t33 = (((struct o20_int *)0x8C527150)->v), (t33 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x20)) = 0x16A;
        *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x24)) = 0x1F;
        t36 = 0x5;
    } else {
        *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x20)) = 0x31F;
        *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x24)) = 0xF;
        t36 = 0x3;
    }
    *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x1C)) = t36;
    if (((((((struct o20_int *)0x8C527150)->v)) & 0x1) != 1) && ((t39 = (((struct o20_int *)0x8C527150)->v), (t39 & 44) != 0) && (0x1 != 0))) {
        *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x30)) = 0x1;
    } else {
        *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x30)) = 0x0;
    }
    *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x34)) = 0x0;
    *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x38)) = 0x0;
    *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x3C)) = 0x0;
    (((struct o40_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
    if ((((((struct o20_int *)0x8C527150)->v)) & 0x1) == 1) {
        if (0x0 != 0) {
            (((struct o44_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
        } else {
            (((struct o44_uint *)((((int)stk + 252) + 0x14)))->v) = 0x2;
        }
    } else {
        if ((((((struct o20_int *)0x8C527150)->v)) & 44) != 0) {
            if (0x1 != 0) {
                (((struct o44_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
            } else {
                (((struct o44_uint *)((((int)stk + 252) + 0x14)))->v) = 0x2;
            }
        } else {
            if (0x0 != 0) {
                (((struct o44_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
            } else {
                (((struct o44_uint *)((((int)stk + 252) + 0x14)))->v) = 0x2;
            }
        }
    }
    if (((((struct o0_int *)0x8C527150)->v)) == 6) {
        (((struct o70_uint *)((((int)stk + 252) + 0x14)))->v) = 0x16;
    } else {
        (((struct o70_uint *)((((int)stk + 252) + 0x14)))->v) = 0x3F;
    }
    if ((((((struct o20_int *)0x8C527150)->v)) & 16) != 0) {
        (((struct o6C_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
    } else {
        (((struct o6C_uint *)((((int)stk + 252) + 0x14)))->v) = 0x1;
    }
    *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x28)) = 0x0;
    *(unsigned int *)(((((int)stk + 252) + 0x14) + 0x2C)) = 0x1;
    (((struct o48_uint *)((((int)stk + 252) + 0x14)))->v) = 0x1;
    (((struct o4C_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
    (((struct o50_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
    (((struct o54_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
    (((struct o58_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
    (((struct o5C_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
    (((struct o68_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
    (((struct o60_uint *)((((int)stk + 252) + 0x14)))->v) = 0x0;
    (((struct o64_uint *)((((int)stk + 252) + 0x14)))->v) = 0xF0;
    (((struct oF8_uint *)((((int)stk + 252) + 0x14)))->v) = 0xAE;
    if ((((((struct o20_int *)0x8C527150)->v)) & 0x42) == 66) {
        t64 = (((struct o4_int *)0x8C090F74)->v);
        *(unsigned int *)((((int)stk + 252) + 0x0)) = ((((struct o0_int *)0x8C090F74)->v));
        *(unsigned int *)((((int)stk + 252) + 0x4)) = t64;
        t66 = (((struct oC_int *)0x8C090F74)->v);
        *(unsigned int *)((((int)stk + 252) + 0x8)) = ((((struct o8_int *)0x8C090F74)->v));
        *(unsigned int *)((((int)stk + 252) + 0xC)) = t66;
        *(unsigned int *)((((int)stk + 252) + 0x10)) = ((((struct o10_int *)0x8C090F74)->v));
        (((struct oF4_uint *)((((int)stk + 252) + 0x14)))->v) = (*(int *)((((int)stk + 252) + (((((struct o30_int *)0x8C527150)->v)) << 2))));
        t70 = (((struct oF4_int *)((((int)stk + 252) + 0x14)))->v);
        t75 = t70;
        if (((((((struct o20_int *)0x8C527150)->v)) & 0x1) != 1) && ((t72 = (((struct o20_int *)0x8C527150)->v), (t72 & 44) != 0) && (0x1 != 0))) {
            t75 = (t70 - 1);
        }
        (((struct oF0_uint *)((((int)stk + 252) + 0x14)))->v) = t75;
        t77 = *(int *)(((((((struct o30_int *)0x8C527150)->v)) << 2) + 0x8C527628));
        (((struct o8_uint *)0x8C527468)->v) = (((int)((unsigned int)((int)((unsigned int)t77 + (unsigned int)0x0)) + ((((int)0x0 > (int)t77)) ? 1u : 0u))) >> 1);
    } else {
        if (((((((struct o20_int *)0x8C527150)->v)) & 0x1) != 1) && ((t83 = (((struct o20_int *)0x8C527150)->v), (t83 & 44) != 0) && (0x1 != 0))) {
            (((struct oF0_uint *)((((int)stk + 252) + 0x14)))->v) = 0x2D;
        } else {
            (((struct oF0_uint *)((((int)stk + 252) + 0x14)))->v) = 0x2E;
        }
        (((struct oF4_uint *)((((int)stk + 252) + 0x14)))->v) = 0x2E;
        (((struct o8_uint *)0x8C527468)->v) = 0xF0;
    }
    t92 = *(int *)(((((int)stk + 252) + 0x14) + 0xC));
    (((struct o0_uint *)0x8C527468)->v) = ((((int)((unsigned int)((int)((unsigned int)t92 + (unsigned int)0x0)) + ((((int)0x0 > (int)t92)) ? 1u : 0u))) >> 1) + ((((struct o8_int *)0x8C527468)->v)));
    (((struct o4_uint *)0x8C527468)->v) = (*(int *)(((((int)stk + 252) + 0x14) + 0xC)));
    t99 = (((int)stk + 252) + 0x14);
    t100 = ((((int)stk + 252) + 0x14) + 252);
    t101 = ((int)stk + 0);
    for (;;) { t102 = *(int *)t99; t99 = (t99 + 4); if ((unsigned int)t100 < (unsigned int)t99) break; *(unsigned int *)t101 = t102; t101 = (t101 + 4); }
    return (FUN_8c08c200(*(Stk63 *)((int)stk + 0)));
}
