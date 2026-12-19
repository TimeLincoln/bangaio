/* Straight-line functions with calls and guards (batch gen_cn): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c0882a0(void);
int FUN_8c0882cc(int);
int FUN_8c0882f2(int, int, int);
int FUN_8c08838a(int, int, int);
int FUN_8c088752(int, int, int, int, int, int);
int kmytex_FBDeQueueEntry(int, int, int);
int kmytex_FBEnQueueEntry(int, int, int);
int FUN_8c08852c(int a4, int a5, int a6, int a7);
int FUN_8c087e4c(int a4, int a5, int a6, int a7);

int FUN_8c08852c(int a4, int a5, int a6, int a7)
{
    register int t15;
    int t1;
    register int t0;
    register int t9;
    int t4;
    register int t13;
    int t6;
    register int t19;
    int t8;
    register int t12;
    register int t14;
    register int t17;
    register int t16;
    register int t20;
    register int t21;
    register int t5;
    register int t11;
    register int t18;
    register int t2;
    register int t3;
    register int t7;
    register int t10;

    t8 = *(int *)((a4 + 0x0));
    t9 = *(int *)((a6 + 0x0));
    t10 = 0x0;
    if (t8 != 0) {
        t11 = 0x0;
        if (t9 == 0) {
        } else {
            t12 = a5;
            t13 = a6;
            t14 = a7;
            t15 = t8;
            t8 = t9;
            for (;;) {
                t9 = *(short *)((t8 + 0x0));
                t16 = 0x1;
                if (((0x20 & (unsigned short)t9) == 0) && ((t0 = 0x40, (t0 & (unsigned short)t9) == 0) && (((0x2 & (unsigned short)t9) != 0) || ((t0 = 0x80, (t0 & (unsigned short)t9) == 0) && (((0x2 & (unsigned short)t9) != 0) || (t0 = 0x100, (t0 & (unsigned short)t9) == 0)))))) {
                    t16 = 0x0;
                }
                t9 = *(short *)((t8 + 0x0));
                t17 = 0x2;
                if (((0x200 & (unsigned short)t9) == 0) && ((t0 = 0x400, (t0 & (unsigned short)t9) == 0) && (((0x2 & (unsigned short)t9) != 0) || ((t0 = 0x800, (t0 & (unsigned short)t9) == 0) && (((0x2 & (unsigned short)t9) != 0) || (t0 = 0x1000, (t0 & (unsigned short)t9) == 0)))))) {
                    t17 = t16;
                }
                if (t17 == 0) {
                    if (t15 != 0) {
                        if ((int)(*(int *)((t15 + 0xC))) < (int)(*(int *)((t8 + 0xC)))) {
                            for (;;) {
                                t15 = (*(int *)((t15 + 0x8)));
                                if (t15 != 0) {
                                    if ((int)(*(int *)((t15 + 0xC))) >= (int)(*(int *)((t8 + 0xC)))) {
                                        break;
                                    }
                                    continue;
                                }
                                return 0x0;
                            }
                        }
                        if ((t15 != 0) && (t8 != 0)) {
                            if ((int)(*(int *)((t15 + 0xC))) > (int)(*(int *)((t8 + 0xC)))) {
                                for (;;) {
                                    t8 = (*(int *)((t8 + 0x8)));
                                    if (t8 != 0) {
                                        if ((int)(*(int *)((t15 + 0xC))) <= (int)(*(int *)((t8 + 0xC)))) {
                                            break;
                                        }
                                        continue;
                                    }
                                    return 0x0;
                                }
                            }
                            if (t8 != 0) {
                                if (t15 != 0) continue;
                                return 0x0;
                            }
                            return 0x0;
                        }
                        return 0x0;
                    }
                    return 0x0;
                }
                t0 = (*(int *)((t8 + 0xC)));
                if (((*(int *)((t15 + 0xC))) + (*(int *)((t15 + 0x10)))) != t0) {
                    t9 = t12;
                    t16 = t13;
                    t18 = t14;
                } else {
                    t19 = *(int *)((t15 + 0xC));
                    t20 = (t19 % 0x20);
                    if (t20 != 0) {
                        t19 = FUN_8c0882a0();
                        if (t19 == 0) {
                            break;
                        }
                        *(unsigned int *)((t19 + 0xC)) = (*(int *)((t15 + 0xC)));
                        *(unsigned int *)((t15 + 0xC)) = (((*(int *)((t15 + 0xC))) + 0x1F) & 0xFFFFFFE0);
                        t0 = (*(int *)((t15 + 0xC)));
                        t0 = (t0 - (*(int *)((t19 + 0xC))));
                        *(unsigned int *)((t19 + 0x10)) = t0;
                        *(unsigned int *)((t15 + 0x10)) = ((*(int *)((t15 + 0x10))) - t0);
                        t13 = (*(int *)((t15 + 0x4)));
                        if (t13 == 0) {
                            t12 = a5;
                            t13 = t19;
                            FUN_8c0882f2(a4, t12, t13);
                        } else {
                            t12 = t19;
                            kmytex_FBEnQueueEntry(a5, t12, t13);
                        }
                    } else {
                        t19 = t13;
                        t20 = t14;
                    }
                    t12 = (*(int *)((t8 + 0xC)));
                    t13 = t19;
                    t14 = t20;
                    t13 = (*(int *)((t8 + 0x10)));
                    FUN_8c08838a((*(int *)((t15 + 0xC))), t12, t13);
                    t13 = (*(int *)((t8 + 0xC)));
                    t19 = *(int *)((t15 + 0xC));
                    *(unsigned int *)((t8 + 0xC)) = t19;
                    t13 = (t13 - t19);
                    *(unsigned int *)((t15 + 0xC)) = ((*(int *)((t15 + 0xC))) + (*(int *)((t8 + 0x10))));
                    if (t17 == 1) {
                        *(unsigned int *)(((*(int *)((t8 + 0x14))) + 0x1C)) = (*(int *)((t8 + 0xC)));
                    } else {
                        t13 = ((unsigned int)t13 >> 2);
                        t0 = (*(int *)((t8 + 0x14)));
                        t14 = t13;
                        t14 = (t14 << 2);
                        t12 = 0x0;
                        *(unsigned int *)((t0 + 0x8)) = (*(int *)((t8 + 0xC)));
                        t17 = 0x0;
                        for (;;) {
                            if ((*(int *)(((((*(int *)((t8 + 0x14))) + 0xC) + t17) + 0x0))) != 0) {
                                t19 = *(int *)(((((*(int *)((t8 + 0x14))) + 0xC) + t12) + 0x0));
                                t0 = (*(int *)((t19 + 0x1C)));
                                t0 = (t0 - t14);
                                *(unsigned int *)((t19 + 0x1C)) = t0;
                            }
                            t17 = (t17 + 0x4);
                            t12 = (t12 + 0x4);
                            if ((unsigned int)t17 >= (unsigned int)0x40) {
                                break;
                            }
                        }
                        t17 = t0;
                        t19 = t12;
                        t20 = t14;
                    }
                    t21 = *(int *)((t15 + 0x8));
                    t0 = t17;
                    t12 = t19;
                    t14 = t20;
                    if ((t21 != 0) && (t1 = *(int *)((t15 + 0xC)), t2 = *(int *)((t15 + 0x10)), t3 = *(int *)((t21 + 0xC)), t0 = t3, (t1 + t2) == t0)) {
                        t12 = a5;
                        t13 = t21;
                        *(unsigned int *)((t15 + 0x10)) = ((*(int *)((t15 + 0x10))) + (*(int *)((t21 + 0x10))));
                        kmytex_FBDeQueueEntry(a4, t12, t13);
                        FUN_8c0882cc(t21);
                    } else {
                        t9 = t12;
                        t16 = t13;
                        t18 = t14;
                    }
                }
                t12 = t9;
                t13 = t16;
                t14 = t18;
                if ((t8 != 0) && (t4 = *(int *)((t15 + 0xC)), t5 = *(int *)((t8 + 0xC)), (int)t4 > (int)t5)) {
                    t9 = t5;
                    t16 = t4;
                    for (;;) {
                        t8 = (*(int *)((t8 + 0x8)));
                        if ((t8 != 0) && (t6 = *(int *)((t15 + 0xC)), t16 = t6, t7 = *(int *)((t8 + 0xC)), t9 = t7, (int)t16 > (int)t9)) continue;
                        break;
                    }
                }
                if (t8 == 0) {
                    return 0x0;
                }
                if (t15 != 0) continue;
                return 0x0;
            }
            t11 = 0x3;
        }
        return t11;
    }
    return t10;
}

int FUN_8c087e4c(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t5;
    register int t50;
    register int t10;
    register int t8;
    register int t73;
    register int t11;
    register int t2;
    int t49;
    register int t7;
    int t9;
    register int t12;
    register int t14;
    register int t0;
    register int t47;
    register int t13;
    register int t38;
    register int t6;
    register int t42;
    register int t46;
    register int t51;
    register int t112;
    register int t36;
    int t22;
    register int t23;

    *(unsigned short *)(((int)stk + 16)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a6;
    t0 = ((~(((~a5) + 0x1) & 0x1F)) + 0x1);
    if ((int)a5 >= 0) {
        t0 = (a5 & 0x1F);
    }
    t2 = a5;
    if (t0 != 0) {
        t2 = (a5 + (0x20 - t0));
    }
    t5 = *(short *)(((int)stk + 16));
    t6 = *(int *)((((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x8));
    t42 = 0x0;
    t46 = a5;
    t47 = 0x0;
    t49 = 0x0;
    if (t6 != 0) {
        t7 = (((t5 << 2) + t5) << 2);
        t9 = t5;
        t10 = t6;
        t11 = a5;
        t12 = 0x0;
        t13 = 0x0;
        t14 = 0x0;
        for (;;) {
            if ((int)(*(int *)((t10 + 0x10))) >= (int)t2) {
                if (t13 == 0) {
                    t13 = t10;
                }
                t9 = 0x8C052F9C;
                t8 = (*(int *)((t10 + 0xC)));
                t7 = 0x800;
                t7 = ((int)((int)t8 % (int)t7));
                if (t7 != 0) {
                    t11 = (*(int *)((t10 + 0xC)));
                    t9 = 0xFFFFF800;
                    *(unsigned int *)(((int)stk + 8)) = t11;
                    t11 = (t11 + 0x800);
                    t11 = (t11 & t9);
                    t8 = (*(int *)(((int)stk + 8)));
                    t8 = (t8 + (*(int *)((t10 + 0x10))));
                    *(unsigned int *)(((int)stk + 8)) = t8;
                    if (((int)t11 < (int)t8) && (t22 = *(int *)((t10 + 0xC)), t23 = ((int)t11 >= (int)t8), t8 = t11, t8 = (t8 - t22), (int)t8 < (int)t2)) {
                        if ((int)((*(int *)(((int)stk + 8))) - t11) >= (int)t2) {
                            t12 = 0x2;
                            t14 = t10;
                            t10 = 0x0;
                        } else {
                            t10 = (*(int *)((t10 + 0x8)));
                        }
                    } else {
                        t12 = 0x1;
                        t14 = t10;
                        t10 = 0x0;
                    }
                    t36 = t8;
                    t38 = t9;
                } else {
                    t11 = (*(int *)((t10 + 0xC)));
                    t12 = 0x1;
                    t14 = t10;
                    t10 = 0x0;
                    t38 = 0x8C052F9C;
                }
            } else {
                t10 = (*(int *)((t10 + 0x8)));
                t36 = t8;
                t38 = t9;
            }
            t8 = t36;
            t9 = t38;
            if (t10 == 0) {
                break;
            }
        }
        t42 = t14;
        t46 = t11;
        t47 = t12;
        t49 = t13;
    }
    t50 = t42;
    t51 = t47;
    if ((t47 == 0) && (t49 != 0)) {
        t50 = t49;
        t51 = 0x1;
    }
    t112 = 0x3;
    if (t50 != 0) {
        if (t51 == 2) {
            *(int *)((int)stk + 4) = 0x1;
            *(int *)((int)stk + 0) = 0x0;
            return (FUN_8c088752((*(short *)(((int)stk + 16))), t46, t2, (*(int *)(((int)stk + 12))), 0x0, 0x1));
        } else {
            if ((*(int *)((t50 + 0x10))) == t2) {
                kmytex_FBDeQueueEntry((((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x8), (((((t5 << 2) + t5) << 2) + 0x8C099870) + 0xC), t50);
                FUN_8c0882f2(((((t5 << 2) + t5) << 2) + 0x8C099870), (((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x4), t50);
                *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x8)) = (*(int *)((t50 + 0xC)));
                *(unsigned int *)((t50 + 0x14)) = (*(int *)(((int)stk + 12)));
                *(unsigned short *)((t50 + 0x0)) = 0x1;
                if ((*(short *)(((int)stk + 16))) == 0) {
                    *(unsigned short *)((t50 + 0x0)) = ((*(short *)((t50 + 0x0))) | 0x200);
                } else {
                    *(unsigned short *)((t50 + 0x0)) = ((*(short *)((t50 + 0x0))) | 0x400);
                }
                *(unsigned short *)((t50 + 0x0)) = ((*(short *)((t50 + 0x0))) | 0x4);
                *(unsigned int *)((((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x10)) = ((*(int *)((((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x10))) - (*(int *)((t50 + 0x10))));
                return 0x0;
            } else {
                t73 = FUN_8c0882a0();
                t112 = 0x3;
                if (t73 == 0) {
                } else {
                    *(unsigned int *)((t73 + 0xC)) = (*(int *)((t50 + 0xC)));
                    *(unsigned int *)((t73 + 0x10)) = t2;
                    *(unsigned int *)((t50 + 0x10)) = ((*(int *)((t50 + 0x10))) - t2);
                    *(unsigned int *)((t50 + 0xC)) = ((*(int *)((t50 + 0xC))) + t2);
                    *(unsigned int *)(((int)stk + 8)) = ((((t5 << 2) + t5) << 2) + 0x8C099870);
                    FUN_8c0882f2((*(int *)(((int)stk + 8))), (((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x4), t73);
                    *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x8)) = (*(int *)((t73 + 0xC)));
                    *(unsigned int *)((t73 + 0x14)) = (*(int *)(((int)stk + 12)));
                    if ((*(short *)(((int)stk + 16))) == 0) {
                        *(unsigned short *)((t73 + 0x0)) = ((*(short *)((t73 + 0x0))) | 0x200);
                    } else {
                        *(unsigned short *)((t73 + 0x0)) = ((*(short *)((t73 + 0x0))) | 0x400);
                    }
                    *(unsigned short *)((t73 + 0x0)) = ((*(short *)((t73 + 0x0))) | 0x4);
                    *(unsigned int *)((((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x10)) = ((*(int *)((((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x10))) - (*(int *)((t73 + 0x10))));
                    return 0x0;
                }
            }
        }
    }
    return t112;
}
