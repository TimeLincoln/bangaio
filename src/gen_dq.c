/* Straight-line functions with calls and guards (batch gen_dq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_short { short v; };
struct o186_short { char p[0x186]; short v; };
struct o188_short { char p[0x188]; short v; };
struct o18A_short { char p[0x18A]; short v; };
struct o190_int { char p[0x190]; int v; };
struct o194_int { char p[0x194]; int v; };
struct o1AC_uchar { char p[0x1AC]; unsigned char v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o68_short { char p[0x68]; short v; };
struct o6A_short { char p[0x6A]; short v; };
struct o6C_short { char p[0x6C]; short v; };
struct o6E_short { char p[0x6E]; short v; };
struct o70_short { char p[0x70]; short v; };
struct o78_short { char p[0x78]; short v; };
struct o7C_uchar { char p[0x7C]; unsigned char v; };
struct o80_int { char p[0x80]; int v; };
struct o82_short { char p[0x82]; short v; };
struct o8C_uchar { char p[0x8C]; unsigned char v; };
struct o9C_uchar { char p[0x9C]; unsigned char v; };
struct oB0_short { char p[0xB0]; short v; };
struct oB0_ushort { char p[0xB0]; unsigned short v; };
struct oB2_short { char p[0xB2]; short v; };
struct oB2_ushort { char p[0xB2]; unsigned short v; };
struct oB4_short { char p[0xB4]; short v; };
struct oC4_short { char p[0xC4]; short v; };
struct oD8_int { char p[0xD8]; int v; };
struct oE8_int { char p[0xE8]; int v; };
struct oEC_int { char p[0xEC]; int v; };
int FUN_8c0104b2(int);
int FUN_8c0104d2(int);
int FUN_8c010550(int, int);
int FUN_8c0106c6(int, int);
int FUN_8c010920(void);
int FUN_8c010dbe(int, int, int);
int FUN_8c01117a(int, int, int, int);
int FUN_8c011470(int, int);
int FUN_8c011482(int, int);
int FUN_8c01148c(int);
int FUN_8c011970(int, int, int, int, int, int);
int FUN_8c01199c(int, int);
int FUN_8c0119ba(int, int, float, float, float, float);
int FUN_8c0119f6(int);
int FUN_8c011a08(int);
int FUN_8c01e312(void);
int FUN_8c01e424(int);
int FUN_8c02038e(int, int);
int FUN_8c0210dc(int, int);
int FUN_8c021620(int);
int FUN_8c021708(int);
int FUN_8c0217d4(int, int, int, int, int);
int FUN_8c021892(int, int, int);
int FUN_8c021ab6(int);
int FUN_8c021ae4(int);
int FUN_8c021afc(int);
int FUN_8c02243a(int, int, int);
int FUN_8c0259c6(int);
int FUN_8c0259de(int, int, int, int, int);
int FUN_8c027f78(int, int, int);
int FUN_8c029054(int, int, int);
int FUN_8c029c14(int, int, int);
int FUN_8c029f54(void);
int FUN_8c02b5b2(int, int);
int FUN_8c02d730(int, int, int, int, int, int);
int FUN_8c02d7f8(int);
int FUN_8c02dd5c(int);
int FUN_8c02e2a8(int);
int FUN_8c02eed0(int, int);
int FUN_8c030104(int);
int FUN_8c030640(int);
int FUN_8c030a72(int, int);
int FUN_8c033a14(void);
int FUN_8c033b74(int);
int FUN_8c034582(int, int, int, int);
int FUN_8c0345a0(int);
int FUN_8c0345f2(int);
int FUN_8c04a7ac(int);
int FUN_8c04a866(int);
int FUN_8c04aff2(int);
int FUN_8c051496(int);
int FUN_8c0517b4(int, int);
int FUN_8c052274(void);
int FUN_8c02ff20(int a4);
int FUN_8c0293f2(int a4);
int FUN_8c02e03a(int a4, int a5, int a6);
int FUN_8c0303d2(int a4, int a5, int a6);
int FUN_8c02dab8(int a4);
int FUN_8c03428a(int a4, int a5, int a6, int a7);
int FUN_8c039914(int a4);
int FUN_8c039f74(int a4);
int FUN_8c04a67c(int a4);
int FUN_8c029dd0(int a4, int a5, int a6, int a7);
int FUN_8c02f082(int a4);
int FUN_8c0336c6(int a4);
int FUN_8c043fcc(int a4);
int FUN_8c02d396(int a4);

int FUN_8c02ff20(int a4)
{
    int t0;
    int t1;
    register int t3;
    register int t6;
    register int t4;
    register int t2;

    t3 = *(short *)((a4 + 0x1A));
    t4 = 0;
    switch (t3) {
    case 0:
        t3 = 0x8C05B560;
        if ((*(signed char *)((a4 + 0x84))) == 0) {
            t3 = 0x8C05B55C;
        }
        FUN_8c011482((a4 + 0x6C), t3);
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        t3 = FUN_8c0104d2((*(short *)(((a4 + 0x38) + 0x18))));
        *(unsigned int *)(((a4 + 0x38) + 0x8)) = (FUN_8c0106c6(t3, 0x28000));
        t3 = FUN_8c0104b2((*(short *)(((a4 + 0x38) + 0x18))));
        *(unsigned int *)(((a4 + 0x38) + 0xC)) = (FUN_8c0106c6(t3, 0x28000));
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        t4 = 1;
        break;
    case 1:
        t3 = FUN_8c0104d2((*(short *)(((a4 + 0x38) + 0x18))));
        *(unsigned int *)(((a4 + 0x38) + 0x8)) = (FUN_8c0106c6(t3, 0x28000));
        t3 = FUN_8c0104b2((*(short *)(((a4 + 0x38) + 0x18))));
        *(unsigned int *)(((a4 + 0x38) + 0xC)) = (FUN_8c0106c6(t3, 0x28000));
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        t4 = 1;
        break;
    case 2:
        t4 = 1;
        break;
    default:
        if (t3 != 3) {
        } else {
            FUN_8c030640(a4);
            FUN_8c01148c((a4 + 0x6C));
            FUN_8c030a72((*(signed char *)((a4 + 0x8C))), (a4 + 0x38));
            (((struct o9C_uchar *)(a4))->v) = 0x1;
            *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        }
        if ((t3 == 3) || (t3 == 4)) {
            t6 = FUN_8c0259c6((0xA0 + a4));
            if (t6 != 0) {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t6 = 0x1;
            } else {
                FUN_8c0259de((0xA0 + a4), (*(int *)(((a4 + 0x38) + 0x0))), (*(int *)(((a4 + 0x38) + 0x4))), (*(short *)(((a4 + 0x38) + 0x18))), ((*(signed char *)((a4 + 0x9C)))));
                t6 = 0x0;
            }
        } else {
            if (t3 != 5) {
                FUN_8c0259de((0xA0 + a4), (*(int *)(((a4 + 0x38) + 0x0))), (*(int *)(((a4 + 0x38) + 0x4))), (*(short *)(((a4 + 0x38) + 0x18))), ((*(signed char *)((a4 + 0x9C)))));
            } else {
                *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) | 0x8000);
            }
            t6 = 0x0;
        }
        break;
    }
    if (t4) {
        if (((int)((((struct o82_short *)(a4))->v)) <= 0) && (t0 = *(signed char *)((a4 + 0x86)), t0 != 0)) {
            (((struct o8C_uchar *)(a4))->v) = 0x1;
        }
        if ((((*(signed char *)((a4 + 0x85))) == 0) && (t1 = (((struct o82_short *)(a4))->v), (int)t1 <= 0)) || (t2 = *(signed char *)((a4 + 0x8C)), t2 != 0)) {
            *(unsigned short *)((a4 + 0x1A)) = 0x3;
            t0 = 0x1;
        } else {
            FUN_8c030104(a4);
            FUN_8c0259de((0xA0 + a4), (*(int *)(((a4 + 0x38) + 0x0))), (*(int *)(((a4 + 0x38) + 0x4))), (*(short *)(((a4 + 0x38) + 0x18))), ((*(signed char *)((a4 + 0x9C)))));
            t0 = 0x0;
        }
        return t0;
    } else {
        return t6;
    }
    return t1;
}

int FUN_8c0293f2(int a4)
{
    int stk[4];
    register int t31;
    register int t5;
    register int t44;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t36;
    register int t71;
    register int t24;
    register int t30;
    register int t0;
    register int t79;
    register int t25;
    register int t33;
    register int t34;
    register int t87;
    register int t7;
    register int t10;
    register int t17;
    register int t19;
    register int t22;

    t0 = *(int *)((a4 + 0x0));
    *(unsigned char *)((a4 + 0x4)) = 0x0;
    t1 = *(int *)((a4 + 0x18));
    t2 = *(int *)((t0 + 0x0));
    t3 = *(int *)((t0 + 0x4));
    t4 = *(int *)((a4 + 0x1C));
    t5 = FUN_8c033a14();
    t87 = 0x0;
    if (t5 == 0) {
    } else {
        t7 = (*(short *)((a4 + 0x6)));
        t10 = FUN_8c0217d4((*(int *)((t5 + 0x0))), (*(int *)((t5 + 0x4))), (t2 + t1), (t3 + t4), t7);
        t79 = 0x0;
        if (t10 != 0) {
            *(unsigned short *)((a4 + 0xE)) = (FUN_8c010550(((*(int *)((t5 + 0x0))) - (t2 + t1)), ((*(int *)((t5 + 0x4))) - (t3 + t4))));
            t17 = FUN_8c029c14((*(short *)((a4 + 0xE))), (*(short *)((a4 + 0xA))), (*(short *)((a4 + 0xC))));
            t71 = 0x0;
            if (t17 != 0) {
                *(unsigned int *)(((int)stk + 0)) = (t2 + t1);
                t19 = FUN_8c0104d2((*(short *)((a4 + 0xE))));
                *(unsigned int *)(((int)stk + 8)) = (FUN_8c0106c6(t19, 0x80000));
                t22 = FUN_8c0104b2((*(short *)((a4 + 0xE))));
                *(unsigned int *)(((int)stk + 12)) = (FUN_8c0106c6(t22, 0x80000));
                t24 = *(short *)((a4 + 0x6));
                t25 = t24;
                if ((int)t24 < 0) {
                    t25 = (t24 + 0x7);
                }
                *(unsigned int *)(((int)stk + 4)) = (((t25 >> 1) >> 1) >> 1);
                t30 = (t3 + t4);
                t31 = 0x0;
                for (;;) {
                    if ((int)t31 >= (int)(*(int *)(((int)stk + 4)))) {
                        return 0x0;
                    }
                    t33 = *(int *)(((int)stk + 0));
                    t34 = *(int *)(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 0)) = (t33 + t34);
                    t30 = (t30 + (*(int *)(((int)stk + 12))));
                    t36 = FUN_8c02038e((t33 + t34), t30);
                    if (t36 != 0) {
                        t44 = *(signed char *)((t36 + 0x0));
                        if ((signed char)t44 != 0) {
                            if (((int)(signed char)t44 >= (int)0x3) && ((int)(signed char)t44 <= (int)0x10)) {
                                if ((int)(signed char)t44 >= (int)0xA) {
                                    if ((int)(signed char)t44 > (int)0xB) {
                                        t31 = (t31 + 0x1);
                                        continue;
                                    }
                                    return 0x0;
                                }
                                t31 = (t31 + 0x1);
                                continue;
                            }
                            if ((signed char)(*(signed char *)((t36 + 0x1))) != (*(signed char *)((a4 + 0x5)))) {
                                break;
                            }
                            t31 = (t31 + 0x1);
                            continue;
                        }
                        t31 = (t31 + 0x1);
                        continue;
                    }
                    return 0x0;
                }
                t71 = 0x0;
                if ((*(short *)((t36 + 0x2))) == 1) {
                    *(unsigned short *)((a4 + 0x8)) = (short)((unsigned int)(FUN_8c021892(0x1, (t2 + t1), (t3 + t4))) >> 16);
                    *(unsigned char *)((a4 + 0x4)) = ((*(signed char *)((a4 + 0x4))) | 0x1);
                    *(unsigned int *)((a4 + 0x10)) = (*(int *)((t5 + 0x0)));
                    *(unsigned int *)((a4 + 0x14)) = (*(int *)((t5 + 0x4)));
                    t71 = 0x1;
                }
            }
            t79 = t71;
        }
        return t79;
    }
    return t87;
}

int FUN_8c02e03a(int a4, int a5, int a6)
{

    register int v0_1;
    register int v0_0;
    register int v0_7;
    register int v0_6;
    register int v0_2;
    register int v0_3;
    register int v0_5;
    register int v0_8;
    register int v0_4;
    v0_0 = a4;
    v0_2 = a5;
    v0_3 = a6;
    v0_4 = (0x0);
    v0_5 = (0xFFFFFFFF);
    v0_6 = (0x0);
    if (((unsigned char)(*(signed char *)((v0_0 + 0x0))) != 2)) goto L_8C02E052;
    v0_6 = (0x1);
    L_8C02E052:;
    v0_7 = ((*(signed char *)((v0_0 + 0x2))));
    if (((unsigned char)(*(signed char *)((v0_0 + 0x1))) != 2)) goto L_8C02E060;
    v0_6 = ((v0_6 | 0x2));
    L_8C02E060:;
    v0_1 = (unsigned char)v0_7 != 2;
    v0_7 = ((*(signed char *)((v0_0 + 0x3))));
    if (v0_1) goto L_8C02E06C;
    v0_6 = ((v0_6 | 0x4));
    L_8C02E06C:;
    v0_8 = (0x10);
    if (((unsigned char)v0_7 != 2)) goto L_8C02E078;
    v0_6 = ((v0_6 | 0x8));
    L_8C02E078:;
    v0_7 = ((unsigned char)v0_6);
    v0_1 = ((short)v0_2);
    v0_0 = ((short)v0_3);
    if (((unsigned char)v0_6 == 9)) goto L_8C02E08A;
    if (!((v0_7 == 6))) goto L_8C02E0C6;
    if (((int)(v0_1 + v0_0) >= (int)v0_8)) goto L_8C02E0C4;
    v0_6 = (0xE);
    goto L_8C02E0C6;
    L_8C02E0C6:;
    v0_7 = ((unsigned char)v0_6);
    v0_2 = (0xC000);
    v0_3 = (0x4000);
    if (((unsigned char)v0_6 == 1)) goto L_8C02E100;
    if ((v0_7 == 2)) goto L_8C02E108;
    if ((v0_7 == 4)) goto L_8C02E112;
    if ((v0_7 == 8)) goto L_8C02E11C;
    if ((v0_7 == 7)) goto L_8C02E124;
    if ((v0_7 == 11)) goto L_8C02E12C;
    if ((v0_7 == 13)) goto L_8C02E136;
    if ((v0_7 == 14)) goto L_8C02E140;
    if ((v0_7 == 5)) goto L_8C02E148;
    if ((v0_7 == 10)) goto L_8C02E14C;
    if ((v0_7 == 3)) goto L_8C02E15C;
    if (!((v0_7 == 12))) goto L_8C02E162;
    v0_5 = (v0_2);
    goto L_8C02E162;
    L_8C02E162:;
    return v0_5;
    L_8C02E15C:;
    v0_5 = (v0_3);
    goto L_8C02E162;
    L_8C02E14C:;
    v0_5 = (0x8000);
    goto L_8C02E162;
    L_8C02E148:;
    v0_5 = (v0_4);
    goto L_8C02E162;
    L_8C02E140:;
    if (((int)v0_1 > (int)v0_0)) goto L_8C02E14C;
    L_8C02E144:;
    v0_5 = (v0_2);
    goto L_8C02E162;
    L_8C02E136:;
    v0_3 = (int)(v0_1 + v0_0) >= (int)v0_8;
    v0_1 = ((v0_1 + v0_0));
    if (v0_3) goto L_8C02E144;
    goto L_8C02E148;
    L_8C02E12C:;
    v0_2 = (int)(v0_1 + v0_0) >= (int)v0_8;
    v0_1 = ((v0_1 + v0_0));
    if (v0_2) goto L_8C02E14C;
    goto L_8C02E15C;
    L_8C02E124:;
    if (((int)v0_1 <= (int)v0_0)) goto L_8C02E148;
    goto L_8C02E15C;
    L_8C02E11C:;
    if (((int)v0_1 <= (int)v0_0)) goto L_8C02E14C;
    goto L_8C02E144;
    L_8C02E112:;
    v0_3 = (int)(v0_1 + v0_0) < (int)v0_8;
    v0_1 = ((v0_1 + v0_0));
    if (v0_3) goto L_8C02E144;
    goto L_8C02E148;
    L_8C02E108:;
    v0_2 = (int)(v0_1 + v0_0) < (int)v0_8;
    v0_1 = ((v0_1 + v0_0));
    if (v0_2) goto L_8C02E14C;
    goto L_8C02E15C;
    L_8C02E100:;
    if (((int)v0_1 > (int)v0_0)) goto L_8C02E148;
    goto L_8C02E15C;
    L_8C02E0C4:;
    v0_6 = (0x7);
    goto L_8C02E0C6;
    L_8C02E08A:;
    if (((int)v0_1 <= (int)v0_0)) goto L_8C02E092;
    v0_6 = (0xD);
    goto L_8C02E0C6;
    L_8C02E092:;
    v0_6 = (0xB);
    goto L_8C02E0C6;
}

int FUN_8c0303d2(int a4, int a5, int a6)
{

    register int v0_1;
    register int v0_0;
    register int v0_7;
    register int v0_6;
    register int v0_2;
    register int v0_3;
    register int v0_5;
    register int v0_8;
    register int v0_4;
    v0_0 = a4;
    v0_2 = a5;
    v0_3 = a6;
    v0_4 = (0x0);
    v0_5 = (0xFFFFFFFF);
    v0_6 = (0x0);
    if (((unsigned char)(*(signed char *)((v0_0 + 0x0))) != 2)) goto L_8C0303EA;
    v0_6 = (0x1);
    L_8C0303EA:;
    v0_7 = ((*(signed char *)((v0_0 + 0x2))));
    if (((unsigned char)(*(signed char *)((v0_0 + 0x1))) != 2)) goto L_8C0303F8;
    v0_6 = ((v0_6 | 0x2));
    L_8C0303F8:;
    v0_1 = (unsigned char)v0_7 != 2;
    v0_7 = ((*(signed char *)((v0_0 + 0x3))));
    if (v0_1) goto L_8C030404;
    v0_6 = ((v0_6 | 0x4));
    L_8C030404:;
    v0_8 = (0x10);
    if (((unsigned char)v0_7 != 2)) goto L_8C030410;
    v0_6 = ((v0_6 | 0x8));
    L_8C030410:;
    v0_7 = ((unsigned char)v0_6);
    v0_1 = ((short)v0_2);
    v0_0 = ((short)v0_3);
    if (((unsigned char)v0_6 == 9)) goto L_8C030422;
    if (!((v0_7 == 6))) goto L_8C03045E;
    if (((int)(v0_1 + v0_0) >= (int)v0_8)) goto L_8C03045C;
    v0_6 = (0xE);
    goto L_8C03045E;
    L_8C03045E:;
    v0_7 = ((unsigned char)v0_6);
    v0_2 = (0xC000);
    v0_3 = (0x4000);
    if (((unsigned char)v0_6 == 1)) goto L_8C030498;
    if ((v0_7 == 2)) goto L_8C0304A0;
    if ((v0_7 == 4)) goto L_8C0304AA;
    if ((v0_7 == 8)) goto L_8C0304B4;
    if ((v0_7 == 7)) goto L_8C0304BC;
    if ((v0_7 == 11)) goto L_8C0304C4;
    if ((v0_7 == 13)) goto L_8C0304CE;
    if ((v0_7 == 14)) goto L_8C0304D8;
    if ((v0_7 == 5)) goto L_8C0304E0;
    if ((v0_7 == 10)) goto L_8C0304E4;
    if ((v0_7 == 3)) goto L_8C0304F4;
    if (!((v0_7 == 12))) goto L_8C0304FA;
    v0_5 = (v0_2);
    goto L_8C0304FA;
    L_8C0304FA:;
    return v0_5;
    L_8C0304F4:;
    v0_5 = (v0_3);
    goto L_8C0304FA;
    L_8C0304E4:;
    v0_5 = (0x8000);
    goto L_8C0304FA;
    L_8C0304E0:;
    v0_5 = (v0_4);
    goto L_8C0304FA;
    L_8C0304D8:;
    if (((int)v0_1 > (int)v0_0)) goto L_8C0304E4;
    L_8C0304DC:;
    v0_5 = (v0_2);
    goto L_8C0304FA;
    L_8C0304CE:;
    v0_3 = (int)(v0_1 + v0_0) >= (int)v0_8;
    v0_1 = ((v0_1 + v0_0));
    if (v0_3) goto L_8C0304DC;
    goto L_8C0304E0;
    L_8C0304C4:;
    v0_2 = (int)(v0_1 + v0_0) >= (int)v0_8;
    v0_1 = ((v0_1 + v0_0));
    if (v0_2) goto L_8C0304E4;
    goto L_8C0304F4;
    L_8C0304BC:;
    if (((int)v0_1 <= (int)v0_0)) goto L_8C0304E0;
    goto L_8C0304F4;
    L_8C0304B4:;
    if (((int)v0_1 <= (int)v0_0)) goto L_8C0304E4;
    goto L_8C0304DC;
    L_8C0304AA:;
    v0_3 = (int)(v0_1 + v0_0) < (int)v0_8;
    v0_1 = ((v0_1 + v0_0));
    if (v0_3) goto L_8C0304DC;
    goto L_8C0304E0;
    L_8C0304A0:;
    v0_2 = (int)(v0_1 + v0_0) < (int)v0_8;
    v0_1 = ((v0_1 + v0_0));
    if (v0_2) goto L_8C0304E4;
    goto L_8C0304F4;
    L_8C030498:;
    if (((int)v0_1 > (int)v0_0)) goto L_8C0304E0;
    goto L_8C0304F4;
    L_8C03045C:;
    v0_6 = (0x7);
    goto L_8C03045E;
    L_8C030422:;
    if (((int)v0_1 <= (int)v0_0)) goto L_8C03042A;
    v0_6 = (0xD);
    goto L_8C03045E;
    L_8C03042A:;
    v0_6 = (0xB);
    goto L_8C03045E;
}

int FUN_8c02dab8(int a4)
{
    int t0;
    int t1;
    register int t3;
    register int t6;
    register int t4;
    register int t2;

    t3 = *(short *)((a4 + 0x1A));
    t4 = 0;
    switch (t3) {
    case 0:
        t3 = 0x8C05B560;
        if ((*(signed char *)((a4 + 0x84))) == 0) {
            t3 = 0x8C05B55C;
        }
        FUN_8c011482((a4 + 0x6C), t3);
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        t3 = FUN_8c0104d2((*(short *)(((a4 + 0x38) + 0x18))));
        *(unsigned int *)(((a4 + 0x38) + 0x8)) = (FUN_8c0106c6(t3, 0x40000));
        t3 = FUN_8c0104b2((*(short *)(((a4 + 0x38) + 0x18))));
        *(unsigned int *)(((a4 + 0x38) + 0xC)) = (FUN_8c0106c6(t3, 0x40000));
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        t4 = 1;
        break;
    case 1:
        t3 = FUN_8c0104d2((*(short *)(((a4 + 0x38) + 0x18))));
        *(unsigned int *)(((a4 + 0x38) + 0x8)) = (FUN_8c0106c6(t3, 0x40000));
        t3 = FUN_8c0104b2((*(short *)(((a4 + 0x38) + 0x18))));
        *(unsigned int *)(((a4 + 0x38) + 0xC)) = (FUN_8c0106c6(t3, 0x40000));
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        t4 = 1;
        break;
    case 2:
        t4 = 1;
        break;
    default:
        if (t3 != 3) {
        } else {
            FUN_8c030a72((*(signed char *)((a4 + 0x8C))), (a4 + 0x38));
            FUN_8c02e2a8(a4);
            FUN_8c01148c((a4 + 0x6C));
            (((struct o9C_uchar *)(a4))->v) = 0x1;
            *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        }
        if ((t3 == 3) || (t3 == 4)) {
            t6 = FUN_8c0259c6((0xA0 + a4));
            if (t6 != 0) {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t6 = 0x1;
            } else {
                FUN_8c0259de((0xA0 + a4), (*(int *)(((a4 + 0x38) + 0x0))), (*(int *)(((a4 + 0x38) + 0x4))), (*(short *)(((a4 + 0x38) + 0x18))), ((*(signed char *)((a4 + 0x9C)))));
                t6 = 0x0;
            }
        } else {
            if (t3 != 5) {
                FUN_8c0259de((0xA0 + a4), (*(int *)(((a4 + 0x38) + 0x0))), (*(int *)(((a4 + 0x38) + 0x4))), (*(short *)(((a4 + 0x38) + 0x18))), ((*(signed char *)((a4 + 0x9C)))));
            } else {
                *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) | 0x8000);
            }
            t6 = 0x0;
        }
        break;
    }
    if (t4) {
        if (((int)((((struct o82_short *)(a4))->v)) <= 0) && (t0 = *(signed char *)((a4 + 0x86)), t0 != 0)) {
            (((struct o8C_uchar *)(a4))->v) = 0x1;
        }
        if ((((*(signed char *)((a4 + 0x85))) == 0) && (t1 = (((struct o82_short *)(a4))->v), (int)t1 <= 0)) || (t2 = *(signed char *)((a4 + 0x8C)), t2 != 0)) {
            *(unsigned short *)((a4 + 0x1A)) = 0x3;
            t0 = 0x1;
        } else {
            FUN_8c02dd5c(a4);
            FUN_8c0259de((0xA0 + a4), (*(int *)(((a4 + 0x38) + 0x0))), (*(int *)(((a4 + 0x38) + 0x4))), (*(short *)(((a4 + 0x38) + 0x18))), ((*(signed char *)((a4 + 0x9C)))));
            t0 = 0x0;
        }
        return t0;
    } else {
        return t6;
    }
    return t1;
}

int FUN_8c03428a(int a4, int a5, int a6, int a7)
{
    int stk[8];

    register int v0_0;
    register int v0_4;
    register int v0_1;
    register int v0_5;
    register int v0_2;
    register int v0_3;
    v0_0 = a4;
    v0_1 = a5;
    v0_2 = a6;
    v0_3 = *(short *)((v0_0 + 0x1A));
    v0_4 = (v0_3);
    v0_5 = ((v0_0 + 0x44));
    v0_0 = (v0_0);
    if ((v0_3 == 0)) goto L_8C0342BE;
    if ((v0_4 == 1)) goto L_8C0342D0;
    if ((v0_4 == 2)) goto L_8C0342D6;
    if ((v0_4 == 3)) goto L_8C03430C;
    if ((v0_4 == 4)) goto L_8C034312;
    if ((v0_4 == 5)) goto L_8C034326;
    if ((v0_4 == 6)) goto L_8C03438C;
    if ((v0_4 == 7)) goto L_8C0343A8;
    L_8C0343B0:;
    v0_4 = (0x0);
    L_8C0343B2:;
    return v0_4;
    L_8C0343A8:;
    *(unsigned short *)((v0_0 + 0x18)) = ((*(short *)((v0_0 + 0x18))) | 0x8000);
    goto L_8C0343B0;
    L_8C03438C:;
    v0_1 = (FUN_8c034582(v0_0, v0_1, v0_2, a7)) == 0;
    if (v0_1) goto L_8C03439E;
    v0_1 = (FUN_8c021ab6(v0_0)) == 0;
    if (v0_1) goto L_8C0343B0;
    L_8C03439E:;
    v0_4 = (((*(short *)((v0_0 + 0x1A))) + 0x1));
    L_8C0343A2:;
    *(unsigned short *)((v0_0 + 0x1A)) = v0_4;
    v0_4 = (0x1);
    goto L_8C0343B2;
    L_8C034326:;
    FUN_8c021708(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (*(int *)((v0_5 + 0x0)));
    *(unsigned int *)(((int)stk + 4)) = (*(int *)((v0_5 + 0x4)));
    FUN_8c02b5b2(0x0, ((int)stk + 0));
    v0_4 = (0x18A);
    if ((((((struct o18A_short *)(v0_0))->v)) == 0)) goto L_8C03434A;
    FUN_8c051496((*(short *)((v0_0 + v0_4))));
    L_8C03434A:;
    FUN_8c0345f2(v0_0);
    FUN_8c027f78(((((struct o186_short *)(v0_0))->v)), (*(int *)((v0_5 + 0x0))), (*(int *)((v0_5 + 0x4))));
    FUN_8c029054(((((struct o188_short *)(v0_0))->v)), (*(int *)((v0_5 + 0x0))), (*(int *)((v0_5 + 0x4))));
    FUN_8c0345a0(v0_0);
    FUN_8c021620(v0_0);
    v0_4 = (0x194);
    if ((((((struct o194_int *)(v0_0))->v)) != 0)) goto L_8C03437C;
    v0_4 = (0x7);
    goto L_8C0343A2;
    L_8C03437C:;
    FUN_8c011482((0x170 + v0_0), (*(int *)((v0_0 + v0_4))));
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C03438C;
    L_8C034312:;
    v0_1 = (FUN_8c034582(v0_0, v0_1, v0_2, 0x0)) == 0;
    if (v0_1) goto L_8C03439E;
    if (((int)((((struct o68_short *)(v0_0))->v)) > 0)) goto L_8C0343B0;
    goto L_8C03439E;
    L_8C03430C:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C034312;
    L_8C0342D6:;
    v0_1 = (FUN_8c021ae4(v0_0)) != 0;
    if (v0_1) goto L_8C03439E;
    goto L_8C0343B0;
    L_8C0342D0:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C0342D6;
    L_8C0342BE:;
    FUN_8c011482((0x170 + v0_0), ((((struct o190_int *)(v0_0))->v)));
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C0342D0;
}

int FUN_8c039914(int a4)
{
    int stk[14];
    register int t18;
    register int t25;
    register float u28;
    register int t0;
    register int t49;
    register int t39;
    register int t2;

    t0 = FUN_8c02243a((a4 + 0x44), ((int)stk + 8), (((int)stk + 8) + 0x4));
    t49 = t0;
    if (t0 == 0) {
    } else {
        t2 = ((((struct oC4_short *)(a4))->v));
        FUN_8c011970((((int)stk + 0) + 0x10), (*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 12))), 0x55, 0x8C4C9CC0, t2);
        t18 = 0x0;
        if ((*(signed char *)((a4 + 0xAA))) == 2) {
        } else {
            t18 = 0x8000;
            if ((*(signed char *)((a4 + 0xAA))) == 3) {
            } else {
                t18 = 0xC000;
                if ((*(signed char *)((a4 + 0xAA))) == 1) {
                    t18 = 0x4000;
                }
            }
        }
        FUN_8c01199c((((int)stk + 8) + 0x8), t18);
        if ((((((struct o70_short *)(a4))->v)) & 1) != 0) {
            FUN_8c0119f6((((int)stk + 8) + 0x8));
        }
        t25 = FUN_8c021afc(a4);
        u28 = (float)t25;
        if ((int)t25 < 0) {
            u28 = ((float)t25 + 4.2949673e+09f);
        }
        if ((u28 / 255.0f) != 1.0f) {
            FUN_8c0119ba((((int)stk + 8) + 0x8), 0x0, (u28 / 255.0f), 1.0f, 1.0f, 1.0f);
        }
        FUN_8c011a08((((int)stk + 8) + 0x8));
        t39 = *(short *)((a4 + 0x18));
        t49 = t39;
        if ((t39 & 16) == 0) {
            *(unsigned int *)(((int)stk + 28)) = ((*(int *)(((int)stk + 28))) + ((((struct oE8_int *)(a4))->v)));
            *(unsigned int *)(((int)stk + 32)) = ((*(int *)(((int)stk + 32))) + ((((struct oEC_int *)(a4))->v)));
            *(unsigned char *)(((int)stk + 17)) = 0x54;
            *(unsigned short *)(((int)stk + 18)) = 0xA7;
            FUN_8c01199c((((int)stk + 8) + 0x8), (*(short *)(((a4 + 0x44) + 0x18))));
            return (FUN_8c011a08((((int)stk + 8) + 0x8)));
        }
    }
    return t49;
}

int FUN_8c039f74(int a4)
{
    int stk[14];
    register int t18;
    register int t25;
    register float u28;
    register int t0;
    register int t49;
    register int t39;
    register int t2;

    t0 = FUN_8c02243a((a4 + 0x44), ((int)stk + 8), (((int)stk + 8) + 0x4));
    t49 = t0;
    if (t0 == 0) {
    } else {
        t2 = ((((struct oB4_short *)(a4))->v));
        FUN_8c011970((((int)stk + 0) + 0x10), (*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 12))), 0x55, 0x8C4C9CC0, t2);
        t18 = 0x0;
        if ((*(signed char *)((a4 + 0xAA))) == 2) {
        } else {
            t18 = 0x8000;
            if ((*(signed char *)((a4 + 0xAA))) == 3) {
            } else {
                t18 = 0xC000;
                if ((*(signed char *)((a4 + 0xAA))) == 1) {
                    t18 = 0x4000;
                }
            }
        }
        FUN_8c01199c((((int)stk + 8) + 0x8), t18);
        if ((((((struct o70_short *)(a4))->v)) & 1) != 0) {
            FUN_8c0119f6((((int)stk + 8) + 0x8));
        }
        t25 = FUN_8c021afc(a4);
        u28 = (float)t25;
        if ((int)t25 < 0) {
            u28 = ((float)t25 + 4.2949673e+09f);
        }
        if ((u28 / 255.0f) != 1.0f) {
            FUN_8c0119ba((((int)stk + 8) + 0x8), 0x0, (u28 / 255.0f), 1.0f, 1.0f, 1.0f);
        }
        FUN_8c011a08((((int)stk + 8) + 0x8));
        t39 = *(short *)((a4 + 0x18));
        t49 = t39;
        if ((t39 & 16) == 0) {
            *(unsigned int *)(((int)stk + 28)) = ((*(int *)(((int)stk + 28))) + ((((struct oE8_int *)(a4))->v)));
            *(unsigned int *)(((int)stk + 32)) = ((*(int *)(((int)stk + 32))) + ((((struct oEC_int *)(a4))->v)));
            *(unsigned char *)(((int)stk + 17)) = 0x54;
            *(unsigned short *)(((int)stk + 18)) = 0xA7;
            FUN_8c01199c((((int)stk + 8) + 0x8), (*(short *)(((a4 + 0x44) + 0x18))));
            return (FUN_8c011a08((((int)stk + 8) + 0x8)));
        }
    }
    return t49;
}

int FUN_8c04a67c(int a4)
{
    int t0;
    int t1;
    int t2;
    register int t8;
    int t5;
    register int t4;
    int t7;
    register int t6;

    t8 = *(short *)(((0x1AC + a4) + 0xA));
    *(unsigned short *)(((0x1AC + a4) + 0xA)) = (t8 - 1);
    if (((int)(short)(t8 - 1) < 0) && (t0 = *(signed char *)(((0x1AC + a4) + 0x2)), ((unsigned char)t0 & 1) == 0)) {
        *(unsigned char *)(((0x1AC + a4) + 0x2)) = ((*(signed char *)(((0x1AC + a4) + 0x2))) | 0x1);
    }
    if (((int)((((struct o68_short *)(a4))->v)) < (int)((int)((int)((((struct o6A_short *)(a4))->v)) / (int)0x5))) && (t1 = *(signed char *)(((0x1AC + a4) + 0x2)), ((unsigned char)t1 & 2) == 0)) {
        *(unsigned char *)(((0x1AC + a4) + 0x2)) = ((*(signed char *)(((0x1AC + a4) + 0x2))) | 0x2);
        FUN_8c04aff2(0x300);
    }
    t0 = *(signed char *)(((0x1AC + a4) + 0x0));
    if (t0 == 0) {
        (((struct o1AC_uchar *)(a4))->v) = ((*(signed char *)(((0x1AC + a4) + 0x0))) + 0x1);
    }
    if ((t0 == 0) || (t0 == 1)) {
        if (((*(signed char *)(((0x18C + a4) + 0x4))) & 0x1) != 0) {
            (((struct o1AC_uchar *)(a4))->v) = ((*(signed char *)(((0x1AC + a4) + 0x0))) + 0x1);
            t1 = 0x1;
        } else {
            t8 = 0x0;
            if (((int)((((struct oD8_int *)(a4))->v)) >= (int)0xA) && (t2 = (((struct o6C_short *)(a4))->v), (int)t2 >= (int)0x3E8)) {
                (((struct o1AC_uchar *)(a4))->v) = 0x4;
                t8 = 0x1;
            }
            t1 = t8;
        }
        return t1;
    } else {
        if (t0 == 2) {
            (((struct o1AC_uchar *)(a4))->v) = ((*(signed char *)(((0x1AC + a4) + 0x0))) + 0x1);
        }
        if ((t0 == 2) || (t0 == 3)) {
            if (((*(signed char *)(((0x18C + a4) + 0x4))) & 0x1) == 0) {
                (((struct o1AC_uchar *)(a4))->v) = 0x0;
                t1 = 0x1;
            } else {
                if ((((int)((((struct oD8_int *)(a4))->v)) >= (int)0xA) && (t2 = (((struct o6C_short *)(a4))->v), (int)t2 >= (int)0x3E8)) || ((t4 = *(signed char *)(((0x1AC + a4) + 0x2)), ((unsigned char)t4 & 0x1) != 0) && (t5 = (((struct o6C_short *)(a4))->v), t6 = (((struct o6E_short *)(a4))->v), (int)t5 >= (int)t6))) {
                    (((struct o1AC_uchar *)(a4))->v) = 0x4;
                    t2 = 0x1;
                } else {
                    if (((((((struct o78_short *)(a4))->v)) & 2) == 0) && (t7 = *(short *)(((0x18C + a4) + 0x8)), (int)t7 < (int)0x60)) {
                    } else {
                        FUN_8c04a7ac(a4);
                    }
                    FUN_8c04a866(a4);
                    t2 = 0x0;
                }
                t1 = t2;
            }
            return t1;
        } else {
            if (t0 != 4) {
                if (t0 != 5) {
                } else {
                    *(unsigned int *)(((0x1AC + a4) + 0x4)) = ((*(int *)(((0x1AC + a4) + 0x4))) & 0xFFFEFFFF);
                    (((struct o1AC_uchar *)(a4))->v) = 0x0;
                }
            } else {
                *(unsigned int *)(((0x1AC + a4) + 0x4)) = ((*(int *)(((0x1AC + a4) + 0x4))) | 0x10000);
                (((struct o1AC_uchar *)(a4))->v) = ((*(signed char *)(((0x1AC + a4) + 0x0))) + 0x1);
            }
            return 0x0;
        }
    }
    return t2;
}

int FUN_8c029dd0(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t6;
    register int t8;
    register int t4;
    register int t20;
    int t1;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned short *)(((int)stk + 0)) = a5;
    if (((*(signed char *)0x8C417A2C) == 0) && (t1 = *(signed char *)0x8C417A0F, t1 == 0)) {
        t4 = FUN_8c033b74(0x0);
        if ((int)(short)t4 > 0) {
            t6 = FUN_8c010dbe((*(int *)(((int)stk + 4))), 0x8C05A844, 0x70);
            if (t6 == 0) {
                return 0x0;
            }
            FUN_8c01117a((t6 + 0x1C), 0x20, t6, 0x2);
            (((struct o5C_uint *)(t6))->v) = 0x0;
            (((struct o58_uint *)(t6))->v) = 0x0;
            (((struct o54_uint *)(t6))->v) = 0x0;
            (((struct o50_uint *)(t6))->v) = 0x0;
            (((struct o4C_uint *)(t6))->v) = 0x0;
            (((struct o60_uint *)(t6))->v) = 0x0;
            t8 = *(short *)(((int)stk + 0));
            *(unsigned int *)((t6 + 0x3C)) = (*(int *)(((((t8 << 2) << 2) + 0x8C05A37C) + 0x0)));
            (((struct o40_uint *)(t6))->v) = (*(int *)(((((t8 << 2) << 2) + 0x8C05A37C) + 0x4)));
            (((struct o44_uint *)(t6))->v) = (*(int *)(((((t8 << 2) << 2) + 0x8C05A37C) + 0x8)));
            (((struct o48_uint *)(t6))->v) = (*(int *)(((((t8 << 2) << 2) + 0x8C05A37C) + 0xC)));
            FUN_8c029f54();
            FUN_8c052274();
            *(unsigned char *)0x8C4C9C48 = 0xD0;
            *(unsigned short *)0x8C417690 = ((*(short *)0x8C417690) | 0x5);
            return t6;
        }
        return 0x0;
    }
    if ((*(signed char *)0x8C4C9C49) != 0) {
        FUN_8c01e312();
        t20 = *(short *)(((FUN_8c01e424(((((struct o0_short *)0x8C417A0C)->v)))) + 0x8));
        if ((unsigned short)t20 == 0xA5) {
            (((struct o2_uchar *)0x8C417A0C)->v) = 0xC;
        } else {
            (((struct o2_uchar *)0x8C417A0C)->v) = 0x1;
        }
        FUN_8c0517b4((unsigned char)(*(signed char *)0x8C417A0E), 0xFFFFFFFF);
    }
    return 0x0;
}

int FUN_8c02f082(int a4)
{
    register int t1;
    register int t3;
    register int t2;
    register int t4;

    t1 = *(short *)((a4 + 0x1A));
    t2 = 0;
    switch (t1) {
    case 0:
        t1 = *(signed char *)((a4 + 0x7A));
        if (t1 == 1) {
            FUN_8c011482((a4 + 0x60), 0x8C05B590);
        } else {
            t3 = 0x8C05B5B8;
            if (t1 == 2) {
                t3 = 0x8C05B5A4;
            }
            FUN_8c011482((a4 + 0x60), t3);
        }
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        t1 = FUN_8c0104d2((*(short *)(((a4 + 0x38) + 0x18))));
        *(unsigned int *)(((a4 + 0x38) + 0x8)) = (FUN_8c0106c6(t1, ((((struct o80_int *)(a4))->v))));
        t1 = FUN_8c0104b2((*(short *)(((a4 + 0x38) + 0x18))));
        *(unsigned int *)(((a4 + 0x38) + 0xC)) = (FUN_8c0106c6(t1, ((((struct o80_int *)(a4))->v))));
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        t2 = 1;
        break;
    case 1:
        t1 = FUN_8c0104d2((*(short *)(((a4 + 0x38) + 0x18))));
        *(unsigned int *)(((a4 + 0x38) + 0x8)) = (FUN_8c0106c6(t1, ((((struct o80_int *)(a4))->v))));
        t1 = FUN_8c0104b2((*(short *)(((a4 + 0x38) + 0x18))));
        *(unsigned int *)(((a4 + 0x38) + 0xC)) = (FUN_8c0106c6(t1, ((((struct o80_int *)(a4))->v))));
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        t2 = 1;
        break;
    case 2:
        t2 = 1;
        break;
    default:
        if (t1 != 3) {
        } else {
            FUN_8c0210dc((a4 + 0x5C), (0x84 + a4));
            FUN_8c01148c((a4 + 0x60));
            FUN_8c030a72((*(signed char *)((a4 + 0x84))), (a4 + 0x38));
            (((struct o7C_uchar *)(a4))->v) = 0x1;
            *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        }
        if ((t1 == 3) || (t1 == 4)) {
            t3 = FUN_8c0259c6((0x94 + a4));
            if (t3 != 0) {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t3 = 0x1;
            } else {
                FUN_8c0259de((0x94 + a4), (*(int *)(((a4 + 0x38) + 0x0))), (*(int *)(((a4 + 0x38) + 0x4))), (*(short *)(((a4 + 0x38) + 0x18))), ((*(signed char *)((a4 + 0x7C)))));
                t3 = 0x0;
            }
            t4 = t3;
        } else {
            if (t1 != 5) {
                FUN_8c0259de((0x94 + a4), (*(int *)(((a4 + 0x38) + 0x0))), (*(int *)(((a4 + 0x38) + 0x4))), (*(short *)(((a4 + 0x38) + 0x18))), ((*(signed char *)((a4 + 0x7C)))));
            } else {
                *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) | 0x8000);
            }
            t4 = 0x0;
        }
        break;
    }
    if (t2) {
        if (((int)((((struct o78_short *)(a4))->v)) > 0) && (t1 = *(signed char *)((a4 + 0x84)), t1 == 0)) {
            FUN_8c0259de((0x94 + a4), (*(int *)(((a4 + 0x38) + 0x0))), (*(int *)(((a4 + 0x38) + 0x4))), (*(short *)(((a4 + 0x38) + 0x18))), ((*(signed char *)((a4 + 0x7C)))));
            return 0x0;
        } else {
            *(unsigned short *)((a4 + 0x1A)) = 0x3;
            return 0x1;
        }
    } else {
        return t4;
    }
    return t1;
}

int FUN_8c0336c6(int a4)
{
    register int t1;
    register int t0;
    register int t3;
    register int t2;
    register int t4;
    register int t5;

    t0 = *(int *)(((a4 + 0x44) + 0x8));
    t1 = 0x5;
    if ((int)t0 <= (int)0xFFFDC000) {
    } else {
        t2 = 0x4;
        if ((int)t0 <= (int)0xFFFF0000) {
        } else {
            t3 = 0x3;
            if ((int)t0 < (int)0x10000) {
            } else {
                t4 = 0x1;
                if ((int)t0 < (int)0x24000) {
                    t4 = 0x2;
                }
                t3 = t4;
            }
            t2 = t3;
        }
        t1 = t2;
    }
    t0 = t1;
    if (((*(short *)(((a4 + 0x44) + 0x1A))) & 0x1) != 0) {
        t0 = (0x6 - t1);
    }
    if (((*(short *)(((a4 + 0x44) + 0x1A))) & 0x1) != 0) {
        t1 = *(short *)(((a4 + 0x44) + 0x18));
        t2 = 0x0;
        if ((int)(unsigned short)t1 >= (int)0x4000) {
            t3 = 0x1;
            if ((int)(unsigned short)t1 > (int)0x5000) {
                t3 = 0x0;
            }
            t2 = t3;
        }
        t1 = t2;
    } else {
        t2 = *(short *)(((a4 + 0x44) + 0x18));
        t3 = 0x0;
        if (((int)(unsigned short)t2 >= (int)0x3000) && ((int)(unsigned short)t2 <= (int)0x4000)) {
            t3 = 0x1;
        }
        t1 = t3;
    }
    if ((signed char)t1 == 0) {
        if ((unsigned short)t0 == 1) {
            t1 = (FUN_8c011470((0x120 + a4), 0x8C05B7AC));
        } else {
            if ((unsigned short)t0 == 2) {
                t2 = (FUN_8c011470((0x120 + a4), 0x8C05B7B0));
            } else {
                if ((unsigned short)t0 == 3) {
                    t3 = (FUN_8c011470((0x120 + a4), 0x8C05B7B4));
                } else {
                    t4 = 0x8C05B7BC;
                    if ((unsigned short)t0 == 4) {
                        t4 = 0x8C05B7B8;
                    }
                    t3 = (FUN_8c011470((0x120 + a4), t4));
                }
                t2 = t3;
            }
            t1 = t2;
        }
        return t1;
    } else {
        if ((unsigned short)t0 == 1) {
            t1 = (FUN_8c011470((0x120 + a4), 0x8C05B7C0));
        } else {
            if ((unsigned short)t0 == 2) {
                t3 = (FUN_8c011470((0x120 + a4), 0x8C05B7C4));
            } else {
                if ((unsigned short)t0 == 3) {
                    t4 = (FUN_8c011470((0x120 + a4), 0x8C05B7C8));
                } else {
                    t5 = 0x8C05B7D0;
                    if ((unsigned short)t0 == 4) {
                        t5 = 0x8C05B7CC;
                    }
                    t4 = (FUN_8c011470((0x120 + a4), t5));
                }
                t3 = t4;
            }
            t1 = t3;
        }
        return t1;
    }
    return t2;
}

int FUN_8c043fcc(int a4)
{
    int stk[11];
    register int t0;
    register int t41;
    register int t1;
    register int t9;
    register int t12;
    register int t22;
    register int t25;
    register int t30;
    register int t8;
    register int t11;
    register int t17;
    register int t21;
    register int t24;

    t0 = (((struct oB2_short *)(a4))->v);
    (((struct oB2_ushort *)(a4))->v) = (t0 - 1);
    t41 = 0xB2;
    if ((int)(short)(t0 - 1) < 0) {
        (((struct oB2_ushort *)(a4))->v) = 0x0;
        t1 = (((struct oB0_short *)(a4))->v);
        (((struct oB0_ushort *)(a4))->v) = (t1 - 1);
        t41 = 0xB0;
        if ((int)(short)(t1 - 1) < 0) {
            (((struct oB0_ushort *)(a4))->v) = 0x10;
            FUN_8c051496(0x57);
            FUN_8c02d7f8(((int)stk + 16));
            *(unsigned char *)(((int)stk + 36)) = (*(signed char *)((a4 + 0x1D)));
            *(unsigned short *)(((int)stk + 28)) = (*(short *)((a4 + 0x1E)));
            *(unsigned short *)(((int)stk + 24)) = (*(short *)(((a4 + 0x44) + 0x18)));
            *(unsigned int *)(((int)stk + 40)) = 0x28000;
            *(int *)((int)stk + 12) = 0x160000;
            t8 = FUN_8c0104d2(((*(short *)(((a4 + 0x44) + 0x18))) + 0x1C00));
            t9 = FUN_8c0106c6(t8, 0x160000);
            *(int *)((int)stk + 12) = 0x160000;
            t11 = FUN_8c0104b2(((*(short *)(((a4 + 0x44) + 0x18))) + 0x1C00));
            t12 = FUN_8c0106c6(t11, 0x160000);
            *(unsigned int *)(((int)stk + 16)) = (((((struct o44_int *)(a4))->v)) + t9);
            *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((a4 + 0x44) + 0x4))) + t12);
            FUN_8c02eed0(0x0, ((int)stk + 16));
            t17 = (*(short *)((a4 + 0x1E)));
            FUN_8c02d730(0x0, t9, t12, (*(short *)(((int)stk + 24))), 0x9B, t17);
            *(int *)((int)stk + 4) = 0x160000;
            t21 = FUN_8c0104d2(((*(short *)(((a4 + 0x44) + 0x18))) + 0xE400));
            t22 = FUN_8c0106c6(t21, 0x160000);
            *(int *)((int)stk + 4) = 0x160000;
            t24 = FUN_8c0104b2(((*(short *)(((a4 + 0x44) + 0x18))) + 0xE400));
            t25 = FUN_8c0106c6(t24, 0x160000);
            *(unsigned int *)(((int)stk + 16)) = (((((struct o44_int *)(a4))->v)) + t22);
            *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((a4 + 0x44) + 0x4))) + t25);
            FUN_8c02eed0(0x0, (((int)stk + 8) + 0x8));
            t30 = (*(short *)((a4 + 0x1E)));
            *(int *)((int)stk + 4) = t30;
            *(int *)((int)stk + 0) = 0x9B;
            return (FUN_8c02d730(0x0, t22, t25, (*(short *)(((int)stk + 24))), 0x9B, t30));
        }
    }
    return t41;
}

int FUN_8c02d396(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(short *)(((a4 + 0x38) + 0x18));
    if (((((unsigned short)t0 + 0x1000) & 0xE000) != 0) && ((((unsigned short)t0 + 0x1000) & 0xE000) != 0x8000)) {
        if (((((unsigned short)t0 + 0x1000) & 0xE000) != 0x2000) && ((((unsigned short)t0 + 0x1000) & 0xE000) != 0x6000)) {
            if (((((unsigned short)t0 + 0x1000) & 0xE000) != 0xE000) && ((((unsigned short)t0 + 0x1000) & 0xE000) != 0xA000)) {
                if ((((unsigned short)t0 + 0x1000) & 0xE000) != 0x4000) {
                    t1 = 0x0;
                    t2 = 0x0;
                    if ((((unsigned short)t0 + 0x1000) & 0xE000) != 0xC000) {
                    } else {
                        *(unsigned int *)(((a4 + 0x38) + 0x8)) = 0xFFFFA000;
                        *(unsigned int *)(((a4 + 0x38) + 0xC)) = 0xFFFF8000;
                        t1 = 0xFFFF0000;
                        t2 = 0xFFFA0000;
                    }
                    t0 = t1;
                    t1 = t2;
                } else {
                    *(unsigned int *)(((a4 + 0x38) + 0x8)) = 0x0;
                    *(unsigned int *)(((a4 + 0x38) + 0xC)) = 0xFFFF0000;
                    t0 = 0x10000;
                    t1 = 0x0;
                }
                t2 = t0;
                t0 = t1;
            } else {
                *(unsigned int *)(((a4 + 0x38) + 0x8)) = 0xFFFF8000;
                *(unsigned int *)(((a4 + 0x38) + 0xC)) = 0xFFFF2000;
                t2 = 0x20000;
                t0 = 0xFFFC0000;
            }
            t1 = t2;
            t2 = t0;
        } else {
            *(unsigned int *)(((a4 + 0x38) + 0x8)) = 0xFFFFC000;
            *(unsigned int *)(((a4 + 0x38) + 0xC)) = 0xFFFEE000;
            t1 = 0x40000;
            t2 = 0xFFFF0000;
        }
        t0 = t1;
        t1 = t2;
    } else {
        *(unsigned int *)(((a4 + 0x38) + 0x8)) = 0xFFFFA000;
        *(unsigned int *)(((a4 + 0x38) + 0xC)) = 0xFFFF0000;
        t0 = 0x30000;
        t1 = 0xFFFC0000;
    }
    t2 = t0;
    if (((*(short *)(((a4 + 0x38) + 0x1A))) & 1) != 0) {
        *(unsigned int *)(((a4 + 0x38) + 0x8)) = (-(*(int *)(((a4 + 0x38) + 0x8))));
        t2 = (-t0);
    }
    *(unsigned int *)(((a4 + 0x38) + 0x0)) = ((*(int *)(((a4 + 0x38) + 0x0))) + t2);
    *(unsigned int *)(((a4 + 0x38) + 0x4)) = ((*(int *)(((a4 + 0x38) + 0x4))) + t1);
    *(unsigned int *)(((a4 + 0x38) + 0x8)) = ((*(int *)(((a4 + 0x38) + 0x8))) + (((FUN_8c010920()) & 0x3FFF) - 8192));
    *(unsigned int *)(((a4 + 0x38) + 0xC)) = ((*(int *)(((a4 + 0x38) + 0xC))) + (((FUN_8c010920()) & 0x3FFF) - 8192));
    *(unsigned int *)(((a4 + 0x38) + 0x14)) = 0x1000;
    return 0x1000;
}
