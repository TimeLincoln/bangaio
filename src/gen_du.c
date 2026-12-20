/* Straight-line functions with calls and guards (batch gen_du): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o16E_short { char p[0x16E]; short v; };
struct o1C_uchar { char p[0x1C]; unsigned char v; };
struct o1D_uchar { char p[0x1D]; unsigned char v; };
struct o1E_uchar { char p[0x1E]; unsigned char v; };
struct o1F_uchar { char p[0x1F]; unsigned char v; };
struct o20_short { char p[0x20]; short v; };
struct o34_uchar { char p[0x34]; unsigned char v; };
struct o3A_short { char p[0x3A]; short v; };
struct o4_float { char p[0x4]; float v; };
struct o40_short { char p[0x40]; short v; };
struct o44_int { char p[0x44]; int v; };
struct o44_short { char p[0x44]; short v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o5C_short { char p[0x5C]; short v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_short { char p[0x60]; short v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o60_ushort { char p[0x60]; unsigned short v; };
struct o64_int { char p[0x64]; int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_int { char p[0x68]; int v; };
struct o68_short { char p[0x68]; short v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o78_short { char p[0x78]; short v; };
struct o78_uchar { char p[0x78]; unsigned char v; };
struct o7A_short { char p[0x7A]; short v; };
struct oAA_short { char p[0xAA]; short v; };
struct oAA_ushort { char p[0xAA]; unsigned short v; };
struct oAC_short { char p[0xAC]; short v; };
struct oAC_ushort { char p[0xAC]; unsigned short v; };
struct oAE_short { char p[0xAE]; short v; };
struct oAE_ushort { char p[0xAE]; unsigned short v; };
struct oB0_short { char p[0xB0]; short v; };
struct oB0_uchar { char p[0xB0]; unsigned char v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_ushort { char p[0xB8]; unsigned short v; };
struct oBA_ushort { char p[0xBA]; unsigned short v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uchar { char p[0xBC]; unsigned char v; };
struct oBD_uchar { char p[0xBD]; unsigned char v; };
struct oBE_uchar { char p[0xBE]; unsigned char v; };
struct oBF_uchar { char p[0xBF]; unsigned char v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_float { char p[0xC4]; float v; };
struct oC8_float { char p[0xC8]; float v; };
struct oCC_float { char p[0xCC]; float v; };
struct oF0_ushort { char p[0xF0]; unsigned short v; };
struct oF2_ushort { char p[0xF2]; unsigned short v; };
struct oF4_ushort { char p[0xF4]; unsigned short v; };
struct oF6_uchar { char p[0xF6]; unsigned char v; };
int FUN_8c0104b2(int);
int FUN_8c0104d2(int);
int FUN_8c0106c6(int, int);
int FUN_8c010eb4(int, int, int, int);
int FUN_8c011458(int);
int FUN_8c011482(int, int);
int FUN_8c011838(int);
int FUN_8c011970(int, int, int, int, int, int);
int FUN_8c011994(int, int);
int FUN_8c01199c(int, int);
int FUN_8c0119b0(int, int, int);
int FUN_8c0119ba(int, int, float, float, float, float);
int FUN_8c011a08(int);
float FUN_8c0120b0(int);
int FUN_8c014270(int, int, int);
int FUN_8c02038e(int, int);
int FUN_8c0210dc(int, int);
int FUN_8c02113e(int, int);
int FUN_8c0211ba(int, int);
int FUN_8c0211ee(int);
int FUN_8c021272(int);
int FUN_8c021288(int, int, int, int);
int FUN_8c021506(int, int);
int FUN_8c021568(int, int, int);
int FUN_8c0215a8(int, int, int);
int FUN_8c021620(int);
int FUN_8c021ae4(int);
int FUN_8c021c9c(int, int);
int FUN_8c021ce6(int);
int FUN_8c02243a(int, int, int);
int FUN_8c0259c6(int);
int FUN_8c0259de(int, int, int, int, int);
int FUN_8c027f78(int, int, int);
int FUN_8c029054(int, int, int);
int FUN_8c0293b6(int, int, int, int);
int FUN_8c029c40(int, int, int, int, int);
int FUN_8c029c52(int, int, int);
int FUN_8c029c58(int);
int FUN_8c02b5b2(int, int);
int FUN_8c02c8f6(int, int, int, int, int);
int FUN_8c02d7f8(int);
int FUN_8c02ee4c(int, int);
int FUN_8c030bae(int, int);
int FUN_8c034668(int, int);
int FUN_8c0470ac(int, int);
int FUN_8c04749c(int);
int FUN_8c047b08(int);
int FUN_8c047dec(int);
int FUN_8c047fbc(int);
int FUN_8c04816e(int);
int FUN_8c04b0d4(int);
int FUN_8c051496(int);
int FUN_8c052408(int);
int _duchek(float, float);
int _mult64(int, int, int, int);
int _pow10(int, int, int);
int _rnd(int, int);
int game_memcpy(int, int, int);
int game_memset(int, int, int);
int FUN_8c0505f4(int a4, int a5);
int _power(int a4, int a5, int a6);
int FUN_8c03a628(int a4);
int FUN_8c038074(int a4);
int FUN_8c045afc(int a4);
float FUN_8c054fd0(int a4, float f4, float f5);
int FUN_8c044370(int a4, int a5);
int FUN_8c02ed1a(int a4);
int FUN_8c04ec48(int a4);
int FUN_8c01f114(int a4);
int FUN_8c02742c(int a4);
int FUN_8c046808(int a4);
int FUN_8c0452f8(int a4);
int FUN_8c03ff66(int a4, int a5);

int FUN_8c0505f4(int a4, int a5)
{
    int stk[16];
    register int t10;
    register int t9;
    register int t8;
    register int t14;
    register int t0;
    register int t12;
    register int t13;
    register int t29;
    register int t11;
    register int t21;
    register int t24;
    register int t25;
    register int t27;

    t0 = 0x0;
    for (;;) {
        if ((int)t0 >= (int)((((struct o7A_short *)(a4))->v))) {
            break;
        }
        FUN_8c021272(((t0 << 2) + (0x104 + a4)));
        t0 = (t0 + 0x1);
    }
    FUN_8c029c52((0x194 + a4), ((((struct o44_int *)(a4))->v)), ((((struct o48_int *)(a4))->v)));
    *(unsigned short *)(((int)stk + 8)) = (FUN_8c029c58((0x194 + a4)));
    t8 = (((struct o5C_short *)(a4))->v);
    *(unsigned short *)(((int)stk + 24)) = t8;
    *(unsigned int *)(((int)stk + 0)) = ((a5 << 16) << 2);
    t10 = ((a5 << 16) << 2);
    t12 = 0x0;
    t13 = 0x8C021272;
    t14 = t0;
    for (;;) {
        if ((int)t12 >= (int)a5) {
            break;
        }
        t10 = 0x104;
        t9 = t12;
        t9 = (t9 << 16);
        t11 = 0x0;
        t9 = (t9 << 2);
        t13 = 0x0;
        t14 = (a5 * t12);
        t10 = (t10 + a4);
        t9 = (t9 << 1);
        t14 = (t14 << 2);
        t14 = (t14 + t10);
        *(unsigned int *)(((int)stk + 4)) = t9;
        if ((int)a5 > 0) {
            for (;;) {
                t10 = (*(int *)(((int)stk + 0)));
                t9 = t13;
                t9 = (t9 - t10);
                *(unsigned int *)(((int)stk + 12)) = t9;
                t10 = (*(int *)(((int)stk + 0)));
                t9 = 0x8C04B0D4;
                *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 4))) - t10);
                t8 = (FUN_8c04b0d4((((int)stk + 0) + 0xC)));
                t8 = 0x48;
                t10 = (*(int *)(((int)stk + 16)));
                t21 = *(int *)((a4 + t8));
                t8 = 0x44;
                t24 = (t21 + t10);
                t10 = (*(int *)(((int)stk + 12)));
                t25 = ((*(int *)((a4 + t8))) + t10);
                t10 = 0x8C02038E;
                t8 = (FUN_8c02038e(t25, t24));
                t9 = 0x80000;
                t11 = (t11 + 0x1);
                *(unsigned int *)((t14 + 0x0)) = t8;
                t14 = (t14 + 0x4);
                t13 = (t13 + t9);
                if ((int)t11 >= (int)a5) {
                    break;
                }
            }
        } else {
            t27 = t10;
        }
        t10 = t27;
        t12 = (t12 + 0x1);
    }
    t29 = 0x0;
    for (;;) {
        if ((int)t29 >= (int)((((struct o7A_short *)(a4))->v))) {
            break;
        }
        FUN_8c021288(((t29 << 2) + (0x104 + a4)), 0x1, (*(signed char *)((a4 + 0x1D))), (*(short *)((a4 + 0x1E))));
        t29 = (t29 + 0x1);
    }
    return (*(short *)(((int)stk + 8)));
}

int _power(int a4, int a5, int a6)
{
    int stk[10];
    register int t11;
    register int t13;
    int t4;
    register int t0;
    register int t1;
    register int t14;
    register int t15;
    register int t16;
    register int t17;
    register int t10;
    register int t8;
    register int t12;
    register int t22;
    register int t41;
    register int t39;
    register int t27;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a6;
    t0 = 0x1;
    t1 = (-a4);
    if ((int)a4 >= 0) {
        t0 = 0x0;
        t1 = a4;
    }
    t15 = (int)((int)t1 / (int)0x1B);
    t4 = (int)((int)t1 % (int)0x1B);
    if ((t0 == 1) && (t4 != 0)) {
        *(unsigned short *)(((int)stk + 0)) = (*(short *)0x8C056A6C);
        game_memcpy((((int)stk + 0) + 0x1C), 0x8C056A1C, 0x8);
        *(unsigned char *)(((((int)stk + 0) + 0x1C) + 0x8)) = 0x0;
        t11 = 0x0;
        t10 = (0x1B - t4);
    } else {
        game_memset((((int)stk + 0) + 0x1C), 0x0, 0x9);
        t8 = *(signed char *)(((((int)stk + 0) + 0x1C) + 0x0));
        (((struct o1C_uchar *)(((int)stk + 0)))->v) = (t8 | 0x80);
        *(unsigned short *)(((int)stk + 0)) = 0x0;
        t11 = (t8 | 0x80);
        t10 = t4;
    }
    *(unsigned int *)(((int)stk + 4)) = (((int)stk + 0) + 0x1C);
    t12 = (((int)stk + 0) + 0x1C);
    t13 = 0x8C0569DC;
    t14 = 0x0;
    t16 = ((((t0 << 2) << 2) << 2) + 0x8C0569DC);
    t17 = (((t0 << 2) << 2) + 0x8C056A5C);
    for (;;) {
        if ((t15 & 0x1) != 0) {
            t11 = (_mult64(((int)stk + 0), (((int)stk + 0) + 0x1C), (*(short *)((t17 + 0x0))), t16));
            t13 = 0x8C0557D8;
            t11 = (_rnd((((int)stk + 0) + 0x1C), 0x40));
            if (t11 != 0) {
                t13 = (*(short *)(((int)stk + 0)));
                t13 = (t13 + 0x1);
                *(unsigned short *)(((int)stk + 0)) = t13;
                t22 = *(int *)(((int)stk + 4));
                t11 = (*(signed char *)((t22 + 0x0)));
                t11 = (t11 | 0x80);
                *(unsigned char *)((t22 + 0x0)) = t11;
            }
        } else {
            t27 = t12;
        }
        t12 = t27;
        t13 = 0x8;
        t14 = (t14 + 0x1);
        t15 = (t15 >> 1);
        t17 = (t17 + 0x2);
        t16 = (t16 + 0x8);
        if ((int)t14 >= (int)t13) {
            break;
        }
    }
    if (t10 != 0) {
        _pow10(t10, (*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 12))));
        _mult64(((int)stk + 0), (((int)stk + 0) + 0x1C), (*(short *)(((*(int *)(((int)stk + 8))) + 0x0))), (*(int *)(((int)stk + 12))));
        t39 = _rnd((((int)stk + 0) + 0x1C), 0x40);
        if (t39 == 1) {
            *(unsigned short *)(((int)stk + 0)) = ((*(short *)(((int)stk + 0))) + 0x1);
            t41 = *(int *)(((int)stk + 4));
            *(unsigned char *)((t41 + 0x0)) = ((*(signed char *)((t41 + 0x0))) | 0x80);
        }
    }
    *(unsigned short *)(((*(int *)(((int)stk + 8))) + 0x0)) = (*(short *)(((int)stk + 0)));
    return (game_memcpy((*(int *)(((int)stk + 12))), (((int)stk + 0) + 0x1C), 0x8));
}

int FUN_8c03a628(int a4)
{
    int stk[8];
    register int t22;
    register int t24;
    register int t23;
    register int t0;
    register int t34;
    register int t26;

    t0 = *(signed char *)0x8C41769D;
    t34 = (unsigned char)t0;
    if ((unsigned char)t0 != 2) {
        FUN_8c051496(0x54);
        FUN_8c02c8f6(0x0, ((((struct o44_int *)(a4))->v)), (*(int *)(((a4 + 0x44) + 0x4))), 0x3, 0x10);
        t24 = 0x6000;
        if ((*(signed char *)((a4 + 0xAA))) == 0) {
        } else {
            t24 = 0xE000;
            if ((*(signed char *)((a4 + 0xAA))) == 1) {
            } else {
                t24 = 0x2000;
                if ((*(signed char *)((a4 + 0xAA))) == 2) {
                    t24 = 0xA000;
                }
            }
        }
        FUN_8c02d7f8(((int)stk + 4));
        *(unsigned char *)(((int)stk + 24)) = (*(signed char *)((a4 + 0x1D)));
        t22 = *(short *)((a4 + 0x1E));
        *(unsigned short *)(((int)stk + 16)) = t22;
        t23 = 0x18;
        for (;;) {
            t26 = (int)t23 <= 0;
            t23 = (t23 - 1);
            if (t26) {
                break;
            }
            *(int *)((int)stk + 0) = 0x80000;
            t22 = (FUN_8c0104d2(t24));
            t22 = (FUN_8c0106c6(t22, 0x80000));
            t22 = (t22 + ((((struct o44_int *)(a4))->v)));
            *(unsigned int *)(((int)stk + 4)) = t22;
            *(int *)((int)stk + 0) = 0x80000;
            t22 = (FUN_8c0104b2(t24));
            t22 = (FUN_8c0106c6(t22, 0x80000));
            t22 = (t22 + (*(int *)(((a4 + 0x44) + 0x4))));
            *(unsigned int *)(((int)stk + 8)) = t22;
            t22 = t24;
            *(unsigned short *)(((int)stk + 12)) = t22;
            t22 = (FUN_8c02ee4c(0x0, ((int)stk + 4)));
            t24 = (t24 + 0x800);
        }
        return t22;
    }
    return t34;
}

int FUN_8c038074(int a4)
{
    int stk[8];
    register int t4;
    register int t61;
    register int t13;
    int t1;
    register int t10;

    if (((int)(*(short *)((a4 + 0x1A))) < (int)0x6) && (t1 = (((struct o68_short *)(a4))->v), t1 == 0)) {
        *(unsigned short *)((a4 + 0x1A)) = 0x6;
    }
    t4 = *(short *)((a4 + 0x1A));
    if (t4 != 0) {
    } else {
        FUN_8c011482((0xBC + a4), 0x8C05CA04);
        *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0x0;
        *(unsigned int *)(((a4 + 0x44) + 0x14)) = 0x0;
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
    }
    if ((t4 == 0) || (t4 == 1)) {
        t10 = FUN_8c021ae4(a4);
        t61 = 0x0;
        if (t10 != 0) {
            t13 = 0x4;
            if ((((((struct o78_short *)(a4))->v)) & 0x2) != 0) {
                t13 = 0x2;
            }
            *(unsigned short *)((a4 + 0x1A)) = t13;
            return 0x1;
        }
    } else {
        if (t4 == 2) {
            *(unsigned int *)(((a4 + 0x44) + 0x4)) = ((*(int *)(((a4 + 0x44) + 0x4))) & 0xFFF80000);
            *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0x0;
            *(unsigned int *)(((a4 + 0x44) + 0x14)) = 0x0;
            *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        }
        if ((t4 == 2) || (t4 == 3)) {
            t61 = 0x0;
            if ((((((struct o78_short *)(a4))->v)) & 0x2) == 0) {
                *(unsigned short *)((a4 + 0x1A)) = 0x4;
                return 0x1;
            }
        } else {
            if (t4 == 4) {
                *(unsigned int *)(((a4 + 0x44) + 0x14)) = 0x1000;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
            }
            if ((t4 == 4) || (t4 == 5)) {
                t61 = 0x0;
                if ((((((struct o78_short *)(a4))->v)) & 0x2) != 0) {
                    FUN_8c051496(0x9);
                    *(unsigned short *)((a4 + 0x1A)) = 0x2;
                    return 0x1;
                }
            } else {
                if (t4 != 6) {
                } else {
                    *(unsigned int *)(((int)stk + 0)) = ((((struct o44_int *)(a4))->v));
                    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((a4 + 0x44) + 0x4)));
                    FUN_8c02b5b2(0x0, ((int)stk + 0));
                    FUN_8c027f78(0x64, ((((struct o44_int *)(a4))->v)), (*(int *)(((a4 + 0x44) + 0x4))));
                    FUN_8c029054(0x6, ((((struct o44_int *)(a4))->v)), (*(int *)(((a4 + 0x44) + 0x4))));
                    FUN_8c021620(a4);
                    FUN_8c034668((a4 + 0x44), 0x10);
                    *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) | 0x8000);
                }
                return 0x0;
            }
        }
    }
    return t61;
}

int FUN_8c045afc(int a4)
{
    int stk[5];
    register int t35;
    register int t1;
    register int t8;
    register int t9;
    register int t0;
    register int t7;
    register int t11;
    register int t14;
    register int t17;
    register int t12;

    t1 = (a4 + 0x5C);
    for (;;) {
        if ((unsigned int)t1 >= (unsigned int)(a4 + 0x6C)) {
            break;
        }
        t0 = (FUN_8c02113e(t1, (0x98 + a4)));
        t0 = (signed char)t0;
        if (t0 == 0) {
            t1 = (t1 + 0x4);
            continue;
        }
        return t0;
    }
    t35 = FUN_8c010eb4(0x2, 0xB, 0x0, ((int)stk + 4));
    if (t35 == 0) {
        *(unsigned int *)(((int)stk + 4)) = 0x0;
    }
    if ((*(int *)(((int)stk + 4))) != 0) {
        t7 = FUN_8c0211ee((0x98 + a4));
        t35 = t7;
        if (t7 == 0) {
            t8 = *(int *)(((a4 + 0x38) + 0x4));
            t9 = *(int *)(((a4 + 0x38) + 0x0));
            *(int *)((int)stk + 0) = (a4 + 0x5C);
            *(unsigned int *)(((int)stk + 8)) = (0xFFFC0000 + t8);
            *(unsigned int *)(((int)stk + 16)) = (0xFFFC0000 + t9);
            (((struct o5C_uint *)(a4))->v) = (FUN_8c02038e((0xFFFC0000 + t9), (0xFFFC0000 + t8)));
            t11 = FUN_8c0211ba((a4 + 0x5C), (0x98 + a4));
            t35 = (signed char)t11;
            if ((int)(signed char)t11 <= (int)0x1) {
                t12 = *(int *)(((int)stk + 8));
                *(unsigned int *)(((int)stk + 12)) = (0x40000 + t9);
                (((struct o60_uint *)(a4))->v) = (FUN_8c02038e((0x40000 + t9), t12));
                t14 = FUN_8c0211ba((a4 + 0x60), (0x98 + a4));
                t35 = (signed char)t14;
                if ((int)(signed char)t14 <= (int)0x1) {
                    *(unsigned int *)(((int)stk + 8)) = (0x40000 + t8);
                    (((struct o64_uint *)(a4))->v) = (FUN_8c02038e((*(int *)(((int)stk + 16))), (0x40000 + t8)));
                    t17 = FUN_8c0211ba((a4 + 0x64), (0x98 + a4));
                    t35 = (signed char)t17;
                    if ((int)(signed char)t17 <= (int)0x1) {
                        (((struct o68_uint *)(a4))->v) = (FUN_8c02038e((*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 8)))));
                        return (signed char)(FUN_8c0211ba((a4 + 0x68), (0x98 + a4)));
                    }
                }
            }
        }
    }
    return t35;
}

float FUN_8c054fd0(int a4, float f4, float f5)
{
    int stk[2];
    register int t9;
    register int t1;
    register int t12;
    register int t17;
    register float u10;
    register float u39;
    register float u40;
    register float u41;

    *(float *)(((int)stk + 0)) = f5;
    (((struct o4_float *)(((int)stk + 0)))->v) = f4;
    t1 = _duchek(f4, (*(float *)(((int)stk + 0))));
    if (t1 != 0) {
        if (t1 == 1) {
            *(unsigned int *)0x8C4DB09C = 0x4B8;
        }
        if (t1 == 2) {
            *(unsigned int *)0x8C4DB09C = 0x44C;
        }
        *(unsigned int *)((((int)stk + 0) + 0x0)) = 0xFFFFFFFF;
        *(unsigned int *)((((int)stk + 0) + 0x4)) = 0xFFFFFFFF;
    } else {
        t9 = *(short *)((((int)stk + 0) + 0x6));
        if ((int)((((unsigned int)((unsigned int)(unsigned short)t9 >> 2) >> 2) & 0x7FF) - 1023) < 0) {
            (((struct o4_float *)(a4))->v) = 0.0f;
            *(float *)((((a4 + 0x4) - 0x4) + 0x0)) = 0.0f;
        } else {
            u10 = *(float *)(((int)stk + 0));
            (((struct o4_float *)(a4))->v) = (*(float *)(((int)stk + 4)));
            *(float *)((((a4 + 0x4) - 0x4) + 0x0)) = u10;
            if ((int)((((unsigned int)((unsigned int)(unsigned short)t9 >> 2) >> 2) & 0x7FF) - 1023) < (int)0x34) {
                t12 = (0x34 - ((((unsigned int)((unsigned int)(unsigned short)t9 >> 2) >> 2) & 0x7FF) - 1023));
                if ((int)(0x34 - ((((unsigned int)((unsigned int)(unsigned short)t9 >> 2) >> 2) & 0x7FF) - 1023)) < 0) {
                    t12 = ((0x34 - ((((unsigned int)((unsigned int)(unsigned short)t9 >> 2) >> 2) & 0x7FF) - 1023)) + 0x1F);
                }
                if ((int)((int)t12 >> 5) > 0) {
                    *(unsigned int *)((((int)stk + 0) + 0x0)) = 0x0;
                }
                t17 = ((~(((~(0x34 - ((((unsigned int)((unsigned int)(unsigned short)t9 >> 2) >> 2) & 0x7FF) - 1023))) + 0x1) & 0x1F)) + 0x1);
                if ((int)(0x34 - ((((unsigned int)((unsigned int)(unsigned short)t9 >> 2) >> 2) & 0x7FF) - 1023)) >= 0) {
                    t17 = ((0x34 - ((((unsigned int)((unsigned int)(unsigned short)t9 >> 2) >> 2) & 0x7FF) - 1023)) & 0x1F);
                }
                *(unsigned int *)((((int)stk + 0) + 0x4)) = ((*(int *)((((int)stk + 0) + 0x4))) & ((unsigned int)0xFFFFFFFF << (int)t17));
            }
        }
        *(volatile float *)((a4 + 0x0));
        u39 = (((struct o4_float *)(a4))->v);
        u40 = *(float *)(((int)stk + 0));
        u41 = *(float *)(((int)stk + 4));
        _builtin_set_fpscr(((_builtin_get_fpscr()) | 0x80000));
        *(float *)(((int)stk + 0)) = u40;
        *(float *)(((int)stk + 4)) = (u41 - u39);
        *(volatile float *)((a4 + 0x0));
        if (0.0f > ((((struct o4_float *)(a4))->v))) {
            *(unsigned char *)((((int)stk + 0) + 0x7)) = ((*(signed char *)((((int)stk + 0) + 0x7))) | 0x80);
        }
    }
    *(volatile float *)(((int)stk + 0));
    return (*(float *)(((int)stk + 4)));
}

int FUN_8c044370(int a4, int a5)
{
    FUN_8c021506(a4, a5);
    if (((((struct o20_short *)(a4))->v)) == 0x9E) {
        FUN_8c0215a8(a4, 0x64, 0x64);
    } else {
        FUN_8c0215a8(a4, 0xC8, 0xC8);
    }
    FUN_8c052408((a4 + 0x44));
    (((struct o44_uint *)(a4))->v) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((a4 + 0x44) + 0x4)) = (*(int *)((a5 + 0x4)));
    *(unsigned short *)(((a4 + 0x44) + 0x1A)) = (*(short *)((a5 + 0xE)));
    *(unsigned short *)(((a4 + 0x44) + 0x18)) = (*(short *)((a5 + 0x10)));
    (((struct o1C_uchar *)((a4 + 0x44)))->v) = 0xFFFFFFF8;
    (((struct o1D_uchar *)((a4 + 0x44)))->v) = 0x8;
    (((struct o1E_uchar *)((a4 + 0x44)))->v) = 0xFFFFFFF8;
    (((struct o1F_uchar *)((a4 + 0x44)))->v) = 0x8;
    FUN_8c021568(a4, (0xC0 + a4), 0x4);
    *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) & 0xFFFFFCFF);
    FUN_8c029c40((0x1D0 + a4), ((((struct o44_int *)(a4))->v)), (*(int *)(((a4 + 0x44) + 0x4))), 0x20, ((*(short *)((a4 + 0x1E)))));
    FUN_8c0452f8(a4);
    FUN_8c011458((0x160 + a4));
    FUN_8c011458((0x174 + a4));
    FUN_8c011458((0x188 + a4));
    FUN_8c011458((0x19C + a4));
    FUN_8c0293b6((0x1B0 + a4), (a4 + 0x44), (*(signed char *)((a4 + 0x1D))), 0x100);
    (((struct oAC_ushort *)(a4))->v) = 0x0;
    (((struct oAA_ushort *)(a4))->v) = 0x0;
    (((struct oB0_uchar *)(a4))->v) = 0x1;
    (((struct oBC_uchar *)(a4))->v) = 0x0;
    (((struct oBD_uchar *)(a4))->v) = 0x0;
    (((struct oB8_ushort *)(a4))->v) = 0x0;
    (((struct oBA_ushort *)(a4))->v) = 0x0;
    (((struct oBE_uchar *)(a4))->v) = 0x0;
    (((struct oBF_uchar *)(a4))->v) = 0x0;
    (((struct oB4_uint *)(a4))->v) = 0x0;
    return 0xB4;
}

int FUN_8c02ed1a(int a4)
{
    register int t0;
    register int t1;
    register int t3;

    t0 = *(short *)((a4 + 0x1A));
    t1 = 0;
    switch (t0) {
    case 0:
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        t0 = FUN_8c0104d2((*(short *)(((a4 + 0x38) + 0x18))));
        *(unsigned int *)(((a4 + 0x38) + 0x8)) = (FUN_8c0106c6(t0, 0x40000));
        t0 = FUN_8c0104b2((*(short *)(((a4 + 0x38) + 0x18))));
        *(unsigned int *)(((a4 + 0x38) + 0xC)) = (FUN_8c0106c6(t0, 0x40000));
        (((struct o60_ushort *)(a4))->v) = 0x8;
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        t1 = 1;
        break;
    case 1:
        t0 = FUN_8c0104d2((*(short *)(((a4 + 0x38) + 0x18))));
        *(unsigned int *)(((a4 + 0x38) + 0x8)) = (FUN_8c0106c6(t0, 0x40000));
        t0 = FUN_8c0104b2((*(short *)(((a4 + 0x38) + 0x18))));
        *(unsigned int *)(((a4 + 0x38) + 0xC)) = (FUN_8c0106c6(t0, 0x40000));
        (((struct o60_ushort *)(a4))->v) = 0x8;
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        t1 = 1;
        break;
    case 2:
        t1 = 1;
        break;
    default:
        if (t0 != 3) {
        } else {
            FUN_8c0210dc((a4 + 0x5C), (a4 + 0x68));
            FUN_8c030bae((*(signed char *)((a4 + 0x68))), (a4 + 0x38));
            (((struct o78_uchar *)(a4))->v) = 0x1;
            *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        }
        if ((t0 == 3) || (t0 == 4)) {
            t3 = FUN_8c0259c6((a4 + 0x7C));
            if (t3 != 0) {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t3 = 0x1;
            } else {
                FUN_8c0259de((a4 + 0x7C), (*(int *)(((a4 + 0x38) + 0x0))), (*(int *)(((a4 + 0x38) + 0x4))), (*(short *)(((a4 + 0x38) + 0x18))), ((*(signed char *)((a4 + 0x78)))));
                t3 = 0x0;
            }
        } else {
            if (t0 != 5) {
                FUN_8c0259de((a4 + 0x7C), (*(int *)(((a4 + 0x38) + 0x0))), (*(int *)(((a4 + 0x38) + 0x4))), (*(short *)(((a4 + 0x38) + 0x18))), ((*(signed char *)((a4 + 0x78)))));
            } else {
                *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) | 0x8000);
            }
            t3 = 0x0;
        }
        break;
    }
    if (t1) {
        t0 = (((struct o60_short *)(a4))->v);
        (((struct o60_ushort *)(a4))->v) = (t0 - 1);
        if ((int)(short)((t0 - 1) + 0x1) > 0) {
            if ((*(signed char *)((a4 + 0x68))) != 0) {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t0 = 0x1;
            } else {
                FUN_8c0259de((a4 + 0x7C), (*(int *)(((a4 + 0x38) + 0x0))), (*(int *)(((a4 + 0x38) + 0x4))), (*(short *)(((a4 + 0x38) + 0x18))), ((*(signed char *)((a4 + 0x78)))));
                t0 = 0x0;
            }
            t1 = t0;
        } else {
            *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
            t1 = 0x1;
        }
        return t1;
    } else {
        return t3;
    }
    return t0;
}

int FUN_8c04ec48(int a4)
{
    int stk[25];
    register int t0;
    register int t32;
    register int t2;

    t0 = FUN_8c02243a((a4 + 0x44), (0xB4 + a4), (0xB8 + a4));
    t32 = t0;
    if (t0 != 0) {
        t2 = ((((struct oBC_int *)(a4))->v));
        FUN_8c011970((((int)stk + 0) + 0x3C), ((((struct oB4_int *)(a4))->v)), ((((struct oB8_int *)(a4))->v)), 0x5D, t2, 0x0);
        *(unsigned char *)(((int)stk + 60)) = (*(signed char *)((a4 + 0xA8)));
        *(unsigned short *)(((int)stk + 62)) = ((((struct oAA_short *)(a4))->v));
        *(unsigned char *)(((int)stk + 61)) = (*(signed char *)((a4 + 0xA9)));
        *(unsigned short *)(((int)stk + 64)) = ((((struct oAC_short *)(a4))->v));
        *(unsigned short *)(((int)stk + 66)) = ((((struct oAE_short *)(a4))->v));
        *(unsigned short *)(((int)stk + 68)) = ((((struct oB0_short *)(a4))->v));
        *(float *)(((int)stk + 84)) = ((((struct oC0_float *)(a4))->v));
        *(float *)(((int)stk + 88)) = ((((struct oC4_float *)(a4))->v));
        *(float *)(((int)stk + 92)) = ((((struct oC8_float *)(a4))->v));
        *(float *)(((int)stk + 96)) = ((((struct oCC_float *)(a4))->v));
        FUN_8c011a08((((int)stk + 8) + 0x34));
        *(unsigned short *)(((int)stk + 62)) = 0x1;
        *(unsigned char *)(((int)stk + 61)) = (*(signed char *)((a4 + 0xA9)));
        *(unsigned short *)(((int)stk + 20)) = (*(short *)(((int)stk + 64)));
        *(unsigned int *)(((int)stk + 8)) = 0xFFFC0000;
        *(unsigned int *)(((int)stk + 12)) = 0xFFFC0000;
        FUN_8c04b0d4(((int)stk + 8));
        *(unsigned int *)(((int)stk + 72)) = (((((struct oB4_int *)(a4))->v)) + (*(int *)(((int)stk + 8))));
        *(unsigned int *)(((int)stk + 76)) = (((((struct oB8_int *)(a4))->v)) + (*(int *)(((int)stk + 12))));
        FUN_8c011a08((((int)stk + 8) + 0x34));
        *(unsigned int *)(((int)stk + 8)) = 0xFFFC0000;
        *(unsigned int *)(((int)stk + 12)) = 0x40000;
        FUN_8c04b0d4(((int)stk + 8));
        *(unsigned int *)(((int)stk + 72)) = (((((struct oB4_int *)(a4))->v)) + (*(int *)(((int)stk + 8))));
        *(unsigned int *)(((int)stk + 76)) = (((((struct oB8_int *)(a4))->v)) + (*(int *)(((int)stk + 12))));
        (((struct o34_uchar *)(((int)stk + 8)))->v) = ((*(signed char *)(((int)stk + 60))) | 0x2);
        return (FUN_8c011a08((((int)stk + 8) + 0x34)));
    }
    return t32;
}

int FUN_8c01f114(int a4)
{
    int stk[14];
    register int t17;
    register int t5;
    register int t9;
    register float u20;
    register float u24;
    register float u25;

    *(unsigned int *)(((int)stk + 8)) = (a4 + 0x3C);
    *(unsigned int *)(((int)stk + 12)) = 0xC00000;
    *(unsigned int *)(((int)stk + 8)) = ((FUN_8c0106c6((*(int *)(((*(int *)(((int)stk + 8))) + 0x4))), ((((struct o64_int *)(a4))->v)))) + 0x600000);
    t5 = FUN_8c0106c6(((((struct o64_int *)(a4))->v)), 0x8000);
    t9 = 0x2;
    if ((*(signed char *)0x8C4CA0F0) == 0) {
        t9 = 0x1;
    }
    FUN_8c011970((((int)stk + 0) + 0x10), (*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 8))), 0xF8, 0x8C4293C4, t9);
    FUN_8c0119b0((((int)stk + 8) + 0x8), ((int)t5 >> 8), ((int)t5 >> 8));
    FUN_8c01199c((((int)stk + 8) + 0x8), ((((struct o60_short *)(a4))->v)));
    FUN_8c011994((((int)stk + 8) + 0x8), 0x80);
    t17 = (((struct o68_int *)(a4))->v);
    u20 = (float)t17;
    if ((int)t17 < 0) {
        u20 = ((float)t17 + 4.2949673e+09f);
    }
    u24 = 1.0f;
    u25 = 0.800000012f;
    if ((*(signed char *)0x8C4CA0F0) == 0) {
        u24 = 0.800000012f;
        u25 = 1.0f;
    }
    FUN_8c0119ba((((int)stk + 8) + 0x8), 0x0, (u20 / 255.0f), u24, 0.800000012f, u25);
    return (FUN_8c011a08((((int)stk + 8) + 0x8)));
}

int FUN_8c02742c(int a4)
{
    int stk[17];
    register int t7;
    register int t6;
    register int t10;
    register int t22;
    register float t2;
    register float t13;
    register float t20;

    FUN_8c011970((((int)stk + 16) + 0xC), 0xFC0000, 0xD80000, 0xE2, 0x8C4C99E4, 0x2);
    t2 = FUN_8c0120b0(((((struct o3A_short *)(a4))->v)));
    FUN_8c0119ba((((int)stk + 16) + 0xC), 0x0, t2, 1.0f, 1.0f, 1.0f);
    FUN_8c011994((((int)stk + 16) + 0xC), 0x1);
    FUN_8c011a08((((int)stk + 16) + 0xC));
    t6 = (((struct o44_short *)(a4))->v);
    t7 = (((struct o40_short *)(a4))->v);
    *(unsigned int *)(((int)stk + 24)) = ((int)((int)(((int)((int)(short)t6 % (int)(short)t7)) << 8) / (int)(short)t7));
    t10 = (int)(short)((short)t6 / (short)t7);
    FUN_8c011970((((int)stk + 8) + 0x14), 0xC90000, 0xDA0000, 0xE3, 0x8C4C99E4, 0x4E);
    t13 = FUN_8c0120b0(((((struct o3A_short *)(a4))->v)));
    FUN_8c0119ba((((int)stk + 8) + 0x14), 0x0, t13, 1.0f, 1.0f, 1.0f);
    FUN_8c0119b0((((int)stk + 8) + 0x14), (*(int *)(((int)stk + 24))), 0x100);
    FUN_8c011a08((((int)stk + 8) + 0x14));
    FUN_8c011970((((int)stk + 0) + 0x1C), 0x1250000, 0xD70000, 0xE3, 0x8C4C99E4, 0x0);
    t20 = FUN_8c0120b0(((((struct o3A_short *)(a4))->v)));
    FUN_8c0119ba((((int)stk + 24) + 0x4), 0x0, t20, 1.0f, 1.0f, 1.0f);
    t22 = (t10 + 0x19);
    if ((short)t10 == 0) {
        t22 = 0x18;
    }
    *(unsigned short *)(((int)stk + 30)) = t22;
    return (FUN_8c011a08((((int)stk + 24) + 0x4)));
}

int FUN_8c046808(int a4)
{
    int stk[4];
    register int t14;
    register int t0;
    register int t9;
    register int t16;
    register int t21;
    register int t51;
    register int t6;

    t0 = (((struct oAE_short *)(a4))->v);
    if (t0 != 0) {
    } else {
        FUN_8c051496(0x13);
        *(unsigned int *)(((a4 + 0x44) + 0x14)) = 0x0;
        (((struct oAE_ushort *)(a4))->v) = (((((struct oAE_short *)(a4))->v)) + 0x1);
    }
    t51 = 0x0;
    if ((t0 == 0) || (t0 == 1)) {
        t6 = FUN_8c047b08(a4);
        if (t6 == 0) {
            t9 = 0x2;
            if ((((((struct o78_short *)(a4))->v)) & 2) != 0) {
                t9 = 0x1;
            }
            FUN_8c0470ac(a4, t9);
            return 0x1;
        } else {
            FUN_8c04749c(a4);
            t14 = 0xC000;
            if (((((struct o16E_short *)(a4))->v)) == 0) {
                t14 = 0x8000;
            }
            t16 = *(short *)(((0x15A + a4) + 0x6));
            if ((t16 & 128) != 0) {
                *(unsigned int *)(((a4 + 0x44) + 0x8)) = ((*(int *)(((a4 + 0x44) + 0x8))) + t14);
                *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0x0;
            } else {
                if ((t16 & 64) != 0) {
                    *(unsigned int *)(((a4 + 0x44) + 0x8)) = ((*(int *)(((a4 + 0x44) + 0x8))) - t14);
                    *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0x0;
                } else {
                    t21 = *(short *)(((0x15A + a4) + 0x6));
                    if ((t21 & 32) != 0) {
                        *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x0;
                        *(unsigned int *)(((a4 + 0x44) + 0xC)) = ((*(int *)(((a4 + 0x44) + 0xC))) + t14);
                    } else {
                        if ((t21 & 16) != 0) {
                            *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x0;
                            *(unsigned int *)(((a4 + 0x44) + 0xC)) = ((*(int *)(((a4 + 0x44) + 0xC))) - t14);
                        }
                    }
                }
            }
            if ((int)(*(int *)(((a4 + 0x44) + 0x8))) < (int)0xFFFD0000) {
                *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0xFFFD0000;
            } else {
                if ((int)(*(int *)(((a4 + 0x44) + 0x8))) > (int)0x30000) {
                    *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x30000;
                }
            }
            if ((int)(*(int *)(((a4 + 0x44) + 0xC))) < (int)0xFFFD0000) {
                *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0xFFFD0000;
            } else {
                if ((int)(*(int *)(((a4 + 0x44) + 0xC))) > (int)0x30000) {
                    *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0x30000;
                }
            }
            FUN_8c047dec(a4);
            FUN_8c047fbc(a4);
            FUN_8c04816e(a4);
            return 0x0;
        }
    }
    return t51;
}

int FUN_8c0452f8(int a4)
{
    int stk[4];
    register int t24;
    register int t21;
    register int t22;
    register int t2;
    register int t3;
    register int t6;
    register int t7;
    register int t16;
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
    t2 = FUN_8c0106c6(t1, 0x180000);
    t3 = (((struct o44_int *)(a4))->v);
    t5 = FUN_8c0104b2((*(short *)(((a4 + 0x44) + 0x18))));
    t6 = FUN_8c0106c6(t5, 0x180000);
    t7 = *(int *)(((a4 + 0x44) + 0x4));
    *(unsigned int *)(((int)stk + 4)) = (0xFFFC0000 + (t7 + t6));
    *(unsigned int *)(((int)stk + 8)) = (0xFFFC0000 + (t3 + t2));
    (((struct oC0_uint *)(a4))->v) = (FUN_8c02038e((0xFFFC0000 + (t3 + t2)), (0xFFFC0000 + (t7 + t6))));
    t9 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 12)) = (0x40000 + (t3 + t2));
    *(unsigned int *)(((0xC0 + a4) + 0x4)) = (FUN_8c02038e((0x40000 + (t3 + t2)), t9));
    *(unsigned int *)(((int)stk + 4)) = (0x40000 + (t7 + t6));
    *(unsigned int *)(((0xC0 + a4) + 0x8)) = (FUN_8c02038e((*(int *)(((int)stk + 8))), (0x40000 + (t7 + t6))));
    *(unsigned int *)(((0xC0 + a4) + 0xC)) = (FUN_8c02038e((*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 4)))));
    t16 = (0xC0 + a4);
    for (;;) {
        t19 = FUN_8c021288(t16, 0x1, (*(signed char *)((a4 + 0x1D))), (*(short *)((a4 + 0x1E))));
        t16 = (t16 + 0x4);
        if ((unsigned int)t16 >= (unsigned int)((0xC0 + a4) + 0x10)) {
            break;
        }
    }
    *(unsigned int *)(((int)stk + 4)) = (0xD0 + a4);
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    t21 = t19;
    t22 = 0xFFEC0000;
    t23 = ((*(int *)(((a4 + 0x44) + 0x4))) + 0xFFEC0000);
    t24 = (0xC0 + a4);
    for (;;) {
        if ((int)t23 > (int)((*(int *)(((a4 + 0x44) + 0x4))) + 0x140000)) {
            break;
        }
        t24 = ((((struct o44_int *)(a4))->v));
        t22 = 0xFFEC0000;
        t24 = (t24 + t22);
        for (;;) {
            if ((int)t24 > (int)(((((struct o44_int *)(a4))->v)) + 0x140000)) {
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
        if ((unsigned int)t33 >= (unsigned int)(t32 + 0x90)) {
            break;
        }
    }
    return t36;
}

int FUN_8c03ff66(int a4, int a5)
{
    register int t0;
    register int t1;

    FUN_8c011838(0x8C4CA89C);
    for (;;) {
        t0 = FUN_8c014270(0x8C0565C4, 0x8C4CA89C, 0x1);
        if (t0 != 0) {
            break;
        }
    }
    FUN_8c021506(a4, a5);
    t0 = (((struct o20_short *)(a4))->v);
    t1 = 0x64;
    if (t0 != 0xAD) {
        t1 = 0xC8;
        if (t0 != 0xAE) {
            t1 = 0x12C;
            if (t0 != 0xAF) {
                t1 = 0x190;
                if (t0 != 0xB0) {
                    t1 = 0x1F4;
                    if (t0 != 0xB1) {
                        t1 = 0x258;
                        if (t0 != 0xB2) {
                            t1 = 0x8C014270;
                        }
                    }
                }
            }
        }
    }
    FUN_8c0215a8(a4, t1, t1);
    FUN_8c021c9c(a4, a5);
    (((struct oF0_ushort *)(a4))->v) = 0x0;
    (((struct oF6_uchar *)(a4))->v) = 0x0;
    (((struct oF2_ushort *)(a4))->v) = 0x0;
    (((struct oF4_ushort *)(a4))->v) = 0x0;
    FUN_8c011458((0xBC + a4));
    FUN_8c0293b6((0xD0 + a4), (a4 + 0x44), (*(signed char *)((a4 + 0x1D))), 0x200);
    FUN_8c021568(a4, (0xAC + a4), 0x4);
    *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) & 0xFFFFFCFF);
    return FUN_8c021ce6(a4);
}
