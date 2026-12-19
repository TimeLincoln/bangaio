/* Straight-line functions with calls and guards (batch gen_aq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o1C_uchar { char p[0x1C]; unsigned char v; };
struct o1D_uchar { char p[0x1D]; unsigned char v; };
struct o1E_uchar { char p[0x1E]; unsigned char v; };
struct o1F_uchar { char p[0x1F]; unsigned char v; };
struct o20_ushort { char p[0x20]; unsigned short v; };
struct o38_short { char p[0x38]; short v; };
struct o38_uchar { char p[0x38]; unsigned char v; };
struct o39_uchar { char p[0x39]; unsigned char v; };
struct o3A_uchar { char p[0x3A]; unsigned char v; };
struct o3B_uchar { char p[0x3B]; unsigned char v; };
struct o4_int { char p[0x4]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o5C_short { char p[0x5C]; short v; };
struct o60_short { char p[0x60]; short v; };
struct o68_short { char p[0x68]; short v; };
struct o68_ushort { char p[0x68]; unsigned short v; };
struct o70_short { char p[0x70]; short v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o78_short { char p[0x78]; short v; };
struct o7A_short { char p[0x7A]; short v; };
struct o7C_short { char p[0x7C]; short v; };
struct o84_ushort { char p[0x84]; unsigned short v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct oFA_uchar { char p[0xFA]; unsigned char v; };
int FUN_8c010550(int, int);
int FUN_8c010dbe(int, int, int);
int FUN_8c01117a(int, int, int, int);
int FUN_8c011458(int);
int FUN_8c01150e(int);
int FUN_8c011536(int);
int FUN_8c011838(int);
int FUN_8c011970(int, int, int, int, int, int);
int FUN_8c01198c(int, int);
int FUN_8c01199c(int, int);
int FUN_8c011a08(int);
int FUN_8c014270(int, int, int);
int FUN_8c02040a(int, int);
int FUN_8c0204bc(int);
int FUN_8c021272(int);
int FUN_8c021288(int, int, int, int);
int FUN_8c021568(int, int, int);
int FUN_8c0216b4(int);
int FUN_8c021b38(int, int, int);
int FUN_8c021b5c(int);
int FUN_8c02233e(int, int);
int FUN_8c02243a(int, int, int);
int FUN_8c037e0e(int);
int FUN_8c03ae2c(int);
int FUN_8c03af88(int);
int FUN_8c03b35c(int);
int FUN_8c03b5c4(int);
int FUN_8c03b75c(int);
int FUN_8c03b968(int);
int FUN_8c03be26(int, int, int, int);
int FUN_8c04b390(int);
int FUN_8c051496(int);
int FUN_8c05154c(int, int, int);
int FUN_8c052408(int);
int FUN_8c04b4fe(int a4);
int FUN_8c028696(int a4);
int FUN_8c028bf8(int a4);
int FUN_8c037bca(int a4, int a5);
int FUN_8c03be6c(int a4, int a5, int a6, int a7);
int FUN_8c012770(int a4, int a5, int a6, int a7);
int FUN_8c022948(int a4);
int FUN_8c02302a(int a4);
int FUN_8c023bf8(int a4);
int FUN_8c0244c6(int a4);
int FUN_8c0251d6(int a4);
int FUN_8c02e226(int a4, int a5);
int FUN_8c0305be(int a4, int a5);
int FUN_8c032798(int a4);
int FUN_8c033d80(int a4);
int FUN_8c03b560(int a4);
int FUN_8c03adc8(int a4);
int FUN_8c04b29a(int a4, int a5);
int FUN_8c04b32c(int a4, int a5);
int FUN_8c05250a(int a4, int a5);
int FUN_8c0210dc(int a4, int a5);
int FUN_8c021506(int a4, int a5);
int FUN_8c0219d8(int a4, int a5, int a6, int a7);
int FUN_8c03bb80(int a4, int a5, int a6);
int FUN_8c03df7e(int a4, int a5, int a6);
int FUN_8c03f0a8(int a4, int a5, int a6);

int FUN_8c04b4fe(int a4)
{
    int stk[1];
    register int t0;
    register int t5;

    t0 = 0x0;
    for (;;) {
        if ((int)t0 >= (int)((((struct o7A_short *)(a4))->v))) {
            break;
        }
        FUN_8c021272(((t0 << 2) + (0x104 + a4)));
        t0 = (t0 + 0x1);
    }
    *(unsigned short *)(((int)stk + 0)) = (FUN_8c0204bc((a4 + 0x44)));
    FUN_8c02040a((a4 + 0x44), (0x104 + a4));
    t5 = 0x0;
    for (;;) {
        if ((int)t5 >= (int)((((struct o7A_short *)(a4))->v))) {
            break;
        }
        FUN_8c021288(((t5 << 2) + (0x104 + a4)), 0x1, (*(signed char *)((a4 + 0x1D))), (*(short *)((a4 + 0x1E))));
        t5 = (t5 + 0x1);
    }
    return (*(short *)(((int)stk + 0)));
}

int FUN_8c028696(int a4)
{
    int stk[12];
    int t0;
    register int t12;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t7;

    t0 = (((struct o38_short *)(a4))->v);
    t12 = 0x38;
    if (((0x1 & t0) != 0) && ((int)t0 <= (int)0xF0)) {
    } else {
        t1 = *(int *)(((a4 + 0x3C) + 0x0));
        t2 = (((struct o0_int *)0x8C4C95EC)->v);
        t3 = *(int *)(((a4 + 0x3C) + 0x4));
        t4 = (((struct o4_int *)0x8C4C95EC)->v);
        t5 = FUN_8c02233e((t1 - t2), (t3 - t4));
        t12 = t5;
        if (t5 != 0) {
            t7 = ((((struct o7C_short *)(a4))->v));
            FUN_8c011970((((int)stk + 0) + 0x8), (t1 - t2), (t3 - t4), 0xC6, 0x8C4C9CE0, t7);
            return (FUN_8c011a08(((int)stk + 8)));
        }
    }
    return t12;
}

int FUN_8c028bf8(int a4)
{
    int stk[12];
    int t0;
    register int t12;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t7;

    t0 = (((struct o5C_short *)(a4))->v);
    t12 = 0x5C;
    if (((0x1 & t0) != 0) && ((int)t0 <= (int)0xF0)) {
    } else {
        t1 = *(int *)(((a4 + 0x38) + 0x0));
        t2 = (((struct o0_int *)0x8C4C95EC)->v);
        t3 = *(int *)(((a4 + 0x38) + 0x4));
        t4 = (((struct o4_int *)0x8C4C95EC)->v);
        t5 = FUN_8c02233e((t1 - t2), (t3 - t4));
        t12 = t5;
        if (t5 != 0) {
            t7 = ((((struct o78_short *)(a4))->v));
            FUN_8c011970((((int)stk + 0) + 0x8), (t1 - t2), (t3 - t4), 0xC6, 0x8C4C9CE0, t7);
            return (FUN_8c011a08(((int)stk + 8)));
        }
    }
    return t12;
}

int FUN_8c037bca(int a4, int a5)
{
    FUN_8c021506(a4, a5);
    FUN_8c052408((a4 + 0x44));
    (((struct o44_uint *)(a4))->v) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((a4 + 0x44) + 0x4)) = (*(int *)((a5 + 0x4)));
    *(unsigned short *)(((a4 + 0x44) + 0x1A)) = (*(short *)((a5 + 0xE)));
    (((struct o1E_uchar *)((a4 + 0x44)))->v) = 0xFFFFFFF8;
    (((struct o1F_uchar *)((a4 + 0x44)))->v) = 0x8;
    (((struct o1C_uchar *)((a4 + 0x44)))->v) = 0xFFFFFFF8;
    (((struct o1D_uchar *)((a4 + 0x44)))->v) = 0x8;
    FUN_8c021b38((0x80 + a4), (a4 + 0x44), 0x0);
    FUN_8c011458((0xBC + a4));
    FUN_8c021568(a4, (0xAC + a4), 0x4);
    return FUN_8c037e0e(a4);
}

int FUN_8c03be6c(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t2;
    register int t6;
    register int t7;
    register int t1;
    register int t3;
    register int t4;
    register int t5;
    register int t20;
    register int t12;
    register int t13;
    register int t14;
    register int t15;
    register int t16;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned char *)(((int)stk + 8)) = a6;
    *(unsigned short *)(((int)stk + 4)) = a7;
    t2 = a4;
    t3 = a5;
    t4 = a6;
    t5 = a7;
    t6 = a4;
    t7 = a4;
    for (;;) {
        if ((unsigned int)t6 >= (unsigned int)(a4 + 0x10)) {
            break;
        }
        t1 = *(int *)((t6 + 0x0));
        t6 = (t6 + 0x4);
        if (t1 != 0) {
            t2 = t7;
            FUN_8c021272(t2);
        } else {
            t12 = t1;
            t13 = t2;
            t14 = t3;
            t15 = t4;
            t16 = t5;
        }
        t7 = (t7 + 0x4);
        t1 = t12;
        t2 = t13;
        t3 = t14;
        t4 = t15;
        t5 = t16;
    }
    t20 = FUN_8c0204bc((*(int *)(((int)stk + 0))));
    FUN_8c03be26(a4, (*(int *)(((int)stk + 0))), (*(signed char *)(((int)stk + 8))), (*(short *)(((int)stk + 4))));
    return (0x0 | t20);
}

int FUN_8c012770(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a4 + 0x0));
    t1 = *(int *)((a4 + 0x8));
    *(unsigned short *)(((*(int *)((t0 + 0x18))) + ((((unsigned short)(*(short *)((t0 + 0x0))) * ((((short)a6 >> 1) >> 1) >> 1)) + ((((short)a5 >> 1) >> 1) >> 1)) << 1))) = a7;
    *(unsigned int *)((((((unsigned short)(*(short *)((t0 + 0x0))) * ((((short)a6 >> 1) >> 1) >> 1)) + ((((short)a5 >> 1) >> 1) >> 1)) << 2) + t1)) = (((((int)((unsigned short)a7 & 0x3FFF) >> 8) << 16) | ((((0xF & ((unsigned short)a7 & 0x3FFF)) << 2) << 2) << 8)) | (((unsigned short)a7 & 0x3FFF) & 0xF0));
    return t1;
}

int FUN_8c022948(int a4)
{
    register int t0;
    register int t7;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C058DBC, 0xC8);
    t7 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0xA8 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055DE8, (0xA8 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        FUN_8c052408((0x84 + t0));
        return t0;
    }
    return t7;
}

int FUN_8c02302a(int a4)
{
    register int t0;
    register int t7;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C058E9C, 0xC8);
    t7 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0xA8 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055E3C, (0xA8 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        FUN_8c052408((0x84 + t0));
        return t0;
    }
    return t7;
}

int FUN_8c023bf8(int a4)
{
    register int t0;
    register int t7;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C058FFC, 0xC8);
    t7 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0xA8 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055EC0, (0xA8 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        FUN_8c052408((0x84 + t0));
        return t0;
    }
    return t7;
}

int FUN_8c0244c6(int a4)
{
    register int t0;
    register int t7;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C0590FC, 0xC8);
    t7 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0xA8 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055F20, (0xA8 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        FUN_8c052408((0x84 + t0));
        return t0;
    }
    return t7;
}

int FUN_8c0251d6(int a4)
{
    register int t0;
    register int t7;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C05925C, 0xC8);
    t7 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0xA8 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055FA4, (0xA8 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        FUN_8c052408((0x84 + t0));
        return t0;
    }
    return t7;
}

int FUN_8c02e226(int a4, int a5)
{
    if ((unsigned char)a4 != 3) {
        if ((unsigned char)a4 != 4) {
            if ((unsigned char)a4 != 5) {
                if ((unsigned char)a4 != 6) {
                    return 0xFFFFFFFF;
                }
                if (((int)(unsigned short)a5 >= (int)0x2000) && ((int)(unsigned short)a5 <= (int)0xA000)) {
                    return 0xFFFFFFFF;
                }
                return 0x6000;
            }
            if (((int)(unsigned short)a5 > (int)0x6000) && ((int)(unsigned short)a5 < (int)0xE000)) {
                return 0x2000;
            }
            return 0xFFFFFFFF;
        }
        if (((int)(unsigned short)a5 >= (int)0x6000) && ((int)(unsigned short)a5 <= (int)0xA000)) {
            return 0xFFFFFFFF;
        }
        return 0xA000;
    }
    if (((int)(unsigned short)a5 > (int)0x2000) && ((int)(unsigned short)a5 < (int)0xA000)) {
        return 0xE000;
    }
    return 0xFFFFFFFF;
}

int FUN_8c0305be(int a4, int a5)
{
    if ((unsigned char)a4 != 3) {
        if ((unsigned char)a4 != 4) {
            if ((unsigned char)a4 != 5) {
                if ((unsigned char)a4 != 6) {
                    return 0xFFFFFFFF;
                }
                if (((int)(unsigned short)a5 >= (int)0x2000) && ((int)(unsigned short)a5 <= (int)0xA000)) {
                    return 0xFFFFFFFF;
                }
                return 0x6000;
            }
            if (((int)(unsigned short)a5 > (int)0x6000) && ((int)(unsigned short)a5 < (int)0xE000)) {
                return 0x2000;
            }
            return 0xFFFFFFFF;
        }
        if (((int)(unsigned short)a5 >= (int)0x6000) && ((int)(unsigned short)a5 <= (int)0xA000)) {
            return 0xFFFFFFFF;
        }
        return 0xA000;
    }
    if (((int)(unsigned short)a5 > (int)0x2000) && ((int)(unsigned short)a5 < (int)0xA000)) {
        return 0xE000;
    }
    return 0xFFFFFFFF;
}

int FUN_8c032798(int a4)
{
    register int t0;
    register int t2;

    t0 = 0x68;
    if ((int)((((struct o68_short *)(a4))->v)) > 0) {
        if (((*(int *)(((0xB0 + a4) + 0xC))) & 0x20000) != 0) {
            (((struct oFA_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0xFA))) ^ 0x2);
            FUN_8c051496(0x1F);
            t0 = *(signed char *)0x8C4CA0F0;
            t2 = 0xA5;
            if (((*(signed char *)((a4 + 0xFA))) & 2) != 0) {
                t2 = 0xB4;
            }
            FUN_8c05154c(t2, (unsigned char)t0, 0x0);
        }
        t0 = *(signed char *)((a4 + 0xFA));
        if ((t0 & 2) != 0) {
            *(unsigned char *)0x8C4CA0F0 = 0x0;
        } else {
            *(unsigned char *)0x8C4CA0F0 = 0x1;
        }
    }
    return t0;
}

int FUN_8c033d80(int a4)
{
    int stk[15];
    register int t0;
    register int t14;
    register int t3;

    *(unsigned int *)(((int)stk + 16)) = a4;
    t0 = FUN_8c02243a((a4 + 0x38), ((int)stk + 8), (((int)stk + 8) + 0x4));
    t14 = t0;
    if (t0 != 0) {
        t3 = ((((struct o60_short *)((*(int *)(((int)stk + 16)))))->v));
        FUN_8c011970((((int)stk + 0) + 0x14), (*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 12))), 0xB2, 0x8C4CA0B0, t3);
        if (((*(short *)(((a4 + 0x38) + 0x1A))) & 1) != 0) {
            FUN_8c01198c((((int)stk + 8) + 0xC), 0x1);
        }
        FUN_8c01199c((((int)stk + 8) + 0xC), (*(short *)(((a4 + 0x38) + 0x18))));
        return (FUN_8c011a08((((int)stk + 8) + 0xC)));
    }
    return t14;
}

int FUN_8c03b560(int a4)
{
    register int t1;
    register int t0;

    t0 = FUN_8c021b5c((0x80 + a4));
    if (t0 == 0) {
        if (((*(short *)0x8C417690) & 1) == 0) {
            FUN_8c011536((0xAC + a4));
            t1 = FUN_8c03b968(a4);
            if (t1 == 0) {
                (((struct o68_ushort *)(a4))->v) = 0x0;
            }
            FUN_8c0216b4(a4);
            for (;;) {
                t1 = FUN_8c03b5c4(a4);
                if (t1 == 0) {
                    break;
                }
            }
            if ((int)((((struct o70_short *)(a4))->v)) > 0) {
                (((struct o70_ushort *)(a4))->v) = (((((struct o70_short *)(a4))->v)) - 1);
            }
            FUN_8c01150e((0xAC + a4));
        }
        return FUN_8c03b75c(a4);
    }
    return t0;
}

int FUN_8c03adc8(int a4)
{
    register int t1;
    register int t0;

    t0 = FUN_8c021b5c((0x80 + a4));
    if (t0 == 0) {
        if (((*(short *)0x8C417690) & 1) == 0) {
            FUN_8c011536((0xB0 + a4));
            t1 = FUN_8c03b35c(a4);
            if (t1 == 0) {
                (((struct o68_ushort *)(a4))->v) = 0x0;
            }
            FUN_8c0216b4(a4);
            for (;;) {
                t1 = FUN_8c03ae2c(a4);
                if (t1 == 0) {
                    break;
                }
            }
            if ((int)((((struct o70_short *)(a4))->v)) > 0) {
                (((struct o70_ushort *)(a4))->v) = (((((struct o70_short *)(a4))->v)) - 1);
            }
            FUN_8c01150e((0xB0 + a4));
        }
        return FUN_8c03af88(a4);
    }
    return t0;
}

int FUN_8c04b29a(int a4, int a5)
{
    register int t0;

    t0 = FUN_8c010dbe(a5, 0x8C05DD28, a4);
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x40), 0x41, t0, 0x2);
        FUN_8c052408((t0 + 0x1C));
        (((struct o38_uchar *)(t0))->v) = 0xFFFFFFF8;
        (((struct o39_uchar *)(t0))->v) = 0x8;
        (((struct o3A_uchar *)(t0))->v) = 0xFFFFFFF8;
        (((struct o3B_uchar *)(t0))->v) = 0x8;
        FUN_8c04b390((t0 + 0x5C));
        (((struct o70_uint *)(t0))->v) = 0x8C4C9CE0;
        (((struct o84_ushort *)(t0))->v) = 0x0;
        (((struct o8C_uint *)(t0))->v) = 0x0;
    }
    return t0;
}

int FUN_8c04b32c(int a4, int a5)
{
    register int t0;

    t0 = FUN_8c010dbe(a5, 0x8C05DD48, a4);
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x40), 0x41, t0, 0x2);
        FUN_8c052408((t0 + 0x1C));
        (((struct o38_uchar *)(t0))->v) = 0xFFFFFFF8;
        (((struct o39_uchar *)(t0))->v) = 0x8;
        (((struct o3A_uchar *)(t0))->v) = 0xFFFFFFF8;
        (((struct o3B_uchar *)(t0))->v) = 0x8;
        FUN_8c04b390((t0 + 0x5C));
        (((struct o70_uint *)(t0))->v) = 0x8C4C9D20;
        (((struct o84_ushort *)(t0))->v) = 0x0;
        (((struct o8C_uint *)(t0))->v) = 0x0;
    }
    return t0;
}

int FUN_8c05250a(int a4, int a5)
{
    register int t0;

    t0 = *(short *)((a4 + 0x18));
    if ((((int)(unsigned short)t0 < (int)0xE000) && ((int)(unsigned short)t0 > (int)0x2000)) || ((0x8 & (unsigned short)a5) == 0)) {
        t0 = *(short *)((a4 + 0x18));
        if (((int)(unsigned short)t0 >= (int)0x6000) && (((int)(unsigned short)t0 <= (int)0xA000) && ((0x4 & (unsigned short)a5) != 0))) {
            return 0x1;
        }
        t0 = *(short *)((a4 + 0x18));
        if (((int)(unsigned short)t0 >= (int)0x2000) && (((int)(unsigned short)t0 <= (int)0x6000) && ((0x2 & (unsigned short)a5) != 0))) {
            return 0x1;
        }
        t0 = *(short *)((a4 + 0x18));
        if (((int)(unsigned short)t0 >= (int)0xA000) && (((int)(unsigned short)t0 <= (int)0xE000) && (((unsigned short)a5 & 0x1) != 0))) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x1;
}

int FUN_8c0210dc(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)((a4 + 0x0));
    if (t0 != 0) {
        if ((*(signed char *)((t0 + 0x8))) != (*(signed char *)((a5 + 0x1)))) {
            t1 = *(short *)((a5 + 0x4));
            t2 = *(short *)((a5 + 0x6));
            *(unsigned short *)((a5 + 0x6)) = (t2 + t1);
            t3 = (t2 + t1);
        } else {
            *(unsigned short *)((t0 + 0x4)) = ((*(short *)((t0 + 0x4))) - (*(short *)((a5 + 0x4))));
            if ((int)(*(short *)((t0 + 0x4))) <= 0) {
                *(unsigned char *)((t0 + 0x8)) = 0x0;
                if ((int)(*(short *)((t0 + 0x4))) < 0) {
                    *(unsigned short *)((a5 + 0x6)) = ((*(short *)((a5 + 0x6))) - (*(short *)((t0 + 0x4))));
                    *(unsigned short *)((t0 + 0x4)) = 0x0;
                }
                *(unsigned short *)((t0 + 0x6)) = 0x0;
                t1 = 0x0;
            } else {
                *(unsigned short *)((t0 + 0x6)) = ((*(short *)((t0 + 0x6))) - (*(short *)((a5 + 0xA))));
                t2 = *(short *)((t0 + 0x6));
                t1 = t2;
                if ((int)t2 < 0) {
                    *(unsigned short *)((t0 + 0x6)) = 0x0;
                    t1 = 0x0;
                }
            }
            t3 = t1;
        }
        *(unsigned int *)((a4 + 0x0)) = 0x0;
        return t3;
    }
    return t0;
}

int FUN_8c021506(int a4, int a5)
{
    { struct mv8 { int w[8]; }; *(struct mv8 *)((a4 + 0x24)) = *(struct mv8 *)(a5); }
    (((struct o20_ushort *)(a4))->v) = (*(short *)((a5 + 0x14)));
    *(unsigned short *)((a4 + 0x1E)) = (*(short *)((a5 + 0x12)));
    (((struct o1D_uchar *)(a4))->v) = (*(signed char *)((a5 + 0x16)));
    if (((unsigned char)(*(signed char *)((a5 + 0x18))) & 1) != 0) {
        *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) | 0x40);
        (((struct o1C_uchar *)(a4))->v) = 0x20;
    } else {
        (((struct o1C_uchar *)(a4))->v) = 0x0;
    }
    return 0x1C;
}

int FUN_8c0219d8(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t11;

    *(unsigned short *)(((int)stk + 0)) = a6;
    *(unsigned int *)(((int)stk + 4)) = a7;
    *(unsigned short *)((a7 + 0x0)) = (FUN_8c010550(((*(int *)((a5 + 0x8))) - (*(int *)((a4 + 0x0)))), ((*(int *)((a5 + 0xC))) - (*(int *)((a4 + 0x4))))));
    t5 = *(int *)((a5 + 0x8));
    t6 = *(int *)((a4 + 0x0));
    t7 = *(int *)((a5 + 0xC));
    t8 = *(int *)((a4 + 0x4));
    t11 = 0x0;
    if ((int)(((short)(short)((unsigned int)(t5 - t6) >> 16) * (short)(short)((unsigned int)(t5 - t6) >> 16)) + ((short)(short)((unsigned int)(t7 - t8) >> 16) * (short)(short)((unsigned int)(t7 - t8) >> 16))) <= (int)((short)(*(short *)(((int)stk + 0))) * (short)(*(short *)(((int)stk + 0))))) {
        return 0x1;
    }
    return t11;
}

int FUN_8c03bb80(int a4, int a5, int a6)
{
    int stk[1];
    register int t4;
    register int t9;

    *(unsigned char *)(((int)stk + 0)) = a6;
    FUN_8c052408(a4);
    *(unsigned int *)((a4 + 0x0)) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)((a4 + 0x4)) = (*(int *)((a5 + 0x4)));
    *(unsigned short *)((a4 + 0x1A)) = (*(short *)((a5 + 0xE)));
    (((struct o1C_uchar *)(a4))->v) = 0xFFFFFFF8;
    (((struct o1D_uchar *)(a4))->v) = 0x8;
    (((struct o1E_uchar *)(a4))->v) = 0xFFFFFFF8;
    (((struct o1F_uchar *)(a4))->v) = 0x8;
    t4 = *(signed char *)(((int)stk + 0));
    if (t4 == 0) {
        *(unsigned short *)((a4 + 0x18)) = 0xC000;
        return 0xC000;
    } else {
        if (t4 == 1) {
            *(unsigned short *)((a4 + 0x18)) = 0x4000;
            return 0x4000;
        } else {
            t9 = 0x8000;
            if (t4 == 2) {
                t9 = 0x0;
            }
            *(unsigned short *)((a4 + 0x18)) = t9;
        }
    }
    return t9;
}

int FUN_8c03df7e(int a4, int a5, int a6)
{
    int stk[1];
    int t4;

    *(unsigned char *)(((int)stk + 0)) = a6;
    FUN_8c052408(a4);
    *(unsigned int *)((a4 + 0x0)) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)((a4 + 0x4)) = (*(int *)((a5 + 0x4)));
    *(unsigned short *)((a4 + 0x1A)) = (*(short *)((a5 + 0xE)));
    t4 = *(signed char *)(((int)stk + 0));
    if ((t4 != 0) && (t4 != 1)) {
        (((struct o1C_uchar *)(a4))->v) = 0xFFFFFFF4;
        (((struct o1D_uchar *)(a4))->v) = 0xC;
        (((struct o1E_uchar *)(a4))->v) = 0xFFFFFFFC;
        (((struct o1F_uchar *)(a4))->v) = 0x4;
    } else {
        (((struct o1C_uchar *)(a4))->v) = 0xFFFFFFFC;
        (((struct o1D_uchar *)(a4))->v) = 0x4;
        (((struct o1E_uchar *)(a4))->v) = 0xFFFFFFF4;
        (((struct o1F_uchar *)(a4))->v) = 0xC;
    }
    return 0x1F;
}

int FUN_8c03f0a8(int a4, int a5, int a6)
{
    int stk[1];
    int t4;

    *(unsigned char *)(((int)stk + 0)) = a6;
    FUN_8c052408(a4);
    *(unsigned int *)((a4 + 0x0)) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)((a4 + 0x4)) = (*(int *)((a5 + 0x4)));
    *(unsigned short *)((a4 + 0x1A)) = (*(short *)((a5 + 0xE)));
    t4 = *(signed char *)(((int)stk + 0));
    if ((t4 != 0) && (t4 != 1)) {
        (((struct o1C_uchar *)(a4))->v) = 0xFFFFFFE0;
        (((struct o1D_uchar *)(a4))->v) = 0x20;
        (((struct o1E_uchar *)(a4))->v) = 0xFFFFFFF8;
        (((struct o1F_uchar *)(a4))->v) = 0x8;
    } else {
        (((struct o1C_uchar *)(a4))->v) = 0xFFFFFFF8;
        (((struct o1D_uchar *)(a4))->v) = 0x8;
        (((struct o1E_uchar *)(a4))->v) = 0xFFFFFFE0;
        (((struct o1F_uchar *)(a4))->v) = 0x20;
    }
    return 0x1F;
}
