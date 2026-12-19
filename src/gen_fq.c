/* Straight-line functions with calls and guards (batch gen_fq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o30_ushort { char p[0x30]; unsigned short v; };
struct o34_ushort { char p[0x34]; unsigned short v; };
struct o36_ushort { char p[0x36]; unsigned short v; };
struct o44_int { char p[0x44]; int v; };
struct o68_short { char p[0x68]; short v; };
struct o6C_short { char p[0x6C]; short v; };
struct o6C_ushort { char p[0x6C]; unsigned short v; };
int FUN_8c0104b2(int);
int FUN_8c0104d2(int);
int FUN_8c0106c6(int, int);
int FUN_8c0193dc(int, int, int, int);
int FUN_8c019ae4(int);
int FUN_8c02958c(int);
int FUN_8c02c8f6(int, int, int, int, int);
int FUN_8c02cf24(int, int);
int FUN_8c02d7f8(int);
int FUN_8c02d8de(int, int);
int FUN_8c02e478(int, int);
int FUN_8c02f7da(int, int);
int FUN_8c03204a(int);
int FUN_8c033bd0(int);
int FUN_8c046cb4(int);
int FUN_8c0496b8(int);
int FUN_8c0526b8(int);
int FUN_8c031ea4(int a4);
int FUN_8c049460(int a4);
int FUN_8c046a5c(int a4);
int FUN_8c019376(int a4, int a5, int a6, int a7);

int FUN_8c031ea4(int a4)
{
    int stk[18];
    register int t16;
    register int t27;
    register int t6;
    register int t4;
    register int t5;
    register int t17;
    register int t20;
    register int t25;
    register int t28;
    register int t31;
    register int t35;
    int t10;
    register int t37;

    FUN_8c02d7f8((((int)stk + 4) + 0x28));
    *(unsigned char *)(((int)stk + 64)) = (*(signed char *)((a4 + 0x1D)));
    (((struct o34_ushort *)(((int)stk + 4)))->v) = (*(short *)((a4 + 0x1E)));
    *(unsigned short *)(((int)stk + 62)) = 0x1;
    *(unsigned short *)(((int)stk + 60)) = 0x2;
    *(unsigned short *)(((int)stk + 66)) = 0x1;
    (((struct o6C_ushort *)(a4))->v) = (((((struct o6C_short *)(a4))->v)) - 0x3E8);
    t4 = FUN_8c03204a(a4);
    t5 = (((struct o44_int *)(a4))->v);
    t6 = (t4 + 0x28);
    if ((int)(t4 + 0x28) > (int)0x190) {
        t6 = 0x190;
    }
    *(unsigned int *)(((int)stk + 12)) = t5;
    *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((a4 + 0x44) + 0x4))) + 0xFFF00000);
    *(unsigned int *)(((int)stk + 40)) = t6;
    FUN_8c02cf24(0x0, (((int)stk + 4) + 0x8));
    *(unsigned int *)(((int)stk + 8)) = t6;
    if (((int)t6 >= (int)0x190) && (t10 = (((struct o68_short *)(a4))->v), (int)t10 <= (int)0x1)) {
        FUN_8c033bd0(0x300);
    }
    *(unsigned int *)(((int)stk + 4)) = ((int)((int)0x10000 / (int)(*(int *)(((int)stk + 8)))));
    if (((*(signed char *)((a4 + 0xFA))) & 2) != 0) {
        t16 = 0x0;
        for (;;) {
            *(int *)((int)stk + 0) = 0x80000;
            t17 = FUN_8c0104d2(t16);
            *(unsigned int *)(((int)stk + 44)) = ((FUN_8c0106c6(t17, 0x80000)) + ((((struct o44_int *)(a4))->v)));
            *(int *)((int)stk + 0) = 0x80000;
            t20 = FUN_8c0104b2(t16);
            *(unsigned int *)(((int)stk + 48)) = ((FUN_8c0106c6(t20, 0x80000)) + (*(int *)(((a4 + 0x44) + 0x4))));
            *(unsigned short *)(((int)stk + 52)) = t16;
            (((struct o36_ushort *)(((int)stk + 4)))->v) = (FUN_8c02958c((0x198 + a4)));
            FUN_8c02e478(0x0, (((int)stk + 4) + 0x28));
            t25 = FUN_8c0526b8(0x8000);
            t16 = (t16 + (*(int *)(((int)stk + 4))));
            if ((int)t16 >= (int)0x10000) {
                break;
            }
        }
        return t25;
    } else {
        *(unsigned short *)(((int)stk + 58)) = 0x0;
        t27 = 0x0;
        for (;;) {
            *(int *)((int)stk + 0) = 0x80000;
            t28 = FUN_8c0104d2(t27);
            *(unsigned int *)(((int)stk + 44)) = ((FUN_8c0106c6(t28, 0x80000)) + ((((struct o44_int *)(a4))->v)));
            *(int *)((int)stk + 0) = 0x80000;
            t31 = FUN_8c0104b2(t27);
            *(unsigned int *)(((int)stk + 48)) = ((FUN_8c0106c6(t31, 0x80000)) + (*(int *)(((a4 + 0x44) + 0x4))));
            *(unsigned short *)(((int)stk + 52)) = t27;
            FUN_8c02d8de(0x0, (((int)stk + 4) + 0x28));
            t35 = FUN_8c0526b8(0x8000);
            t27 = (t27 + (*(int *)(((int)stk + 4))));
            if ((int)t27 >= (int)0x10000) {
                break;
            }
        }
        return t35;
    }
    return t37;
}

int FUN_8c049460(int a4)
{
    int stk[17];
    register int t21;
    register int t10;
    register int t11;
    register int t16;
    register int t15;
    register int t22;
    register int t25;
    register int t29;

    FUN_8c02c8f6(0x0, ((((struct o44_int *)(a4))->v)), (*(int *)(((a4 + 0x44) + 0x4))), 0x4, 0x40);
    FUN_8c02c8f6(0x0, ((((struct o44_int *)(a4))->v)), (*(int *)(((a4 + 0x44) + 0x4))), 0x6, 0x40);
    FUN_8c02d7f8((((int)stk + 4) + 0x24));
    *(unsigned char *)(((int)stk + 60)) = (*(signed char *)((a4 + 0x1D)));
    (((struct o30_ushort *)(((int)stk + 4)))->v) = (*(short *)((a4 + 0x1E)));
    *(unsigned short *)(((int)stk + 54)) = 0x1;
    *(unsigned short *)(((int)stk + 58)) = 0x1;
    *(unsigned short *)(((int)stk + 56)) = 0x1;
    *(unsigned short *)(((int)stk + 62)) = 0x1;
    (((struct o6C_ushort *)(a4))->v) = (((((struct o6C_short *)(a4))->v)) - 0x3E8);
    t10 = FUN_8c0496b8(a4);
    t11 = t10;
    if ((int)t10 < 0) {
        t11 = (t10 + 0x3);
    }
    t15 = (((struct o44_int *)(a4))->v);
    t16 = (((t11 >> 1) >> 1) + 0x28);
    if ((int)(((t11 >> 1) >> 1) + 0x28) > (int)0xC8) {
        t16 = 0xC8;
    }
    *(unsigned int *)(((int)stk + 8)) = t15;
    *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((a4 + 0x44) + 0x4))) + 0xFFF00000);
    *(unsigned int *)(((int)stk + 36)) = t16;
    FUN_8c02cf24(0x0, (((int)stk + 4) + 0x4));
    *(unsigned int *)(((int)stk + 4)) = ((int)((int)0x10000 / (int)t16));
    t21 = 0x0;
    for (;;) {
        *(int *)((int)stk + 0) = 0x80000;
        t22 = FUN_8c0104d2(t21);
        *(unsigned int *)(((int)stk + 40)) = ((FUN_8c0106c6(t22, 0x80000)) + ((((struct o44_int *)(a4))->v)));
        *(int *)((int)stk + 0) = 0x80000;
        t25 = FUN_8c0104b2(t21);
        *(unsigned int *)(((int)stk + 44)) = (((FUN_8c0106c6(t25, 0x80000)) + (*(int *)(((a4 + 0x44) + 0x4)))) + 0xFFFC0000);
        *(unsigned short *)(((int)stk + 48)) = t21;
        FUN_8c02f7da(0x0, (((int)stk + 4) + 0x24));
        t29 = FUN_8c0526b8(0x8000);
        t21 = (t21 + (*(int *)(((int)stk + 4))));
        if ((int)t21 >= (int)0x10000) {
            break;
        }
    }
    return t29;
}

int FUN_8c046a5c(int a4)
{
    int stk[17];
    register int t21;
    register int t10;
    register int t11;
    register int t16;
    register int t15;
    register int t22;
    register int t25;
    register int t29;

    FUN_8c02c8f6(0x0, ((((struct o44_int *)(a4))->v)), (*(int *)(((a4 + 0x44) + 0x4))), 0x4, 0x40);
    FUN_8c02c8f6(0x0, ((((struct o44_int *)(a4))->v)), (*(int *)(((a4 + 0x44) + 0x4))), 0x6, 0x40);
    FUN_8c02d7f8((((int)stk + 4) + 0x24));
    *(unsigned char *)(((int)stk + 60)) = (*(signed char *)((a4 + 0x1D)));
    (((struct o30_ushort *)(((int)stk + 4)))->v) = (*(short *)((a4 + 0x1E)));
    *(unsigned short *)(((int)stk + 54)) = 0x1;
    *(unsigned short *)(((int)stk + 58)) = 0x1;
    *(unsigned short *)(((int)stk + 56)) = 0x1;
    *(unsigned short *)(((int)stk + 62)) = 0x1;
    (((struct o6C_ushort *)(a4))->v) = (((((struct o6C_short *)(a4))->v)) - 0x3E8);
    t10 = FUN_8c046cb4(a4);
    t11 = t10;
    if ((int)t10 < 0) {
        t11 = (t10 + 0x3);
    }
    t15 = (((struct o44_int *)(a4))->v);
    t16 = (((t11 >> 1) >> 1) + 0x28);
    if ((int)(((t11 >> 1) >> 1) + 0x28) > (int)0xC8) {
        t16 = 0xC8;
    }
    *(unsigned int *)(((int)stk + 8)) = t15;
    *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((a4 + 0x44) + 0x4))) + 0xFFF00000);
    *(unsigned int *)(((int)stk + 36)) = t16;
    FUN_8c02cf24(0x0, (((int)stk + 4) + 0x4));
    *(unsigned int *)(((int)stk + 4)) = ((int)((int)0x10000 / (int)t16));
    t21 = 0x0;
    for (;;) {
        *(int *)((int)stk + 0) = 0x80000;
        t22 = FUN_8c0104d2(t21);
        *(unsigned int *)(((int)stk + 40)) = ((FUN_8c0106c6(t22, 0x80000)) + ((((struct o44_int *)(a4))->v)));
        *(int *)((int)stk + 0) = 0x80000;
        t25 = FUN_8c0104b2(t21);
        *(unsigned int *)(((int)stk + 44)) = (((FUN_8c0106c6(t25, 0x80000)) + (*(int *)(((a4 + 0x44) + 0x4)))) + 0xFFFC0000);
        *(unsigned short *)(((int)stk + 48)) = t21;
        FUN_8c02f7da(0x0, (((int)stk + 4) + 0x24));
        t29 = FUN_8c0526b8(0x8000);
        t21 = (t21 + (*(int *)(((int)stk + 4))));
        if ((int)t21 >= (int)0x10000) {
            break;
        }
    }
    return t29;
}

int FUN_8c019376(int a4, int a5, int a6, int a7)
{
    register int t0;

    for (;;) {
        t0 = FUN_8c0193dc(a4, a5, a6, a7);
        if (t0 == 0) {
            break;
        }
    }
    return FUN_8c019ae4(a4);
}
