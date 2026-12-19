/* Straight-line functions with calls and guards (batch gen_cy): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o2C_ushort { char p[0x2C]; unsigned short v; };
struct o44_int { char p[0x44]; int v; };
struct o78_short { char p[0x78]; short v; };
struct o7A_short { char p[0x7A]; short v; };
struct oA8_uchar { char p[0xA8]; unsigned char v; };
struct oAA_ushort { char p[0xAA]; unsigned short v; };
struct oAE_short { char p[0xAE]; short v; };
struct oAE_ushort { char p[0xAE]; unsigned short v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oD0_short { char p[0xD0]; short v; };
struct oE0_uchar { char p[0xE0]; unsigned char v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
int FUN_8c011470(int, int);
int FUN_8c01148c(int);
int FUN_8c011574(int);
int FUN_8c01181e(void);
int FUN_8c011838(int);
int FUN_8c01312c(int, int);
int FUN_8c0140aa(int, int);
int FUN_8c014144(int);
int FUN_8c014270(int, int, int);
int FUN_8c014b94(int);
int FUN_8c014baa(int, int, int);
int FUN_8c014dd6(int, int, int);
int FUN_8c01e424(int);
int FUN_8c02040a(int, int);
int FUN_8c021288(int, int, int, int);
int FUN_8c021568(int, int, int);
int FUN_8c0215a8(int, int, int);
int FUN_8c0217d4(int, int, int, int, int);
int FUN_8c02d1e8(int, int);
int FUN_8c02fd5e(int, int);
int FUN_8c0326ac(int, int);
int FUN_8c032b90(int);
int FUN_8c0333fc(int);
int FUN_8c03340e(int);
int FUN_8c03bf38(int, int);
int FUN_8c03ccaa(int);
int FUN_8c03cd34(int);
int FUN_8c03cd64(int);
int FUN_8c03ce00(int, int);
int FUN_8c03ceae(int);
int FUN_8c0470ac(int, int);
int FUN_8c04749c(int);
int FUN_8c047b08(int);
int FUN_8c047dec(int);
int FUN_8c04ad94(int);
int FUN_8c04b1f4(int, int, int);
int FUN_8c051496(int);
int FUN_8c052432(int);
int FUN_8c066d90(int);
int FUN_8c067300(int, int, int, int, int);
int FUN_8c06730e(int, int, int, int);
int syFree(int);
int syMalloc(int);
int FUN_8c0147ac(int a4, int a5, int a6);
int FUN_8c04d7d4(int a4, int a5);
int FUN_8c013ecc(int a4, int a5, int a6);
int FUN_8c0315ec(int a4);
int FUN_8c046432(int a4);
int FUN_8c049ea8(int a4);
int FUN_8c03cb20(int a4);
int FUN_8c03c55c(int a4);

int FUN_8c0147ac(int a4, int a5, int a6)
{
    int stk[17];
    register int t8;
    register int t53;
    register int t58;
    register int t60;
    register int t72;
    register int t11;
    register int t6;
    register int t14;
    register int t19;
    register int t71;
    register int t1;
    register int t3;
    register int t62;
    register int t69;
    register int t37;
    register int t16;
    register int t107;
    register int t63;
    register int t73;
    register int t17;
    register int t18;
    register int t20;
    register int t64;
    register int t74;
    register int t75;
    register int t76;
    register int t93;
    register int t2;
    register int t4;
    register int t42;
    register int t65;
    register int t68;
    register int t70;
    register int t91;
    register int t10;
    register int t22;
    register int t23;
    register int t25;
    register int t29;
    register int t87;
    register int t95;
    register int t97;
    register int t101;
    register int t12;
    register int t111;
    register int t13;
    register int t15;
    register int t59;
    register int t61;

    *(unsigned int *)(((int)stk + 8)) = a6;
    t1 = *(int *)((a5 + 0x18));
    t2 = *(int *)((a5 + 0x1C));
    *(unsigned int *)(((int)stk + 12)) = (*(int *)((a5 + 0x24)));
    t3 = *(int *)(((int)stk + 8));
    t4 = *(int *)(((int)stk + 8));
    t6 = *(short *)(((((t3 << 2) << 2) + t1) + 0x2));
    t8 = *(short *)(((((t3 << 2) << 2) + t1) + 0x0));
    *(unsigned int *)(((int)stk + 20)) = ((((t4 << 1) + t4) << 2) + (*(int *)((a4 + 0x10))));
    if (((*(int *)((a4 + 0x0))) & 1) == 0) {
        t42 = 0x0;
        if (t8 == t6) {
            t10 = *(int *)(((((t3 << 2) << 2) + t1) + 0xC));
            t11 = syMalloc((t8 * t6));
            t37 = 0x0;
            if (t11 != 0) {
                t14 = t13;
                t16 = t15;
                t17 = (t8 * 0x0);
                t18 = (t8 * 0x0);
                t19 = (((t3 << 2) << 2) + t1);
                t20 = 0x0;
                for (;;) {
                    if ((int)t20 >= (int)t6) {
                        break;
                    }
                    t19 = t18;
                    t14 = t17;
                    t16 = 0x0;
                    t19 = (t19 + (t10 + t2));
                    t14 = (t14 + t11);
                    if ((int)t8 > 0) {
                        for (;;) {
                            t12 = (*(signed char *)((t19 + 0x0)));
                            t19 = (t19 + 0x1);
                            t16 = (t16 + 0x1);
                            *(unsigned char *)((t14 + 0x0)) = t12;
                            t14 = (t14 + 0x1);
                            if ((int)t16 >= (int)t8) {
                                break;
                            }
                        }
                    }
                    t18 = (t18 + t8);
                    t17 = (t17 + t8);
                    t20 = (t20 + 0x1);
                }
                t22 = FUN_8c014baa(t11, t8, 0x8);
                if (t22 != 0) {
                    t23 = t6;
                    FUN_8c067300((((int)stk + 0) + 0x18), t11, 0x700, t8, t23);
                    t25 = FUN_8c01181e();
                    FUN_8c06730e((*(int *)(((int)stk + 20))), (((int)stk + 4) + 0x14), t25, 0x40800000);
                    t29 = FUN_8c066d90((*(int *)(((int)stk + 8))));
                    if (t29 == 0) {
                        syFree(t11);
                        t37 = 0x0;
                    } else {
                        syFree(t11);
                        t37 = 0x1;
                    }
                } else {
                    syFree(t11);
                    t37 = 0x0;
                }
            }
            t42 = t37;
        }
        return t42;
    } else {
        t53 = FUN_8c014b94(t8);
        *(unsigned int *)(((int)stk + 4)) = (short)(FUN_8c014b94(t6));
        *(unsigned int *)(((int)stk + 16)) = (t2 + (*(int *)(((((t3 << 2) << 2) + t1) + 0xC))));
        t58 = syMalloc((((short)t53 * (*(int *)(((int)stk + 4)))) << 1));
        t107 = 0x0;
        if (t58 == 0) {
        } else {
            t60 = t59;
            t62 = t61;
            t63 = ((short)t53 * 0x0);
            t64 = 0x0;
            for (;;) {
                t65 = *(int *)(((int)stk + 4));
                if ((int)t64 >= (int)t65) {
                    break;
                }
                t60 = t63;
                t60 = (t60 << 1);
                t62 = 0x0;
                t60 = (t60 + t58);
                if ((int)(short)t53 > 0) {
                    for (;;) {
                        t62 = (t62 + 0x1);
                        *(unsigned short *)((t60 + 0x0)) = 0x0;
                        t60 = (t60 + 0x2);
                        if ((int)t62 >= (int)(short)t53) {
                            break;
                        }
                    }
                }
                t63 = (t63 + (short)t53);
                t64 = (t64 + 0x1);
            }
            t68 = t58;
            t70 = t65;
            t71 = t60;
            t72 = t62;
            t73 = t63;
            t74 = (t8 * 0x0);
            t75 = 0x0;
            t76 = ((short)t53 * 0x0);
            for (;;) {
                if ((int)t75 >= (int)t6) {
                    break;
                }
                t71 = (*(int *)(((int)stk + 16)));
                t72 = t76;
                t72 = (t72 << 1);
                t73 = 0x0;
                t71 = (t71 + t74);
                t72 = (t72 + t58);
                if ((int)t8 > 0) {
                    for (;;) {
                        t69 = (*(signed char *)((t71 + 0x0)));
                        t71 = (t71 + 0x1);
                        t73 = (t73 + 0x1);
                        t68 = (*(int *)(((int)stk + 12)));
                        t69 = (unsigned char)t69;
                        t69 = (t69 << 1);
                        t70 = (*(short *)((t69 + t68)));
                        *(unsigned short *)((t72 + 0x0)) = t70;
                        t72 = (t72 + 0x2);
                        if ((int)t73 >= (int)t8) {
                            break;
                        }
                    }
                }
                t74 = (t74 + t8);
                t76 = (t76 + (short)t53);
                t75 = (t75 + 0x1);
            }
            t93 = 0;
            if ((short)t53 == (*(int *)(((int)stk + 4)))) {
                t87 = FUN_8c014baa(t58, (short)t53, 0x10);
                if (t87 != 0) {
                    t91 = 0x100;
                    t93 = 1;
                } else {
                    syFree(t58);
                }
            } else {
                t91 = 0x900;
                t93 = 1;
            }
            if (t93) {
                t95 = (*(int *)(((int)stk + 4)));
                FUN_8c067300((((int)stk + 0) + 0x18), t58, t91, (short)t53, t95);
                t97 = FUN_8c01181e();
                FUN_8c06730e((*(int *)(((int)stk + 20))), (((int)stk + 4) + 0x14), t97, 0x40800000);
                t101 = FUN_8c066d90((*(int *)(((int)stk + 8))));
                if (t101 == 0) {
                    syFree(t58);
                    t107 = 0x0;
                } else {
                    syFree(t58);
                    t107 = 0x1;
                }
            } else {
                t107 = 0x0;
            }
        }
        return t107;
    }
    return t111;
}

int FUN_8c04d7d4(int a4, int a5)
{
    register int t1;
    register int t0;

    t0 = FUN_8c04b1f4(0x148, a4, a5);
    if (t0 != 0) {
        FUN_8c011838(0x8C4C9DE0);
        for (;;) {
            t1 = FUN_8c014270(0x8C056618, 0x8C4C9DE0, 0x0);
            if (t1 != 0) {
                break;
            }
        }
        FUN_8c014dd6(0x8C4C9DE0, 0xA0, 0x10);
        FUN_8c011838(0x8C4CABAC);
        t1 = *(short *)(((FUN_8c01e424((*(short *)0x8C417A0C))) + 0x8));
        if ((unsigned short)t1 != 0xA7) {
            if ((unsigned short)t1 != 0xA8) {
                if ((unsigned short)t1 != 0xA9) {
                    if ((unsigned short)t1 != 0xAA) {
                        if ((unsigned short)t1 != 0xAB) {
                            for (;;) {
                                t1 = FUN_8c014270(0x8C056660, 0x8C4CABAC, 0x0);
                                if (t1 != 0) {
                                    break;
                                }
                            }
                        } else {
                            for (;;) {
                                t1 = FUN_8c014270(0x8C056654, 0x8C4CABAC, 0x0);
                                if (t1 != 0) {
                                    break;
                                }
                            }
                        }
                    } else {
                        for (;;) {
                            t1 = FUN_8c014270(0x8C056648, 0x8C4CABAC, 0x0);
                            if (t1 != 0) {
                                break;
                            }
                        }
                    }
                } else {
                    for (;;) {
                        t1 = FUN_8c014270(0x8C05663C, 0x8C4CABAC, 0x0);
                        if (t1 != 0) {
                            break;
                        }
                    }
                }
            } else {
                for (;;) {
                    t1 = FUN_8c014270(0x8C056630, 0x8C4CABAC, 0x0);
                    if (t1 != 0) {
                        break;
                    }
                }
            }
        } else {
            for (;;) {
                t1 = FUN_8c014270(0x8C056624, 0x8C4CABAC, 0x0);
                if (t1 != 0) {
                    break;
                }
            }
        }
        FUN_8c014dd6(0x8C4CABAC, 0x90, 0x10);
        t1 = 0x190;
        if ((int)(*(short *)0x8C417A0C) <= (int)0x14) {
            t1 = 0xFA;
        }
        FUN_8c0215a8(t0, t1, t1);
        FUN_8c021568(t0, (0x104 + t0), 0x9);
        FUN_8c02040a((t0 + 0x44), (0x104 + t0));
        t1 = 0x0;
        for (;;) {
            if ((int)t1 >= (int)((((struct o7A_short *)(t0))->v))) {
                break;
            }
            FUN_8c021288(((t1 << 2) + (0x104 + t0)), 0x1, (*(signed char *)((t0 + 0x1D))), (*(short *)((t0 + 0x1E))));
            t1 = (t1 + 0x1);
        }
        (((struct oA8_uchar *)(t0))->v) = ((*(signed char *)((t0 + 0xA8))) | 0x4);
        (((struct oBC_uint *)(t0))->v) = 0x8C4CABAC;
        (((struct oAA_ushort *)(t0))->v) = 0x0;
        (((struct oF4_uint *)(t0))->v) = 0x8C05DDB8;
    }
    return t0;
}

int FUN_8c013ecc(int a4, int a5, int a6)
{
    int stk[17];
    register int t16;
    register int t37;
    register int t7;
    register int t31;
    register int t18;
    register int t24;
    register int t21;
    register int t32;
    register int t11;
    register int t61;
    register int t62;
    register int t26;
    register int t38;
    register int t27;
    register int t28;
    register int t69;
    register int t3;
    register int t76;
    register int t33;
    register int t34;
    register int t40;
    register int t53;
    register int t2;
    register int t86;
    register int t50;
    register int t52;
    register int t23;
    register int t25;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned short *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((int)stk + 20)) = (*(int *)((a4 + 0x8)));
    t2 = *(int *)((a4 + 0xC));
    *(unsigned int *)(((int)stk + 16)) = (*(int *)((a4 + 0x10)));
    t3 = *(short *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 12)) = (*(short *)((((((t3 << 2) + t3) << 2) + t2) + 0x10)));
    t7 = FUN_8c0140aa((*(int *)(((int)stk + 8))), (*(short *)(((int)stk + 4))));
    t86 = 0x1;
    if (t7 == 0) {
    } else {
        t11 = syMalloc((((short)(*(short *)((t7 + 0x0))) * (short)(*(short *)((t7 + 0x2)))) << 1));
        t76 = 0x0;
        if (t11 == 0) {
        } else {
            FUN_8c01312c(((*(int *)(((*(int *)(((int)stk + 8))) + 0x14))) + (*(int *)((t7 + 0x4)))), t11);
            t16 = 0x8;
            for (;;) {
                if ((int)t16 >= (int)(*(short *)((t7 + 0x0)))) {
                    break;
                }
                t16 = (t16 + t16);
            }
            t18 = 0x8;
            for (;;) {
                if ((int)t18 >= (int)(*(short *)((t7 + 0x2)))) {
                    break;
                }
                t18 = (t18 + t18);
            }
            t21 = syMalloc(((t16 * t18) << 1));
            if (t21 == 0) {
                syFree(t11);
                t69 = 0x0;
            } else {
                t24 = t23;
                t26 = t25;
                t27 = (t16 * 0x0);
                t28 = 0x0;
                for (;;) {
                    if ((int)t28 >= (int)t18) {
                        break;
                    }
                    t24 = t27;
                    t24 = (t24 << 1);
                    t26 = 0x0;
                    t24 = (t24 + t21);
                    if ((int)t16 > 0) {
                        for (;;) {
                            t26 = (t26 + 0x1);
                            *(unsigned short *)((t24 + 0x0)) = 0x0;
                            t24 = (t24 + 0x2);
                            if ((int)t26 >= (int)t16) {
                                break;
                            }
                        }
                    }
                    t27 = (t27 + t16);
                    t28 = (t28 + 0x1);
                }
                *(unsigned int *)(((int)stk + 4)) = 0x0;
                for (;;) {
                    t33 = *(int *)(((int)stk + 4));
                    t34 = *(short *)((t7 + 0x2));
                    if ((int)t33 >= (int)t34) {
                        break;
                    }
                    t31 = (*(int *)(((int)stk + 4)));
                    t32 = 0x0;
                    t31 = (t16 * t31);
                    *(unsigned int *)(((int)stk + 8)) = t31;
                    t37 = t34;
                    t38 = t33;
                    for (;;) {
                        t31 = (*(short *)((t7 + 0x0)));
                        if ((int)t32 >= (int)t31) {
                            break;
                        }
                        t40 = *(int *)(((int)stk + 8));
                        *(int *)((int)stk + 0) = (((t40 + t32) << 1) + t21);
                        t38 = (*(int *)(((int)stk + 4)));
                        t37 = (*(short *)((t7 + 0x0)));
                        t37 = (t37 * t38);
                        t37 = (t37 + t32);
                        t37 = (t37 << 1);
                        t37 = (FUN_8c014144((*(short *)((t11 + t37)))));
                        t38 = (((t40 + t32) << 1) + t21);
                        t32 = (t32 + 0x1);
                        *(unsigned short *)((t38 + 0x0)) = t37;
                    }
                    t31 = (*(int *)(((int)stk + 4)));
                    t31 = (t31 + 0x1);
                    *(unsigned int *)(((int)stk + 4)) = t31;
                }
                syFree(t11);
                t50 = t18;
                FUN_8c067300((((int)stk + 0) + 0x18), t21, 0x900, t16, t50);
                t52 = FUN_8c01181e();
                t53 = *(int *)(((int)stk + 12));
                FUN_8c06730e(((((t53 << 1) + t53) << 2) + (*(int *)(((int)stk + 16)))), (((int)stk + 4) + 0x14), t52, 0x40800000);
                *(unsigned int *)(((int)stk + 4)) = (FUN_8c066d90((*(int *)(((int)stk + 12)))));
                syFree(t21);
                t69 = 0x0;
                if ((*(int *)(((int)stk + 4))) != 1) {
                } else {
                    t61 = *(int *)(((int)stk + 12));
                    t62 = *(int *)(((int)stk + 20));
                    *(unsigned short *)(((((t61 << 2) << 1) + t62) + 0x0)) = ((*(short *)(((((t61 << 2) << 1) + t62) + 0x0))) | 0x1);
                    *(unsigned short *)(((((t61 << 2) << 1) + t62) + 0x2)) = 0x10;
                    *(unsigned short *)(((((t61 << 2) << 1) + t62) + 0x4)) = t16;
                    *(unsigned short *)(((((t61 << 2) << 1) + t62) + 0x6)) = t18;
                    t69 = 0x1;
                }
            }
            t76 = t69;
        }
        return t76;
    }
    return t86;
}

int FUN_8c0315ec(int a4)
{
    int t0;
    int t2;
    register int t6;
    int t4;
    int t5;
    register int t7;
    register int t9;
    register int t8;
    register int t3;
    register int t10;

    t6 = (((struct oAE_short *)(a4))->v);
    if (t6 != 0) {
        if (t6 != 1) {
        } else {
            FUN_8c052432((a4 + 0x44));
            FUN_8c011470((0x120 + a4), 0x8C05B84C);
            (((struct oAE_ushort *)(a4))->v) = (((((struct oAE_short *)(a4))->v)) + 0x1);
        }
        if ((t6 == 1) || (t6 == 2)) {
            if ((((((struct o78_short *)(a4))->v)) & 2) != 0) {
                t7 = FUN_8c011574((0x120 + a4));
                if (t7 != 0) {
                    (((struct oAE_ushort *)(a4))->v) = 0x3;
                    t7 = 0x1;
                } else {
                    FUN_8c03340e(a4);
                    t7 = 0x0;
                }
                t8 = t7;
            } else {
                FUN_8c0326ac(a4, 0x1);
                t8 = 0x1;
            }
            t7 = t8;
        } else {
            if (t6 != 3) {
            } else {
                FUN_8c01148c((0x134 + a4));
                FUN_8c052432((a4 + 0x44));
                (((struct oAE_ushort *)(a4))->v) = (((((struct oAE_short *)(a4))->v)) + 0x1);
            }
            t8 = 0x0;
            if ((t6 == 3) || (t6 == 4)) {
                if ((((((struct o78_short *)(a4))->v)) & 2) == 0) {
                    *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x0;
                    FUN_8c0326ac(a4, 0x1);
                    t6 = 0x1;
                } else {
                    if ((((*(signed char *)((a4 + 0xFA))) & 0x8) == 0) && (t0 = *(int *)(((0xCC + a4) + 0x8)), (t0 & 16) != 0)) {
                        FUN_8c0326ac(a4, 0x1);
                        t0 = 0x1;
                    } else {
                        t9 = 0;
                        if (((*(signed char *)((a4 + 0xFA))) & 0x8) == 0) {
                            t10 = FUN_8c0333fc(a4);
                            if (t10 != 0) {
                                FUN_8c0326ac(a4, 0x2);
                            } else {
                                t9 = 1;
                            }
                        } else {
                            t9 = 1;
                        }
                        if (t9) {
                            FUN_8c032b90(a4);
                            t9 = *(int *)(((0xCC + a4) + 0x8));
                            if ((t9 & 128) != 0) {
                                *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x18000;
                            } else {
                                if ((t9 & 64) != 0) {
                                    *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0xFFFE8000;
                                } else {
                                    *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x0;
                                }
                            }
                            if (((*(signed char *)((a4 + 0xFA))) & 0x8) != 0) {
                                *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x0;
                            }
                            *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0x0;
                            FUN_8c03340e(a4);
                            if ((((*(signed char *)((a4 + 0xFA))) & 0x8) == 0) && (t0 = *(int *)(((0xCC + a4) + 0x8)), (t0 & 192) != 0)) {
                                t0 = 0x8C05B780;
                                if (((((*(int *)(((0xCC + a4) + 0x8))) & 128) != 0) && (t2 = *(short *)(((a4 + 0x44) + 0x1A)), (t2 & 1) == 0)) || ((t3 = *(int *)(((0xCC + a4) + 0x8)), (t3 & 64) != 0) && (t4 = *(short *)(((a4 + 0x44) + 0x1A)), (t4 & 1) != 0))) {
                                    t0 = 0x8C05B754;
                                }
                                FUN_8c011470((0x120 + a4), t0);
                            } else {
                                FUN_8c011470((0x120 + a4), 0x8C05B750);
                            }
                            t0 = 0x0;
                        } else {
                            t0 = 0x1;
                        }
                    }
                    t6 = t0;
                }
                t8 = t6;
            }
            t7 = t8;
        }
        return t7;
    } else {
        if (((int)(*(int *)(((a4 + 0x44) + 0xC))) >= (int)0x20000) && (t5 = *(int *)(((0xCC + a4) + 0x8)), (t5 & 16) == 0)) {
            (((struct oAE_ushort *)(a4))->v) = 0x1;
        } else {
            (((struct oAE_ushort *)(a4))->v) = 0x3;
        }
        return 0x1;
    }
    return t0;
}

int FUN_8c046432(int a4)
{
    int t0;
    register int t5;
    int t3;
    int t4;
    register int t7;
    register int t6;
    register int t2;

    t5 = (((struct oAE_short *)(a4))->v);
    if (t5 != 0) {
        if (t5 != 1) {
        } else {
            FUN_8c052432((a4 + 0x44));
            FUN_8c011470((0x100 + a4), 0x8C05D894);
            (((struct oAE_ushort *)(a4))->v) = (((((struct oAE_short *)(a4))->v)) + 0x1);
        }
        if ((t5 == 1) || (t5 == 2)) {
            if ((((((struct o78_short *)(a4))->v)) & 2) != 0) {
                t6 = FUN_8c011574((0x100 + a4));
                if (t6 != 0) {
                    (((struct oAE_ushort *)(a4))->v) = 0x3;
                    t6 = 0x1;
                } else {
                    FUN_8c047dec(a4);
                    t6 = 0x0;
                }
                t7 = t6;
            } else {
                FUN_8c0470ac(a4, 0x2);
                t7 = 0x1;
            }
            t6 = t7;
        } else {
            if (t5 != 3) {
            } else {
                FUN_8c01148c((0x114 + a4));
                FUN_8c052432((a4 + 0x44));
                (((struct oAE_ushort *)(a4))->v) = (((((struct oAE_short *)(a4))->v)) + 0x1);
            }
            t7 = 0x0;
            if ((t5 == 3) || (t5 == 4)) {
                if (((((((struct o78_short *)(a4))->v)) & 2) != 0) && (t0 = *(int *)(((0xB0 + a4) + 0x8)), (t0 & 16) == 0)) {
                    t0 = FUN_8c047b08(a4);
                    if (t0 != 0) {
                        FUN_8c0470ac(a4, 0x3);
                        t0 = 0x1;
                    } else {
                        FUN_8c04749c(a4);
                        t5 = *(int *)(((0xB0 + a4) + 0x8));
                        if ((t5 & 128) != 0) {
                            *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x18000;
                        } else {
                            if ((t5 & 64) != 0) {
                                *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0xFFFE8000;
                            } else {
                                *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x0;
                            }
                        }
                        *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0x0;
                        FUN_8c047dec(a4);
                        if (((*(int *)(((0xB0 + a4) + 0x8))) & 192) != 0) {
                            t5 = 0x8C05D7E4;
                            if (((((*(int *)(((0xB0 + a4) + 0x8))) & 128) != 0) && (t7 = *(short *)(((a4 + 0x44) + 0x1A)), (t7 & 1) == 0)) || ((t2 = *(int *)(((0xB0 + a4) + 0x8)), (t2 & 64) != 0) && (t3 = *(short *)(((a4 + 0x44) + 0x1A)), (t3 & 1) != 0))) {
                                t5 = 0x8C05D7C0;
                            }
                            FUN_8c011470((0x100 + a4), t5);
                        } else {
                            FUN_8c011470((0x100 + a4), 0x8C05D7BC);
                        }
                        t0 = 0x0;
                    }
                    t7 = t0;
                } else {
                    FUN_8c0470ac(a4, 0x2);
                    t7 = 0x1;
                }
            }
            t6 = t7;
        }
        return t6;
    } else {
        if (((int)(*(int *)(((a4 + 0x44) + 0xC))) >= (int)0x20000) && (t4 = *(int *)(((0xB0 + a4) + 0x8)), (t4 & 16) == 0)) {
            (((struct oAE_ushort *)(a4))->v) = 0x1;
        } else {
            (((struct oAE_ushort *)(a4))->v) = 0x3;
        }
        return 0x1;
    }
    return t0;
}

int FUN_8c049ea8(int a4)
{
    int stk[15];

    int R12;
    register int v0_1;
    register int v0_4;
    register int v0_3;
    register int v0_0;
    register int v0_2;
    int v0_5;
    register int v0_6;
    register int v0_7;
    v0_3 = a4;
    v0_4 = (0xD6);
    R12 = (0x1);
    v0_0 = (v0_3);
    v0_1 = ((v0_3 + 0x44));
    if ((((*(signed char *)((v0_3 + 0xD6))) & 0x1) != 0)) goto L_8C049EC8;
    L_8C04A02E:;
    return v0_4;
    L_8C049EC8:;
    v0_4 = (0xD0);
    if (((int)((((struct oD0_short *)(v0_0))->v)) <= 0)) goto L_8C049ED4;
    goto L_8C04A02E;
    L_8C049ED4:;
    *(unsigned short *)((v0_0 + v0_4)) = 0x5;
    FUN_8c051496(0x7);
    FUN_8c04ad94(v0_0);
    v0_5 = *(short *)((v0_1 + 0x18));
    v0_4 = ((unsigned short)(0xE000 & (v0_5 + 0x1000)));
    v0_2 = ((0xE000 & (v0_5 + 0x1000)));
    v0_3 = (0xFFFF0000);
    v0_6 = (0x10000);
    v0_7 = (0xFFF50000);
    if (((unsigned short)(0xE000 & (v0_5 + 0x1000)) == 0)) goto L_8C049F22;
    if ((v0_4 == 0x8000)) goto L_8C049F2C;
    if ((v0_4 == 0xE000)) goto L_8C049F38;
    if ((v0_4 == 0xA000)) goto L_8C049F44;
    if ((v0_4 == 0x2000)) goto L_8C049F50;
    if ((v0_4 == 0x6000)) goto L_8C049F5C;
    if ((v0_4 == 0x4000)) goto L_8C049F6A;
    if (!((v0_4 == 0xC000))) goto L_8C049F22;
    if ((((*(short *)((v0_1 + 0x1A))) & R12) == 0)) goto L_8C049FDE;
    *(unsigned int *)(((int)stk + 32)) = (v0_3 + (*(int *)((v0_1 + 0x0))));
    goto L_8C049FE4;
    L_8C049F22:;
    *(unsigned int *)(((int)stk + 32)) = ((*(int *)((v0_1 + 0x0))) + 0xB0000);
    L_8C049F32:;
    v0_3 = (0xFFFD0000);
    L_8C049FC8:;
    *(unsigned int *)(((int)stk + 36)) = ((*(int *)((v0_1 + 0x4))) + v0_3);
    L_8C049FEA:;
    *(unsigned char *)(((int)stk + 52)) = (*(signed char *)((v0_0 + 0x1D)));
    *(unsigned short *)(((int)stk + 40)) = v0_2;
    (((struct o2C_ushort *)(((int)stk + 0)))->v) = (*(short *)((v0_0 + 0x1E)));
    *(unsigned short *)(((int)stk + 50)) = R12;
    *(unsigned short *)(((int)stk + 48)) = R12;
    *(unsigned short *)(((int)stk + 54)) = 0x0;
    FUN_8c02fd5e(0x0, (((int)stk + 0) + 0x20));
    *(unsigned int *)(((int)stk + 0)) = (*(int *)((v0_1 + 0x0)));
    *(unsigned int *)(((int)stk + 4)) = (*(int *)((v0_1 + 0x4)));
    *(unsigned short *)(((int)stk + 16)) = v0_2;
    *(unsigned short *)(((int)stk + 14)) = (*(short *)((v0_1 + 0x1A)));
    v0_4 = ((FUN_8c02d1e8(0x0, ((int)stk + 0))));
    goto L_8C04A02E;
    L_8C049FE4:;
    *(unsigned int *)(((int)stk + 36)) = (v0_7 + (*(int *)((v0_1 + 0x4))));
    goto L_8C049FEA;
    L_8C049FDE:;
    *(unsigned int *)(((int)stk + 32)) = (v0_6 + (*(int *)((v0_1 + 0x0))));
    goto L_8C049FE4;
    L_8C049F6A:;
    if ((((*(short *)((v0_1 + 0x1A))) & R12) == 0)) goto L_8C049FC0;
    *(unsigned int *)(((int)stk + 32)) = (v0_3 + (*(int *)((v0_1 + 0x0))));
    L_8C049FC6:;
    v0_3 = (0x60000);
    goto L_8C049FC8;
    L_8C049FC0:;
    *(unsigned int *)(((int)stk + 32)) = (v0_6 + (*(int *)((v0_1 + 0x0))));
    goto L_8C049FC6;
    L_8C049F5C:;
    *(unsigned int *)(((int)stk + 32)) = ((*(int *)((v0_1 + 0x0))) + 0xFFF70000);
    L_8C049F64:;
    v0_3 = (0x30000);
    goto L_8C049FC8;
    L_8C049F50:;
    *(unsigned int *)(((int)stk + 32)) = ((*(int *)((v0_1 + 0x0))) + 0x90000);
    goto L_8C049F64;
    L_8C049F44:;
    *(unsigned int *)(((int)stk + 32)) = ((*(int *)((v0_1 + 0x0))) + 0xFFF80000);
    goto L_8C049FE4;
    L_8C049F38:;
    *(unsigned int *)(((int)stk + 32)) = ((*(int *)((v0_1 + 0x0))) + 0x80000);
    goto L_8C049FE4;
    L_8C049F2C:;
    *(unsigned int *)(((int)stk + 32)) = (v0_7 + (*(int *)((v0_1 + 0x0))));
    goto L_8C049F32;
}

int FUN_8c03cb20(int a4)
{
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t2 = *(signed char *)(((0x10C + a4) + 0x1));
    t3 = 0x0;
    if ((unsigned int)(unsigned char)t2 < (unsigned int)0xD) {
        t4 = 0;
        switch (((unsigned char)t2 << 1)) {
            case 0:
            {
                *(unsigned short *)(((0x10C + a4) + 0x2)) = 0x0;
                *(unsigned char *)(((0x10C + a4) + 0x1)) = ((*(signed char *)(((0x10C + a4) + 0x1))) + 0x1);
                *(unsigned short *)(((0x10C + a4) + 0x2)) = ((*(short *)(((0x10C + a4) + 0x2))) & 0xFFFFFBFF);
                FUN_8c03cd34(a4);
                *(unsigned char *)(((0x10C + a4) + 0x1)) = ((*(signed char *)(((0x10C + a4) + 0x1))) + 0x1);
                if (((*(signed char *)(((0x128 + a4) + 0x4))) & 0x1) != 0) {
                    *(unsigned char *)(((0x10C + a4) + 0x1)) = 0x3;
                    t2 = 0x1;
                } else {
                    FUN_8c03cd64(a4);
                    t2 = 0x0;
                }
                t5 = t2;
            }
                break;
            case 2:
            {
                *(unsigned short *)(((0x10C + a4) + 0x2)) = ((*(short *)(((0x10C + a4) + 0x2))) & 0xFFFFFBFF);
                FUN_8c03cd34(a4);
                *(unsigned char *)(((0x10C + a4) + 0x1)) = ((*(signed char *)(((0x10C + a4) + 0x1))) + 0x1);
                if (((*(signed char *)(((0x128 + a4) + 0x4))) & 0x1) != 0) {
                    *(unsigned char *)(((0x10C + a4) + 0x1)) = 0x3;
                    t2 = 0x1;
                } else {
                    FUN_8c03cd64(a4);
                    t2 = 0x0;
                }
                t5 = t2;
            }
                break;
            case 4:
            {
                if (((*(signed char *)(((0x128 + a4) + 0x4))) & 0x1) != 0) {
                    *(unsigned char *)(((0x10C + a4) + 0x1)) = 0x3;
                    t2 = 0x1;
                } else {
                    FUN_8c03cd64(a4);
                    t2 = 0x0;
                }
                t5 = t2;
            }
                break;
            case 6:
            {
                *(unsigned short *)(((0x10C + a4) + 0x2)) = ((*(short *)(((0x10C + a4) + 0x2))) & 0xFFFFFBFF);
                *(unsigned char *)(((0x10C + a4) + 0x1)) = ((*(signed char *)(((0x10C + a4) + 0x1))) + 0x1);
                t4 = 5;
            }
                break;
            case 8:
            {
                t4 = 5;
            }
                break;
            case 10:
            {
                *(unsigned short *)(((0x10C + a4) + 0x4)) = 0x80;
                *(unsigned char *)(((0x10C + a4) + 0x1)) = ((*(signed char *)(((0x10C + a4) + 0x1))) + 0x1);
                t4 = 1;
            }
                break;
            case 12:
            {
                t4 = 1;
            }
                break;
            case 14:
            {
                *(unsigned short *)(((0x10C + a4) + 0x2)) = 0x0;
                *(unsigned short *)(((0x10C + a4) + 0x4)) = 0x40;
                *(unsigned char *)(((0x10C + a4) + 0x1)) = ((*(signed char *)(((0x10C + a4) + 0x1))) + 0x1);
                t4 = 2;
            }
                break;
            case 16:
            {
                t4 = 2;
            }
                break;
            case 18:
            {
                *(unsigned short *)(((0x10C + a4) + 0x2)) = 0x400;
                *(unsigned short *)(((0x10C + a4) + 0x4)) = 0x60;
                *(unsigned char *)(((0x10C + a4) + 0x1)) = ((*(signed char *)(((0x10C + a4) + 0x1))) + 0x1);
                t4 = 3;
            }
                break;
            case 20:
            {
                t4 = 3;
            }
                break;
            case 22:
            {
                *(unsigned short *)(((0x10C + a4) + 0x2)) = ((*(short *)(((0x10C + a4) + 0x2))) & 0xFFFFFBFF);
                *(unsigned short *)(((0x10C + a4) + 0x4)) = 0x20;
                *(unsigned char *)(((0x10C + a4) + 0x1)) = ((*(signed char *)(((0x10C + a4) + 0x1))) + 0x1);
                t4 = 4;
            }
                break;
            default:
            {
                t4 = 4;
            }
                break;
        }
        if (t4 == 1) {
            if (((*(signed char *)(((0x128 + a4) + 0x4))) & 0x1) == 0) {
                t2 = *(short *)(((0x10C + a4) + 0x4));
                *(unsigned short *)(((0x10C + a4) + 0x4)) = (t2 - 1);
                if ((int)(short)((t2 - 1) + 0x1) <= 0) {
                    *(unsigned char *)(((0x10C + a4) + 0x1)) = 0x1;
                    t2 = 0x1;
                } else {
                    t6 = FUN_8c0217d4(((((struct o44_int *)(a4))->v)), (*(int *)(((a4 + 0x44) + 0x4))), (*(int *)(((0x128 + a4) + 0x10))), (*(int *)(((0x128 + a4) + 0x14))), 0x8);
                    if (t6 == 0) {
                        FUN_8c03ccaa(a4);
                    }
                    t2 = 0x0;
                }
                t6 = t2;
            } else {
                *(unsigned char *)(((0x10C + a4) + 0x1)) = 0x3;
                t6 = 0x1;
            }
            t2 = t6;
        } else {
            t2 = t5;
        }
        if (t4 == 2) {
            if (((int)(*(short *)(((0x128 + a4) + 0x8))) <= (int)0xC0) && (t3 = *(signed char *)(((0x128 + a4) + 0x4)), (t3 & 1) != 0)) {
                t3 = *(short *)(((0x10C + a4) + 0x4));
                *(unsigned short *)(((0x10C + a4) + 0x4)) = (t3 - 1);
                t5 = 0x0;
                if ((int)(short)((t3 - 1) + 0x1) <= 0) {
                    *(unsigned char *)(((0x10C + a4) + 0x1)) = 0x9;
                    t5 = 0x1;
                }
                t3 = t5;
            } else {
                *(unsigned char *)(((0x10C + a4) + 0x1)) = 0x3;
                t3 = 0x1;
            }
            t5 = t3;
        } else {
            t5 = t2;
        }
        if (t4 == 3) {
            if (((int)(*(short *)(((0x128 + a4) + 0x8))) <= (int)0xC0) && (t1 = *(signed char *)(((0x128 + a4) + 0x4)), (t1 & 1) != 0)) {
                t3 = *(short *)(((0x10C + a4) + 0x4));
                *(unsigned short *)(((0x10C + a4) + 0x4)) = (t3 - 1);
                t1 = 0x0;
                if ((int)(short)((t3 - 1) + 0x1) <= 0) {
                    *(unsigned char *)(((0x10C + a4) + 0x1)) = 0xB;
                    t1 = 0x1;
                }
                t3 = t1;
            } else {
                *(unsigned char *)(((0x10C + a4) + 0x1)) = 0x3;
                t3 = 0x1;
            }
            t1 = t3;
        } else {
            t1 = t5;
        }
        if (t4 == 4) {
            if (((*(signed char *)(((0x128 + a4) + 0x4))) & 0x1) == 0) {
                *(unsigned char *)(((0x10C + a4) + 0x1)) = 0x5;
                t3 = 0x1;
            } else {
                t2 = *(short *)(((0x10C + a4) + 0x4));
                *(unsigned short *)(((0x10C + a4) + 0x4)) = (t2 - 1);
                if ((int)(short)((t2 - 1) + 0x1) <= 0) {
                    *(unsigned char *)(((0x10C + a4) + 0x1)) = 0x3;
                    t2 = 0x1;
                } else {
                    FUN_8c03ccaa(a4);
                    t2 = 0x0;
                }
                t3 = t2;
            }
            t2 = t3;
        } else {
            t2 = t1;
        }
        if (t4 == 5) {
            if (((*(signed char *)(((0x128 + a4) + 0x4))) & 0x1) != 0) {
                if ((int)(*(short *)(((0x128 + a4) + 0x8))) <= (int)0xC0) {
                    *(unsigned char *)(((0x10C + a4) + 0x1)) = 0x7;
                    t3 = 0x1;
                } else {
                    FUN_8c03ccaa(a4);
                    t3 = 0x0;
                }
                t1 = t3;
            } else {
                *(unsigned char *)(((0x10C + a4) + 0x1)) = 0x5;
                t1 = 0x1;
            }
            return t1;
        } else {
            return t2;
        }
    }
    return t3;
}

int FUN_8c03c55c(int a4)
{
    register int t0;
    register int t29;
    register int t57;
    int t43;
    register int t75;
    register int t11;
    int t25;
    int t53;
    register int t54;
    int t55;
    int t72;

    t0 = (((struct oAE_short *)(a4))->v);
    if (t0 != 0) {
        if (t0 != 1) {
        } else {
            FUN_8c052432((a4 + 0x44));
            FUN_8c01148c((0xE4 + a4));
            FUN_8c011470((0xF8 + a4), 0x8C05CE28);
            (((struct oAE_ushort *)(a4))->v) = (((((struct oAE_short *)(a4))->v)) + 0x1);
        }
        if ((t0 == 1) || (t0 == 2)) {
            if ((((((struct o78_short *)(a4))->v)) & 2) != 0) {
                t11 = FUN_8c011574((0xF8 + a4));
                t75 = 0x0;
                if (t11 != 0) {
                    (((struct oAE_ushort *)(a4))->v) = 0x3;
                    return 0x1;
                }
            } else {
                FUN_8c03ce00(a4, 0x2);
                return 0x1;
            }
        } else {
            if (t0 != 3) {
            } else {
                FUN_8c052432((a4 + 0x44));
                (((struct oAE_ushort *)(a4))->v) = (((((struct oAE_short *)(a4))->v)) + 0x1);
            }
            t75 = 0x0;
            if ((t0 == 3) || (t0 == 4)) {
                if (((((((struct o78_short *)(a4))->v)) & 2) != 0) && (t25 = *(int *)(((0xB4 + a4) + 0x8)), (t25 & 4) == 0)) {
                    FUN_8c03ceae(a4);
                    if (((*(int *)(((0xB4 + a4) + 0x8))) & 0x400) == 0) {
                        t29 = *(int *)(((0xB4 + a4) + 0x8));
                        if ((t29 & 128) != 0) {
                            *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x14000;
                        } else {
                            if ((t29 & 64) != 0) {
                                *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0xFFFEC000;
                            } else {
                                *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x0;
                            }
                        }
                    } else {
                        *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x0;
                    }
                    *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0x0;
                    FUN_8c03bf38((0xE4 + a4), (a4 + 0x44));
                    t43 = *(int *)(((0xB4 + a4) + 0x8));
                    if (((0xC0 & t43) != 0) && ((0x400 & t43) == 0)) {
                        t57 = 0x8C05CDE4;
                        if (((((*(int *)(((0xB4 + a4) + 0x8))) & 128) != 0) && (t53 = *(short *)(((a4 + 0x44) + 0x1A)), (t53 & 1) == 0)) || ((t54 = *(int *)(((0xB4 + a4) + 0x8)), (t54 & 64) != 0) && (t55 = *(short *)(((a4 + 0x44) + 0x1A)), (t55 & 1) != 0))) {
                            t57 = 0x8C05CDC8;
                        }
                        FUN_8c011470((0xF8 + a4), t57);
                    } else {
                        FUN_8c011470((0xF8 + a4), 0x8C05CDC4);
                    }
                    (((struct oE0_uchar *)(a4))->v) = 0x1;
                    return 0x0;
                } else {
                    FUN_8c03ce00(a4, 0x2);
                    return 0x1;
                }
            }
        }
    } else {
        if (((int)(*(int *)(((a4 + 0x44) + 0xC))) >= (int)0x10000) && (t72 = *(int *)(((0xB4 + a4) + 0x8)), (t72 & 4) == 0)) {
            (((struct oAE_ushort *)(a4))->v) = 0x1;
        } else {
            (((struct oAE_ushort *)(a4))->v) = 0x3;
        }
        return 0x1;
    }
    return t75;
}
