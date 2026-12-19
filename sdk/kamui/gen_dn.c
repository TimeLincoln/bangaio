/* Straight-line functions with calls and guards (batch gen_dn): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o8_int { char p[0x8]; int v; };
int FUN_8c087e4c(int, int, int);
int FUN_8c088aa0(int, int);
int FUN_8c088bc8(void);
int FUN_8c088c20(int);
int FUN_8c088c46(int, int);
int kmiFBgetfreememEx(int, int);
int kmiReadRegister(int);
int sdSndMemGetBankStat(int a4, int a5, int a6, int a7);
int kmiVQalloc(int a4);
int kmiChkActiveListType(int a4, int a5, int a6, int a7, int a8);
int kmGetCurrentScanline(int a4);

int sdSndMemGetBankStat(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t6;
    register int t4;
    register int t5;
    register int t2;
    register int t3;
    register int t1;

    t0 = *(int *)0x8C0912F0;
    t1 = 0xD000001;
    if (t0 != 0) {
        t2 = 0x3000001;
        if (((((a6 == 0)) ? 1 : 0) | (((a7 == 0)) ? 1 : 0)) == 0) {
            t3 = 0x9000004;
            if ((int)(signed char)a5 >= 0) {
                t4 = 0;
                switch (a4) {
                case 0x42534D53:
                    if ((int)(signed char)a5 < (int)0x10) {
                        t5 = 0x0;
                        t6 = ((0xB4 + t0) + (((signed char)a5 << 2) << 1));
                        t4 = 1;
                    }
                    break;
                case 0x42504D53:
                    if ((int)(signed char)a5 < (int)0x10) {
                        t5 = 0x0;
                        t6 = ((0x134 + t0) + (((signed char)a5 << 2) << 1));
                        t4 = 1;
                    }
                    break;
                case 0x42444D53:
                    if ((int)(signed char)a5 < (int)0x10) {
                        t5 = 0x0;
                        t6 = ((0x344 + t0) + (((signed char)a5 << 2) << 1));
                        t4 = 1;
                    }
                    break;
                case 0x42534F53:
                    if ((int)(signed char)a5 < (int)0x10) {
                        t5 = 0x0;
                        t6 = ((0x1B4 + t0) + (((signed char)a5 << 2) << 1));
                        t4 = 1;
                    }
                    break;
                case 0x52535053:
                    if ((int)(signed char)a5 < (int)0x10) {
                        t5 = 0x0;
                        t6 = ((0x234 + t0) + (((signed char)a5 << 2) << 1));
                        t4 = 1;
                    }
                    break;
                case 0x42504653:
                    if ((signed char)a5 == 0) {
                        t5 = 0x0;
                        t6 = (0x2B4 + t0);
                        t4 = 1;
                    }
                    break;
                case 0x424F4653:
                    if ((signed char)a5 == 0) {
                        t5 = 0x0;
                        t6 = (0x334 + t0);
                        t4 = 1;
                    }
                    break;
                default:
                    if (a4 != 0x57504653) {
                        t5 = 0x9000101;
                        t6 = 0x0;
                        t4 = 1;
                    } else if ((signed char)a5 == 0) {
                        t5 = 0x0;
                        t6 = (0x33C + t0);
                        t4 = 1;
                    }
                    break;
                }
                if (t4) {
                    if (t6 != 0) {
                        *(unsigned int *)((a6 + 0x0)) = (*(int *)((t6 + 0x0)));
                        *(unsigned int *)((a7 + 0x0)) = (*(int *)((t6 + 0x4)));
                    } else {
                        if (a6 != 0) {
                            *(unsigned int *)((a6 + 0x0)) = 0x0;
                        }
                        if (a7 != 0) {
                            *(unsigned int *)((a7 + 0x0)) = 0xFFFFFFFF;
                        }
                    }
                    t0 = t5;
                } else {
                    t0 = 0x9000004;
                }
                t3 = t0;
            }
            t2 = t3;
        }
        return t2;
    }
    return t1;
}

int kmiVQalloc(int a4)
{
    int stk[7];
    register int t30;
    register int t3;
    register int t5;
    register int t23;
    register int t2;
    register int t7;
    register int t31;
    register int t9;
    register int t57;
    register int t1;
    register int t35;
    register int t40;
    register int t22;
    register int t45;
    register int t8;
    register int t4;
    int t12;
    register int t6;
    register int t67;

    FUN_8c088aa0((((int)stk + 0) + 0x8), a4);
    t1 = *(int *)0x8C099898;
    t23 = 0x0;
    if (t1 != 0) {
        t3 = t1;
        t5 = t4;
        t7 = t6;
        t9 = 0x0;
        for (;;) {
            if ((((unsigned short)(*(short *)((t3 + 0x0))) & 0xF000) == (*(int *)(((int)stk + 8)))) && (t12 = *(int *)(((int)stk + 24)), t7 = t12, t5 = 0x0, (unsigned int)0x0 < (unsigned int)t7)) {
                for (;;) {
                    t2 = t5;
                    t2 = (t2 << 2);
                    t2 = (t2 + (t3 + 0xC));
                    if ((*(int *)((t2 + 0x0))) == 0) {
                        t8 = t5;
                        t9 = t3;
                        t3 = 0x0;
                        t5 = t7;
                    }
                    t5 = (t5 + 0x1);
                    if ((unsigned int)t5 >= (unsigned int)t7) {
                        break;
                    }
                }
            }
            if (t9 == 0) {
                t3 = (*(int *)((t3 + 0x4)));
            }
            if (t3 == 0) {
                break;
            }
        }
        t22 = t8;
        t23 = t9;
    }
    if (t23 == 0) {
        t30 = FUN_8c088bc8();
        t57 = 0x3;
        if (t30 != 0) {
            t31 = (t30 + 0xC);
            for (;;) {
                *(unsigned int *)((t31 + 0x0)) = 0x0;
                t31 = (t31 + 0x4);
                if ((unsigned int)t31 >= (unsigned int)(t30 + 0x4C)) {
                    break;
                }
            }
            FUN_8c088c46(0x8C099898, t30);
            *(unsigned short *)((t30 + 0x0)) = ((*(short *)((t30 + 0x0))) | (*(int *)(((int)stk + 8))));
            t35 = *(int *)(((int)stk + 20));
            if (((*(int *)0x8C527154) & 4) != 0) {
                kmiFBgetfreememEx(((int)stk + 0), (((int)stk + 0) + 0x4));
                t40 = 0x0;
                if ((int)(*(int *)(((int)stk + 0))) < (int)(*(int *)(((int)stk + 4)))) {
                    t40 = 0x1;
                }
                t45 = (FUN_8c087e4c(t40, t35, t30));
            } else {
                t45 = (FUN_8c087e4c(0x1, t35, t30));
            }
            if (t45 != 0) {
                FUN_8c088c20(t30);
                t57 = 0x3;
            } else {
                *(unsigned int *)((a4 + 0x1C)) = (((0x0 * ((unsigned int)(*(int *)(((int)stk + 12))) >> 2)) << 2) + (*(int *)((t30 + 0x8))));
                *(unsigned int *)(((0x0 + (t30 + 0xC)) + 0x0)) = a4;
                *(unsigned short *)((t30 + 0x0)) = ((*(short *)((t30 + 0x0))) | 0x2);
                t57 = 0x0;
            }
        }
        return t57;
    } else {
        *(unsigned int *)((a4 + 0x1C)) = (((t22 * ((unsigned int)(*(int *)(((int)stk + 12))) >> 2)) << 2) + (*(int *)((t23 + 0x8))));
        *(unsigned int *)((((t22 << 2) + (t23 + 0xC)) + 0x0)) = a4;
        *(unsigned short *)((t23 + 0x0)) = ((*(short *)((t23 + 0x0))) | 0x2);
        return 0x0;
    }
    return t67;
}

int kmiChkActiveListType(int a4, int a5, int a6, int a7, int a8)
{
    int stk[20];
    register int t0;
    register int t27;
    register int t31;
    register int t36;
    register int t41;
    register int t24;
    register int t19;
    register int t20;
    register int t21;
    register int t22;
    register int t46;

    stk[11] = a8;
    t0 = ((int)stk + 4);
    for (;;) {
        if ((unsigned int)t0 >= (unsigned int)(((int)stk + 4) + 0x14)) {
            break;
        }
        *(unsigned int *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x4);
    }
    if ((*(int *)0x8C527494) == 1) {
        if ((*(int *)0x8C527570) == 32) {
            *(unsigned int *)((((int)stk + 4) + 0x0)) = 0x1;
        }
        if ((*(int *)0x8C527570) == 33) {
            *(unsigned int *)((((int)stk + 4) + 0x4)) = 0x1;
        }
        if ((*(int *)0x8C527570) == 34) {
            *(unsigned int *)((((int)stk + 4) + 0x8)) = 0x1;
        }
        if ((*(int *)0x8C527570) == 35) {
            *(unsigned int *)((((int)stk + 4) + 0xC)) = 0x1;
        }
        if ((*(int *)0x8C527570) == 36) {
            *(unsigned int *)((((int)stk + 4) + 0x10)) = 0x1;
        }
    }
    t19 = *(int *)((((int)stk + 4) + 0x0));
    t20 = *(int *)((((int)stk + 4) + 0x4));
    t21 = *(int *)((((int)stk + 4) + 0x8));
    t22 = *(int *)((((int)stk + 4) + 0xC));
    t24 = (a8 + (*(int *)((((int)stk + 4) + 0x10))));
    *(unsigned int *)(((int)stk + 44)) = t24;
    *(unsigned int *)0x8C5275B8 = 0x0;
    t27 = 0x0;
    if ((a4 + t19) != 0) {
        *(unsigned int *)0x8C5275B8 = ((*(int *)0x8C5275B8) | 0x1);
        t27 = 0x1;
    }
    t31 = t27;
    if ((a5 + t20) != 0) {
        *(unsigned int *)0x8C5275B8 = ((*(int *)0x8C5275B8) | 0x2);
        t31 = (t27 + 0x1);
    }
    t36 = t31;
    if ((a6 + t21) != 0) {
        *(unsigned int *)0x8C5275B8 = ((*(int *)0x8C5275B8) | 0x4);
        t36 = (t31 + 0x1);
    }
    t41 = t36;
    if ((a7 + t22) != 0) {
        *(unsigned int *)0x8C5275B8 = ((*(int *)0x8C5275B8) | 0x8);
        t41 = (t36 + 0x1);
    }
    t46 = t41;
    if (t24 != 0) {
        *(unsigned int *)0x8C5275B8 = ((*(int *)0x8C5275B8) | 0x10);
        return (t41 + 0x1);
    }
    return t46;
}

int kmGetCurrentScanline(int a4)
{
    register int t38;
    register int t7;
    int t1;
    register int t8;
    register int t36;
    register float u39;
    register int t46;
    register int t5;
    register int t4;
    register float u34;
    register float u28;
    register int t48;
    register int t40;
    register int t21;
    register int t42;

    t4 = a4;
    t5 = 0x0;
    if ((((((struct o0_int *)0x8C527154)->v)) & 2) != 0) {
        t1 = kmiReadRegister(0x10C);
        t4 = t1;
        t5 = (0x3FF & t1);
    }
    t7 = (((struct o0_int *)0x8C5271A4)->v);
    t8 = (((struct o8_int *)0x8C5271A4)->v);
    t36 = 0x1E0;
    t38 = (t8 + t7);
    u39 = 1.0f;
    if (((((((struct o1C_int *)0x8C527154)->v)) & 0x1) != 1) || (0x1 == 0)) {
        t36 = 0xF0;
        t38 = (t8 + t7);
        u34 = 1.0f;
        if (((((((struct o1C_int *)0x8C527154)->v)) & 0x1) != 1) && ((t21 = (((struct o1C_int *)0x8C527154)->v), (t21 & 44) != 0) && (0x1 != 0))) {
            t36 = 0xF0;
            u28 = 0.5f;
            if ((((((struct o1C_int *)0x8C527154)->v)) & 32) != 0) {
                t36 = 0x1E0;
                u28 = 1.0f;
            }
            t38 = ((t8 + t7) + (t8 + t7));
            u34 = u28;
        }
        u39 = u34;
    }
    t40 = *(int *)0x8C527440;
    t46 = t5;
    if (((((((struct o1C_int *)0x8C527154)->v)) & 0x1) != 1) && ((t42 = (((struct o1C_int *)0x8C527154)->v), (t42 & 44) != 0) && ((0x1 != 0) && ((t4 & 0x40000) != 0)))) {
        t46 = (t5 + 0x1);
    }
    t48 = ((int)((float)(t46 - t38) * u39) - ((unsigned int)t40 >> 16));
    if ((int)(int)((float)(t46 - t38) * u39) <= (int)t36) {
        t48 = (int)((float)(t46 - t38) * u39);
    }
    *(unsigned int *)((a4 + 0x0)) = t48;
    return 0x0;
}
