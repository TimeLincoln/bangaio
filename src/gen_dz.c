/* Straight-line functions with calls and guards (batch gen_dz): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o170_uchar { char p[0x170]; unsigned char v; };
struct o28_float { char p[0x28]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o44_int { char p[0x44]; int v; };
struct o48_float { char p[0x48]; float v; };
struct o5E_short { char p[0x5E]; short v; };
struct o60_short { char p[0x60]; short v; };
struct o6C_short { char p[0x6C]; short v; };
struct o78_short { char p[0x78]; short v; };
struct oAA_short { char p[0xAA]; short v; };
struct oAA_ushort { char p[0xAA]; unsigned short v; };
struct oAE_short { char p[0xAE]; short v; };
struct oAE_ushort { char p[0xAE]; unsigned short v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
int FUN_8c0104b2(int);
int FUN_8c0104d2(int);
int FUN_8c010550(int, int);
int FUN_8c0106c6(int, int);
int FUN_8c0106dc(int, int);
int FUN_8c010710(int, int);
int FUN_8c011470(int, int);
int FUN_8c011970(int, int, int, int, int, int);
int FUN_8c011994(int, int);
int FUN_8c0119b0(int, int, int);
int FUN_8c0119ba(int, int, float, float, float, float);
int FUN_8c011a08(int);
int FUN_8c011f98(int, float, float, float, float, float);
float FUN_8c0120d2(int);
int FUN_8c012174(int, int, int);
int FUN_8c02038e(int, int);
int FUN_8c021288(int, int, int, int);
int FUN_8c0223f4(int, int, int);
int FUN_8c03ce00(int, int);
int FUN_8c052432(int);
int thunk_FUN_8c0218d6(int);
int FUN_8c04412c(int a4);
int FUN_8c02b744(int a4);
int FUN_8c047dec(int a4);
int FUN_8c04a94a(int a4);
int FUN_8c016df0(int a4);
int FUN_8c027a14(int a4);
int FUN_8c033114(int a4);
int FUN_8c03340e(int a4);
int FUN_8c03c038(int a4, int a5, int a6);
int FUN_8c03c8e4(int a4);
int FUN_8c03bf38(int a4, int a5);
int FUN_8c041a68(int a4);
int FUN_8c042448(int a4);

int FUN_8c04412c(int a4)
{
    int stk[4];
    register int t24;
    register int t21;
    register int t16;
    register int t22;
    register int t2;
    register int t3;
    register int t6;
    register int t7;
    register int t23;
    register int t33;
    register int t28;
    register int t32;
    register int t1;
    register int t5;
    register int t9;
    register int t19;
    register int t36;

    t1 = FUN_8c0104d2((*(short *)(((a4 + 0x44) + 0x18))));
    t2 = FUN_8c0106c6(t1, 0xC0000);
    t3 = (((struct o44_int *)(a4))->v);
    t5 = FUN_8c0104b2((*(short *)(((a4 + 0x44) + 0x18))));
    t6 = FUN_8c0106c6(t5, 0xC0000);
    t7 = *(int *)(((a4 + 0x44) + 0x4));
    *(unsigned int *)(((int)stk + 12)) = (0xFFFC0000 + (t7 + t6));
    *(unsigned int *)(((int)stk + 8)) = (0xFFFC0000 + (t3 + t2));
    (((struct oBC_uint *)(a4))->v) = (FUN_8c02038e((0xFFFC0000 + (t3 + t2)), (0xFFFC0000 + (t7 + t6))));
    t9 = *(int *)(((int)stk + 12));
    *(unsigned int *)(((int)stk + 4)) = (0x40000 + (t3 + t2));
    *(unsigned int *)(((0xBC + a4) + 0x4)) = (FUN_8c02038e((0x40000 + (t3 + t2)), t9));
    *(unsigned int *)(((int)stk + 12)) = (0x40000 + (t7 + t6));
    *(unsigned int *)(((0xBC + a4) + 0x8)) = (FUN_8c02038e((*(int *)(((int)stk + 8))), (0x40000 + (t7 + t6))));
    *(unsigned int *)(((0xBC + a4) + 0xC)) = (FUN_8c02038e((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 12)))));
    t16 = (0xBC + a4);
    for (;;) {
        t19 = FUN_8c021288(t16, 0x1, (*(signed char *)((a4 + 0x1D))), (*(short *)((a4 + 0x1E))));
        t16 = (t16 + 0x4);
        if ((unsigned int)t16 >= (unsigned int)((0xBC + a4) + 0x10)) {
            break;
        }
    }
    *(unsigned int *)(((int)stk + 4)) = (0xCC + a4);
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t21 = t19;
    t22 = 0xFFF80000;
    t23 = ((*(int *)(((a4 + 0x44) + 0x4))) + 0xFFF80000);
    t24 = t16;
    for (;;) {
        if ((int)t23 > (int)((*(int *)(((a4 + 0x44) + 0x4))) + 0x80000)) {
            break;
        }
        t24 = ((((struct o44_int *)(a4))->v));
        t22 = 0xFFF80000;
        t24 = (t24 + t22);
        for (;;) {
            if ((int)t24 > (int)(((((struct o44_int *)(a4))->v)) + 0x80000)) {
                break;
            }
            t28 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 8)) = (t28 + 0x1);
            t21 = (*(int *)(((int)stk + 4)));
            t21 = (t21 + (((t28 + 0x1) - 1) << 2));
            t22 = t21;
            *(int *)((int)stk + 0) = t22;
            t21 = (FUN_8c02038e(t24, t23));
            t24 = (t24 + 0x80000);
            *(unsigned int *)((t22 + 0x0)) = t21;
        }
        t23 = (t23 + 0x80000);
    }
    t32 = *(int *)(((int)stk + 4));
    t33 = t32;
    for (;;) {
        t36 = FUN_8c021288(t33, 0x2, (*(signed char *)((a4 + 0x1D))), (*(short *)((a4 + 0x1E))));
        t33 = (t33 + 0x4);
        if ((unsigned int)t33 >= (unsigned int)(t32 + 0x24)) {
            break;
        }
    }
    return t36;
}

int FUN_8c02b744(int a4)
{
    int stk[12];

    register int v0_4;
    register int v0_3;
    register int v0_2;
    register int v0_1;
    register int v0_0;
    v0_3 = a4;
    v0_2 = (0x60);
    v0_4 = ((v0_3 + 0x38));
    v0_0 = (v0_3);
    if ((((((struct o60_short *)(v0_3))->v)) == 0)) goto L_8C02B7B4;
    v0_1 = thunk_FUN_8c0218d6((*(short *)((v0_0 + v0_2))));
    v0_2 = (v0_1);
    v0_3 = (v0_1);
    if ((v0_1 == 0)) goto L_8C02B83C;
    v0_1 = ((((*(int *)((v0_3 + 0x4))) + (*(int *)((v0_4 + 0x4)))) - ((((struct o4_int *)0x8C4C95EC)->v))));
    v0_3 = ((((*(int *)((v0_3 + 0x0))) + (*(int *)((v0_4 + 0x0)))) - ((((struct o0_int *)0x8C4C95EC)->v))));
    L_8C02B7C4:;
    v0_4 = FUN_8c0223f4(v0_4, v0_3, v0_1);
    v0_2 = (v0_4);
    if ((v0_4 == 0)) goto L_8C02B83C;
    v0_4 = FUN_8c012174(v0_3, v0_1, 0x10);
    v0_2 = (v0_4);
    if ((v0_4 == 0)) goto L_8C02B83C;
    v0_2 = (int)((int)(((((struct o5E_short *)(v0_0))->v)) << 1) / (int)0x3);
    v0_4 = ((((struct o6C_short *)(v0_0))->v));
    FUN_8c011970((((int)stk + 0) + 0x8), v0_3, v0_1, (*(signed char *)((v0_0 + 0x62))), 0x8C4C9E00, v0_4);
    FUN_8c0119b0(((int)stk + 8), v0_2, v0_2);
    FUN_8c0119ba(((int)stk + 8), 0x1, 1.0f, 1.0f, (*(float *)0x8C02B8B0), 0.0f);
    if (((int)v0_2 <= (int)0x100)) goto L_8C02B836;
    FUN_8c011994(((int)stk + 8), 0x80);
    L_8C02B836:;
    v0_2 = ((FUN_8c011a08(((int)stk + 8))));
    L_8C02B83C:;
    return v0_2;
    L_8C02B7B4:;
    v0_1 = (((*(int *)((v0_4 + 0x4))) - ((((struct o4_int *)0x8C4C95EC)->v))));
    v0_3 = (((*(int *)((v0_4 + 0x0))) - ((((struct o0_int *)0x8C4C95EC)->v))));
    goto L_8C02B7C4;
}

int FUN_8c047dec(int a4)
{
    register int t0;
    register int t1;

    t0 = *(short *)(((a4 + 0x44) + 0x18));
    if ((((unsigned short)t0 + 0x800) & 0xF000) != 0xC000) {
        if (((((unsigned short)t0 + 0x800) & 0xF000) != 0xD000) && ((((unsigned short)t0 + 0x800) & 0xF000) != 0xB000)) {
            if (((((unsigned short)t0 + 0x800) & 0xF000) != 0xE000) && ((((unsigned short)t0 + 0x800) & 0xF000) != 0xA000)) {
                if (((((unsigned short)t0 + 0x800) & 0xF000) != 0xF000) && ((((unsigned short)t0 + 0x800) & 0xF000) != 0x9000)) {
                    if (((((unsigned short)t0 + 0x800) & 0xF000) != 0) && ((((unsigned short)t0 + 0x800) & 0xF000) != 0x8000)) {
                        if (((((unsigned short)t0 + 0x800) & 0xF000) != 0x1000) && ((((unsigned short)t0 + 0x800) & 0xF000) != 0x7000)) {
                            if (((((unsigned short)t0 + 0x800) & 0xF000) != 0x2000) && ((((unsigned short)t0 + 0x800) & 0xF000) != 0x6000)) {
                                if (((((unsigned short)t0 + 0x800) & 0xF000) != 0x3000) && ((((unsigned short)t0 + 0x800) & 0xF000) != 0x5000)) {
                                    t1 = (((unsigned short)t0 + 0x800) & 0xF000);
                                    if ((((unsigned short)t0 + 0x800) & 0xF000) != 0x4000) {
                                    } else {
                                        t1 = (FUN_8c011470((0xEC + a4), 0x8C05D7B8));
                                    }
                                    t0 = t1;
                                } else {
                                    t0 = (FUN_8c011470((0xEC + a4), 0x8C05D7B4));
                                }
                                t1 = t0;
                            } else {
                                t1 = (FUN_8c011470((0xEC + a4), 0x8C05D7B0));
                            }
                            t0 = t1;
                        } else {
                            t0 = (FUN_8c011470((0xEC + a4), 0x8C05D7AC));
                        }
                        t1 = t0;
                    } else {
                        t1 = (FUN_8c011470((0xEC + a4), 0x8C05D7A8));
                    }
                    t0 = t1;
                } else {
                    t0 = (FUN_8c011470((0xEC + a4), 0x8C05D7A4));
                }
                t1 = t0;
            } else {
                t1 = (FUN_8c011470((0xEC + a4), 0x8C05D7A0));
            }
            t0 = t1;
        } else {
            t0 = (FUN_8c011470((0xEC + a4), 0x8C05D79C));
        }
        return t0;
    } else {
        return (FUN_8c011470((0xEC + a4), 0x8C05D798));
    }
    return t1;
}

int FUN_8c04a94a(int a4)
{
    register int t0;
    register int t1;

    t0 = *(short *)(((a4 + 0x44) + 0x18));
    if ((((unsigned short)t0 + 0x800) & 0xF000) != 0xC000) {
        if (((((unsigned short)t0 + 0x800) & 0xF000) != 0xD000) && ((((unsigned short)t0 + 0x800) & 0xF000) != 0xB000)) {
            if (((((unsigned short)t0 + 0x800) & 0xF000) != 0xE000) && ((((unsigned short)t0 + 0x800) & 0xF000) != 0xA000)) {
                if (((((unsigned short)t0 + 0x800) & 0xF000) != 0xF000) && ((((unsigned short)t0 + 0x800) & 0xF000) != 0x9000)) {
                    if (((((unsigned short)t0 + 0x800) & 0xF000) != 0) && ((((unsigned short)t0 + 0x800) & 0xF000) != 0x8000)) {
                        if (((((unsigned short)t0 + 0x800) & 0xF000) != 0x1000) && ((((unsigned short)t0 + 0x800) & 0xF000) != 0x7000)) {
                            if (((((unsigned short)t0 + 0x800) & 0xF000) != 0x2000) && ((((unsigned short)t0 + 0x800) & 0xF000) != 0x6000)) {
                                if (((((unsigned short)t0 + 0x800) & 0xF000) != 0x3000) && ((((unsigned short)t0 + 0x800) & 0xF000) != 0x5000)) {
                                    t1 = (((unsigned short)t0 + 0x800) & 0xF000);
                                    if ((((unsigned short)t0 + 0x800) & 0xF000) != 0x4000) {
                                    } else {
                                        t1 = (FUN_8c011470((0xEC + a4), 0x8C05DA8C));
                                    }
                                    t0 = t1;
                                } else {
                                    t0 = (FUN_8c011470((0xEC + a4), 0x8C05DA88));
                                }
                                t1 = t0;
                            } else {
                                t1 = (FUN_8c011470((0xEC + a4), 0x8C05DA84));
                            }
                            t0 = t1;
                        } else {
                            t0 = (FUN_8c011470((0xEC + a4), 0x8C05DA80));
                        }
                        t1 = t0;
                    } else {
                        t1 = (FUN_8c011470((0xEC + a4), 0x8C05DA7C));
                    }
                    t0 = t1;
                } else {
                    t0 = (FUN_8c011470((0xEC + a4), 0x8C05DA78));
                }
                t1 = t0;
            } else {
                t1 = (FUN_8c011470((0xEC + a4), 0x8C05DA74));
            }
            t0 = t1;
        } else {
            t0 = (FUN_8c011470((0xEC + a4), 0x8C05DA70));
        }
        return t0;
    } else {
        return (FUN_8c011470((0xEC + a4), 0x8C05DA6C));
    }
    return t1;
}

int FUN_8c016df0(int a4)
{
    int stk[12];
    register int t35;

    if (((((struct o3C_float *)(a4))->v)) > 0.0f) {
        FUN_8c011970((((int)stk + 0) + 0x8), 0xA00000, 0x780000, 0x80, 0x8C4177D4, 0x1);
        FUN_8c0119ba(((int)stk + 8), 0x0, ((((struct o3C_float *)(a4))->v)), 1.0f, 1.0f, 1.0f);
        FUN_8c011a08(((int)stk + 8));
    }
    if (((((struct o40_float *)(a4))->v)) > 0.0f) {
        FUN_8c011970((((int)stk + 0) + 0x8), 0xA00000, 0x780000, 0x7F, 0x8C4177D4, 0x2);
        FUN_8c0119ba(((int)stk + 8), 0x0, ((((struct o40_float *)(a4))->v)), 1.0f, 1.0f, 1.0f);
        FUN_8c011a08(((int)stk + 8));
    }
    if (((((struct o44_float *)(a4))->v)) > 0.0f) {
        FUN_8c011970((((int)stk + 0) + 0x8), 0xA00000, 0x780000, 0x7E, 0x8C4177D4, 0x4);
        FUN_8c0119ba(((int)stk + 8), 0x0, ((((struct o44_float *)(a4))->v)), 1.0f, 1.0f, 1.0f);
        FUN_8c011a08(((int)stk + 8));
    }
    t35 = 0x48;
    if (((((struct o48_float *)(a4))->v)) > 0.0f) {
        FUN_8c011970((((int)stk + 0) + 0x8), 0xA00000, 0x780000, 0x7D, 0x8C4177D4, 0x3);
        FUN_8c0119ba(((int)stk + 8), 0x0, ((((struct o48_float *)(a4))->v)), 1.0f, 1.0f, 1.0f);
        return (FUN_8c011a08(((int)stk + 8)));
    }
    return t35;
}

int FUN_8c027a14(int a4)
{
    int stk[14];
    register float u12;
    register int t0;
    register int t34;
    register int t3;
    register float t5;
    int t4;

    t0 = *(short *)((a4 + 0x1A));
    t34 = t0;
    if (t0 != 0) {
        t3 = *(signed char *)((a4 + 0x3A));
        t34 = t3;
        if ((t3 == 1) && ((t4 = *(int *)0x8C09EBF4, (0x400 & t4) == 0) || ((0x200 & t4) == 0))) {
            t5 = FUN_8c0120d2(0xEB);
            FUN_8c011f98(0x40000000, 0.0f, 0.0f, ((((struct o4_float *)0x8C027B48)->v)), ((((struct o0_float *)0x8C027B48)->v)), t5);
            FUN_8c011970((((int)stk + 8) + 0x8), 0xA00000, 0x600000, 0xEC, 0x8C4C9D00, 0x3);
            FUN_8c011a08((((int)stk + 8) + 0x8));
            FUN_8c011970((((int)stk + 0) + 0x10), 0x600000, 0xB00000, 0xEC, 0x8C4C9D00, 0x4);
            u12 = (((struct o28_float *)0x8C027B48)->v);
            if ((*(signed char *)((a4 + 0x3B))) != 0) {
                FUN_8c0119ba(((int)stk + 16), 0x0, 1.0f, u12, u12, u12);
            }
            FUN_8c011a08(((int)stk + 16));
            FUN_8c011970((((int)stk + 8) + 0x8), 0xE00000, 0xB00000, 0xEC, 0x8C4C9D00, 0x5);
            if ((*(signed char *)((a4 + 0x3B))) != 1) {
                FUN_8c0119ba(((int)stk + 16), 0x0, 1.0f, u12, u12, u12);
            }
            FUN_8c011a08(((int)stk + 16));
            FUN_8c011970((((int)stk + 8) + 0x8), 0xA00000, 0x940000, 0xEC, 0x8C4C9D00, 0x8);
            return (FUN_8c011a08(((int)stk + 16)));
        }
    }
    return t34;
}

int FUN_8c033114(int a4)
{
    register int t24;
    register int t61;
    register int t37;
    register int t38;
    int t39;

    if ((int)(*(signed char *)(((0x170 + a4) + 0x2))) > 0) {
        *(unsigned char *)(((0x170 + a4) + 0x2)) = ((*(signed char *)(((0x170 + a4) + 0x2))) - 1);
        if ((*(signed char *)(((0x170 + a4) + 0x2))) == 0) {
            (((struct o170_uchar *)(a4))->v) = ((*(signed char *)(((0x170 + a4) + 0x0))) & 0xFE);
        }
    }
    if ((int)(*(signed char *)(((0x170 + a4) + 0x5))) > 0) {
        *(unsigned char *)(((0x170 + a4) + 0x5)) = ((*(signed char *)(((0x170 + a4) + 0x5))) - 1);
    }
    if ((int)(*(signed char *)(((0x170 + a4) + 0x6))) > 0) {
        *(unsigned char *)(((0x170 + a4) + 0x6)) = ((*(signed char *)(((0x170 + a4) + 0x6))) - 1);
    }
    if ((int)(*(signed char *)(((0x170 + a4) + 0x3))) > 0) {
        *(unsigned char *)(((0x170 + a4) + 0x3)) = ((*(signed char *)(((0x170 + a4) + 0x3))) - 1);
    }
    if ((int)(*(signed char *)(((0x170 + a4) + 0x4))) > 0) {
        *(unsigned char *)(((0x170 + a4) + 0x4)) = ((*(signed char *)(((0x170 + a4) + 0x4))) - 1);
    }
    t24 = *(short *)(((a4 + 0xB0) + 0x8));
    if ((short)(t24 & 0xF0) == 16) {
        *(unsigned char *)(((0x170 + a4) + 0x5)) = 0x10;
    } else {
        if ((short)(t24 & 0xF0) == 32) {
            *(unsigned char *)(((0x170 + a4) + 0x6)) = 0x10;
        } else {
            if ((short)(t24 & 0xF0) == 64) {
                *(unsigned char *)(((0x170 + a4) + 0x3)) = 0x10;
            } else {
                if ((short)(t24 & 0xF0) == 0x80) {
                    *(unsigned char *)(((0x170 + a4) + 0x4)) = 0x10;
                }
            }
        }
    }
    if (((int)(*(signed char *)(((0x170 + a4) + 0x5))) > 0) && ((t37 = *(signed char *)(((0x170 + a4) + 0x6)), (int)t37 > 0) && ((t38 = *(signed char *)(((0x170 + a4) + 0x3)), (int)t38 > 0) && (t39 = *(signed char *)(((0x170 + a4) + 0x4)), (int)t39 > 0)))) {
        (((struct o170_uchar *)(a4))->v) = ((*(signed char *)(((0x170 + a4) + 0x0))) | 0x1);
        *(unsigned char *)(((0x170 + a4) + 0x2)) = 0xC;
    }
    if (((*(int *)(((a4 + 0xB0) + 0xC))) & 0x402) != 0) {
        if ((int)(*(signed char *)(((0x170 + a4) + 0x8))) > 0) {
            (((struct o170_uchar *)(a4))->v) = ((*(signed char *)(((0x170 + a4) + 0x0))) | 0xC0);
        }
        *(unsigned char *)(((0x170 + a4) + 0x8)) = 0xC;
    } else {
        (((struct o170_uchar *)(a4))->v) = ((*(signed char *)(((0x170 + a4) + 0x0))) & 0x7F);
    }
    if ((0x402 & (*(int *)(((a4 + 0xB0) + 0x8)))) == 0) {
        (((struct o170_uchar *)(a4))->v) = ((*(signed char *)(((0x170 + a4) + 0x0))) & 0xBF);
    }
    if ((int)(*(signed char *)(((0x170 + a4) + 0x8))) > 0) {
        *(unsigned char *)(((0x170 + a4) + 0x8)) = ((*(signed char *)(((0x170 + a4) + 0x8))) - 1);
    }
    t61 = 0x0;
    if ((*(signed char *)0x8C417694) != 0) {
    } else {
        t61 = (*(signed char *)(((0x170 + a4) + 0x0)));
    }
    *(unsigned char *)(((0x170 + a4) + 0x1)) = t61;
    return t61;
}

int FUN_8c03340e(int a4)
{
    register int t0;
    register int t1;

    t0 = *(short *)(((a4 + 0x44) + 0x18));
    if ((((unsigned short)t0 + 0x800) & 0xF000) != 0xC000) {
        if (((((unsigned short)t0 + 0x800) & 0xF000) != 0xD000) && ((((unsigned short)t0 + 0x800) & 0xF000) != 0xB000)) {
            if (((((unsigned short)t0 + 0x800) & 0xF000) != 0xE000) && ((((unsigned short)t0 + 0x800) & 0xF000) != 0xA000)) {
                if (((((unsigned short)t0 + 0x800) & 0xF000) != 0xF000) && ((((unsigned short)t0 + 0x800) & 0xF000) != 0x9000)) {
                    if (((((unsigned short)t0 + 0x800) & 0xF000) != 0) && ((((unsigned short)t0 + 0x800) & 0xF000) != 0x8000)) {
                        if (((((unsigned short)t0 + 0x800) & 0xF000) != 0x1000) && ((((unsigned short)t0 + 0x800) & 0xF000) != 0x7000)) {
                            if (((((unsigned short)t0 + 0x800) & 0xF000) != 0x2000) && ((((unsigned short)t0 + 0x800) & 0xF000) != 0x6000)) {
                                if (((((unsigned short)t0 + 0x800) & 0xF000) != 0x3000) && ((((unsigned short)t0 + 0x800) & 0xF000) != 0x5000)) {
                                    t1 = (((unsigned short)t0 + 0x800) & 0xF000);
                                    if ((((unsigned short)t0 + 0x800) & 0xF000) != 0x4000) {
                                    } else {
                                        t1 = (FUN_8c011470((0x10C + a4), 0x8C05B74C));
                                    }
                                    t0 = t1;
                                } else {
                                    t0 = (FUN_8c011470((0x10C + a4), 0x8C05B748));
                                }
                                t1 = t0;
                            } else {
                                t1 = (FUN_8c011470((0x10C + a4), 0x8C05B744));
                            }
                            t0 = t1;
                        } else {
                            t0 = (FUN_8c011470((0x10C + a4), 0x8C05B740));
                        }
                        t1 = t0;
                    } else {
                        t1 = (FUN_8c011470((0x10C + a4), 0x8C05B73C));
                    }
                    t0 = t1;
                } else {
                    t0 = (FUN_8c011470((0x10C + a4), 0x8C05B738));
                }
                t1 = t0;
            } else {
                t1 = (FUN_8c011470((0x10C + a4), 0x8C05B734));
            }
            t0 = t1;
        } else {
            t0 = (FUN_8c011470((0x10C + a4), 0x8C05B730));
        }
        return t0;
    } else {
        return (FUN_8c011470((0x10C + a4), 0x8C05B72C));
    }
    return t1;
}

int FUN_8c03c038(int a4, int a5, int a6)
{
    register int t0;
    register int t4;
    register int t1;
    register int t2;
    register int t3;
    register int t5;
    register int t6;

    t0 = *(int *)((a5 + 0x8));
    t1 = *(int *)((a5 + 0xC));
    t2 = 0x5;
    if (((0x400 & (short)a6) == 0) && ((0x200 & (short)a6) == 0)) {
        t3 = 0x1;
        if (((0x800 & (short)a6) == 0) && ((0x100 & (short)a6) == 0)) {
            t4 = t0;
            if ((int)t1 >= (int)0xFFFF8000) {
                if ((int)t1 < (int)0x8000) {
                    t5 = (((int)((unsigned int)((int)((unsigned int)t0 + (unsigned int)0x0)) + ((((int)0x0 > (int)t0)) ? 1u : 0u))) >> 1);
                } else {
                    t6 = (-t0);
                    if ((int)t1 < (int)0x18000) {
                        t6 = ((int)((int)t0 / (int)0xFFFFFFFE));
                    }
                    t5 = t6;
                }
                t4 = t5;
            }
            t0 = 0x5;
            if ((int)t4 <= (int)0xFFFE0000) {
            } else {
                t1 = 0x4;
                if ((int)t4 <= (int)0xFFFF0000) {
                } else {
                    t5 = 0x3;
                    if ((int)t4 < (int)0x10000) {
                    } else {
                        t6 = 0x1;
                        if ((int)t4 < (int)0x20000) {
                            t6 = 0x2;
                        }
                        t5 = t6;
                    }
                    t1 = t5;
                }
                t0 = t1;
            }
            t3 = t0;
        }
        t2 = t3;
    }
    t0 = t2;
    if (((*(short *)((a5 + 0x1A))) & 1) != 0) {
        t0 = (0x6 - t2);
    }
    if ((unsigned short)t0 == 1) {
        return (FUN_8c011470(a4, 0x8C05CE00));
    } else {
        if ((unsigned short)t0 == 2) {
            t2 = (FUN_8c011470(a4, 0x8C05CE04));
        } else {
            if ((unsigned short)t0 == 3) {
                t3 = (FUN_8c011470(a4, 0x8C05CE08));
            } else {
                t4 = 0x8C05CE10;
                if ((unsigned short)t0 == 4) {
                    t4 = 0x8C05CE0C;
                }
                t3 = (FUN_8c011470(a4, t4));
            }
            t2 = t3;
        }
        return t2;
    }
    return t1;
}

int FUN_8c03c8e4(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct oAE_short *)(a4))->v);
    t1 = 0;
    if (t0 != 0) {
        if (t0 == 1) {
            t1 = 1;
        }
    } else {
        if ((((((struct o78_short *)(a4))->v)) & 2) != 0) {
            FUN_8c052432((a4 + 0x44));
            if ((((((struct o78_short *)(a4))->v)) & 0x4000) != 0) {
                *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x18000;
            } else {
                if ((((((struct o78_short *)(a4))->v)) & 0x8000) != 0) {
                    *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0xFFFE8000;
                }
            }
        } else {
            if ((((((struct o78_short *)(a4))->v)) & 0x4000) != 0) {
                *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x18000;
            } else {
                if ((((((struct o78_short *)(a4))->v)) & 0x8000) != 0) {
                    *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0xFFFE8000;
                }
            }
            if ((((((struct o78_short *)(a4))->v)) & 0x1000) != 0) {
                *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0x18000;
            } else {
                if ((((((struct o78_short *)(a4))->v)) & 0x2000) != 0) {
                    *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0xFFFE8000;
                }
            }
            *(unsigned int *)(((a4 + 0x44) + 0x14)) = 0x1000;
        }
        FUN_8c03bf38((0xE4 + a4), (a4 + 0x44));
        FUN_8c03c038((0xF8 + a4), (a4 + 0x44), ((((struct o78_short *)(a4))->v)));
        (((struct oAA_ushort *)(a4))->v) = 0x10;
        (((struct oAE_ushort *)(a4))->v) = (((((struct oAE_short *)(a4))->v)) + 0x1);
        t1 = 1;
    }
    if (t1) {
        t0 = (((struct oAA_short *)(a4))->v);
        (((struct oAA_ushort *)(a4))->v) = (t0 - 1);
        t1 = 0x0;
        if ((int)(short)((t0 - 1) + 0x1) <= 0) {
            t0 = 0x2;
            if ((((((struct o78_short *)(a4))->v)) & 2) != 0) {
                t0 = 0x1;
            }
            FUN_8c03ce00(a4, t0);
            t1 = 0x1;
        }
        return t1;
    } else {
        return 0x0;
    }
    return t0;
}

int FUN_8c03bf38(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(short *)((a5 + 0x18));
    if ((((unsigned short)t0 + 0x800) & 0xF000) != 0xC000) {
        if (((((unsigned short)t0 + 0x800) & 0xF000) != 0xD000) && ((((unsigned short)t0 + 0x800) & 0xF000) != 0xB000)) {
            if (((((unsigned short)t0 + 0x800) & 0xF000) != 0xE000) && ((((unsigned short)t0 + 0x800) & 0xF000) != 0xA000)) {
                if (((((unsigned short)t0 + 0x800) & 0xF000) != 0xF000) && ((((unsigned short)t0 + 0x800) & 0xF000) != 0x9000)) {
                    if (((((unsigned short)t0 + 0x800) & 0xF000) != 0) && ((((unsigned short)t0 + 0x800) & 0xF000) != 0x8000)) {
                        if (((((unsigned short)t0 + 0x800) & 0xF000) != 0x1000) && ((((unsigned short)t0 + 0x800) & 0xF000) != 0x7000)) {
                            if (((((unsigned short)t0 + 0x800) & 0xF000) != 0x2000) && ((((unsigned short)t0 + 0x800) & 0xF000) != 0x6000)) {
                                if (((((unsigned short)t0 + 0x800) & 0xF000) != 0x3000) && ((((unsigned short)t0 + 0x800) & 0xF000) != 0x5000)) {
                                    t1 = (((unsigned short)t0 + 0x800) & 0xF000);
                                    if ((((unsigned short)t0 + 0x800) & 0xF000) != 0x4000) {
                                    } else {
                                        t1 = (FUN_8c011470(a4, 0x8C05CDC0));
                                    }
                                    t0 = t1;
                                } else {
                                    t0 = (FUN_8c011470(a4, 0x8C05CDBC));
                                }
                                t1 = t0;
                            } else {
                                t1 = (FUN_8c011470(a4, 0x8C05CDB8));
                            }
                            t0 = t1;
                        } else {
                            t0 = (FUN_8c011470(a4, 0x8C05CDB4));
                        }
                        t1 = t0;
                    } else {
                        t1 = (FUN_8c011470(a4, 0x8C05CDB0));
                    }
                    t0 = t1;
                } else {
                    t0 = (FUN_8c011470(a4, 0x8C05CDAC));
                }
                t1 = t0;
            } else {
                t1 = (FUN_8c011470(a4, 0x8C05CDA8));
            }
            t0 = t1;
        } else {
            t0 = (FUN_8c011470(a4, 0x8C05CDA4));
        }
        return t0;
    } else {
        return (FUN_8c011470(a4, 0x8C05CDA0));
    }
    return t1;
}

int FUN_8c041a68(int a4)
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

int FUN_8c042448(int a4)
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
