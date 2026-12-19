/* Straight-line functions with calls and guards (batch gen_ek): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o150_uchar { char p[0x150]; unsigned char v; };
struct o164_uchar { char p[0x164]; unsigned char v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o28_int { char p[0x28]; int v; };
struct o38_short { char p[0x38]; short v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o3A_short { char p[0x3A]; short v; };
struct o3E_short { char p[0x3E]; short v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_uchar { char p[0x60]; unsigned char v; };
struct o61_uchar { char p[0x61]; unsigned char v; };
struct o62_uchar { char p[0x62]; unsigned char v; };
struct o63_uchar { char p[0x63]; unsigned char v; };
struct o6C_short { char p[0x6C]; short v; };
struct o78_short { char p[0x78]; short v; };
struct o7A_short { char p[0x7A]; short v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o8_ushort { char p[0x8]; unsigned short v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct oAA_ushort { char p[0xAA]; unsigned short v; };
struct oB6_short { char p[0xB6]; short v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int FUN_8c0104b2(int);
int FUN_8c0104d2(int);
int FUN_8c010550(int, int);
int FUN_8c0106c6(int, int);
int FUN_8c0106dc(int, int);
int FUN_8c010710(int, int);
int FUN_8c010920(void);
int FUN_8c010c8c(int);
int FUN_8c011482(int, int);
int FUN_8c011838(int);
int FUN_8c011970(int, int, int, int, int, int);
int FUN_8c011994(int, int);
int FUN_8c0119b0(int, int, int);
int FUN_8c0119ba(int, int, float, float, float, float);
int FUN_8c0119de(int, int);
int FUN_8c011a08(int);
int FUN_8c014270(int, int, int);
int FUN_8c014398(int, int);
int FUN_8c0144a0(int, int);
int FUN_8c014dd6(int, int, int);
int FUN_8c0202b4(int, int);
int FUN_8c02040a(int, int);
int FUN_8c021288(int, int, int, int);
int FUN_8c021568(int, int, int);
int FUN_8c0215a8(int, int, int);
int FUN_8c02177c(int, int, int, int);
int FUN_8c021b38(int, int, int);
int FUN_8c0223f4(int, int, int);
int FUN_8c022550(int, int, int);
int FUN_8c0225b8(int, int, int, int);
int FUN_8c022690(int, int, int);
int FUN_8c022738(int, int, int, int);
int FUN_8c0227a8(int, int, int, int);
int FUN_8c022914(int);
int FUN_8c02c8f6(int, int, int, int, int);
int FUN_8c02d7f8(int);
int FUN_8c043282(int, int);
int FUN_8c0450da(int, int, int, int, int);
int FUN_8c04b1f4(int, int, int);
int FUN_8c051496(int);
int FUN_8c051810(void);
int FUN_8c05fa84(int, int);
int FUN_8c0673ec(int);
int sdDrvDownloadFromFile(int, int);
int sdLibInit(void);
int sdShotOpenPort(int);
int sdSndSetFxPrg(int, int);
int sdSndSetPanMode(int);
int sdSysSetSlotMax(int, int, int);
int syCfgGetSoundMode(int);
int thunk_FUN_8c0218d6(int);
int FUN_8c02456c(int a4);
int FUN_8c022832(int a4, int a5, int a6, int a7);
int FUN_8c025700(int a4);
int FUN_8c0236e0(int a4);
int FUN_8c04fbbc(int a4, int a5);
int FUN_8c0430b4(int a4);
int FUN_8c03dad0(int a4);
int FUN_8c02b9f8(int a4);
int FUN_8c04e034(int a4, int a5);
int FUN_8c0513c4(void);
int FUN_8c02be98(int a4);
int FUN_8c03dbc6(int a4);
int FUN_8c0142cc(int a4, int a5, int a6);
int FUN_8c021eae(int a4, int a5, int a6);
int FUN_8c03bccc(int a4, int a5);
int FUN_8c0406a8(int a4);
int FUN_8c04a272(int a4);
int FUN_8c047854(int a4);
int FUN_8c045018(int a4);

int FUN_8c02456c(int a4)
{
    int stk[16];

    *(unsigned int *)((a4 + 0x3C)) = ((*(int *)((a4 + 0x3C))) - 0x60000);
    FUN_8c0225b8((a4 + 0x3C), 0x4000, 0x200, 0xF0);
    FUN_8c0225b8((a4 + 0x60), 0x8000, 0x80, 0x80);
    (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) - 0x100000);
    FUN_8c0225b8((0x84 + a4), 0x6000, 0x80, 0x80);
    FUN_8c011970((((int)stk + 16) + 0x8), 0x0, 0x0, 0x0, (0xA8 + a4), 0x1);
    FUN_8c022832((a4 + 0x3C), 0x200, 0xF0, (((int)stk + 16) + 0x8));
    FUN_8c011970((((int)stk + 8) + 0x10), 0x0, 0x0, 0x20, (0xA8 + a4), 0x5);
    FUN_8c022832((a4 + 0x60), 0x80, 0x80, (((int)stk + 8) + 0x10));
    FUN_8c011970((((int)stk + 0) + 0x18), 0x0, 0x0, 0x18, (0xA8 + a4), 0x6);
    FUN_8c0119ba((((int)stk + 0) + 0x18), 0x0, (*(float *)0x8C0246DC), 1.0f, 1.0f, 1.0f);
    return (FUN_8c022832((0x84 + a4), 0x80, 0x80, (((int)stk + 0) + 0x18)));
}

int FUN_8c022832(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t11;
    register int t1;
    register int t32;
    register int t3;
    register int t5;
    register int t19;
    register int t21;
    register int t24;
    register int t36;
    register int t9;
    register int t13;
    register int t15;
    register int t27;
    register int t29;
    register int t33;
    register int t16;
    register int t28;
    register int t14;
    register int t30;
    register int t31;
    register int t34;
    register int t35;
    register int t42;
    register int t43;
    register int t44;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned short *)(((int)stk + 0)) = a5;
    *(unsigned short *)(((int)stk + 8)) = a6;
    FUN_8c022914(a7);
    t1 = *(short *)(((int)stk + 0));
    t3 = *(int *)(((*(int *)(((int)stk + 4))) + 0x0));
    t5 = (int)((unsigned int)((int)((unsigned int)t1 + (unsigned int)0x0)) + ((((int)0x0 > (int)t1)) ? 1u : 0u));
    t9 = (int)((unsigned int)((int)((unsigned int)(t1 << 16) + (unsigned int)0x0)) + ((((int)0x0 > (int)(t1 << 16))) ? 1u : 0u));
    t11 = *(short *)(((int)stk + 8));
    t14 = (t3 + ((t5 >> 1) << 16));
    if ((int)(t3 + ((t5 >> 1) << 16)) > (int)(-(t9 >> 1))) {
        t13 = (t3 + ((t5 >> 1) << 16));
        for (;;) {
            t13 = (t13 - (t1 << 16));
            if ((int)t13 <= (int)(-(t9 >> 1))) {
                break;
            }
        }
        t14 = t13;
    }
    t16 = (t3 + ((t5 >> 1) << 16));
    if ((int)(t3 + ((t5 >> 1) << 16)) < (int)(0x1400000 + (t9 >> 1))) {
        t15 = (t3 + ((t5 >> 1) << 16));
        for (;;) {
            t15 = (t15 + (t1 << 16));
            if ((int)t15 >= (int)(0x1400000 + (t9 >> 1))) {
                break;
            }
        }
        t16 = t15;
    }
    t19 = (int)((unsigned int)((int)((unsigned int)t11 + (unsigned int)0x0)) + ((((int)0x0 > (int)t11)) ? 1u : 0u));
    t21 = *(int *)(((*(int *)(((int)stk + 4))) + 0x4));
    t24 = (int)((unsigned int)((int)((unsigned int)(t11 << 16) + (unsigned int)0x0)) + ((((int)0x0 > (int)(t11 << 16))) ? 1u : 0u));
    t28 = (t21 + ((t19 >> 1) << 16));
    if ((int)(t21 + ((t19 >> 1) << 16)) > (int)(-(t24 >> 1))) {
        t27 = (t21 + ((t19 >> 1) << 16));
        for (;;) {
            t27 = (t27 - (t11 << 16));
            if ((int)t27 <= (int)(-(t24 >> 1))) {
                break;
            }
        }
        t28 = t27;
    }
    t30 = (t21 + ((t19 >> 1) << 16));
    if ((int)(t21 + ((t19 >> 1) << 16)) < (int)(0xF00000 + (t24 >> 1))) {
        t29 = (t21 + ((t19 >> 1) << 16));
        for (;;) {
            t29 = (t29 + (t11 << 16));
            if ((int)t29 >= (int)(0xF00000 + (t24 >> 1))) {
                break;
            }
        }
        t30 = t29;
    }
    *(unsigned int *)(((int)stk + 0)) = t28;
    t31 = t11;
    t32 = 0x0;
    t33 = t28;
    t34 = (0xF00000 + (t24 >> 1));
    t35 = (t24 >> 1);
    for (;;) {
        if ((int)(*(int *)(((int)stk + 0))) >= (int)t30) {
            break;
        }
        t36 = t14;
        if ((int)t36 < (int)t16) {
            for (;;) {
                *(unsigned int *)((a7 + 0xC)) = t36;
                t32 = (*(int *)(((int)stk + 0)));
                *(unsigned int *)((a7 + 0x10)) = t32;
                t32 = 0x8C011A08;
                t33 = a7;
                t31 = (FUN_8c011a08(t33));
                t36 = (t36 + (t1 << 16));
                if ((int)t36 >= (int)t16) {
                    break;
                }
            }
        } else {
            t42 = t33;
            t43 = t34;
            t44 = t35;
        }
        t32 = (*(int *)(((int)stk + 0)));
        t33 = t42;
        t34 = t43;
        t35 = t44;
        t32 = (t32 + (t11 << 16));
        *(unsigned int *)(((int)stk + 0)) = t32;
    }
    return t31;
}

int FUN_8c025700(int a4)
{
    int stk[16];

    FUN_8c022690((a4 + 0x3C), 0x280, 0x1E0);
    FUN_8c0225b8((a4 + 0x60), 0x8000, 0x80, 0x80);
    (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) + 0x40000);
    (((struct o88_uint *)(a4))->v) = (((((struct o88_int *)(a4))->v)) - 0x20000);
    FUN_8c0225b8((0x84 + a4), 0x4000, 0x80, 0x80);
    FUN_8c011970((((int)stk + 16) + 0x8), 0x0, 0x0, 0x0, (0xA8 + a4), 0x1);
    FUN_8c0227a8((a4 + 0x3C), 0x280, 0x1E0, (((int)stk + 16) + 0x8));
    FUN_8c011970((((int)stk + 8) + 0x10), 0x0, 0x0, 0x20, (0xA8 + a4), 0x5);
    FUN_8c022832((a4 + 0x60), 0x80, 0x80, (((int)stk + 8) + 0x10));
    FUN_8c011970((((int)stk + 0) + 0x18), 0x0, 0x0, 0x18, (0xA8 + a4), 0x6);
    FUN_8c0119ba((((int)stk + 0) + 0x18), 0x0, (*(float *)0x8C025844), 1.0f, 1.0f, 1.0f);
    return (FUN_8c022832((0x84 + a4), 0x80, 0x80, (((int)stk + 0) + 0x18)));
}

int FUN_8c0236e0(int a4)
{
    int stk[16];

    FUN_8c022690((a4 + 0x3C), 0x200, 0x1E0);
    FUN_8c0225b8((a4 + 0x60), 0xC000, 0x80, 0x80);
    (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) + 0x60000);
    (((struct o88_uint *)(a4))->v) = (((((struct o88_int *)(a4))->v)) + 0x20000);
    FUN_8c0225b8((0x84 + a4), 0x8000, 0x80, 0x80);
    FUN_8c022550((0x84 + a4), 0x80, 0x80);
    FUN_8c011970((((int)stk + 16) + 0x8), 0x0, 0x0, 0x0, (0xA8 + a4), 0x1);
    FUN_8c022738((a4 + 0x3C), 0x200, 0x1E0, (((int)stk + 16) + 0x8));
    FUN_8c011970((((int)stk + 8) + 0x10), 0x0, 0x0, 0x20, (0xA8 + a4), 0x5);
    FUN_8c022832((a4 + 0x60), 0x80, 0x80, (((int)stk + 8) + 0x10));
    FUN_8c011970((((int)stk + 0) + 0x18), 0x0, 0x0, 0x18, (0xA8 + a4), 0x6);
    FUN_8c0119de((((int)stk + 0) + 0x18), 0x1);
    return (FUN_8c022832((0x84 + a4), 0x80, 0x80, (((int)stk + 0) + 0x18)));
}

int FUN_8c04fbbc(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = FUN_8c04b1f4(0x138, a4, a5);
    if (t0 != 0) {
        FUN_8c011838(0x8C4CABEC);
        for (;;) {
            t1 = FUN_8c014270(0x8C05669C, 0x8C4CABEC, 0x0);
            if (t1 != 0) {
                break;
            }
        }
        FUN_8c014dd6(0x8C4CABEC, 0x90, 0x10);
        FUN_8c011838(0x8C4CAC0C);
        for (;;) {
            t1 = FUN_8c014270(0x8C0566A8, 0x8C4CAC0C, 0x0);
            if (t1 != 0) {
                break;
            }
        }
        FUN_8c014dd6(0x8C4CAC0C, 0xA0, 0x10);
        FUN_8c0215a8(t0, 0x190, 0x190);
        FUN_8c021568(t0, (0x104 + t0), 0x4);
        FUN_8c02040a((t0 + 0x44), (0x104 + t0));
        t1 = 0x0;
        for (;;) {
            if ((int)t1 >= (int)((((struct o7A_short *)(t0))->v))) {
                break;
            }
            FUN_8c021288(((t1 << 2) + (0x104 + t0)), 0x1, (*(signed char *)((t0 + 0x1D))), (*(short *)((t0 + 0x1E))));
            t1 = (t1 + 0x1);
        }
        (((struct o60_uchar *)(t0))->v) = 0xFFFFFFF0;
        (((struct o61_uchar *)(t0))->v) = 0x10;
        (((struct o62_uchar *)(t0))->v) = 0xFFFFFFF0;
        (((struct o63_uchar *)(t0))->v) = 0x10;
        (((struct oBC_uint *)(t0))->v) = 0x8C4CABEC;
        (((struct oAA_ushort *)(t0))->v) = 0x0;
        (((struct oF4_uint *)(t0))->v) = 0x8C05DE0C;
    }
    return t0;
}

int FUN_8c0430b4(int a4)
{
    int stk[10];
    register int t14;
    register int t15;
    register int t3;
    register int t4;
    register int t7;
    register int t8;
    register int t16;
    register int t2;
    register int t6;
    register int t13;

    FUN_8c051496(0x54);
    t2 = FUN_8c0104d2(((((struct oB6_short *)(a4))->v)));
    t3 = FUN_8c0106c6(t2, 0x60000);
    t4 = (((struct o44_int *)(a4))->v);
    t6 = FUN_8c0104b2(((((struct oB6_short *)(a4))->v)));
    t7 = FUN_8c0106c6(t6, 0x60000);
    t8 = *(int *)(((a4 + 0x44) + 0x4));
    *(unsigned int *)(((int)stk + 4)) = (t7 + t8);
    FUN_8c02c8f6(0x0, (t4 + t3), (t7 + t8), 0x4, 0x20);
    FUN_8c02d7f8((((int)stk + 4) + 0x8));
    *(unsigned char *)(((int)stk + 32)) = (*(signed char *)((a4 + 0x1D)));
    *(unsigned short *)(((int)stk + 24)) = (*(short *)((a4 + 0x1E)));
    *(unsigned short *)(((int)stk + 26)) = 0x1;
    t13 = (((struct oB6_short *)(a4))->v);
    *(unsigned int *)(((int)stk + 8)) = 0xD;
    t14 = 0xB6;
    t15 = (t13 + 0xA000);
    for (;;) {
        t16 = *(int *)(((int)stk + 8));
        *(unsigned int *)(((int)stk + 8)) = (t16 - 1);
        if ((int)((t16 - 1) + 0x1) <= 0) {
            break;
        }
        *(int *)((int)stk + 0) = 0x20000;
        t14 = (FUN_8c0104d2(t15));
        t14 = (FUN_8c0106c6(t14, 0x20000));
        t14 = (t14 + (t4 + t3));
        *(unsigned int *)(((int)stk + 12)) = t14;
        *(int *)((int)stk + 0) = 0x20000;
        t14 = (FUN_8c0104b2(t15));
        t14 = (FUN_8c0106c6(t14, 0x20000));
        t14 = (t14 + (*(int *)(((int)stk + 4))));
        *(unsigned int *)(((int)stk + 16)) = t14;
        t14 = t15;
        *(unsigned short *)(((int)stk + 20)) = t14;
        t14 = (FUN_8c043282(0x0, (((int)stk + 4) + 0x8)));
        t15 = (t15 + 0x1000);
    }
    return t14;
}

int FUN_8c03dad0(int a4)
{
    register int t4;
    int t15;
    register int t52;
    register int t24;
    register int t28;
    register int t29;
    register int t34;
    register int t35;
    register int t38;
    register int t39;

    t4 = FUN_8c02177c(((((struct o44_int *)(a4))->v)), (*(int *)(((a4 + 0x44) + 0x4))), (*(int *)(((0x128 + a4) + 0x10))), (*(int *)(((0x128 + a4) + 0x14))));
    if (((int)(unsigned short)t4 >= (int)0x5000) && ((int)(unsigned short)t4 <= (int)0xB000)) {
        *(unsigned short *)(((0x10C + a4) + 0x2)) = ((*(short *)(((0x10C + a4) + 0x2))) & 0xFFFFFF3F);
        *(unsigned short *)(((0x10C + a4) + 0x2)) = ((*(short *)(((0x10C + a4) + 0x2))) | 0x40);
    } else {
        if (((int)(unsigned short)t4 > (int)0x3000) && ((int)(unsigned short)t4 < (int)0xD000)) {
        } else {
            *(unsigned short *)(((0x10C + a4) + 0x2)) = ((*(short *)(((0x10C + a4) + 0x2))) & 0xFFFFFF3F);
            *(unsigned short *)(((0x10C + a4) + 0x2)) = ((*(short *)(((0x10C + a4) + 0x2))) | 0x80);
        }
    }
    *(unsigned short *)(((0x10C + a4) + 0x2)) = ((*(short *)(((0x10C + a4) + 0x2))) & 0xFFFFFFFB);
    t15 = (((struct o78_short *)(a4))->v);
    t52 = 0x78;
    if (((0x2 & t15) != 0) && ((0x1 & t15) == 0)) {
        t24 = *(short *)(((0x10C + a4) + 0x2));
        if ((t24 & 64) != 0) {
            t28 = (((struct o78_short *)(a4))->v);
            t52 = t28;
            if ((t28 & 4) == 0) {
            } else {
                t29 = *(short *)(((0x10C + a4) + 0x2));
                *(unsigned short *)(((0x10C + a4) + 0x2)) = (t29 | 0x4);
                return (t29 | 0x4);
            }
        } else {
            if ((t24 & 128) != 0) {
                t34 = (((struct o78_short *)(a4))->v);
                t52 = t34;
                if ((t34 & 8) != 0) {
                    t35 = *(short *)(((0x10C + a4) + 0x2));
                    *(unsigned short *)(((0x10C + a4) + 0x2)) = (t35 | 0x4);
                    return (t35 | 0x4);
                }
            } else {
                t38 = *(short *)(((0x128 + a4) + 0x8));
                t52 = t38;
                if (((int)t38 >= (int)0x60) && ((int)(unsigned short)t4 >= (int)0xB000)) {
                    t52 = 0xD000;
                    if ((int)(unsigned short)t4 <= (int)0xD000) {
                        t39 = *(short *)(((0x10C + a4) + 0x2));
                        *(unsigned short *)(((0x10C + a4) + 0x2)) = (t39 | 0x4);
                        return (t39 | 0x4);
                    }
                }
            }
        }
    }
    return t52;
}

int FUN_8c02b9f8(int a4)
{
    int stk[12];
    register int t2;
    register int t16;
    register int t20;
    register int t13;
    register int t14;
    register int t17;
    register float u26;
    register int t22;
    register int t38;

    t16 = 0;
    if (((((struct o3E_short *)(a4))->v)) != 0) {
        t2 = thunk_FUN_8c0218d6(((((struct o3E_short *)(a4))->v)));
        if (t2 != 0) {
            t13 = (((*(int *)((t2 + 0x0))) + ((((struct o40_int *)(a4))->v))) - ((((struct o0_int *)0x8C4C95EC)->v)));
            t14 = (((*(int *)((t2 + 0x4))) + (*(int *)(((a4 + 0x40) + 0x4)))) - ((((struct o4_int *)0x8C4C95EC)->v)));
            t16 = 1;
        }
    } else {
        t13 = (((((struct o40_int *)(a4))->v)) - ((((struct o0_int *)0x8C4C95EC)->v)));
        t14 = ((*(int *)(((a4 + 0x40) + 0x4))) - ((((struct o4_int *)0x8C4C95EC)->v)));
        t16 = 1;
    }
    if (t16) {
        t17 = FUN_8c0223f4((a4 + 0x40), t13, t14);
        t38 = t17;
        if (t17 != 0) {
            t20 = (int)((int)(((((struct o3A_short *)(a4))->v)) << 1) / (int)0x3);
            t22 = ((((struct o6C_short *)(a4))->v));
            FUN_8c011970((((int)stk + 0) + 0x8), t13, t14, (*(signed char *)((a4 + 0x38))), 0x8C4C9E20, t22);
            FUN_8c0119b0(((int)stk + 8), t20, t20);
            u26 = *(float *)0x8C02BB2C;
            FUN_8c0119ba(((int)stk + 8), 0x1, 1.0f, u26, u26, 1.0f);
            if ((int)t20 > (int)0x100) {
                FUN_8c011994(((int)stk + 8), 0x80);
            }
            return (FUN_8c011a08(((int)stk + 8)));
        }
    } else {
        return t2;
    }
    return t38;
}

int FUN_8c04e034(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = FUN_8c04b1f4(0x114, a4, a5);
    if (t0 != 0) {
        for (;;) {
            t1 = FUN_8c014270(0x8C056678, 0x8C4C9588, 0x1);
            if (t1 != 0) {
                break;
            }
        }
        FUN_8c021b38((0x80 + t0), (t0 + 0x44), 0xA0);
        FUN_8c0215a8(t0, 0xF, 0xF);
        FUN_8c021568(t0, (0x104 + t0), 0x4);
        FUN_8c02040a((t0 + 0x44), (0x104 + t0));
        FUN_8c021288((0x104 + t0), 0x1, (*(signed char *)((t0 + 0x1D))), (*(short *)((t0 + 0x1E))));
        FUN_8c021288(((0x104 + t0) + 0x4), 0x1, (*(signed char *)((t0 + 0x1D))), (*(short *)((t0 + 0x1E))));
        FUN_8c021288(((0x104 + t0) + 0x8), 0x1, (*(signed char *)((t0 + 0x1D))), (*(short *)((t0 + 0x1E))));
        FUN_8c021288(((0x104 + t0) + 0xC), 0x1, (*(signed char *)((t0 + 0x1D))), (*(short *)((t0 + 0x1E))));
        (((struct oFC_uint *)(t0))->v) = (*(short *)((a5 + 0xE)));
        (((struct oBC_uint *)(t0))->v) = 0x8C4C9588;
        (((struct oAA_ushort *)(t0))->v) = 0x0;
        (((struct oF4_uint *)(t0))->v) = 0x8C05DDD0;
    }
    return t0;
}

int FUN_8c0513c4(void)
{
    register int t0;
    register int t2;
    register int t3;
    register int t1;

    t0 = 0x8C4CACEC;
    for (;;) {
        *(unsigned int *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x4);
        if ((unsigned int)t0 >= (unsigned int)0x8C4CADEC) {
            break;
        }
    }
    *(unsigned int *)0x8C4CADEC = 0x0;
    t0 = 0x8C4CACCC;
    for (;;) {
        *(unsigned char *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x1);
        if ((unsigned int)t0 >= (unsigned int)0x8C4CACE9) {
            break;
        }
    }
    t0 = 0x8C4CACE9;
    for (;;) {
        *(unsigned char *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x1);
        if ((unsigned int)t0 >= (unsigned int)0x8C4CACEC) {
            break;
        }
    }
    sdLibInit();
    t0 = sdDrvDownloadFromFile(0x8C0566E4, 0xF0000000);
    t1 = t0;
    if (t0 == 0) {
        t0 = FUN_8c05fa84(0x8C0566F0, 0xF0000000);
        t2 = t0;
        if (t0 == 0) {
            sdSysSetSlotMax(0x0, 0x40, 0x0);
            sdSndSetFxPrg(0x0, 0x0);
            t0 = 0x8C4CACEC;
            for (;;) {
                sdShotOpenPort(t0);
                t0 = (t0 + 0x4);
                if ((unsigned int)t0 >= (unsigned int)0x8C4CADEC) {
                    break;
                }
            }
            (((struct o8_ushort *)0x8C4CAC4C)->v) = 0x0;
            *(unsigned short *)0x8C4CAC90 = 0x0;
            (((struct o0_uint *)0x8C4CAC4C)->v) = 0x0;
            FUN_8c051810();
            for (;;) {
                t0 = syCfgGetSoundMode(0x8C4CAC50);
                if (t0 == 0) {
                    break;
                }
            }
            if (((((struct o4_int *)0x8C4CAC4C)->v)) == 0) {
                for (;;) {
                    t0 = sdSndSetPanMode(0x1);
                    if (t0 == 0) {
                        break;
                    }
                }
                t3 = t0;
            } else {
                for (;;) {
                    t0 = sdSndSetPanMode(0x0);
                    if (t0 == 0) {
                        break;
                    }
                }
                t3 = t0;
            }
            t2 = t3;
        }
        return t2;
    }
    return t1;
}

int FUN_8c02be98(int a4)
{

    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int R13;
    v0_0 = a4;
    v0_2 = R13;
    v0_1 = *(short *)((v0_0 + 0x1A));
    v0_2 = (v0_1);
    R13 = (0x30);
    v0_0 = (v0_0);
    if ((v0_1 == 0)) goto L_8C02BEE4;
    if ((v0_2 == 1)) goto L_8C02BEF4;
    if ((v0_2 == 2)) goto L_8C02BF04;
    if ((v0_2 == 3)) goto L_8C02BF1A;
    if ((v0_2 == 4)) goto L_8C02BF24;
    if ((v0_2 == 5)) goto L_8C02BF56;
    L_8C02BF5E:;
    return 0x0;
    L_8C02BF56:;
    *(unsigned short *)((v0_0 + 0x18)) = ((*(short *)((v0_0 + 0x18))) | 0x8000);
    goto L_8C02BF5E;
    L_8C02BF24:;
    (((struct o38_ushort *)(v0_0))->v) = (((((struct o38_short *)(v0_0))->v)) - 1);
    v0_1 = (int)((((struct o38_short *)(v0_0))->v)) <= 0;
    v0_2 = (0x38);
    if (v0_1) goto L_8C02BF48;
    v0_1 = *(short *)((v0_0 + v0_2));
    (((struct o40_uint *)(v0_0))->v) = ((int)((int)((v0_1 << 8) - v0_1) / (int)R13));
    goto L_8C02BF5E;
    L_8C02BF48:;
    (((struct o40_uint *)(v0_0))->v) = 0x0;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C02BF5E;
    L_8C02BF1A:;
    (((struct o38_ushort *)(v0_0))->v) = R13;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C02BF24;
    L_8C02BF04:;
    v0_1 = (((struct o38_short *)(v0_0))->v);
    (((struct o38_ushort *)(v0_0))->v) = (v0_1 - 1);
    if (((int)(short)((v0_1 - 1) + 0x1) > 0)) goto L_8C02BF5E;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C02BF1A;
    L_8C02BEF4:;
    (((struct o38_ushort *)(v0_0))->v) = R13;
    (((struct o40_uint *)(v0_0))->v) = 0xFF;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C02BF04;
    L_8C02BEE4:;
    FUN_8c011482((v0_0 + 0x68), 0x8C05A9BC);
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C02BEF4;
}

int FUN_8c03dbc6(int a4)
{
    register int t48;
    register int t26;
    int t19;
    register int t0;
    register int t4;
    register int t20;
    register int t25;
    register int t29;
    register int t30;
    register int t34;
    register int t35;

    t0 = *(short *)(((0x10C + a4) + 0x18));
    *(unsigned short *)(((0x10C + a4) + 0x18)) = (t0 - 1);
    if ((int)(short)((t0 - 1) + 0x1) <= 0) {
        *(unsigned short *)(((0x10C + a4) + 0x18)) = (((FUN_8c010920()) & 0x3F) + 0x20);
        *(unsigned short *)(((0x10C + a4) + 0x2)) = ((*(short *)(((0x10C + a4) + 0x2))) & 0xFFFFFF3F);
        t4 = (int)((unsigned int)(FUN_8c010920()) % (unsigned int)0xA);
        if ((int)t4 < (int)0x3) {
            *(unsigned short *)(((0x10C + a4) + 0x2)) = ((*(short *)(((0x10C + a4) + 0x2))) | 0x40);
        } else {
            if ((int)t4 < (int)0x6) {
                *(unsigned short *)(((0x10C + a4) + 0x2)) = ((*(short *)(((0x10C + a4) + 0x2))) | 0x80);
            }
        }
    }
    *(unsigned short *)(((0x10C + a4) + 0x2)) = ((*(short *)(((0x10C + a4) + 0x2))) & 0xFFFFFFFB);
    t19 = (((struct o78_short *)(a4))->v);
    t48 = 0x78;
    if (((0x2 & t19) != 0) && ((0x1 & t19) == 0)) {
        t20 = *(short *)(((0x10C + a4) + 0x16));
        *(unsigned short *)(((0x10C + a4) + 0x16)) = (t20 - 1);
        if ((int)(short)((t20 - 1) + 0x1) <= 0) {
            *(unsigned short *)(((0x10C + a4) + 0x16)) = (((FUN_8c010920()) & 0x7F) + 0x20);
            t25 = *(short *)(((0x10C + a4) + 0x2));
            *(unsigned short *)(((0x10C + a4) + 0x2)) = (t25 | 0x4);
            return (t25 | 0x4);
        } else {
            t26 = *(short *)(((0x10C + a4) + 0x2));
            if ((t26 & 64) != 0) {
                t29 = (((struct o78_short *)(a4))->v);
                t48 = t29;
                if ((t29 & 4) != 0) {
                    t30 = *(short *)(((0x10C + a4) + 0x2));
                    *(unsigned short *)(((0x10C + a4) + 0x2)) = (t30 | 0x4);
                    return (t30 | 0x4);
                }
            } else {
                t48 = t26;
                if ((t26 & 128) != 0) {
                    t34 = (((struct o78_short *)(a4))->v);
                    t48 = t34;
                    if ((t34 & 8) != 0) {
                        t35 = *(short *)(((0x10C + a4) + 0x2));
                        *(unsigned short *)(((0x10C + a4) + 0x2)) = (t35 | 0x4);
                        return (t35 | 0x4);
                    }
                }
            }
        }
    }
    return t48;
}

int FUN_8c0142cc(int a4, int a5, int a6)
{
    register int t1;
    register int t0;
    register int t2;
    register int t9;
    int t4;
    register int t6;
    register int t10;
    register int t3;
    register int t7;
    register int t5;
    register int t8;

    t0 = *(int *)((a5 + 0x8));
    t1 = *(int *)((a5 + 0x14));
    t2 = FUN_8c010c8c((((t0 << 2) + t0) << 2));
    t3 = FUN_8c010c8c((((t1 << 1) + t1) << 2));
    t4 = FUN_8c010c8c(((t1 << 2) << 1));
    t5 = 0x0;
    if ((t3 != 0) && ((t2 != 0) && (t4 != 0))) {
        t6 = FUN_8c010c8c(((*(int *)((a5 + 0x20))) << 1));
        t7 = 0x0;
        if (t6 != 0) {
            t8 = *(int *)((a5 + 0x24));
            t9 = t6;
            t10 = 0x0;
            for (;;) {
                if ((int)t10 >= (int)(*(int *)((a5 + 0x20)))) {
                    break;
                }
                t9 = t10;
                t9 = (t9 << 1);
                t10 = (t10 + 0x1);
                *(unsigned short *)((t6 + t9)) = ((*(short *)((t8 + t9))));
            }
            *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | a6);
            *(unsigned short *)((a4 + 0x4)) = t0;
            *(unsigned short *)((a4 + 0x6)) = t1;
            *(unsigned int *)((a4 + 0x8)) = t4;
            *(unsigned int *)((a4 + 0xC)) = t2;
            *(unsigned int *)((a4 + 0x10)) = t3;
            *(unsigned int *)((a4 + 0x14)) = t1;
            FUN_8c0673ec((a4 + 0x10));
            *(unsigned short *)((a4 + 0x18)) = (*(int *)((a5 + 0x20)));
            *(unsigned int *)((a4 + 0x1C)) = t6;
            t0 = FUN_8c014398(a4, a5);
            t1 = 0x0;
            if (t0 != 0) {
                t0 = FUN_8c0144a0(a4, a5);
                t2 = 0x1;
                if (t0 == 0) {
                    t2 = 0x0;
                }
                t1 = t2;
            }
            t7 = t1;
        }
        return t7;
    }
    return t5;
}

int FUN_8c021eae(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    int t2;
    register int t3;

    t0 = *(int *)((((((struct o5C_int *)(a4))->v)) + 0x0));
    if ((int)(*(int *)(((a4 + 0x38) + 0x0))) < (int)0xA00000) {
        *(unsigned int *)(((a4 + 0x38) + 0x0)) = 0xA00000;
    } else {
        if ((int)(*(int *)(((a4 + 0x38) + 0x0))) >= (int)((unsigned short)((((unsigned short)(*(short *)((t0 + 0x0))) << 2) << 1) + 0xFF60) << 16)) {
            *(unsigned int *)(((a4 + 0x38) + 0x0)) = ((unsigned short)((((unsigned short)(*(short *)((t0 + 0x0))) << 2) << 1) + 0xFF60) << 16);
        }
    }
    if ((int)(*(int *)(((a4 + 0x38) + 0x4))) < (int)0x780000) {
        *(unsigned int *)(((a4 + 0x38) + 0x4)) = 0x780000;
    } else {
        if ((int)(*(int *)(((a4 + 0x38) + 0x4))) >= (int)((unsigned short)((((unsigned short)(*(short *)((t0 + 0x2))) << 2) << 1) + 0xFF88) << 16)) {
            *(unsigned int *)(((a4 + 0x38) + 0x4)) = ((unsigned short)((((unsigned short)(*(short *)((t0 + 0x2))) << 2) << 1) + 0xFF88) << 16);
        }
    }
    t0 = *(int *)(((a4 + 0x38) + 0x0));
    t1 = (((struct o20_int *)0x8C4C95E4)->v);
    t2 = *(int *)(((a4 + 0x38) + 0x4));
    t3 = (((struct o28_int *)0x8C4C95E4)->v);
    (((struct o18_uint *)0x8C4C95E4)->v) = (((t0 + t1) & 0xFFFF0000) - ((((struct o0_int *)0x8C4C95E4)->v)));
    (((struct o1C_uint *)0x8C4C95E4)->v) = ((0xFFFF0000 & (t2 + t3)) - ((((struct o4_int *)0x8C4C95E4)->v)));
    (((struct o0_uint *)0x8C4C95E4)->v) = ((t0 + t1) & 0xFFFF0000);
    (((struct o4_uint *)0x8C4C95E4)->v) = (0xFFFF0000 & (t2 + t3));
    (((struct o8_uint *)0x8C4C95E4)->v) = (((((struct o0_int *)0x8C4C95E4)->v)) + 0xFF600000);
    (((struct oC_uint *)0x8C4C95E4)->v) = (((((struct o4_int *)0x8C4C95E4)->v)) + 0xFF880000);
    (((struct o10_uint *)0x8C4C95E4)->v) = (0xA00000 + ((((struct o0_int *)0x8C4C95E4)->v)));
    (((struct o14_uint *)0x8C4C95E4)->v) = (0x780000 + ((((struct o4_int *)0x8C4C95E4)->v)));
    return 0x8C4C95F4;
}

int FUN_8c03bccc(int a4, int a5)
{
    register int t2;
    register int t1;
    register int t3;
    register int t4;
    register int t0;

    if ((signed char)a5 == 0) {
        t0 = FUN_8c0202b4(((*(int *)((a4 + 0x0))) + 0xFFFC0000), ((*(int *)((a4 + 0x4))) + 0xC0000));
        t1 = 0x0;
        if ((signed char)t0 != 0) {
            t0 = FUN_8c0202b4(((*(int *)((a4 + 0x0))) + 0x40000), ((*(int *)((a4 + 0x4))) + 0xC0000));
            t2 = 0x1;
            if ((signed char)t0 == 0) {
                t2 = 0x0;
            }
            t1 = t2;
        }
        return t1;
    } else {
        if ((signed char)a5 == 1) {
            t1 = FUN_8c0202b4(((*(int *)((a4 + 0x0))) + 0xFFFC0000), ((*(int *)((a4 + 0x4))) + 0xFFF40000));
            t2 = 0x0;
            if ((signed char)t1 != 0) {
                t1 = FUN_8c0202b4(((*(int *)((a4 + 0x0))) + 0x40000), ((*(int *)((a4 + 0x4))) + 0xFFF40000));
                t3 = 0x1;
                if ((signed char)t1 == 0) {
                    t3 = 0x0;
                }
                t2 = t3;
            }
            t1 = t2;
        } else {
            if ((signed char)a5 == 2) {
                t2 = FUN_8c0202b4(((*(int *)((a4 + 0x0))) + 0xFFF40000), ((*(int *)((a4 + 0x4))) + 0xFFFC0000));
                t3 = 0x0;
                if ((signed char)t2 != 0) {
                    t2 = FUN_8c0202b4(((*(int *)((a4 + 0x0))) + 0xFFF40000), ((*(int *)((a4 + 0x4))) + 0x40000));
                    t4 = 0x1;
                    if ((signed char)t2 == 0) {
                        t4 = 0x0;
                    }
                    t3 = t4;
                }
                t2 = t3;
            } else {
                t3 = FUN_8c0202b4(((*(int *)((a4 + 0x0))) + 0xC0000), ((*(int *)((a4 + 0x4))) + 0xFFFC0000));
                t4 = 0x0;
                if ((signed char)t3 != 0) {
                    t3 = FUN_8c0202b4(((*(int *)((a4 + 0x0))) + 0xC0000), ((*(int *)((a4 + 0x4))) + 0x40000));
                    t4 = 0x1;
                    if ((signed char)t3 == 0) {
                        t4 = 0x0;
                    }
                }
                t2 = t4;
            }
            t1 = t2;
        }
        return t1;
    }
    return t0;
}

int FUN_8c0406a8(int a4)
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

int FUN_8c04a272(int a4)
{
    register int t0;
    register int t3;
    int t2;
    register int t1;

    if ((int)(*(signed char *)(((0x164 + a4) + 0x2))) > 0) {
        *(unsigned char *)(((0x164 + a4) + 0x2)) = ((*(signed char *)(((0x164 + a4) + 0x2))) - 1);
        if ((*(signed char *)(((0x164 + a4) + 0x2))) == 0) {
            (((struct o164_uchar *)(a4))->v) = ((*(signed char *)(((0x164 + a4) + 0x0))) & 0xFE);
        }
    }
    if ((int)(*(signed char *)(((0x164 + a4) + 0x5))) > 0) {
        *(unsigned char *)(((0x164 + a4) + 0x5)) = ((*(signed char *)(((0x164 + a4) + 0x5))) - 1);
    }
    if ((int)(*(signed char *)(((0x164 + a4) + 0x6))) > 0) {
        *(unsigned char *)(((0x164 + a4) + 0x6)) = ((*(signed char *)(((0x164 + a4) + 0x6))) - 1);
    }
    if ((int)(*(signed char *)(((0x164 + a4) + 0x3))) > 0) {
        *(unsigned char *)(((0x164 + a4) + 0x3)) = ((*(signed char *)(((0x164 + a4) + 0x3))) - 1);
    }
    if ((int)(*(signed char *)(((0x164 + a4) + 0x4))) > 0) {
        *(unsigned char *)(((0x164 + a4) + 0x4)) = ((*(signed char *)(((0x164 + a4) + 0x4))) - 1);
    }
    t3 = *(short *)(((a4 + 0xB0) + 0x8));
    if ((short)(t3 & 0xF0) == 16) {
        *(unsigned char *)(((0x164 + a4) + 0x5)) = 0x10;
    } else {
        if ((short)(t3 & 0xF0) == 32) {
            *(unsigned char *)(((0x164 + a4) + 0x6)) = 0x10;
        } else {
            if ((short)(t3 & 0xF0) == 64) {
                *(unsigned char *)(((0x164 + a4) + 0x3)) = 0x10;
            } else {
                if ((short)(t3 & 0xF0) == 0x80) {
                    *(unsigned char *)(((0x164 + a4) + 0x4)) = 0x10;
                }
            }
        }
    }
    if (((int)(*(signed char *)(((0x164 + a4) + 0x5))) > 0) && ((t0 = *(signed char *)(((0x164 + a4) + 0x6)), (int)t0 > 0) && ((t1 = *(signed char *)(((0x164 + a4) + 0x3)), (int)t1 > 0) && (t2 = *(signed char *)(((0x164 + a4) + 0x4)), (int)t2 > 0)))) {
        (((struct o164_uchar *)(a4))->v) = ((*(signed char *)(((0x164 + a4) + 0x0))) | 0x1);
        *(unsigned char *)(((0x164 + a4) + 0x2)) = 0xC;
    }
    t0 = 0x0;
    if ((*(signed char *)0x8C417694) != 0) {
    } else {
        t0 = (*(signed char *)(((0x164 + a4) + 0x0)));
    }
    *(unsigned char *)(((0x164 + a4) + 0x1)) = t0;
    return t0;
}

int FUN_8c047854(int a4)
{
    register int t0;
    register int t3;
    int t2;
    register int t1;

    if ((int)(*(signed char *)(((0x150 + a4) + 0x2))) > 0) {
        *(unsigned char *)(((0x150 + a4) + 0x2)) = ((*(signed char *)(((0x150 + a4) + 0x2))) - 1);
        if ((*(signed char *)(((0x150 + a4) + 0x2))) == 0) {
            (((struct o150_uchar *)(a4))->v) = ((*(signed char *)(((0x150 + a4) + 0x0))) & 0xFE);
        }
    }
    if ((int)(*(signed char *)(((0x150 + a4) + 0x5))) > 0) {
        *(unsigned char *)(((0x150 + a4) + 0x5)) = ((*(signed char *)(((0x150 + a4) + 0x5))) - 1);
    }
    if ((int)(*(signed char *)(((0x150 + a4) + 0x6))) > 0) {
        *(unsigned char *)(((0x150 + a4) + 0x6)) = ((*(signed char *)(((0x150 + a4) + 0x6))) - 1);
    }
    if ((int)(*(signed char *)(((0x150 + a4) + 0x3))) > 0) {
        *(unsigned char *)(((0x150 + a4) + 0x3)) = ((*(signed char *)(((0x150 + a4) + 0x3))) - 1);
    }
    if ((int)(*(signed char *)(((0x150 + a4) + 0x4))) > 0) {
        *(unsigned char *)(((0x150 + a4) + 0x4)) = ((*(signed char *)(((0x150 + a4) + 0x4))) - 1);
    }
    t3 = *(short *)(((a4 + 0xB0) + 0x8));
    if ((short)(t3 & 0xF0) == 16) {
        *(unsigned char *)(((0x150 + a4) + 0x5)) = 0x10;
    } else {
        if ((short)(t3 & 0xF0) == 32) {
            *(unsigned char *)(((0x150 + a4) + 0x6)) = 0x10;
        } else {
            if ((short)(t3 & 0xF0) == 64) {
                *(unsigned char *)(((0x150 + a4) + 0x3)) = 0x10;
            } else {
                if ((short)(t3 & 0xF0) == 0x80) {
                    *(unsigned char *)(((0x150 + a4) + 0x4)) = 0x10;
                }
            }
        }
    }
    if (((int)(*(signed char *)(((0x150 + a4) + 0x5))) > 0) && ((t0 = *(signed char *)(((0x150 + a4) + 0x6)), (int)t0 > 0) && ((t1 = *(signed char *)(((0x150 + a4) + 0x3)), (int)t1 > 0) && (t2 = *(signed char *)(((0x150 + a4) + 0x4)), (int)t2 > 0)))) {
        (((struct o150_uchar *)(a4))->v) = ((*(signed char *)(((0x150 + a4) + 0x0))) | 0x1);
        *(unsigned char *)(((0x150 + a4) + 0x2)) = 0xC;
    }
    t0 = 0x0;
    if ((*(signed char *)0x8C417694) != 0) {
    } else {
        t0 = (*(signed char *)(((0x150 + a4) + 0x0)));
    }
    *(unsigned char *)(((0x150 + a4) + 0x1)) = t0;
    return t0;
}

int FUN_8c045018(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    FUN_8c051496(0x54);
    t0 = FUN_8c0104d2(((*(short *)(((a4 + 0x44) + 0x18))) + 0x3A00));
    t1 = FUN_8c0106c6(t0, 0x2E0000);
    t0 = (((struct o44_int *)(a4))->v);
    t2 = FUN_8c0104b2(((*(short *)(((a4 + 0x44) + 0x18))) + 0x3A00));
    t3 = FUN_8c0106c6(t2, 0x2E0000);
    FUN_8c0450da((t1 + t0), ((*(int *)(((a4 + 0x44) + 0x4))) + t3), ((*(short *)(((a4 + 0x44) + 0x18))) + 0x4000), (*(signed char *)((a4 + 0x1D))), ((*(short *)((a4 + 0x1E)))));
    t0 = FUN_8c0104d2(((*(short *)(((a4 + 0x44) + 0x18))) + 0xC600));
    t1 = FUN_8c0106c6(t0, 0x2E0000);
    t0 = (((struct o44_int *)(a4))->v);
    t2 = FUN_8c0104b2(((*(short *)(((a4 + 0x44) + 0x18))) + 0xC600));
    t3 = FUN_8c0106c6(t2, 0x2E0000);
    return (FUN_8c0450da((t1 + t0), ((*(int *)(((a4 + 0x44) + 0x4))) + t3), ((*(short *)(((a4 + 0x44) + 0x18))) + 0xC000), (*(signed char *)((a4 + 0x1D))), ((*(short *)((a4 + 0x1E))))));
}
