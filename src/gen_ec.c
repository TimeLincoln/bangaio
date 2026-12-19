/* Straight-line functions with calls and guards (batch gen_ec): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o114_int { char p[0x114]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1AC_uchar { char p[0x1AC]; unsigned char v; };
struct o1F0_short { char p[0x1F0]; short v; };
struct o1F2_short { char p[0x1F2]; short v; };
struct o1F2_ushort { char p[0x1F2]; unsigned short v; };
struct o1F4_uchar { char p[0x1F4]; unsigned char v; };
struct o204_short { char p[0x204]; short v; };
struct o204_ushort { char p[0x204]; unsigned short v; };
struct o24_float { char p[0x24]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o38_short { char p[0x38]; short v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_short { char p[0x3C]; short v; };
struct o3C_uchar { char p[0x3C]; unsigned char v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o6A_short { char p[0x6A]; short v; };
struct o6C_short { char p[0x6C]; short v; };
struct o6E_short { char p[0x6E]; short v; };
struct o74_short { char p[0x74]; short v; };
struct o76_short { char p[0x76]; short v; };
struct o78_short { char p[0x78]; short v; };
struct o7C_short { char p[0x7C]; short v; };
struct o7E_short { char p[0x7E]; short v; };
struct o7E_ushort { char p[0x7E]; unsigned short v; };
struct o8_float { char p[0x8]; float v; };
struct o82_short { char p[0x82]; short v; };
struct o84_short { char p[0x84]; short v; };
struct o85_uchar { char p[0x85]; unsigned char v; };
struct oAE_short { char p[0xAE]; short v; };
struct oAE_ushort { char p[0xAE]; unsigned short v; };
struct oD8_int { char p[0xD8]; int v; };
int FUN_8c0104b2(int);
int FUN_8c0104d2(int);
int FUN_8c010550(int, int);
int FUN_8c0106c6(int, int);
int FUN_8c0106dc(int, int);
int FUN_8c010710(int, int);
int FUN_8c010920(void);
extern int FUN_8c010f32();
int FUN_8c011470(int, int);
int FUN_8c011482(int, int);
int FUN_8c011574(int);
int FUN_8c011970(int, int, int, int, int, int);
int FUN_8c01199c(int, int);
int FUN_8c0119ba(int, int, float, float, float, float);
int FUN_8c011a08(int);
int FUN_8c011f98(int, float, float, float, float, float);
float FUN_8c0120b0(int);
int FUN_8c01210e(int, int, int);
int FUN_8c0202b4(int, int);
int FUN_8c02038e(int, int);
int FUN_8c0210be(int, int, int, int, int);
int FUN_8c0210dc(int, int);
int FUN_8c0211ba(int, int);
int FUN_8c0217d4(int, int, int, int, int);
int FUN_8c021a60(int, int, int, int);
int FUN_8c022050(int);
int FUN_8c02233e(int, int);
int FUN_8c022388(int);
int FUN_8c025a5e(int, int, int);
int FUN_8c025e8c(int, int, int, float);
int FUN_8c026e9a(int, int, int);
int FUN_8c02724c(int, int, int, int);
int FUN_8c029a68(int, int, int);
int FUN_8c02b0b0(void);
int FUN_8c02b0ce(int, int);
int FUN_8c03eb5a(int);
int FUN_8c03ec16(int);
int FUN_8c03f10a(int, int);
int FUN_8c03f21c(int, int);
int FUN_8c0470ac(int, int);
int FUN_8c047dec(int);
int FUN_8c049ab8(int, int);
int FUN_8c04a7ac(int);
int FUN_8c04a866(int);
int FUN_8c04a94a(int);
int FUN_8c052432(int);
int thunk_FUN_8c0218d6(int);
int FUN_8c041084(int a4);
int FUN_8c02c2bc(int a4);
int FUN_8c02bbca(int a4);
int FUN_8c048cc4(int a4);
void FUN_8c0103b8(void);
int FUN_8c02996e(int a4, int a5);
int FUN_8c02f6e0(int a4, int a5, int a6);
int FUN_8c021b5c(int a4);
int FUN_8c029876(int a4);
int FUN_8c02e988(int a4, int a5, int a6);
int FUN_8c02dc24(int a4);
int FUN_8c03e9f0(int a4);
int FUN_8c01e8e4(int a4);
int FUN_8c026da4(void);
int FUN_8c03e55a(int a4);
int FUN_8c04633e(int a4);
int FUN_8c02af38(int a4);
int FUN_8c04a57c(int a4);

int FUN_8c041084(int a4)
{
    register int t0;
    register int t1;

    t0 = *(short *)(((a4 + 0xD0) + 0x8));
    if ((int)t0 < (int)0x40) {
        t1 = FUN_8c0104d2((*(short *)(((a4 + 0x44) + 0x18))));
        *(unsigned int *)(((a4 + 0x44) + 0x8)) = ((*(int *)(((a4 + 0x44) + 0x8))) - (FUN_8c0106c6(t1, 0x2000)));
        t1 = FUN_8c0104b2((*(short *)(((a4 + 0x44) + 0x18))));
        *(unsigned int *)(((a4 + 0x44) + 0xC)) = ((*(int *)(((a4 + 0x44) + 0xC))) - (FUN_8c0106c6(t1, 0x2000)));
    } else {
        if ((int)t0 > (int)0x60) {
            t0 = FUN_8c0104d2((*(short *)(((a4 + 0x44) + 0x18))));
            *(unsigned int *)(((a4 + 0x44) + 0x8)) = ((*(int *)(((a4 + 0x44) + 0x8))) + (FUN_8c0106c6(t0, 0x2000)));
            t0 = FUN_8c0104b2((*(short *)(((a4 + 0x44) + 0x18))));
            *(unsigned int *)(((a4 + 0x44) + 0xC)) = ((*(int *)(((a4 + 0x44) + 0xC))) + (FUN_8c0106c6(t0, 0x2000)));
        }
    }
    t0 = FUN_8c010710((*(int *)(((a4 + 0x44) + 0x8))), (*(int *)(((a4 + 0x44) + 0xC))));
    if ((int)t0 > (int)0x20000) {
        t1 = FUN_8c0106dc(0x20000, t0);
        *(unsigned int *)(((a4 + 0x44) + 0x8)) = (FUN_8c0106c6((*(int *)(((a4 + 0x44) + 0x8))), t1));
        t1 = FUN_8c0106dc(0x20000, t0);
        *(unsigned int *)(((a4 + 0x44) + 0xC)) = (FUN_8c0106c6((*(int *)(((a4 + 0x44) + 0xC))), t1));
    }
    t0 = FUN_8c010550((*(int *)(((a4 + 0x44) + 0x8))), (*(int *)(((a4 + 0x44) + 0xC))));
    *(unsigned short *)(((a4 + 0x44) + 0x18)) = t0;
    return t0;
}

int FUN_8c02c2bc(int a4)
{
    int stk[128];

    register int v0_7;
    register int v0_0;
    register int v0_2;
    register int v0_5;
    register int v0_6;
    register int v0_8;
    register int v0_9;
    register int v0_1;
    register int v0_3;
    register int v0_4;
    register int v0_10;
    register int v0_11;
    v0_0 = a4;
    *(unsigned int *)(((int)stk + 8)) = v0_0;
    *(int *)((int)stk + 0) = 0x0;
    FUN_8c0210be((0x1F0 + ((int)stk + 0)), (*(signed char *)(((*(int *)(((int)stk + 8))) + 0x74))), 0x0, 0x1, 0x0);
    v0_1 = ((((int)stk + 4) + 0x8));
    v0_2 = (0x0);
    v0_3 = (0x0);
    v0_4 = ((v0_0 + 0x38));
    v0_5 = (0x0);
    L_8C02C39E:;
    v0_6 = (0x76);
    if (((int)v0_2 < (int)((((struct o76_short *)((*(int *)(((int)stk + 8)))))->v)))) goto L_8C02C2F4;
    return v0_6;
    L_8C02C2F4:;
    *(unsigned int *)(((int)stk + 4)) = (FUN_8c02038e((((*(short *)((((v0_2 << 2) + 0x8C05AC34) + 0x0))) << 16) + (*(int *)((v0_4 + 0x0)))), ((*(int *)((v0_4 + 0x4))) + ((*(short *)((((v0_2 << 2) + 0x8C05AC34) + 0x2))) << 16))));
    FUN_8c0211ba(((int)stk + 4), (0x1EC + ((int)stk + 4)));
    if (((*(signed char *)(((int)stk + 496))) != 4)) goto L_8C02C392;
    v0_7 = *(short *)(((*(int *)(((int)stk + 4))) + 0x2));
    v0_6 = ((short)v0_7);
    v0_0 = (v0_7);
    if (((short)v0_7 == 0)) goto L_8C02C392;
    v0_7 = (0x1);
    v0_8 = ((0x0 + v0_1));
    v0_9 = (v0_3);
    v0_10 = ((short)v0_5);
    if (((int)(short)v0_5 <= 0)) goto L_8C02C37A;
    L_8C02C33E:;
    if (((*(short *)((v0_8 + 0x0))) != v0_6)) goto L_8C02C370;
    v0_7 = (v0_3);
    L_8C02C37A:;
    if (((signed char)v0_7 == 0)) goto L_8C02C392;
    *(unsigned short *)((v0_1 + ((short)v0_5 << 1))) = v0_0;
    FUN_8c021a60(v0_0, (*(int *)(((int)stk + 4))), 0x1, 0x0);
    v0_5 = ((v0_5 + 0x1));
    L_8C02C392:;
    FUN_8c0210dc(((int)stk + 4), (0x1EC + ((int)stk + 4)));
    v0_2 = ((v0_2 + 0x1));
    goto L_8C02C39E;
    L_8C02C370:;
    v0_11 = (int)(short)(v0_9 + 0x1) < (int)v0_10;
    v0_8 = ((v0_8 + 0x2));
    v0_9 = ((v0_9 + 0x1));
    if (v0_11) goto L_8C02C33E;
    goto L_8C02C37A;
}

int FUN_8c02bbca(int a4)
{
    register int t0;
    register int t10;

    t0 = *(short *)((a4 + 0x1A));
    if (t0 != 0) {
    } else {
        FUN_8c011482((a4 + 0x68), 0x8C05ABD8);
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
    }
    if ((t0 == 0) || (t0 == 1)) {
        *(unsigned int *)((a4 + 0x3C)) = 0xFF;
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
    } else {
        if (t0 != 2) {
            if (t0 == 3) {
                (((struct o38_ushort *)(a4))->v) = 0x30;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
            }
            if ((t0 == 3) || (t0 == 4)) {
                (((struct o38_ushort *)(a4))->v) = (((((struct o38_short *)(a4))->v)) - 1);
                if ((int)((((struct o38_short *)(a4))->v)) > 0) {
                    t10 = (((struct o38_short *)(a4))->v);
                    *(unsigned int *)((a4 + 0x3C)) = ((int)((int)((t10 << 8) - t10) / (int)0x30));
                } else {
                    *(unsigned int *)((a4 + 0x3C)) = 0x0;
                    *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                }
            } else {
                if (t0 != 5) {
                } else {
                    *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) | 0x8000);
                }
            }
            return 0x0;
        }
    }
    (((struct o40_uint *)(a4))->v) = ((int)((int)(((((struct o40_int *)(a4))->v)) * 0x68) / (int)0x64));
    if ((int)((((struct o40_int *)(a4))->v)) >= (int)0x180000) {
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        return 0x1;
    }
    FUN_8c022050(0x4000);
    return 0x0;
}

int FUN_8c048cc4(int a4)
{
    register int t0;
    register int t10;

    t0 = (((struct oAE_short *)(a4))->v);
    if (t0 != 0) {
    } else {
        *(unsigned short *)((a4 + 0x1A)) = 0x1;
        FUN_8c04a94a(a4);
        FUN_8c011470((0x100 + a4), 0x8C05DA90);
        FUN_8c011470((0x150 + a4), 0x8C05DA44);
        FUN_8c052432((a4 + 0x44));
        (((struct oAE_ushort *)(a4))->v) = (((((struct oAE_short *)(a4))->v)) + 0x1);
    }
    if ((t0 == 0) || (t0 == 1)) {
        t10 = FUN_8c02b0ce((0x18C + a4), 0x70);
        if (t10 != 0) {
            (((struct oAE_ushort *)(a4))->v) = (((((struct oAE_short *)(a4))->v)) + 0x1);
            return 0x1;
        }
        return 0x0;
    } else {
        if (t0 != 2) {
        } else {
            FUN_8c026e9a(0x8C4C99E0, (*(short *)((a4 + 0x1E))), ((((struct o6A_short *)(a4))->v)));
            FUN_8c02724c(0x8C4C99E0, (*(short *)((a4 + 0x1E))), ((((struct o6E_short *)(a4))->v)), 0x3E8);
            FUN_8c02b0b0();
            (((struct oAE_ushort *)(a4))->v) = (((((struct oAE_short *)(a4))->v)) + 0x1);
        }
        if ((t0 == 2) || (t0 == 3)) {
            if ((*(int *)0x8C4C9B84) == 0) {
                *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) | 0x300);
                *(unsigned short *)((a4 + 0x1A)) = 0x2;
                FUN_8c049ab8(a4, 0x1);
                return 0x1;
            }
            return 0x0;
        } else {
            return 0x0;
        }
    }
}

void FUN_8c0103b8(void)
{
    register float u1;
    register int t0;
    register float u0;
    register float u3;
    register float u2;
    register float u4;
    register float u5;

    if ((*(signed char *)0x8C099BD8) != 0) {
        u0 = (((struct o0_float *)0x8C0104FC)->v);
        t0 = (((struct o0_int *)0x8C099BCC)->v);
        u1 = (((struct o4_float *)0x8C0104FC)->v);
        u2 = (((struct o8_float *)0x8C0104FC)->v);
        u3 = (float)t0;
        if ((int)t0 < 0) {
            u3 = ((float)t0 + 4.2949673e+09f);
        }
        u4 = (((struct o14_float *)0x8C0104FC)->v);
        u5 = (u3 / u4);
        if (1.0f > (u3 / u4)) {
            u5 = 1.0f;
        }
        FUN_8c011f98(0xFF00FFFF, u1, u2, ((((struct o18_float *)0x8C0104FC)->v)), (u2 + u5), u0);
        t0 = (((struct o4_int *)0x8C099BCC)->v);
        u1 = (float)t0;
        if ((int)t0 < 0) {
            u1 = ((float)t0 + 4.2949673e+09f);
        }
        u3 = (((struct o14_float *)0x8C0104FC)->v);
        u4 = (u1 / u3);
        if (1.0f > (u1 / u3)) {
            u4 = 1.0f;
        }
        FUN_8c011f98(0xFF00FFFF, (1.0f + 1.0f), u2, ((((struct o24_float *)0x8C0104FC)->v)), (u2 + u4), u0);
        u0 = (((struct o2C_float *)0x8C0104FC)->v);
        u1 = (((struct o30_float *)0x8C0104FC)->v);
        FUN_8c011f98(0xFFFF00FF, 0.0f, ((((struct o34_float *)0x8C0104FC)->v)), u1, u2, u0);
        FUN_8c011f98(0xFFFF00FF, 0.0f, ((((struct o3C_float *)0x8C0104FC)->v)), u1, ((((struct o38_float *)0x8C0104FC)->v)), u0);
        FUN_8c011f98(0xFFFF00FF, 0.0f, ((((struct o4_float *)0x8C01053C)->v)), u1, ((((struct o0_float *)0x8C01053C)->v)), u0);
    return;
    }
}

int FUN_8c02996e(int a4, int a5)
{
    int stk[4];
    register int t6;
    register int t3;
    register int t7;
    register int t8;
    register int t5;
    register int t4;
    register int t11;
    register int t12;
    int t9;
    register int t10;
    register int t1;
    register int t36;
    register int t39;
    register int t40;

    *(unsigned int *)(((int)stk + 4)) = (*(int *)((a4 + 0x0)));
    t1 = *(int *)0x8C4176B0;
    t3 = (t1 & 0x7);
    t5 = 0x8C4176B0;
    t6 = ((((t1 & 0x7) << 8) << 2) << 1);
    t7 = a5;
    t10 = ((((t1 & 0x7) << 8) << 2) << 1);
    for (;;) {
        if ((int)t10 >= (int)0x10000) {
            break;
        }
        t12 = (*(int *)(((int)stk + 4)));
        t7 = 0x80000;
        t11 = (*(int *)(((int)stk + 4)));
        t12 = (*(int *)((t12 + 0x4)));
        t11 = (*(int *)((t11 + 0x0)));
        *(int *)((int)stk + 0) = 0x80000;
        t6 = t10;
        t3 = (FUN_8c0104d2(t6));
        t5 = 0x8C0106C6;
        t6 = t3;
        t7 = 0x80000;
        t3 = (FUN_8c0106c6(t6, t7));
        t7 = 0x80000;
        *(unsigned int *)(((int)stk + 8)) = t3;
        *(int *)((int)stk + 0) = 0x80000;
        t6 = t10;
        t3 = (FUN_8c0104b2(t6));
        t6 = t3;
        t7 = 0x80000;
        t3 = (FUN_8c0106c6(t6, t7));
        *(unsigned int *)(((int)stk + 12)) = t3;
        t3 = 0x208;
        t8 = (*(short *)((a4 + t3)));
        if ((int)t8 < 0) {
            t8 = (t8 + 0x7);
        }
        t8 = (t8 >> 1);
        t8 = (t8 >> 1);
        t8 = (t8 >> 1);
        t9 = 0x0;
        if ((int)t8 > 0) {
            for (;;) {
                t5 = (*(int *)(((int)stk + 12)));
                t3 = 0x8C4C95EC;
                t12 = (t12 + t5);
                t4 = (*(int *)((t3 + 0x0)));
                t7 = t12;
                t11 = (t11 + (*(int *)(((int)stk + 8))));
                t5 = 0x8C4C95F0;
                t6 = t11;
                t6 = (t6 - t4);
                t4 = 0x1300000;
                t7 = (t7 - (*(int *)((t5 + 0x0))));
                if ((int)t6 < (int)t4) {
                    t3 = 0xE00000;
                    if (((int)t7 < (int)t3) && ((t5 = 0x100000, (int)t6 > (int)t5) && ((int)t7 > (int)t5))) {
                        t7 = t11;
                        t6 = a4;
                        t3 = (FUN_8c029a68(t6, t7, t12));
                        if ((t3 == 0) && (t9 = (t9 + 0x1), (int)t9 < (int)t8)) continue;
                        break;
                    }
                    t36 = t4; t39 = t6; t40 = t7; break;
                }
                t36 = t4; t39 = t6; t40 = t7; break;
            }
        }
        t4 = t36;
        t5 = 0x4000;
        t6 = t39;
        t7 = t40;
        t10 = (t10 + t5);
    }
    return t3;
}

int FUN_8c02f6e0(int a4, int a5, int a6)
{
    register int t1;
    register int t0;
    register int t2;

    t0 = (((struct o78_short *)(a4))->v);
    if ((*(signed char *)((a4 + 0x80))) != 0) {
        t1 = thunk_FUN_8c0218d6(((((struct o7C_short *)(a4))->v)));
        if (t1 != 0) {
            t2 = FUN_8c010550(((*(int *)((t1 + 0x0))) - (*(int *)(((a4 + 0x38) + 0x0)))), ((*(int *)((t1 + 0x4))) - (*(int *)(((a4 + 0x38) + 0x4)))));
            t1 = (((struct o7E_short *)(a4))->v);
            if ((int)(short)(t2 - t1) > 0) {
                (((struct o7E_ushort *)(a4))->v) = (((((struct o7E_short *)(a4))->v)) + 0x200);
                if ((int)(short)(t2 - ((((struct o7E_short *)(a4))->v))) >= 0) {
                } else {
                    (((struct o7E_ushort *)(a4))->v) = t2;
                }
            } else {
                if ((int)(short)(t2 - t1) < 0) {
                    (((struct o7E_ushort *)(a4))->v) = (((((struct o7E_short *)(a4))->v)) - 0x200);
                    if ((int)(short)(t2 - ((((struct o7E_short *)(a4))->v))) > 0) {
                        (((struct o7E_ushort *)(a4))->v) = t2;
                    }
                }
            }
        }
    }
    t1 = FUN_8c0104d2(((((struct o7E_short *)(a4))->v)));
    *(unsigned int *)(((a4 + 0x38) + 0x8)) = ((*(int *)(((a4 + 0x38) + 0x8))) + (FUN_8c0106c6(t1, (((((-t0) + 0x140) << 2) << 2) << 2))));
    t1 = FUN_8c0104b2(((((struct o7E_short *)(a4))->v)));
    t2 = FUN_8c0106c6(t1, (((((-t0) + 0x140) << 2) << 2) << 2));
    t0 = *(int *)(((a4 + 0x38) + 0xC));
    *(unsigned int *)(((a4 + 0x38) + 0xC)) = (t0 + t2);
    t1 = FUN_8c010710((*(int *)(((a4 + 0x38) + 0x8))), (t0 + t2));
    if ((int)t1 > (int)0x18000) {
        t0 = FUN_8c0106dc(0x18000, t1);
        *(unsigned int *)(((a4 + 0x38) + 0x8)) = (FUN_8c0106c6((*(int *)(((a4 + 0x38) + 0x8))), t0));
        t0 = FUN_8c0106dc(0x18000, t1);
        *(unsigned int *)(((a4 + 0x38) + 0xC)) = (FUN_8c0106c6((*(int *)(((a4 + 0x38) + 0xC))), t0));
    }
    t0 = FUN_8c010550((*(int *)(((a4 + 0x38) + 0x8))), (*(int *)(((a4 + 0x38) + 0xC))));
    *(unsigned short *)(((a4 + 0x38) + 0x18)) = t0;
    return t0;
}

int FUN_8c021b5c(int a4)
{
    register int t2;
    register int t3;
    register int t4;
    register int t0;

    if ((*(short *)((a4 + 0x8))) != 0) {
        *(unsigned short *)((a4 + 0x8)) = ((*(short *)((a4 + 0x8))) - 1);
        return 0x0;
    } else {
        t0 = *(signed char *)((a4 + 0x7));
        *(unsigned char *)((a4 + 0x7)) = (t0 - 1);
        if ((int)(signed char)(t0 - 1) >= 0) {
            return (*(signed char *)((a4 + 0x6)));
        } else {
            t2 = *(int *)((a4 + 0x0));
            if ((int)(*(short *)((a4 + 0x4))) > 0) {
                t3 = FUN_8c0217d4((*(int *)((t2 + 0x0))), (*(int *)((t2 + 0x4))), ((((struct o0_int *)0x8C4C95E4)->v)), ((((struct o4_int *)0x8C4C95E4)->v)), ((*(short *)((a4 + 0x4)))));
                t4 = 0x0;
                if (t3 == 0) {
                    t4 = 0x1;
                }
                t3 = t4;
            } else {
                t4 = FUN_8c022388(t2);
                t3 = 0x1;
                if (t4 != 0) {
                    t3 = 0x0;
                }
            }
            *(unsigned char *)((a4 + 0x6)) = t3;
            if ((*(signed char *)((a4 + 0x6))) != 0) {
                t3 = FUN_8c0217d4((*(int *)((t2 + 0x0))), (*(int *)((t2 + 0x4))), ((((struct o0_int *)0x8C4C95E4)->v)), ((((struct o4_int *)0x8C4C95E4)->v)), 0x100);
                if (t3 != 0) {
                    *(unsigned char *)((a4 + 0x7)) = (((FUN_8c010920()) & 0x1) + 0x1);
                } else {
                    t3 = FUN_8c0217d4((*(int *)((t2 + 0x0))), (*(int *)((t2 + 0x4))), ((((struct o0_int *)0x8C4C95E4)->v)), ((((struct o4_int *)0x8C4C95E4)->v)), 0x200);
                    if (t3 != 0) {
                        *(unsigned char *)((a4 + 0x7)) = (((FUN_8c010920()) & 0x7) + 0xC);
                    } else {
                        t3 = FUN_8c0217d4((*(int *)((t2 + 0x0))), (*(int *)((t2 + 0x4))), ((((struct o0_int *)0x8C4C95E4)->v)), ((((struct o4_int *)0x8C4C95E4)->v)), 0x300);
                        if (t3 != 0) {
                            t2 = (((FUN_8c010920()) & 0x1F) + 0x30);
                        } else {
                            t2 = (((FUN_8c010920()) & 0x3F) + 0x60);
                        }
                        *(unsigned char *)((a4 + 0x7)) = t2;
                    }
                }
            } else {
                *(unsigned char *)((a4 + 0x7)) = (((FUN_8c010920()) & 0x1) + 0x1);
            }
            return 0x0;
        }
    }
    return t0;
}

int FUN_8c029876(int a4)
{
    int stk[64];
    register int t9;
    register int t0;
    register int t8;
    register int t12;
    register int t1;
    register int t10;
    register int t15;
    register int t2;
    register int t13;
    register int t14;
    register int t7;
    register int t3;
    register int t11;
    register int t53;
    register int t54;
    int t23;
    register int t56;
    register int t57;
    register int t24;
    register int t58;
    register int t38;
    register int t45;

    t1 = a4;
    t2 = 0x0;
    for (;;) {
        t3 = (((struct o204_short *)(a4))->v);
        if ((int)t2 >= (int)t3) {
            break;
        }
        t0 = a4;
        t1 = t2;
        t0 = (t0 + 0x4);
        t1 = (t1 << 1);
        t0 = (t0 + t1);
        t0 = (*(short *)((t0 + 0x0)));
        t2 = (t2 + 0x1);
        *(unsigned short *)(((0x80 + ((int)stk + 0)) + t1)) = t0;
        t0 = 0x84;
        t0 = (t0 + a4);
        t0 = (t0 + t1);
        t0 = (*(short *)((t0 + 0x0)));
        *(unsigned short *)((((int)stk + 0) + t1)) = t0;
    }
    t8 = t3;
    t9 = t1;
    t10 = t2;
    t11 = 0x0;
    t13 = 0x0;
    t14 = 0x0;
    for (;;) {
        if ((int)t14 >= (int)((((struct o204_short *)(a4))->v))) {
            break;
        }
        t15 = t14;
        t15 = (t15 << 1);
        t9 = (*(short *)(((0x80 + ((int)stk + 0)) + t15)));
        if (((short)t9 != 0) && (t23 = *(short *)((((int)stk + 0) + t15)), t12 = t23, t12 = (t12 << 2), t12 = (t12 + (0x104 + a4)), t24 = *(int *)((t12 + 0x0)), t12 = t24, t12 != 0)) {
            t8 = 0x8C0218FC;
            t9 = (thunk_FUN_8c0218d6(t9));
            if (t9 != 0) {
                t8 = 0x8C4C95EC;
                t10 = (*(int *)((t9 + 0x0)));
                t7 = 0x8C4C95F0;
                t10 = (t10 - (*(int *)((t8 + 0x0))));
                t8 = 0x1400000;
                t9 = (*(int *)((t9 + 0x4)));
                t9 = (t9 - (*(int *)((t7 + 0x0))));
                if (((unsigned int)t10 < (unsigned int)t8) && ((unsigned int)t9 < (unsigned int)0xF00000)) {
                    t9 = (short)t13;
                    t8 = (*(short *)(((0x80 + ((int)stk + 0)) + t15)));
                    t9 = (t9 << 1);
                    *(unsigned short *)((((a4 + 0x4) + t9) + 0x0)) = t8;
                    t9 = (t9 + (0x84 + a4));
                    *(unsigned short *)((t9 + 0x0)) = (*(short *)((((int)stk + 0) + t15)));
                    t13 = (t13 + 0x1);
                    t53 = t7;
                    t54 = t8;
                    t56 = t9;
                    t57 = t10;
                } else {
                    t9 = t12;
                    t38 = ((int (*)(int))(FUN_8c010f32))(t9);
                }
            } else {
                t9 = t12;
                t45 = ((int (*)(int))(FUN_8c010f32))(t9);
            }
        } else {
            t53 = t7;
            t54 = t8;
            t56 = t9;
            t57 = t10;
            t58 = t11;
        }
        t7 = t53;
        t14 = (t14 + 0x1);
        t8 = t54;
        t9 = t56;
        t10 = t57;
        t11 = t58;
    }
    (((struct o204_ushort *)(a4))->v) = t13;
    return 0x204;
}

int FUN_8c02e988(int a4, int a5, int a6)
{
    register int t1;
    register int t0;
    register int t2;

    t0 = (((struct o84_short *)(a4))->v);
    if ((*(signed char *)((a4 + 0x1F4))) != 0) {
        t1 = thunk_FUN_8c0218d6(((((struct o1F0_short *)(a4))->v)));
        if (t1 != 0) {
            t2 = FUN_8c010550(((*(int *)((t1 + 0x0))) - (*(int *)(((a4 + 0x38) + 0x0)))), ((*(int *)((t1 + 0x4))) - (*(int *)(((a4 + 0x38) + 0x4)))));
            t1 = (((struct o1F2_short *)(a4))->v);
            if ((int)(short)(t2 - t1) > 0) {
                (((struct o1F2_ushort *)(a4))->v) = (((((struct o1F2_short *)(a4))->v)) + 0x1000);
                if ((int)(short)(t2 - ((((struct o1F2_short *)(a4))->v))) >= 0) {
                } else {
                    (((struct o1F2_ushort *)(a4))->v) = t2;
                }
            } else {
                if ((int)(short)(t2 - t1) < 0) {
                    (((struct o1F2_ushort *)(a4))->v) = (((((struct o1F2_short *)(a4))->v)) - 0x1000);
                    if ((int)(short)(t2 - ((((struct o1F2_short *)(a4))->v))) > 0) {
                        (((struct o1F2_ushort *)(a4))->v) = t2;
                    }
                }
            }
        }
    }
    t1 = FUN_8c0104d2(((((struct o1F2_short *)(a4))->v)));
    *(unsigned int *)(((a4 + 0x38) + 0x8)) = ((*(int *)(((a4 + 0x38) + 0x8))) + (FUN_8c0106c6(t1, ((((-t0) + 0x80) << 8) << 2))));
    t1 = FUN_8c0104b2(((((struct o1F2_short *)(a4))->v)));
    t2 = FUN_8c0106c6(t1, ((((-t0) + 0x80) << 8) << 2));
    t0 = *(int *)(((a4 + 0x38) + 0xC));
    *(unsigned int *)(((a4 + 0x38) + 0xC)) = (t0 + t2);
    t1 = FUN_8c010710((*(int *)(((a4 + 0x38) + 0x8))), (t0 + t2));
    if ((int)t1 > (int)0x40000) {
        t0 = FUN_8c0106dc(0x40000, t1);
        *(unsigned int *)(((a4 + 0x38) + 0x8)) = (FUN_8c0106c6((*(int *)(((a4 + 0x38) + 0x8))), t0));
        t0 = FUN_8c0106dc(0x40000, t1);
        *(unsigned int *)(((a4 + 0x38) + 0xC)) = (FUN_8c0106c6((*(int *)(((a4 + 0x38) + 0xC))), t0));
    }
    t0 = FUN_8c010550((*(int *)(((a4 + 0x38) + 0x8))), (*(int *)(((a4 + 0x38) + 0xC))));
    *(unsigned short *)(((a4 + 0x38) + 0x18)) = t0;
    return t0;
}

int FUN_8c02dc24(int a4)
{
    int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    if ((*(signed char *)((a4 + 0x1F4))) == 0) {
        (((struct o1F4_uchar *)(a4))->v) = 0x1;
        FUN_8c011970((0x1F8 + a4), 0x0, 0x0, 0x7C, 0x8C4C9F50, 0x0);
    }
    t2 = *(int *)(((a4 + 0x38) + 0x0));
    t3 = (((struct o0_int *)0x8C4C95EC)->v);
    t4 = *(int *)(((a4 + 0x38) + 0x4));
    t5 = (((struct o4_int *)0x8C4C95EC)->v);
    if ((int)((((struct o82_short *)(a4))->v)) < (int)0x30) {
        t6 = FUN_8c01210e((t2 - t3), (t4 - t5), 0x20);
        if ((t6 == 0) && (t0 = *(signed char *)((a4 + 0x9C)), t0 == 0)) {
            return 0x9C;
        }
    }
    t0 = FUN_8c02233e((t2 - t3), (t4 - t5));
    if (t0 != 0) {
        if (((*(signed char *)(((*(int *)0x8C4CAE0C) + 0xB))) == 2) && (t1 = *(signed char *)((a4 + 0x86)), t1 == 0)) {
            *(unsigned int *)(((0x1F8 + a4) + 0xC)) = (t2 - t3);
            *(unsigned int *)(((0x1F8 + a4) + 0x10)) = (t4 - t5);
            *(unsigned short *)(((0x1F8 + a4) + 0x2)) = ((((struct o74_short *)(a4))->v));
            FUN_8c01199c((0x1F8 + a4), (*(short *)(((a4 + 0x38) + 0x18))));
            FUN_8c011a08((0x1F8 + a4));
        }
        (((struct o85_uchar *)(a4))->v) = 0x1;
    } else {
        (((struct o85_uchar *)(a4))->v) = 0x0;
    }
    if ((*(signed char *)(((*(int *)0x8C4CAE0C) + 0xB))) == 1) {
        return FUN_8c025e8c((0xA0 + a4), 0xFF30FFFF, 0x5, 1.0f);
    }
    return FUN_8c025a5e((0xA0 + a4), 0xFF30FFFF, 0x5);
}

int FUN_8c03e9f0(int a4)
{
    register int t0;
    register int t3;
    register int t2;
    register int t4;
    register int t1;

    t0 = *(short *)((a4 + 0x1A));
    if (t0 == 0) {
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
    }
    if ((t0 == 0) || (t0 == 1)) {
        FUN_8c011482((0xEC + a4), 0x8C05CFD8);
        FUN_8c03f21c(a4, (*(signed char *)((a4 + 0xA8))));
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        t1 = FUN_8c03eb5a(a4);
        t2 = 0x0;
        if (t1 != 0) {
            *(unsigned short *)((a4 + 0x1A)) = 0x3;
            t2 = 0x1;
        }
        return t2;
    } else {
        if (t0 != 2) {
            if (t0 != 3) {
            } else {
                FUN_8c011482((0xEC + a4), 0x8C05D000);
                FUN_8c03f10a(a4, (*(signed char *)((a4 + 0xA8))));
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
            }
            if ((t0 == 3) || (t0 == 4)) {
                t2 = FUN_8c011574((0xEC + a4));
                t3 = 0x0;
                if (t2 != 0) {
                    *(unsigned short *)((a4 + 0x1A)) = 0x5;
                    t3 = 0x1;
                }
                t2 = t3;
            } else {
                if (t0 != 5) {
                } else {
                    FUN_8c011482((0xEC + a4), 0x8C05CFDC);
                    FUN_8c03f10a(a4, (*(signed char *)((a4 + 0xA8))));
                    *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                }
                if ((t0 == 5) || (t0 == 6)) {
                    t3 = FUN_8c03ec16(a4);
                    t4 = 0x0;
                    if (t3 != 0) {
                        *(unsigned short *)((a4 + 0x1A)) = 0x7;
                        t4 = 0x1;
                    }
                    t3 = t4;
                } else {
                    if (t0 != 7) {
                    } else {
                        FUN_8c011482((0xEC + a4), 0x8C05CFE0);
                        FUN_8c03f10a(a4, (*(signed char *)((a4 + 0xA8))));
                        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                    }
                    if ((t0 == 7) || (t0 == 8)) {
                        t0 = FUN_8c011574((0xEC + a4));
                        t4 = 0x0;
                        if (t0 != 0) {
                            *(unsigned short *)((a4 + 0x1A)) = 0x1;
                            t4 = 0x1;
                        }
                        t0 = t4;
                    } else {
                        t0 = 0x0;
                    }
                    t3 = t0;
                }
                t2 = t3;
            }
            t0 = t2;
        } else {
            t2 = FUN_8c03eb5a(a4);
            t3 = 0x0;
            if (t2 != 0) {
                *(unsigned short *)((a4 + 0x1A)) = 0x3;
                t3 = 0x1;
            }
            t0 = t3;
        }
        return t0;
    }
    return t1;
}

int FUN_8c01e8e4(int a4)
{
    int stk[13];
    register int t8;
    register int t12;
    register int t18;
    register float t1;
    register int t26;

    *(unsigned int *)(((int)stk + 8)) = a4;
    t1 = FUN_8c0120b0(((((struct o3C_short *)(a4))->v)));
    FUN_8c011970((((int)stk + 0) + 0xC), 0x0, 0x480000, 0x80, 0x8C4293A4, 0x0);
    FUN_8c0119ba((((int)stk + 8) + 0x4), 0x0, t1, 1.0f, 1.0f, 1.0f);
    *(unsigned int *)(((int)stk + 24)) = 0x500000;
    *(unsigned short *)(((int)stk + 14)) = 0x7;
    FUN_8c011a08((((int)stk + 8) + 0x4));
    *(unsigned int *)(((int)stk + 24)) = 0xF80000;
    *(unsigned short *)(((int)stk + 14)) = 0xF;
    FUN_8c011a08((((int)stk + 8) + 0x4));
    t8 = (int)((int)((int)((int)(*(short *)0x8C4C9B04) / (int)0x64)) % (int)0xA);
    t12 = 0x0;
    if (((short)t8 == 0) && (0x0 == 0)) {
    } else {
        *(unsigned int *)(((int)stk + 24)) = 0x1040000;
        *(unsigned short *)(((int)stk + 14)) = (t8 + 0x14);
        FUN_8c011a08((((int)stk + 8) + 0x4));
        t12 = 0x1;
    }
    t18 = (int)((int)((int)((int)(*(short *)0x8C4C9B04) / (int)0xA)) % (int)0xA);
    if (((short)t18 == 0) && ((signed char)t12 == 0)) {
    } else {
        *(unsigned int *)(((int)stk + 24)) = 0x10C0000;
        *(unsigned short *)(((int)stk + 14)) = (t18 + 0x14);
        FUN_8c011a08((((int)stk + 8) + 0x4));
    }
    t26 = (int)((int)(*(short *)0x8C4C9B04) % (int)0xA);
    *(unsigned int *)(((int)stk + 24)) = 0x1140000;
    *(unsigned short *)(((int)stk + 14)) = (t26 + 0x14);
    return (FUN_8c011a08((((int)stk + 8) + 0x4)));
}

int FUN_8c026da4(void)
{
    int stk[18];
    register int t7;
    register int t2;
    register int t12;
    register int t17;
    register int t20;

    FUN_8c011970((((int)stk + 16) + 0x10), 0xA00000, 0xD40000, 0xE2, 0x8C4C99E4, 0xD);
    FUN_8c011a08((((int)stk + 24) + 0x8));
    t2 = *(short *)0x8C417A18;
    *(unsigned int *)(((int)stk + 28)) = 0x980000;
    t7 = t2;
    if ((int)(short)t2 < 0) {
        FUN_8c011970((((int)stk + 16) + 0x10), 0x900000, 0xDC0000, 0xE2, 0x8C4C99E4, 0x51);
        FUN_8c011a08((((int)stk + 24) + 0x8));
        t7 = (-t2);
    }
    t12 = (int)((int)((int)((int)(short)t7 / (int)0x64)) % (int)0xA);
    *(unsigned short *)(((int)stk + 24)) = t12;
    FUN_8c011970((((int)stk + 16) + 0x10), (*(int *)(((int)stk + 28))), 0xDC0000, 0xE2, 0x8C4C99E4, (t12 + 0xE));
    FUN_8c011a08((((int)stk + 16) + 0x10));
    t17 = (int)((int)((int)((int)(short)t7 / (int)0xA)) % (int)0xA);
    *(unsigned short *)(((int)stk + 24)) = t17;
    FUN_8c011970((((int)stk + 8) + 0x18), 0xA00000, 0xDC0000, 0xE2, 0x8C4C99E4, (t17 + 0xE));
    FUN_8c011a08((((int)stk + 8) + 0x18));
    t20 = (int)((int)(short)t7 % (int)0xA);
    *(unsigned short *)(((int)stk + 24)) = t20;
    FUN_8c011970((((int)stk + 0) + 0x20), 0xA80000, 0xDC0000, 0xE2, 0x8C4C99E4, (t20 + 0xE));
    return (FUN_8c011a08((((int)stk + 0) + 0x20)));
}

int FUN_8c03e55a(int a4)
{
    register int t6;
    register int t7;
    register int t1;
    register int t8;
    register int t9;
    register int t5;
    register int t0;
    register int t2;
    register int t3;
    register int t4;
    register int t10;

    t0 = *(int *)(((a4 + 0x114) + 0x4));
    t1 = (((struct o114_int *)(a4))->v);
    t2 = *(signed char *)(((a4 + 0x114) + 0x1E));
    t3 = *(signed char *)(((a4 + 0x114) + 0x1F));
    t4 = *(signed char *)(((a4 + 0x114) + 0x1C));
    t5 = *(signed char *)(((a4 + 0x114) + 0x1D));
    t6 = 0x1D;
    t7 = (a4 + 0x114);
    t8 = t0;
    for (;;) {
        if ((int)t8 >= (int)(t0 + (t5 << 16))) {
            break;
        }
        t9 = t1;
        if ((int)t9 < (int)((t3 << 16) + t1)) {
            for (;;) {
                t7 = t9;
                t6 = (FUN_8c0202b4(t7, t8));
                t6 = (signed char)t6;
                if (t6 == 0) {
                    t9 = (t9 + 0x80000);
                    if ((int)t9 >= (int)((t3 << 16) + t1)) {
                        break;
                    }
                    continue;
                }
                t6 = 0x0;
                return t6;
            }
        } else {
            t10 = t7;
        }
        t9 = t1;
        t7 = t10;
        if ((int)t9 >= (int)((t2 << 16) + t1)) {
            for (;;) {
                t7 = t9;
                t6 = (FUN_8c0202b4(t7, t8));
                t6 = (signed char)t6;
                if (t6 == 0) {
                    t9 = (t9 - 0x80000);
                    if ((int)t9 < (int)((t2 << 16) + t1)) {
                        break;
                    }
                    continue;
                }
                t6 = 0x0;
                return t6;
            }
            t8 = (t8 + 0x80000);
            continue;
        }
        t8 = (t8 + 0x80000);
    }
    t5 = t7;
    t6 = t0;
    for (;;) {
        if ((int)t6 < (int)((t4 << 16) + t0)) {
            return 0x1;
        }
        if ((int)t1 < (int)((t3 << 16) + t1)) {
            t7 = t1;
            for (;;) {
                t5 = t7;
                t8 = FUN_8c0202b4(t5, t6);
                if ((signed char)t8 == 0) {
                    t7 = (t7 + 0x80000);
                    if ((int)t7 >= (int)((t3 << 16) + t1)) {
                        break;
                    }
                    continue;
                }
                return 0x0;
            }
        } else {
            t7 = t5;
        }
        t5 = t7;
        if ((int)t1 >= (int)((t2 << 16) + t1)) {
            t7 = t1;
            for (;;) {
                t5 = t7;
                t8 = FUN_8c0202b4(t5, t6);
                if ((signed char)t8 != 0) {
                    return 0x0;
                }
                t7 = (t7 - 0x80000);
                if ((int)t7 < (int)((t2 << 16) + t1)) {
                    break;
                }
            }
            t6 = (t6 - 0x80000);
            continue;
        }
        t6 = (t6 - 0x80000);
    }
}

int FUN_8c04633e(int a4)
{
    register int t0;
    register int t9;

    t0 = (((struct oAE_short *)(a4))->v);
    if (t0 != 0) {
    } else {
        *(unsigned short *)((a4 + 0x1A)) = 0x1;
        FUN_8c047dec(a4);
        FUN_8c011470((0x100 + a4), 0x8C05D7BC);
        FUN_8c052432((a4 + 0x44));
        (((struct oAE_ushort *)(a4))->v) = (((((struct oAE_short *)(a4))->v)) + 0x1);
    }
    if ((t0 == 0) || (t0 == 1)) {
        t9 = FUN_8c02b0ce((0x178 + a4), 0x70);
        if (t9 != 0) {
            (((struct oAE_ushort *)(a4))->v) = (((((struct oAE_short *)(a4))->v)) + 0x1);
            return 0x1;
        }
        return 0x0;
    } else {
        if (t0 != 2) {
        } else {
            FUN_8c026e9a(0x8C4C99E0, (*(short *)((a4 + 0x1E))), ((((struct o6A_short *)(a4))->v)));
            FUN_8c02724c(0x8C4C99E0, (*(short *)((a4 + 0x1E))), ((((struct o6E_short *)(a4))->v)), 0x3E8);
            FUN_8c02b0b0();
            (((struct oAE_ushort *)(a4))->v) = (((((struct oAE_short *)(a4))->v)) + 0x1);
        }
        if ((t0 == 2) || (t0 == 3)) {
            if ((*(int *)0x8C4C9B84) == 0) {
                *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) | 0x300);
                *(unsigned short *)((a4 + 0x1A)) = 0x2;
                FUN_8c0470ac(a4, 0x1);
                return 0x1;
            }
            return 0x0;
        } else {
            return 0x0;
        }
    }
}

int FUN_8c02af38(int a4)
{
    register int t0;
    register int t1;

    t0 = *(short *)((a4 + 0x1A));
    if (t0 == 0) {
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
    }
    if ((t0 == 0) || (t0 == 1)) {
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
    } else {
        if (t0 != 2) {
            if (t0 == 3) {
                *(unsigned int *)(((a4 + 0x44) + 0x20)) = 0x0;
                (((struct o38_ushort *)(a4))->v) = 0x8;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
            }
            if ((t0 == 3) || (t0 == 4)) {
                t1 = (((struct o38_short *)(a4))->v);
                (((struct o38_ushort *)(a4))->v) = (t1 - 1);
                if ((int)(short)(t1 - 1) > 0) {
                    *(unsigned int *)(((a4 + 0x44) + 0x20)) = ((*(int *)(((a4 + 0x44) + 0x20))) + 0x2000);
                    return 0x0;
                }
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                return 0x1;
            } else {
                if (t0 == 5) {
                    *(unsigned int *)(((a4 + 0x44) + 0x20)) = 0x10000;
                    *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                }
                if ((t0 == 5) || (t0 == 6)) {
                    if ((unsigned char)(*(signed char *)((a4 + 0x3C))) == 2) {
                        *(unsigned short *)((a4 + 0x1A)) = 0x7;
                        return 0x1;
                    }
                    (((struct o3C_uchar *)(a4))->v) = 0x1;
                    (((struct o40_uint *)(a4))->v) = 0x0;
                    return 0x0;
                } else {
                    if (t0 == 7) {
                        *(unsigned int *)(((a4 + 0x44) + 0x20)) = 0x10000;
                        (((struct o38_ushort *)(a4))->v) = 0x8;
                        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                    }
                    if ((t0 == 7) || (t0 == 8)) {
                        t1 = (((struct o38_short *)(a4))->v);
                        (((struct o38_ushort *)(a4))->v) = (t1 - 1);
                        if ((int)(short)(t1 - 1) <= 0) {
                            *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                            return 0x1;
                        }
                        *(unsigned int *)(((a4 + 0x44) + 0x20)) = ((*(int *)(((a4 + 0x44) + 0x20))) - 0x2000);
                        return 0x0;
                    } else {
                        if (t0 != 9) {
                            if (t0 != 10) {
                            } else {
                                *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) | 0x8000);
                            }
                        } else {
                            *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                        }
                        return 0x0;
                    }
                }
            }
        }
    }
    t0 = *(signed char *)((a4 + 0x3C));
    if (((unsigned char)t0 != 1) && ((unsigned char)t0 != 2)) {
        (((struct o3C_uchar *)(a4))->v) = 0x0;
        (((struct o40_uint *)(a4))->v) = 0x0;
        return 0x0;
    }
    *(unsigned short *)((a4 + 0x1A)) = 0x3;
    return 0x1;
}

int FUN_8c04a57c(int a4)
{
    int t0;
    int t1;
    register int t6;
    register int t2;
    int t4;
    int t5;
    register int t3;

    t6 = *(short *)(((0x1AC + a4) + 0xA));
    *(unsigned short *)(((0x1AC + a4) + 0xA)) = (t6 - 1);
    if (((int)(short)(t6 - 1) < 0) && (t0 = *(signed char *)(((0x1AC + a4) + 0x2)), ((unsigned char)t0 & 1) == 0)) {
        *(unsigned char *)(((0x1AC + a4) + 0x2)) = ((*(signed char *)(((0x1AC + a4) + 0x2))) | 0x1);
    }
    t0 = *(signed char *)(((0x1AC + a4) + 0x0));
    if (t0 == 0) {
        (((struct o1AC_uchar *)(a4))->v) = ((*(signed char *)(((0x1AC + a4) + 0x0))) + 0x1);
    }
    if ((t0 == 0) || (t0 == 1)) {
        if (((*(signed char *)(((0x18C + a4) + 0x4))) & 0x1) != 0) {
            (((struct o1AC_uchar *)(a4))->v) = ((*(signed char *)(((0x1AC + a4) + 0x0))) + 0x1);
            return 0x1;
        }
        return 0x0;
    } else {
        if (t0 == 2) {
            (((struct o1AC_uchar *)(a4))->v) = ((*(signed char *)(((0x1AC + a4) + 0x0))) + 0x1);
        }
        if ((t0 == 2) || (t0 == 3)) {
            if (((*(signed char *)(((0x18C + a4) + 0x4))) & 0x1) == 0) {
                (((struct o1AC_uchar *)(a4))->v) = 0x0;
                return 0x1;
            }
            if (((((unsigned char)(*(signed char *)(((0x1AC + a4) + 0x2))) & 0x1) != 0) && (t1 = (((struct o6C_short *)(a4))->v), t2 = (((struct o6E_short *)(a4))->v), (int)t1 >= (int)t2)) || ((t3 = (((struct oD8_int *)(a4))->v), (int)t3 >= (int)0xA) && (t4 = (((struct o6C_short *)(a4))->v), (int)t4 >= (int)0x3E8))) {
                (((struct o1AC_uchar *)(a4))->v) = 0x4;
                return 0x1;
            }
            if (((((((struct o78_short *)(a4))->v)) & 2) == 0) && (t5 = *(short *)(((0x18C + a4) + 0x8)), (int)t5 < (int)0x60)) {
            } else {
                FUN_8c04a7ac(a4);
            }
            FUN_8c04a866(a4);
            return 0x0;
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
}
