/* Straight-line functions with calls and guards (batch gen_cp): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uchar { unsigned char v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o15A_short { char p[0x15A]; short v; };
struct o15A_ushort { char p[0x15A]; unsigned short v; };
struct o16C_short { char p[0x16C]; short v; };
struct o16C_ushort { char p[0x16C]; unsigned short v; };
struct o16E_short { char p[0x16E]; short v; };
struct o16E_ushort { char p[0x16E]; unsigned short v; };
struct o38_short { char p[0x38]; short v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o40_int { char p[0x40]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o68_short { char p[0x68]; short v; };
struct o68_ushort { char p[0x68]; unsigned short v; };
struct o6A_short { char p[0x6A]; short v; };
struct o70_short { char p[0x70]; short v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o72_short { char p[0x72]; short v; };
struct o72_ushort { char p[0x72]; unsigned short v; };
struct o74_short { char p[0x74]; short v; };
struct o74_ushort { char p[0x74]; unsigned short v; };
struct o78_short { char p[0x78]; short v; };
struct o78_ushort { char p[0x78]; unsigned short v; };
struct oA8_short { char p[0xA8]; short v; };
struct oA8_ushort { char p[0xA8]; unsigned short v; };
struct oAC_short { char p[0xAC]; short v; };
struct oAE_short { char p[0xAE]; short v; };
struct oAE_ushort { char p[0xAE]; unsigned short v; };
struct oD0_short { char p[0xD0]; short v; };
struct oD0_ushort { char p[0xD0]; unsigned short v; };
struct oE0_uchar { char p[0xE0]; unsigned char v; };
int FUN_8c010920(void);
int FUN_8c011470(int, int);
int FUN_8c011482(int, int);
int FUN_8c01148c(int);
int FUN_8c01150e(int);
int FUN_8c011536(int);
int FUN_8c011574(int);
int FUN_8c01181e(void);
int FUN_8c012ecc(void);
int FUN_8c012ee6(int, int);
int FUN_8c012f0c(int, int);
int FUN_8c012f7a(int, int);
int FUN_8c014b94(int);
int FUN_8c014baa(int, int, int);
int FUN_8c01e3da(void);
int FUN_8c021620(int);
int FUN_8c021708(int);
int FUN_8c026e9a(int, int, int);
int FUN_8c027f78(int, int, int);
int FUN_8c02b0b0(void);
int FUN_8c02b0ce(int, int);
int FUN_8c02b5d8(int, int);
int FUN_8c02b84c(int, int);
int FUN_8c02baca(int, int);
int FUN_8c03bf38(int, int);
int FUN_8c03c038(int, int, int);
int FUN_8c03dc94(int, int);
int FUN_8c03dd36(int);
int FUN_8c03fb4c(int);
int FUN_8c046bb0(int);
int FUN_8c0470ac(int, int);
int FUN_8c04714c(int);
int FUN_8c0471a8(int);
int FUN_8c047634(int);
int FUN_8c047782(int);
int FUN_8c04779e(int);
int FUN_8c047820(int);
int FUN_8c047854(int);
int FUN_8c0484bc(void);
int FUN_8c051496(int);
int FUN_8c05154c(int, int, int);
extern int FUN_8c0517b4();
int FUN_8c0517e0(int);
int FUN_8c051c40(void);
int FUN_8c052432(int);
int FUN_8c052460(int);
int FUN_8c0524d0(int, int);
int FUN_8c066d90(int);
int FUN_8c067300(int, int, int, int, int);
int FUN_8c06730e(int, int, int, int);
int syFree(int);
int syMalloc(int);
int FUN_8c014558(int a4, int a5, int a6);
int FUN_8c053d84(int a4, int a5, int a6, int a7);
int FUN_8c045e64(int a4, int a5, int a6, int a7);
int FUN_8c03d508(int a4);
int FUN_8c03f728(int a4);
int FUN_8c01ffe8(int a4, int a5);
int FUN_8c04793a(int a4);
int FUN_8c04a35a(int a4);

int FUN_8c014558(int a4, int a5, int a6)
{
    int stk[17];
    register int t87;
    register int t8;
    register int t85;
    register int t74;
    register int t84;
    register int t69;
    register int t76;
    register int t88;
    register int t15;
    register int t18;
    register int t6;
    register int t16;
    register int t1;
    register int t3;
    register int t89;
    register int t86;
    register int t53;
    register int t21;
    register int t23;
    register int t25;
    register int t134;
    register int t78;
    register int t19;
    register int t26;
    register int t27;
    register int t28;
    register int t79;
    register int t80;
    register int t91;
    register int t120;
    register int t2;
    register int t4;
    register int t58;
    register int t81;
    register int t90;
    register int t118;
    register int t10;
    register int t38;
    register int t39;
    register int t41;
    register int t45;
    register int t114;
    register int t122;
    register int t124;
    register int t128;
    register int t138;
    register int t20;
    register int t22;
    register int t24;
    register int t75;
    register int t77;

    *(unsigned int *)(((int)stk + 16)) = a6;
    t1 = *(int *)((a5 + 0x18));
    t2 = *(int *)((a5 + 0x1C));
    *(unsigned int *)(((int)stk + 8)) = (*(int *)((a5 + 0x24)));
    t3 = *(int *)(((int)stk + 16));
    t4 = *(int *)(((int)stk + 16));
    t6 = *(short *)(((((t3 << 2) << 2) + t1) + 0x2));
    t8 = *(short *)(((((t3 << 2) << 2) + t1) + 0x0));
    *(unsigned int *)(((int)stk + 20)) = ((((t4 << 1) + t4) << 2) + (*(int *)((a4 + 0x10))));
    if (((*(int *)((a4 + 0x0))) & 1) == 0) {
        t58 = 0x0;
        if (t8 == t6) {
            t10 = *(int *)(((((t3 << 2) << 2) + t1) + 0xC));
            t15 = syMalloc((((int)((unsigned int)((int)((unsigned int)(t8 * t6) + (unsigned int)0x0)) + ((((int)0x0 > (int)(t8 * t6))) ? 1u : 0u))) >> 1));
            t53 = 0x0;
            if (t15 != 0) {
                t16 = t15;
                t21 = t20;
                t23 = t22;
                t25 = t24;
                t26 = 0x0;
                t27 = (t8 * 0x0);
                t28 = (t8 * 0x0);
                for (;;) {
                    if ((int)t26 >= (int)t6) {
                        break;
                    }
                    t21 = t27;
                    t25 = 0x0;
                    t23 = t28;
                    if ((int)t8 > 0) {
                        for (;;) {
                            t16 = t21;
                            t19 = 0x0;
                            t18 = t23;
                            t18 = ((int)((unsigned int)((int)((unsigned int)t18 + (unsigned int)t19)) + ((((int)t19 > (int)t18)) ? 1u : 0u)));
                            t18 = (t18 >> 1);
                            t16 = ((int)((unsigned int)((int)((unsigned int)t16 + (unsigned int)t19)) + ((((int)t19 > (int)t16)) ? 1u : 0u)));
                            t16 = (t16 >> 1);
                            t25 = (t25 + 0x2);
                            t18 = (t18 + t15);
                            t21 = (t21 + 0x2);
                            *(unsigned char *)((t18 + 0x0)) = ((*(signed char *)(((t10 + t2) + t16))));
                            t23 = (t23 + 0x2);
                            if ((int)t25 >= (int)t8) {
                                break;
                            }
                        }
                    }
                    t27 = (t27 + t8);
                    t28 = (t28 + t8);
                    t26 = (t26 + 0x1);
                }
                t38 = FUN_8c014baa(t15, t8, 0x4);
                if (t38 != 0) {
                    t39 = t6;
                    FUN_8c067300((((int)stk + 0) + 0x18), t15, 0x500, t8, t39);
                    t41 = FUN_8c01181e();
                    FUN_8c06730e((*(int *)(((int)stk + 20))), (((int)stk + 4) + 0x14), t41, 0x40800000);
                    t45 = FUN_8c066d90((*(int *)(((int)stk + 16))));
                    if (t45 == 0) {
                        syFree(t15);
                        t53 = 0x0;
                    } else {
                        syFree(t15);
                        t53 = 0x1;
                    }
                } else {
                    syFree(t15);
                    t53 = 0x0;
                }
            }
            t58 = t53;
        }
        return t58;
    } else {
        t69 = FUN_8c014b94(t8);
        *(unsigned int *)(((int)stk + 12)) = (short)(FUN_8c014b94(t6));
        *(unsigned int *)(((int)stk + 4)) = (t2 + (*(int *)(((((t3 << 2) << 2) + t1) + 0xC))));
        t74 = syMalloc((((short)t69 * (*(int *)(((int)stk + 12)))) << 1));
        t134 = 0x0;
        if (t74 == 0) {
        } else {
            t76 = t75;
            t78 = t77;
            t79 = ((short)t69 * 0x0);
            t80 = 0x0;
            for (;;) {
                t81 = *(int *)(((int)stk + 12));
                if ((int)t80 >= (int)t81) {
                    break;
                }
                t76 = t79;
                t76 = (t76 << 1);
                t78 = 0x0;
                t76 = (t76 + t74);
                if ((int)(short)t69 > 0) {
                    for (;;) {
                        t78 = (t78 + 0x1);
                        *(unsigned short *)((t76 + 0x0)) = 0x0;
                        t76 = (t76 + 0x2);
                        if ((int)t78 >= (int)(short)t69) {
                            break;
                        }
                    }
                }
                t79 = (t79 + (short)t69);
                t80 = (t80 + 0x1);
            }
            t84 = t74;
            t87 = t81;
            t88 = t76;
            t89 = 0x0;
            t91 = (((t3 << 2) << 2) + t1);
            for (;;) {
                if ((int)t89 >= (int)t6) {
                    break;
                }
                t88 = 0x0;
                t90 = ((short)t69 * t89);
                t91 = (t8 * t89);
                if ((int)t8 > 0) {
                    for (;;) {
                        t84 = t88;
                        t84 = (t84 % 0x2);
                        if (t84 == 0) {
                            t87 = t91;
                            t87 = (t87 + t88);
                            t86 = 0x0;
                            t84 = (*(int *)(((int)stk + 4)));
                            t85 = t90;
                            t85 = (t85 + t88);
                            t85 = (t85 << 1);
                            t87 = ((int)((unsigned int)((int)((unsigned int)t87 + (unsigned int)t86)) + ((((int)t86 > (int)t87)) ? 1u : 0u)));
                            t87 = (t87 >> 1);
                            t87 = (*(signed char *)((t87 + t84)));
                            t85 = (t85 + t74);
                            t87 = (unsigned char)t87;
                            t87 = (t87 & 0xF);
                        } else {
                            t87 = t91;
                            t87 = (t87 + t88);
                            t86 = 0x0;
                            t84 = (*(int *)(((int)stk + 4)));
                            t85 = t90;
                            t85 = (t85 + t88);
                            t85 = (t85 << 1);
                            t87 = ((int)((unsigned int)((int)((unsigned int)t87 + (unsigned int)t86)) + ((((int)t86 > (int)t87)) ? 1u : 0u)));
                            t87 = (t87 >> 1);
                            t87 = (*(signed char *)((t87 + t84)));
                            t85 = (t85 + t74);
                            t87 = (unsigned char)t87;
                            t87 = ((unsigned int)t87 >> 2);
                            t87 = ((unsigned int)t87 >> 2);
                        }
                        t84 = (*(int *)(((int)stk + 8)));
                        t87 = (t87 << 1);
                        t88 = (t88 + 0x1);
                        t87 = (*(short *)((t87 + t84)));
                        *(unsigned short *)((t85 + 0x0)) = t87;
                        if ((int)t88 >= (int)t8) {
                            break;
                        }
                    }
                }
                t89 = (t89 + 0x1);
            }
            t120 = 0;
            if ((short)t69 == (*(int *)(((int)stk + 12)))) {
                t114 = FUN_8c014baa(t74, (short)t69, 0x10);
                if (t114 != 0) {
                    t118 = 0x100;
                    t120 = 1;
                } else {
                    syFree(t74);
                }
            } else {
                t118 = 0x900;
                t120 = 1;
            }
            if (t120) {
                t122 = (*(int *)(((int)stk + 12)));
                FUN_8c067300((((int)stk + 0) + 0x18), t74, t118, (short)t69, t122);
                t124 = FUN_8c01181e();
                FUN_8c06730e((*(int *)(((int)stk + 20))), (((int)stk + 4) + 0x14), t124, 0x40800000);
                t128 = FUN_8c066d90((*(int *)(((int)stk + 16))));
                if (t128 == 0) {
                    syFree(t74);
                    t134 = 0x0;
                } else {
                    syFree(t74);
                    t134 = 0x1;
                }
            } else {
                t134 = 0x0;
            }
        }
        return t134;
    }
    return t138;
}

int FUN_8c053d84(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t6;
    register int t53;
    register int t50;
    register int t51;
    register int t94;
    register int t76;
    register int t79;
    register int t28;
    register int t127;
    register int t123;
    register int t2;
    int t80;
    register int t3;
    register int t5;
    register int t102;
    register int t124;
    register int t97;
    register int t23;
    register int t60;
    register int t122;
    register int t129;
    int t4;
    register int t125;
    register int t126;
    register int t55;

    *(unsigned char *)((a5 + 0x0)) = 0x0;
    t2 = 0xA;
    if ((a6 != 100) && ((a6 != 105) && (a6 != 117))) {
        t2 = 0x8;
        if (a6 != 111) {
            if ((a6 == 120) || (a6 == 88)) {
                t2 = 0x10;
            }
        }
    }
    t3 = (-a4);
    if (((a6 != 100) && (a6 != 105)) || ((int)a4 >= 0)) {
        t3 = a4;
    }
    if ((t3 == 0) && (t4 = *(int *)((a7 + 0x8)), t4 != 0)) {
        *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x0)) = 0x30;
        t28 = 0x1;
    } else {
        t23 = 0x0;
        if ((unsigned int)t3 > (unsigned int)0x0) {
            t5 = t3;
            t6 = 0x0;
            for (;;) {
                *(unsigned int *)(((int)stk + 0)) = (t6 + (((int)stk + 0) + 0x4));
                *(unsigned char *)(((t6 + (((int)stk + 0) + 0x4)) + 0x0)) = ((int)((unsigned int)t5 % (unsigned int)t2));
                if ((int)(*(signed char *)(((*(int *)(((int)stk + 0))) + 0x0))) <= (int)0x9) {
                    *(unsigned char *)(((((int)stk + 0) + 0x4) + t6)) = ((*(signed char *)(((((int)stk + 0) + 0x4) + t6))) + 0x30);
                } else {
                    *(unsigned int *)(((int)stk + 0)) = (t6 + (((int)stk + 0) + 0x4));
                    if (a6 == 120) {
                        *(unsigned char *)(((t6 + (((int)stk + 0) + 0x4)) + 0x0)) = ((*(signed char *)(((t6 + (((int)stk + 0) + 0x4)) + 0x0))) + 0x57);
                    } else {
                        *(unsigned char *)(((t6 + (((int)stk + 0) + 0x4)) + 0x0)) = ((*(signed char *)(((t6 + (((int)stk + 0) + 0x4)) + 0x0))) + 0x37);
                    }
                }
                t5 = ((int)((unsigned int)t5 / (unsigned int)t2));
                t6 = (t6 + 0x1);
                if ((unsigned int)t5 <= (unsigned int)0x0) {
                    break;
                }
            }
            t23 = t6;
        }
        t28 = t23;
    }
    t50 = 0x0;
    t51 = t28;
    t53 = a5;
    if (((*(signed char *)((a7 + 0x0))) & 4) != 0) {
        if (a6 != 111) {
            t50 = 0x0;
            t53 = a5;
            if ((a6 == 120) || (a6 == 88)) {
                t50 = 0x0;
                t53 = a5;
                if (a4 != 0) {
                    *(unsigned char *)((a5 + 0x0)) = 0x30;
                    *(unsigned char *)(((a5 + 0x1) + 0x0)) = a6;
                    t50 = 0x2;
                    t53 = ((a5 + 0x1) + 0x1);
                }
            }
            t51 = t28;
        } else {
            t51 = t28;
            if (a4 != 0) {
                *(unsigned char *)(((((int)stk + 0) + 0x4) + t28)) = 0x30;
                t51 = (t28 + 0x1);
            }
            t50 = 0x0;
            t53 = a5;
        }
    }
    *(unsigned int *)(((int)stk + 0)) = t51;
    t76 = (t50 + t51);
    t79 = t53;
    if (((a6 == 100) || (a6 == 105)) && ((t55 = *(int *)((a7 + 0x8)), t55 != 0) || (a4 != 0))) {
        if ((int)a4 >= 0) {
            t60 = *(signed char *)((a7 + 0x0));
            if ((t60 & 8) != 0) {
                *(unsigned char *)((t53 + 0x0)) = 0x2B;
                t76 = ((t50 + t51) + 0x1);
                t79 = (t53 + 0x1);
            } else {
                t76 = (t50 + t51);
                t79 = t53;
                if ((t60 & 16) != 0) {
                    *(unsigned char *)((t53 + 0x0)) = 0x20;
                    t76 = ((t50 + t51) + 0x1);
                    t79 = (t53 + 0x1);
                }
            }
        } else {
            *(unsigned char *)((t53 + 0x0)) = 0x2D;
            t76 = ((t50 + t51) + 0x1);
            t79 = (t53 + 0x1);
        }
    }
    t80 = *(signed char *)((a5 + 0x0));
    if ((t80 != 43) && ((t80 != 45) && (t80 != 32))) {
        if (((*(signed char *)((a7 + 0x0))) & 4) != 0) {
            if ((a6 != 88) && (a6 != 120)) {
                if (a6 != 111) {
                } else {
                    *(unsigned int *)((a7 + 0x14)) = (a5 + 0x1);
                }
            } else {
                *(unsigned int *)((a7 + 0x14)) = (a5 + 0x2);
            }
        } else {
            *(unsigned int *)((a7 + 0x14)) = a5;
        }
    } else {
        *(unsigned int *)((a7 + 0x14)) = (a5 + 0x1);
    }
    if ((int)(*(int *)((a7 + 0x8))) > (int)t76) {
        t94 = *(int *)((a7 + 0x8));
        *(unsigned int *)((a7 + 0x20)) = (t94 - t76);
    } else {
        *(unsigned int *)((a7 + 0x20)) = 0x0;
        t94 = t76;
    }
    t97 = *(signed char *)((a5 + 0x0));
    t102 = 0;
    switch (t97) {
    case 43:
        t102 = 1;
        break;
    case 45:
        t102 = 1;
        break;
    case 32:
        t102 = 1;
        break;
    default:
        if ((int)(*(int *)((a7 + 0x4))) > (int)t94) {
            *(unsigned int *)((a7 + 0x28)) = ((*(int *)((a7 + 0x4))) - t94);
        } else {
            *(unsigned int *)((a7 + 0x28)) = 0x0;
        }
        break;
    }
    if (t102) {
        if ((int)(*(int *)((a7 + 0x4))) > (int)t94) {
            t127 = *(signed char *)((a7 + 0x1));
            if (t127 == 48) {
                *(unsigned int *)((a7 + 0x20)) = ((*(int *)((a7 + 0x20))) + ((*(int *)((a7 + 0x4))) - t94));
                *(unsigned int *)((a7 + 0x28)) = 0x0;
            } else {
                if ((int)(*(int *)((a7 + 0x4))) > (int)t94) {
                    *(unsigned int *)((a7 + 0x28)) = ((*(int *)((a7 + 0x4))) - t94);
                } else {
                    *(unsigned int *)((a7 + 0x28)) = 0x0;
                }
            }
        } else {
            *(unsigned int *)((a7 + 0x28)) = 0x0;
            t127 = t97;
        }
    } else {
        t127 = t97;
    }
    t122 = *(int *)(((int)stk + 0));
    t129 = t79;
    if ((int)(t122 - 1) >= 0) {
        t123 = (t122 - 1);
        t124 = t79;
        for (;;) {
            t125 = *(signed char *)(((((int)stk + 0) + 0x4) + t123));
            t126 = t123;
            t123 = (t123 - 1);
            *(unsigned char *)((t124 + 0x0)) = t125;
            t124 = (t124 + 0x1);
            if ((int)t123 < 0) {
                break;
            }
        }
        t127 = t126;
        t129 = t124;
    }
    *(unsigned char *)((t129 + 0x0)) = 0x0;
    return t127;
}

int FUN_8c045e64(int a4, int a5, int a6, int a7)
{
    register int t0;
    int t1;

    FUN_8c011536((0xEC + a4));
    FUN_8c011536((0x100 + a4));
    FUN_8c011536((0x114 + a4));
    FUN_8c011536((0x128 + a4));
    FUN_8c011536((0x13C + a4));
    FUN_8c0524d0((a4 + 0x44), ((((struct o78_short *)(a4))->v)));
    FUN_8c052460((a4 + 0x44));
    FUN_8c04714c(a4);
    if ((*(signed char *)0x8C417694) != 0) {
    } else {
        if ((((((struct o16E_short *)(a4))->v)) == 0) && ((t0 = *(short *)((a4 + 0x18)), (t0 & 0x200) != 0) && (t1 = (((struct o74_short *)(a4))->v), t1 != 0))) {
            if ((int)((((struct o68_short *)(a4))->v)) > 0) {
                (((struct o68_ushort *)(a4))->v) = (((((struct o68_short *)(a4))->v)) - ((((struct o72_short *)(a4))->v)));
                if ((int)((((struct o68_short *)(a4))->v)) < 0) {
                    (((struct o68_ushort *)(a4))->v) = 0x0;
                }
                t0 = FUN_8c0484bc();
                if ((short)t0 != 0) {
                    FUN_8c0470ac(a4, 0x5);
                }
                if (((((struct o16C_short *)(a4))->v)) == 0) {
                    (((struct o16C_ushort *)(a4))->v) = 0x20;
                    FUN_8c05154c(0xD7, 0x2, 0xFFFFFFFF);
                }
                FUN_8c011482((0x13C + a4), 0x8C05D964);
            }
            (((struct o70_ushort *)(a4))->v) = 0x20;
            (((struct o78_ushort *)(a4))->v) = (((((struct o78_short *)(a4))->v)) & 0xFFF);
            (((struct o78_ushort *)(a4))->v) = (((((struct o78_short *)(a4))->v)) | ((((struct o74_short *)(a4))->v)));
        }
        (((struct o72_ushort *)(a4))->v) = 0x0;
        (((struct o74_ushort *)(a4))->v) = 0x0;
        if (((((struct o68_short *)(a4))->v)) == 0) {
            (((struct o68_ushort *)(a4))->v) = 0xFFFFFFFF;
            *(unsigned short *)((a4 + 0x1A)) = 0x3;
            FUN_8c0470ac(a4, 0x6);
        }
        if ((int)((((struct o68_short *)(a4))->v)) > 0) {
            FUN_8c047782(a4);
        }
        if ((*(short *)((a4 + 0x1A))) == 2) {
            FUN_8c046bb0(a4);
            FUN_8c047820(a4);
            FUN_8c047854(a4);
            FUN_8c04793a(a4);
            FUN_8c0471a8(a4);
            FUN_8c04779e(a4);
        }
    }
    FUN_8c047634(a4);
    for (;;) {
        t0 = ((int (*)(int, int, int, int))((*(int *)((0x8C05DA00 + (((((struct oAC_short *)(a4))->v)) << 2))))))(a4, a5, a6, a7);
        if (t0 == 0) {
            break;
        }
    }
    if ((int)((((struct o70_short *)(a4))->v)) > 0) {
        (((struct o70_ushort *)(a4))->v) = (((((struct o70_short *)(a4))->v)) - 1);
    }
    if ((int)((((struct oD0_short *)(a4))->v)) > 0) {
        (((struct oD0_ushort *)(a4))->v) = (((((struct oD0_short *)(a4))->v)) - 1);
    }
    if ((int)((((struct o16C_short *)(a4))->v)) > 0) {
        (((struct o16C_ushort *)(a4))->v) = (((((struct o16C_short *)(a4))->v)) - 1);
    }
    FUN_8c01150e((0xEC + a4));
    FUN_8c01150e((0x100 + a4));
    FUN_8c01150e((0x114 + a4));
    FUN_8c01150e((0x128 + a4));
    return (FUN_8c01150e((0x13C + a4)));
}

int FUN_8c03d508(int a4)
{
    register int t0;
    register int t120;
    int t41;
    register int t10;
    register int t122;
    int t38;

    t0 = (((struct oAE_short *)(a4))->v);
    if (t0 != 0) {
        if (t0 != 1) {
        } else {
            FUN_8c052432((a4 + 0x44));
            FUN_8c01148c((0xE4 + a4));
            FUN_8c011470((0xF8 + a4), 0x8C05CE1C);
            (((struct oAE_ushort *)(a4))->v) = (((((struct oAE_short *)(a4))->v)) + 0x1);
        }
        if ((t0 == 1) || (t0 == 2)) {
            if ((((((struct o78_short *)(a4))->v)) & 2) == 0) {
                (((struct oAE_ushort *)(a4))->v) = 0x3;
                return 0x1;
            } else {
                t10 = FUN_8c011574((0xF8 + a4));
                if (t10 == 0) {
                } else {
                    if (((*(int *)(((0xB4 + a4) + 0x8))) & 128) != 0) {
                        *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x14000;
                    } else {
                        if (((*(int *)(((0xB4 + a4) + 0x8))) & 0x40) != 0) {
                            *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0xFFFEC000;
                        } else {
                            *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x0;
                        }
                    }
                    *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0xFFFE0000;
                    (((struct o78_ushort *)(a4))->v) = (((((struct o78_short *)(a4))->v)) & 0xFFFFFFFD);
                    (((struct oAE_ushort *)(a4))->v) = 0x3;
                }
                return 0x0;
            }
        } else {
            if (t0 == 3) {
                *(unsigned int *)(((a4 + 0x44) + 0x14)) = 0x1000;
                (((struct oAE_ushort *)(a4))->v) = (((((struct oAE_short *)(a4))->v)) + 0x1);
            }
            t122 = 0x0;
            if ((t0 == 3) || (t0 == 4)) {
                if (((((((struct o78_short *)(a4))->v)) & 2) != 0) && (t38 = *(int *)(((a4 + 0x44) + 0xC)), (int)t38 >= 0)) {
                    FUN_8c03dc94(a4, 0x1);
                    return 0x1;
                } else {
                    FUN_8c03dd36(a4);
                    t41 = (((struct o78_short *)(a4))->v);
                    if (((0x300 & t41) != 0) || ((0xC00 & t41) != 0)) {
                        if (((*(int *)(((0xB4 + a4) + 0x8))) & 128) != 0) {
                            *(unsigned int *)(((a4 + 0x44) + 0x8)) = ((*(int *)(((a4 + 0x44) + 0x8))) + 0x1000);
                            *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0x0;
                        } else {
                            if (((*(int *)(((0xB4 + a4) + 0x8))) & 0x40) != 0) {
                                *(unsigned int *)(((a4 + 0x44) + 0x8)) = ((*(int *)(((a4 + 0x44) + 0x8))) - 0x1000);
                                *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0x0;
                            } else {
                                *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x0;
                            }
                        }
                    }
                    if ((((((struct o78_short *)(a4))->v)) & 1) != 0) {
                        if (((*(int *)(((0xB4 + a4) + 0x8))) & 128) != 0) {
                            *(unsigned int *)(((a4 + 0x44) + 0x8)) = ((*(int *)(((a4 + 0x44) + 0x8))) + 0x1000);
                        } else {
                            if (((*(int *)(((0xB4 + a4) + 0x8))) & 0x40) != 0) {
                                *(unsigned int *)(((a4 + 0x44) + 0x8)) = ((*(int *)(((a4 + 0x44) + 0x8))) - 0x1000);
                            } else {
                                *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x0;
                            }
                        }
                        if ((int)(*(int *)(((a4 + 0x44) + 0xC))) < 0) {
                            *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0x0;
                        }
                    } else {
                        if (((*(int *)(((0xB4 + a4) + 0x8))) & 128) != 0) {
                            *(unsigned int *)(((a4 + 0x44) + 0x8)) = ((*(int *)(((a4 + 0x44) + 0x8))) + 0x1000);
                        } else {
                            if (((*(int *)(((0xB4 + a4) + 0x8))) & 0x40) != 0) {
                                *(unsigned int *)(((a4 + 0x44) + 0x8)) = ((*(int *)(((a4 + 0x44) + 0x8))) - 0x1000);
                            }
                        }
                    }
                    if ((int)(*(int *)(((a4 + 0x44) + 0x8))) < (int)0xFFFE0000) {
                        *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0xFFFE0000;
                    } else {
                        if ((int)(*(int *)(((a4 + 0x44) + 0x8))) > (int)0x20000) {
                            *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x20000;
                        }
                    }
                    if ((int)(*(int *)(((a4 + 0x44) + 0xC))) < (int)0xFFFE0000) {
                        *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0xFFFE0000;
                    } else {
                        if ((int)(*(int *)(((a4 + 0x44) + 0xC))) > (int)0x20000) {
                            *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0x20000;
                        }
                    }
                    FUN_8c03bf38((0xE4 + a4), (a4 + 0x44));
                    FUN_8c03c038((0xF8 + a4), (a4 + 0x44), ((((struct o78_short *)(a4))->v)));
                    (((struct oE0_uchar *)(a4))->v) = 0x1;
                    return 0x0;
                }
            }
        }
    } else {
        t120 = 0x3;
        if ((((((struct o78_short *)(a4))->v)) & 2) != 0) {
            t120 = 0x1;
        }
        (((struct oAE_ushort *)(a4))->v) = t120;
        return 0x1;
    }
    return t122;
}

int FUN_8c03f728(int a4)
{
    int stk[9];
    register int t0;
    register int t101;
    register int t8;
    int t61;

    *(unsigned int *)(((int)stk + 0)) = (0xD8 + a4);
    t0 = *(short *)((a4 + 0x1A));
    if (t0 != 0) {
    } else {
        FUN_8c011482((0xB0 + a4), 0x8C05D0A8);
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
    }
    if ((t0 == 0) || (t0 == 1)) {
        FUN_8c03fb4c(a4);
        t8 = FUN_8c02b0ce((*(int *)(((int)stk + 0))), 0x50);
        t101 = 0x0;
        if (t8 == 0) {
        } else {
            FUN_8c026e9a(0x8C4C99E0, (*(short *)((a4 + 0x1E))), ((((struct o6A_short *)(a4))->v)));
            FUN_8c02b0b0();
            *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
            t101 = 0x0;
            if ((*(int *)0x8C4C9B84) != 0) {
            } else {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                return 0x1;
            }
        }
    } else {
        if (t0 != 2) {
            if (t0 == 3) {
                *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) | 0x300);
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
            }
            if ((t0 == 3) || (t0 == 4)) {
                t101 = 0x0;
                if ((int)((((struct o68_short *)(a4))->v)) > 0) {
                } else {
                    *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                    return 0x1;
                }
            } else {
                if (t0 != 5) {
                } else {
                    FUN_8c011482((0xB0 + a4), 0x8C05D0CC);
                    FUN_8c021708((((int)stk + 0) + 0x4));
                    *(unsigned int *)(((int)stk + 4)) = ((((struct o44_int *)(a4))->v));
                    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((a4 + 0x44) + 0x4)));
                    *(unsigned short *)(((int)stk + 16)) = 0x200;
                    *(unsigned char *)(((int)stk + 27)) = 0x69;
                    FUN_8c02b84c(0x0, (((int)stk + 0) + 0x4));
                    FUN_8c027f78(0x3E8, (*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8))));
                    FUN_8c01e3da();
                    FUN_8c051496(0x16);
                    (((struct o0_uchar *)0x8C417A1C)->v) = 0x0;
                    FUN_8c021620(a4);
                    (((struct oA8_ushort *)(a4))->v) = 0x0;
                    *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                }
                if ((t0 == 5) || (t0 == 6)) {
                    if (((((struct oA8_short *)(a4))->v)) == 0x80) {
                        *(unsigned int *)(((int)stk + 4)) = ((((struct o44_int *)(a4))->v));
                        *(unsigned int *)(((int)stk + 8)) = (*(int *)(((a4 + 0x44) + 0x4)));
                        FUN_8c02baca(0x0, (((int)stk + 0) + 0x4));
                    } else {
                        if (((((struct oA8_short *)(a4))->v)) == 0xC0) {
                            (((struct o1_uchar *)0x8C417A1C)->v) = 0x1;
                        }
                    }
                    if (((int)((((struct oA8_short *)(a4))->v)) <= (int)0x80) && (t61 = (((struct oA8_short *)(a4))->v), (t61 & 7) == 0)) {
                        FUN_8c021708((((int)stk + 0) + 0x4));
                        *(unsigned int *)(((int)stk + 4)) = ((((FUN_8c010920()) & 0xFFFFF) + ((((struct o44_int *)(a4))->v))) + 0xFFF80000);
                        *(unsigned int *)(((int)stk + 8)) = ((((FUN_8c010920()) & 0xFFFFF) + (*(int *)(((a4 + 0x44) + 0x4)))) + 0xFFF80000);
                        *(unsigned short *)(((int)stk + 16)) = 0x80;
                        *(unsigned char *)(((int)stk + 27)) = 0x68;
                        FUN_8c02b5d8(0x0, (((int)stk + 0) + 0x4));
                    }
                    (((struct oA8_ushort *)(a4))->v) = (((((struct oA8_short *)(a4))->v)) + 0x1);
                } else {
                    if (t0 == 7) {
                        *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) | 0x8000);
                    }
                }
                return 0x0;
            }
        } else {
            t101 = 0x0;
            if ((*(int *)0x8C4C9B84) != 0) {
            } else {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                return 0x1;
            }
        }
    }
    return t101;
}

int FUN_8c01ffe8(int a4, int a5)
{
    int stk[3];

    register int v0_0;
    register int v0_1;
    register int v0_3;
    register int v0_4;
    register int R13;
    register int R12;
    register int v0_2;
    v0_1 = a4;
    v0_2 = a5;
    v0_0 = R13;
    *(int *)((int)stk + 8) = v0_0;
    v0_4 = R12;
    *(int *)((int)stk + 4) = v0_4;
    v0_3 = *(short *)((v0_1 + 0x1A));
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    v0_4 = (v0_3);
    R12 = (0x8);
    R13 = (0x8C09EBEC);
    v0_0 = (v0_1);
    if (((unsigned int)v0_3 < (unsigned int)0xE)) goto L_8C020002;
    L_8C0201A6:;
    v0_4 = (0x0);
    L_8C0201A8:;
    *(volatile int *)((int)stk + 0);
    *(volatile int *)((int)stk + 4);
    return v0_4;
    L_8C020002:;
    switch (((v0_4 << 1))) { case 0: goto L_8C020030; case 2: goto L_8C020044; case 4: goto L_8C020052; case 6: goto L_8C020066; case 8: goto L_8C020080; case 10: goto L_8C020094; case 12: goto L_8C0200A0; case 14: goto L_8C0200BA; case 16: goto L_8C0200C0; case 18: goto L_8C0200F8; case 20: goto L_8C020104; case 22: goto L_8C020130; case 24: goto L_8C020184; case 26: goto L_8C02019E; }
    L_8C02019E:;
    *(unsigned short *)((v0_0 + 0x18)) = ((*(short *)((v0_0 + 0x18))) | 0x8000);
    goto L_8C0201A6;
    L_8C020184:;
    v0_1 = (FUN_8c012f7a(v0_1, v0_2)) == 0;
    if (v0_1) goto L_8C0201A6;
    v0_1 = (FUN_8c051c40()) != 0;
    if (v0_1) goto L_8C0201A6;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C02019E;
    L_8C020130:;
    v0_3 = (*(signed char *)0x8C41769D) != 0;
    if (v0_3) goto L_8C02016C;
    R13 = (0x40);
    L_8C02016E:;
    v0_3 = (FUN_8c012f0c((short)R13, v0_2)) == 0;
    if (v0_3) goto L_8C0201A6;
    FUN_8c0517e0(R13);
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C020184;
    L_8C02016C:;
    R13 = (R12);
    goto L_8C02016E;
    L_8C020104:;
    v0_1 = (((struct o38_short *)(v0_0))->v);
    (((struct o38_ushort *)(v0_0))->v) = (v0_1 - 1);
    if (((int)(short)((v0_1 - 1) + 0x1) > 0)) goto L_8C02011C;
    L_8C020114:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    L_8C02012C:;
    v0_4 = (0x1);
    goto L_8C0201A8;
    L_8C02011C:;
    v0_1 = (R12 & (*(int *)((R13 + 0xC)))) == 0;
    if (v0_1) goto L_8C0201A6;
    L_8C020122:;
    *(unsigned char *)0x8C41769D = 0x1;
    *(unsigned short *)((v0_0 + 0x1A)) = 0xB;
    goto L_8C02012C;
    L_8C0200F8:;
    (((struct o38_ushort *)(v0_0))->v) = 0x200;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C020104;
    L_8C0200C0:;
    v0_1 = ((*(int *)((R13 + 0x8))) & 12) == 0;
    if (v0_1) goto L_8C0200CC;
    v0_4 = (0x40);
    v0_1 = (0x80000);
    L_8C0200D0:;
    *(unsigned int *)((v0_0 + v0_4)) = ((*(int *)((v0_0 + v0_4))) + v0_1);
    v0_1 = (int)((((struct o40_int *)(v0_0))->v)) <= (int)((unsigned short)((((unsigned short)(*(short *)(((*(int *)0x8C4294AC) + 0x2))) << 2) << 1) + 0xFE66) << 16);
    if (v0_1) goto L_8C02011C;
    goto L_8C020114;
    L_8C0200CC:;
    v0_4 = (0x40);
    v0_1 = (0x10000);
    goto L_8C0200D0;
    L_8C0200BA:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C0200C0;
    L_8C0200A0:;
    v0_1 = (((struct o38_short *)(v0_0))->v);
    (((struct o38_ushort *)(v0_0))->v) = (v0_1 - 1);
    if (((int)(short)((v0_1 - 1) + 0x1) <= 0)) goto L_8C020114;
    v0_1 = (R12 & (*(int *)((R13 + 0xC)))) == 0;
    if (v0_1) goto L_8C0201A6;
    goto L_8C020122;
    L_8C020094:;
    (((struct o38_ushort *)(v0_0))->v) = 0x0;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C0200A0;
    L_8C020080:;
    v0_1 = (FUN_8c012f7a(v0_1, v0_2)) != 0;
    if (v0_1) goto L_8C02008E;
    goto L_8C0201A6;
    L_8C02008E:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C020094;
    L_8C020066:;
    *(unsigned short *)0x8C09ECEC = 0xFFFFFF01;
    v0_3 = (FUN_8c012ee6(0x10, v0_2)) != 0;
    if (v0_3) goto L_8C02007A;
    goto L_8C0201A6;
    L_8C02007A:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C020080;
    L_8C020052:;
    v0_3 = (FUN_8c051c40()) == 0;
    if (v0_3) goto L_8C020060;
    goto L_8C0201A6;
    L_8C020060:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C020066;
    L_8C020044:;
    v0_3 = ((int (*)(int, int))(FUN_8c0517b4))(0x1A, 0xFFFFFFFF);
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C020052;
    L_8C020030:;
    v0_3 = (FUN_8c012ecc()) != 0;
    if (v0_3) goto L_8C02003E;
    goto L_8C0201A6;
    L_8C02003E:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C020044;
}

int FUN_8c04793a(int a4)
{
    register int t1;
    register int t0;

    *(unsigned short *)(((0x15A + a4) + 0x2)) = 0x0;
    (((struct o15A_ushort *)(a4))->v) = 0x0;
    if ((int)(*(signed char *)(((0x15A + a4) + 0x9))) > 0) {
        *(unsigned char *)(((0x15A + a4) + 0x9)) = ((*(signed char *)(((0x15A + a4) + 0x9))) - 1);
    }
    if ((int)(*(signed char *)(((0x15A + a4) + 0xB))) > 0) {
        *(unsigned char *)(((0x15A + a4) + 0xB)) = ((*(signed char *)(((0x15A + a4) + 0xB))) - 1);
    }
    if ((int)(*(signed char *)(((0x15A + a4) + 0xF))) > 0) {
        *(unsigned char *)(((0x15A + a4) + 0xF)) = ((*(signed char *)(((0x15A + a4) + 0xF))) - 1);
    }
    if ((int)(*(signed char *)(((0x15A + a4) + 0xD))) > 0) {
        *(unsigned char *)(((0x15A + a4) + 0xD)) = ((*(signed char *)(((0x15A + a4) + 0xD))) - 1);
    }
    t0 = *(signed char *)(((0x15A + a4) + 0x8));
    if (t0 != 0) {
        t1 = 0;
        if (t0 != 1) {
            if (t0 == 2) {
                t1 = 1;
            }
        } else {
            if ((*(signed char *)(((0x15A + a4) + 0x9))) == 0) {
                *(unsigned char *)(((0x15A + a4) + 0x8)) = 0x0;
            } else {
                if (((*(int *)(((a4 + 0xB0) + 0xC))) & 0x80) != 0) {
                    (((struct o15A_ushort *)(a4))->v) = (((((struct o15A_short *)(a4))->v)) | 0x80);
                    *(unsigned char *)(((0x15A + a4) + 0x9)) = 0x10;
                    *(unsigned char *)(((0x15A + a4) + 0x8)) = ((*(signed char *)(((0x15A + a4) + 0x8))) + 0x1);
                    t1 = 1;
                }
            }
        }
        if (t1) {
            if ((0x80 & (*(int *)(((a4 + 0xB0) + 0x8)))) == 0) {
                *(unsigned char *)(((0x15A + a4) + 0x8)) = 0x1;
            } else {
                *(unsigned short *)(((0x15A + a4) + 0x2)) = ((*(short *)(((0x15A + a4) + 0x2))) | 0x80);
            }
        }
    } else {
        if ((0x80 & (*(int *)(((a4 + 0xB0) + 0xC)))) != 0) {
            *(unsigned char *)(((0x15A + a4) + 0x9)) = 0x10;
            *(unsigned char *)(((0x15A + a4) + 0x8)) = ((*(signed char *)(((0x15A + a4) + 0x8))) + 0x1);
        }
    }
    t0 = *(signed char *)(((0x15A + a4) + 0xA));
    if (t0 != 0) {
        t1 = 0;
        if (t0 != 1) {
            if (t0 == 2) {
                t1 = 1;
            }
        } else {
            if ((*(signed char *)(((0x15A + a4) + 0xB))) == 0) {
                *(unsigned char *)(((0x15A + a4) + 0xA)) = 0x0;
            } else {
                if (((*(int *)(((a4 + 0xB0) + 0xC))) & 0x40) != 0) {
                    (((struct o15A_ushort *)(a4))->v) = (((((struct o15A_short *)(a4))->v)) | 0x40);
                    *(unsigned char *)(((0x15A + a4) + 0xB)) = 0x10;
                    *(unsigned char *)(((0x15A + a4) + 0xA)) = ((*(signed char *)(((0x15A + a4) + 0xA))) + 0x1);
                    t1 = 1;
                }
            }
        }
        if (t1) {
            if ((0x40 & (*(int *)(((a4 + 0xB0) + 0x8)))) == 0) {
                *(unsigned char *)(((0x15A + a4) + 0xA)) = 0x1;
            } else {
                *(unsigned short *)(((0x15A + a4) + 0x2)) = ((*(short *)(((0x15A + a4) + 0x2))) | 0x40);
            }
        }
    } else {
        if ((0x40 & (*(int *)(((a4 + 0xB0) + 0xC)))) != 0) {
            *(unsigned char *)(((0x15A + a4) + 0xB)) = 0x10;
            *(unsigned char *)(((0x15A + a4) + 0xA)) = ((*(signed char *)(((0x15A + a4) + 0xA))) + 0x1);
        }
    }
    t0 = *(signed char *)(((0x15A + a4) + 0xC));
    if (t0 != 0) {
        t1 = 0;
        if (t0 != 1) {
            if (t0 == 2) {
                t1 = 1;
            }
        } else {
            if ((*(signed char *)(((0x15A + a4) + 0xD))) == 0) {
                *(unsigned char *)(((0x15A + a4) + 0xC)) = 0x0;
            } else {
                if (((*(int *)(((a4 + 0xB0) + 0xC))) & 0x20) != 0) {
                    (((struct o15A_ushort *)(a4))->v) = (((((struct o15A_short *)(a4))->v)) | 0x20);
                    *(unsigned char *)(((0x15A + a4) + 0xD)) = 0x10;
                    *(unsigned char *)(((0x15A + a4) + 0xC)) = ((*(signed char *)(((0x15A + a4) + 0xC))) + 0x1);
                    t1 = 1;
                }
            }
        }
        if (t1) {
            if ((0x20 & (*(int *)(((a4 + 0xB0) + 0x8)))) == 0) {
                *(unsigned char *)(((0x15A + a4) + 0xC)) = 0x1;
            } else {
                *(unsigned short *)(((0x15A + a4) + 0x2)) = ((*(short *)(((0x15A + a4) + 0x2))) | 0x20);
            }
        }
    } else {
        if ((0x20 & (*(int *)(((a4 + 0xB0) + 0xC)))) != 0) {
            *(unsigned char *)(((0x15A + a4) + 0xD)) = 0x10;
            *(unsigned char *)(((0x15A + a4) + 0xC)) = ((*(signed char *)(((0x15A + a4) + 0xC))) + 0x1);
        }
    }
    t0 = *(signed char *)(((0x15A + a4) + 0xE));
    if (t0 != 0) {
        t1 = 0;
        if (t0 != 1) {
            if (t0 == 2) {
                t1 = 1;
            }
        } else {
            if ((*(signed char *)(((0x15A + a4) + 0xF))) == 0) {
                *(unsigned char *)(((0x15A + a4) + 0xE)) = 0x0;
            } else {
                if (((*(int *)(((a4 + 0xB0) + 0xC))) & 0x10) != 0) {
                    (((struct o15A_ushort *)(a4))->v) = (((((struct o15A_short *)(a4))->v)) | 0x10);
                    *(unsigned char *)(((0x15A + a4) + 0xF)) = 0x10;
                    *(unsigned char *)(((0x15A + a4) + 0xE)) = ((*(signed char *)(((0x15A + a4) + 0xE))) + 0x1);
                    t1 = 1;
                }
            }
        }
        if (t1) {
            if ((0x10 & (*(int *)(((a4 + 0xB0) + 0x8)))) == 0) {
                *(unsigned char *)(((0x15A + a4) + 0xE)) = 0x1;
            } else {
                *(unsigned short *)(((0x15A + a4) + 0x2)) = ((*(short *)(((0x15A + a4) + 0x2))) | 0x10);
            }
        }
    } else {
        if (((*(int *)(((a4 + 0xB0) + 0xC))) & 0x10) != 0) {
            *(unsigned char *)(((0x15A + a4) + 0xF)) = 0x10;
            *(unsigned char *)(((0x15A + a4) + 0xE)) = ((*(signed char *)(((0x15A + a4) + 0xE))) + 0x1);
        }
    }
    if ((*(signed char *)0x8C417694) != 0) {
        *(unsigned short *)(((0x15A + a4) + 0x6)) = 0x0;
        *(unsigned short *)(((0x15A + a4) + 0x4)) = 0x0;
        return 0x0;
    } else {
        *(unsigned short *)(((0x15A + a4) + 0x4)) = ((((struct o15A_short *)(a4))->v));
        t1 = *(short *)(((0x15A + a4) + 0x2));
        *(unsigned short *)(((0x15A + a4) + 0x6)) = t1;
        return t1;
    }
    return t0;
}

int FUN_8c04a35a(int a4)
{
    register int t1;
    register int t0;

    *(unsigned short *)(((0x16E + a4) + 0x2)) = 0x0;
    (((struct o16E_ushort *)(a4))->v) = 0x0;
    if ((int)(*(signed char *)(((0x16E + a4) + 0x9))) > 0) {
        *(unsigned char *)(((0x16E + a4) + 0x9)) = ((*(signed char *)(((0x16E + a4) + 0x9))) - 1);
    }
    if ((int)(*(signed char *)(((0x16E + a4) + 0xB))) > 0) {
        *(unsigned char *)(((0x16E + a4) + 0xB)) = ((*(signed char *)(((0x16E + a4) + 0xB))) - 1);
    }
    if ((int)(*(signed char *)(((0x16E + a4) + 0xF))) > 0) {
        *(unsigned char *)(((0x16E + a4) + 0xF)) = ((*(signed char *)(((0x16E + a4) + 0xF))) - 1);
    }
    if ((int)(*(signed char *)(((0x16E + a4) + 0xD))) > 0) {
        *(unsigned char *)(((0x16E + a4) + 0xD)) = ((*(signed char *)(((0x16E + a4) + 0xD))) - 1);
    }
    t0 = *(signed char *)(((0x16E + a4) + 0x8));
    if (t0 != 0) {
        t1 = 0;
        if (t0 != 1) {
            if (t0 == 2) {
                t1 = 1;
            }
        } else {
            if ((*(signed char *)(((0x16E + a4) + 0x9))) == 0) {
                *(unsigned char *)(((0x16E + a4) + 0x8)) = 0x0;
            } else {
                if (((*(int *)(((a4 + 0xB0) + 0xC))) & 0x80) != 0) {
                    (((struct o16E_ushort *)(a4))->v) = (((((struct o16E_short *)(a4))->v)) | 0x80);
                    *(unsigned char *)(((0x16E + a4) + 0x9)) = 0x10;
                    *(unsigned char *)(((0x16E + a4) + 0x8)) = ((*(signed char *)(((0x16E + a4) + 0x8))) + 0x1);
                    t1 = 1;
                }
            }
        }
        if (t1) {
            if ((0x80 & (*(int *)(((a4 + 0xB0) + 0x8)))) == 0) {
                *(unsigned char *)(((0x16E + a4) + 0x8)) = 0x1;
            } else {
                *(unsigned short *)(((0x16E + a4) + 0x2)) = ((*(short *)(((0x16E + a4) + 0x2))) | 0x80);
            }
        }
    } else {
        if ((0x80 & (*(int *)(((a4 + 0xB0) + 0xC)))) != 0) {
            *(unsigned char *)(((0x16E + a4) + 0x9)) = 0x10;
            *(unsigned char *)(((0x16E + a4) + 0x8)) = ((*(signed char *)(((0x16E + a4) + 0x8))) + 0x1);
        }
    }
    t0 = *(signed char *)(((0x16E + a4) + 0xA));
    if (t0 != 0) {
        t1 = 0;
        if (t0 != 1) {
            if (t0 == 2) {
                t1 = 1;
            }
        } else {
            if ((*(signed char *)(((0x16E + a4) + 0xB))) == 0) {
                *(unsigned char *)(((0x16E + a4) + 0xA)) = 0x0;
            } else {
                if (((*(int *)(((a4 + 0xB0) + 0xC))) & 0x40) != 0) {
                    (((struct o16E_ushort *)(a4))->v) = (((((struct o16E_short *)(a4))->v)) | 0x40);
                    *(unsigned char *)(((0x16E + a4) + 0xB)) = 0x10;
                    *(unsigned char *)(((0x16E + a4) + 0xA)) = ((*(signed char *)(((0x16E + a4) + 0xA))) + 0x1);
                    t1 = 1;
                }
            }
        }
        if (t1) {
            if ((0x40 & (*(int *)(((a4 + 0xB0) + 0x8)))) == 0) {
                *(unsigned char *)(((0x16E + a4) + 0xA)) = 0x1;
            } else {
                *(unsigned short *)(((0x16E + a4) + 0x2)) = ((*(short *)(((0x16E + a4) + 0x2))) | 0x40);
            }
        }
    } else {
        if ((0x40 & (*(int *)(((a4 + 0xB0) + 0xC)))) != 0) {
            *(unsigned char *)(((0x16E + a4) + 0xB)) = 0x10;
            *(unsigned char *)(((0x16E + a4) + 0xA)) = ((*(signed char *)(((0x16E + a4) + 0xA))) + 0x1);
        }
    }
    t0 = *(signed char *)(((0x16E + a4) + 0xC));
    if (t0 != 0) {
        t1 = 0;
        if (t0 != 1) {
            if (t0 == 2) {
                t1 = 1;
            }
        } else {
            if ((*(signed char *)(((0x16E + a4) + 0xD))) == 0) {
                *(unsigned char *)(((0x16E + a4) + 0xC)) = 0x0;
            } else {
                if (((*(int *)(((a4 + 0xB0) + 0xC))) & 0x20) != 0) {
                    (((struct o16E_ushort *)(a4))->v) = (((((struct o16E_short *)(a4))->v)) | 0x20);
                    *(unsigned char *)(((0x16E + a4) + 0xD)) = 0x10;
                    *(unsigned char *)(((0x16E + a4) + 0xC)) = ((*(signed char *)(((0x16E + a4) + 0xC))) + 0x1);
                    t1 = 1;
                }
            }
        }
        if (t1) {
            if ((0x20 & (*(int *)(((a4 + 0xB0) + 0x8)))) == 0) {
                *(unsigned char *)(((0x16E + a4) + 0xC)) = 0x1;
            } else {
                *(unsigned short *)(((0x16E + a4) + 0x2)) = ((*(short *)(((0x16E + a4) + 0x2))) | 0x20);
            }
        }
    } else {
        if ((0x20 & (*(int *)(((a4 + 0xB0) + 0xC)))) != 0) {
            *(unsigned char *)(((0x16E + a4) + 0xD)) = 0x10;
            *(unsigned char *)(((0x16E + a4) + 0xC)) = ((*(signed char *)(((0x16E + a4) + 0xC))) + 0x1);
        }
    }
    t0 = *(signed char *)(((0x16E + a4) + 0xE));
    if (t0 != 0) {
        t1 = 0;
        if (t0 != 1) {
            if (t0 == 2) {
                t1 = 1;
            }
        } else {
            if ((*(signed char *)(((0x16E + a4) + 0xF))) == 0) {
                *(unsigned char *)(((0x16E + a4) + 0xE)) = 0x0;
            } else {
                if (((*(int *)(((a4 + 0xB0) + 0xC))) & 0x10) != 0) {
                    (((struct o16E_ushort *)(a4))->v) = (((((struct o16E_short *)(a4))->v)) | 0x10);
                    *(unsigned char *)(((0x16E + a4) + 0xF)) = 0x10;
                    *(unsigned char *)(((0x16E + a4) + 0xE)) = ((*(signed char *)(((0x16E + a4) + 0xE))) + 0x1);
                    t1 = 1;
                }
            }
        }
        if (t1) {
            if ((0x10 & (*(int *)(((a4 + 0xB0) + 0x8)))) == 0) {
                *(unsigned char *)(((0x16E + a4) + 0xE)) = 0x1;
            } else {
                *(unsigned short *)(((0x16E + a4) + 0x2)) = ((*(short *)(((0x16E + a4) + 0x2))) | 0x10);
            }
        }
    } else {
        if (((*(int *)(((a4 + 0xB0) + 0xC))) & 0x10) != 0) {
            *(unsigned char *)(((0x16E + a4) + 0xF)) = 0x10;
            *(unsigned char *)(((0x16E + a4) + 0xE)) = ((*(signed char *)(((0x16E + a4) + 0xE))) + 0x1);
        }
    }
    if ((*(signed char *)0x8C417694) != 0) {
        *(unsigned short *)(((0x16E + a4) + 0x6)) = 0x0;
        *(unsigned short *)(((0x16E + a4) + 0x4)) = 0x0;
        return 0x0;
    } else {
        *(unsigned short *)(((0x16E + a4) + 0x4)) = ((((struct o16E_short *)(a4))->v));
        t1 = *(short *)(((0x16E + a4) + 0x2));
        *(unsigned short *)(((0x16E + a4) + 0x6)) = t1;
        return t1;
    }
    return t0;
}
