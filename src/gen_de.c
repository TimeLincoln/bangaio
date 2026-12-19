/* Straight-line functions with calls and guards (batch gen_de): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o180_ushort { char p[0x180]; unsigned short v; };
struct o182_ushort { char p[0x182]; unsigned short v; };
struct o184_uint { char p[0x184]; unsigned int v; };
struct o188_uint { char p[0x188]; unsigned int v; };
struct o1C_uchar { char p[0x1C]; unsigned char v; };
struct o1D_uchar { char p[0x1D]; unsigned char v; };
struct o1E_uchar { char p[0x1E]; unsigned char v; };
struct o1F_uchar { char p[0x1F]; unsigned char v; };
struct o20_short { char p[0x20]; short v; };
struct o38_uchar { char p[0x38]; unsigned char v; };
struct o39_uchar { char p[0x39]; unsigned char v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o44_short { char p[0x44]; short v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o4B4_int { char p[0x4B4]; int v; };
struct o4B8_int { char p[0x4B8]; int v; };
struct o4BC_short { char p[0x4BC]; short v; };
struct o68_short { char p[0x68]; short v; };
struct o78_short { char p[0x78]; short v; };
struct o8_float { char p[0x8]; float v; };
struct o9C_short { char p[0x9C]; short v; };
struct o9C_ushort { char p[0x9C]; unsigned short v; };
struct oAA_short { char p[0xAA]; short v; };
struct oAA_ushort { char p[0xAA]; unsigned short v; };
struct oAC_ushort { char p[0xAC]; unsigned short v; };
struct oAE_ushort { char p[0xAE]; unsigned short v; };
struct oCC_ushort { char p[0xCC]; unsigned short v; };
struct oCE_ushort { char p[0xCE]; unsigned short v; };
struct oD0_ushort { char p[0xD0]; unsigned short v; };
struct oD2_ushort { char p[0xD2]; unsigned short v; };
struct oD4_ushort { char p[0xD4]; unsigned short v; };
struct oD6_uchar { char p[0xD6]; unsigned char v; };
struct oD7_uchar { char p[0xD7]; unsigned char v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };
int FUN_8c011458(int);
int FUN_8c011470(int, int);
int FUN_8c011482(int, int);
int FUN_8c01148c(int);
int FUN_8c011574(int);
int FUN_8c011898(void);
int FUN_8c0118b8(void);
int FUN_8c0118d8(void);
int FUN_8c0118f6(void);
float FUN_8c0120d2(int);
int FUN_8c02038e(int, int);
int FUN_8c0210dc(int, int);
int FUN_8c02113e(int, int);
int FUN_8c02115a(int, int);
int FUN_8c0211ba(int, int);
int FUN_8c021506(int, int);
int FUN_8c021568(int, int, int);
int FUN_8c0215a8(int, int, int);
int FUN_8c0215dc(int, int, int);
int FUN_8c021620(int);
int FUN_8c021ae4(int);
int FUN_8c027f78(int, int, int);
int FUN_8c0284f0(int, int);
int FUN_8c0287a8(int, int);
int FUN_8c028a5c(int, int);
int FUN_8c029054(int, int, int);
int FUN_8c0293b6(int, int, int, int);
int FUN_8c02b5b2(int, int);
int FUN_8c034668(int, int);
int FUN_8c03ba5c(int);
int FUN_8c03bc60(int);
int FUN_8c049ace(int);
int FUN_8c04a218(int);
int FUN_8c04a25c(int);
int FUN_8c04a33e(int);
int FUN_8c04a560(int);
int FUN_8c04b0d4(int);
int FUN_8c04b32c(int, int);
int FUN_8c04b7e8(int, int);
int FUN_8c051496(int);
int FUN_8c052408(int);
int FUN_8c0676f8(int, int, int);
int FUN_8c067894(int);
int FUN_8c069d10(int, int, int, float);
int FUN_8c06a8e4(void);
int FUN_8c06a914(void);
int syFree(int);
int syMalloc(int);
int FUN_8c04b902(int a4);
int FUN_8c012d5e(int a4);
int FUN_8c014baa(int a4, int a5, int a6);
int FUN_8c011a08(int a4);
int FUN_8c03b5c4(int a4);
int FUN_8c0383d0(int a4);
int FUN_8c04852e(int a4, int a5);
int FUN_8c048004(int a4);
int FUN_8c04ab68(int a4);
int FUN_8c025af2(int a4, int a5, int a6, int a7);

int FUN_8c04b902(int a4)
{
    int stk[17];
    register int t52;
    register int t53;
    int t9;
    register int t1;
    register int t0;
    register int t55;
    register int t51;
    register int t2;
    register int t42;
    register int t54;
    int t50;
    register int t3;
    register int t39;
    register int t19;
    register int t49;
    register int t125;
    register int t15;
    register int t20;
    register int t134;
    register int t65;
    register int t100;
    register int t32;
    int t79;
    register int t119;
    register int t121;

    t1 = a4;
    t3 = 0x0;
    for (;;) {
        if ((int)t3 >= (int)((((struct o9C_short *)(a4))->v))) {
            break;
        }
        t2 = t3;
        t2 = (t2 << 2);
        t0 = (*(int *)((((0xB0 + a4) + t2) + 0x0)));
        *(unsigned int *)(((int)stk + 0)) = t0;
        if (t0 != 0) {
            t9 = *(signed char *)(((*(int *)(((int)stk + 0))) + 0x0));
            if (t9 != 1) {
                if ((t9 != 8) && ((t9 != 9) && ((t9 != 10) && ((t9 != 12) && ((t9 != 13) && ((t9 != 14) && (t9 != 15))))))) {
                    t1 = ((int)stk + 0);
                    FUN_8c0210dc(t1, (0xA0 + a4));
                } else {
                    t1 = ((int)stk + 0);
                    FUN_8c02113e(t1, (0xA0 + a4));
                }
            } else {
                t1 = 0x2B0;
                t1 = (t1 + a4);
                t15 = FUN_8c04b7e8(t1, (*(short *)(((*(int *)(((int)stk + 0))) + 0x2))));
                if (t15 != 0) {
                    t1 = (*(int *)(((int)stk + 0)));
                    t19 = *(short *)((t1 + 0x2));
                    t1 = t19;
                    t20 = (t19 % 0x20);
                    t0 = t1;
                    if ((int)t0 < 0) {
                        t0 = (t0 + 0x1F);
                    }
                    t0 = ((int)t0 >> 5);
                    t0 = (t0 << 2);
                    t0 = (t0 + (0x2B0 + a4));
                    *(unsigned int *)((t0 + 0x0)) = ((*(int *)((t0 + 0x0))) & (~((int)0x1 << (int)t20)));
                    t1 = ((int)stk + 0);
                    FUN_8c02113e(t1, (0xA0 + a4));
                } else {
                    t1 = ((int)stk + 0);
                    FUN_8c0210dc(t1, (0xA0 + a4));
                }
            }
            t0 = 0xB0;
            t0 = (t0 + a4);
            t2 = (t2 + t0);
            *(unsigned int *)((t2 + 0x0)) = 0x0;
        } else {
            t32 = t1;
        }
        t3 = (t3 + 0x1);
        t1 = t32;
    }
    (((struct o9C_ushort *)(a4))->v) = 0x0;
    t134 = 0x4B4;
    if (((((struct o4B4_int *)(a4))->v)) == 0) {
    } else {
        if ((int)((((struct o4B8_int *)(a4))->v)) <= (int)0x80000) {
            t125 = 0x4B8;
        } else {
            *(unsigned short *)(((int)stk + 28)) = ((((struct o4BC_short *)(a4))->v));
            *(unsigned int *)(((int)stk + 12)) = ((((struct o4B4_int *)(a4))->v));
            t39 = (((struct o4B8_int *)(a4))->v);
            *(unsigned int *)(((int)stk + 4)) = ((int)((int)(t39 + 0xFFF80000) / (int)0x80000));
            t42 = (t39 + 0xFFF80000);
            if ((int)(t39 + 0xFFF80000) < 0) {
                t42 = ((t39 + 0xFFF80000) + 0xFFFF);
            }
            t50 = ((~(((~(short)((unsigned int)t42 >> 16)) + 0x1) & 0x7)) + 0x1);
            if ((int)(short)((unsigned int)t42 >> 16) >= 0) {
                t50 = ((short)((unsigned int)t42 >> 16) & 0x7);
            }
            if (t50 != 0) {
                *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x1);
            }
            t49 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 8)) = (-(((t49 - 1) << 16) << 2));
            t52 = (-(((t49 - 1) << 16) << 2));
            t53 = (short)((unsigned int)t42 >> 16);
            t54 = 0x8C02113E;
            t55 = 0x0;
            for (;;) {
                if ((int)(*(int *)(((int)stk + 4))) > 0) {
                    t54 = 0x40000;
                    t55 = 0x1;
                    for (;;) {
                        t51 = (*(int *)(((int)stk + 12)));
                        t50 = 0x80000;
                        t50 = ((int)((int)t51 / (int)t50));
                        if ((int)t55 < (int)t50) {
                            t53 = ((int)stk + 0);
                            *(unsigned int *)(((int)stk + 16)) = t54;
                            t52 = (*(int *)(((int)stk + 8)));
                            *(unsigned int *)(((int)stk + 20)) = t52;
                            t53 = (t53 + 0x10);
                            t50 = (FUN_8c04b0d4(t53));
                            t52 = (*(int *)(((int)stk + 20)));
                            t53 = (*(int *)((a4 + 0x1C)));
                            t65 = ((*(int *)((a4 + 0x20))) + t52);
                            t52 = (*(int *)(((int)stk + 16)));
                            t53 = (t53 + t52);
                            t52 = 0x8C02038E;
                            t50 = (FUN_8c02038e(t53, t65));
                            *(unsigned int *)(((int)stk + 0)) = t50;
                            t54 = (t54 + 0x80000);
                            if (t50 == 0) {
                                t55 = (t55 + 0x1);
                                continue;
                            }
                            t53 = (*(int *)(((int)stk + 0)));
                            t53 = (*(signed char *)((t53 + 0x0)));
                            t50 = t53;
                            if ((t50 != 2) && (t79 = (t50 == 2), t50 = t53, t50 != 11)) {
                                t50 = (*(int *)(((int)stk + 0)));
                                t50 = (*(signed char *)((t50 + 0x0)));
                                if (t50 != 1) {
                                    if ((t50 != 8) && ((t50 != 9) && ((t50 != 10) && ((t50 != 12) && ((t50 != 13) && ((t50 != 14) && (t50 != 15))))))) {
                                        t53 = ((int)stk + 0);
                                        t50 = (FUN_8c02115a(t53, (0xA0 + a4)));
                                    } else {
                                        t53 = ((int)stk + 0);
                                        t50 = (FUN_8c0211ba(t53, (0xA0 + a4)));
                                    }
                                } else {
                                    t53 = 0x2B0;
                                    t50 = (*(short *)(((*(int *)(((int)stk + 0))) + 0x2)));
                                    t53 = (t53 + a4);
                                    t50 = (FUN_8c04b7e8(t53, t50));
                                    if (t50 != 0) {
                                        t53 = (*(int *)(((int)stk + 0)));
                                        t50 = (*(short *)((t53 + 0x2)));
                                        t53 = t50;
                                        t50 = (t50 % 0x20);
                                        t52 = t53;
                                        if ((int)t52 < 0) {
                                            t52 = (t52 + 0x1F);
                                        }
                                        t100 = ((int)0x1 << (int)t50);
                                        t50 = 0xFFFFFFFB;
                                        t52 = ((int)t52 << (int)t50);
                                        t52 = (t52 << 2);
                                        t52 = (t52 + (0x2B0 + a4));
                                        t51 = (*(int *)((t52 + 0x0)));
                                        t51 = (t51 & (~t100));
                                        *(unsigned int *)((t52 + 0x0)) = t51;
                                        t53 = ((int)stk + 0);
                                        t50 = (FUN_8c0211ba(t53, (0xA0 + a4)));
                                    } else {
                                        t53 = ((int)stk + 0);
                                        t50 = (FUN_8c02115a(t53, (0xA0 + a4)));
                                    }
                                }
                                t50 = 0x9C;
                                t52 = (*(short *)((a4 + t50)));
                                t51 = (*(int *)(((int)stk + 0)));
                                t52 = (t52 << 2);
                                t50 = 0x9C;
                                t52 = (t52 + (0xB0 + a4));
                                *(unsigned int *)((t52 + 0x0)) = t51;
                                t52 = (*(short *)((a4 + t50)));
                                t52 = (t52 + 0x1);
                                *(unsigned short *)((a4 + t50)) = t52;
                                t55 = (t55 + 0x1);
                                continue;
                            }
                            break;
                        }
                        *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x80000);
                        t52 = (*(int *)(((int)stk + 4)));
                        t52 = (t52 - 1);
                        *(unsigned int *)(((int)stk + 4)) = t52;
                        if ((int)(*(int *)(((int)stk + 4))) > 0) {
                            t54 = 0x40000;
                            t55 = 0x1;
                            continue;
                        }
                        return t50;
                    }
                    t55 = (t55 << 16);
                    t50 = 0x4B4;
                    t55 = (t55 << 2);
                    t53 = 0x98;
                    t55 = (t55 << 1);
                    *(unsigned int *)(((int)stk + 12)) = t55;
                    *(unsigned int *)((a4 + t50)) = t55;
                    t50 = (FUN_8c04b32c(t53, 0x0));
                    t53 = t50;
                    if (t53 == 0) {
                    } else {
                        t52 = (*(int *)(((int)stk + 16)));
                        t50 = 0x88;
                        *(unsigned int *)((t53 + 0x1C)) = ((*(int *)((a4 + 0x1C))) + t52);
                        t51 = (*(int *)((a4 + 0x20)));
                        t52 = (*(int *)(((int)stk + 20)));
                        t51 = (t51 + t52);
                        t52 = 0x8C05DD58;
                        *(unsigned int *)((t53 + 0x20)) = t51;
                        *(unsigned int *)((t53 + t50)) = t52;
                        t50 = (t50 + 0x4);
                        *(unsigned int *)((t53 + t50)) = a4;
                        t119 = t51;
                        t121 = t52;
                    }
                    t51 = t119;
                    t52 = t121;
                    *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x80000);
                    t52 = (*(int *)(((int)stk + 4)));
                    t52 = (t52 - 1);
                    *(unsigned int *)(((int)stk + 4)) = t52;
                    continue;
                }
                break;
            }
            t125 = t50;
        }
        return t125;
    }
    return t134;
}

int FUN_8c012d5e(int a4)
{
    int t0;
    int t3;
    register int t4;
    register int t6;
    register int t7;
    register int t5;
    register int t8;
    register int t9;

    t4 = *(signed char *)((a4 + 0x38));
    t5 = *(short *)0x8C09ECEC;
    t6 = (unsigned char)t4;
    if ((unsigned char)t4 != 0) {
        if ((unsigned char)t4 != 1) {
            if ((unsigned char)t4 != 2) {
                if ((unsigned char)t4 != 3) {
                    t7 = (unsigned char)t4;
                    if ((unsigned char)t4 == 4) {
                        if ((*(signed char *)((a4 + 0x39))) == 0) {
                            (((struct o39_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x39))) + 0x1);
                            t4 = 0x39;
                        } else {
                            t8 = *(int *)((a4 + 0x3C));
                            *(unsigned int *)((a4 + 0x3C)) = (t8 - 0x100000);
                            t9 = 0x39;
                            if ((int)(t8 - 0x100000) <= 0) {
                                *(unsigned int *)((a4 + 0x3C)) = 0x0;
                                (((struct o38_uchar *)(a4))->v) = 0x0;
                                t9 = 0x38;
                            }
                            t4 = t9;
                        }
                        t7 = t4;
                    }
                    t4 = t7;
                } else {
                    if ((*(signed char *)((a4 + 0x39))) == 0) {
                        *(unsigned int *)((a4 + 0x3C)) = (t5 << 16);
                        if (((int)(t5 << 16) < (int)0xFF0000) && (t0 = (((struct o44_short *)(a4))->v), t0 != 0)) {
                            (((struct o40_uint *)(a4))->v) = ((int)((int)((-(*(int *)((a4 + 0x3C)))) + 0xFF0000) / (int)((((struct o44_short *)(a4))->v))));
                            (((struct o39_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x39))) + 0x1);
                            t0 = 0x39;
                        } else {
                            *(unsigned int *)((a4 + 0x3C)) = 0xFF0000;
                            (((struct o38_uchar *)(a4))->v) = 0x0;
                            t0 = 0x38;
                        }
                        t7 = t0;
                    } else {
                        t0 = *(int *)((a4 + 0x3C));
                        t8 = (((struct o40_int *)(a4))->v);
                        *(unsigned int *)((a4 + 0x3C)) = (t0 + t8);
                        t9 = 0x40;
                        if ((int)(t0 + t8) >= (int)0xFF0000) {
                            *(unsigned int *)((a4 + 0x3C)) = 0xFF0000;
                            (((struct o38_uchar *)(a4))->v) = 0x0;
                            t9 = 0x38;
                        }
                        t7 = t9;
                    }
                    t4 = t7;
                }
                t0 = t4;
            } else {
                if ((*(signed char *)((a4 + 0x39))) == 0) {
                    *(unsigned int *)((a4 + 0x3C)) = (t5 << 16);
                    if (((int)(t5 << 16) > (int)0xFF010000) && (t6 = (((struct o44_short *)(a4))->v), t6 != 0)) {
                        (((struct o40_uint *)(a4))->v) = ((int)((int)((-(*(int *)((a4 + 0x3C)))) + 0xFF010000) / (int)((((struct o44_short *)(a4))->v))));
                        (((struct o39_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x39))) + 0x1);
                        t6 = 0x39;
                    } else {
                        *(unsigned int *)((a4 + 0x3C)) = 0xFF010000;
                        (((struct o38_uchar *)(a4))->v) = 0x0;
                        t6 = 0x38;
                    }
                    t4 = t6;
                } else {
                    t6 = *(int *)((a4 + 0x3C));
                    t7 = (((struct o40_int *)(a4))->v);
                    *(unsigned int *)((a4 + 0x3C)) = (t6 + t7);
                    t8 = 0x40;
                    if ((int)(t6 + t7) <= (int)0xFF010000) {
                        *(unsigned int *)((a4 + 0x3C)) = 0xFF010000;
                        (((struct o38_uchar *)(a4))->v) = 0x0;
                        t8 = 0x38;
                    }
                    t4 = t8;
                }
                t0 = t4;
            }
            t6 = t0;
        } else {
            if ((*(signed char *)((a4 + 0x39))) == 0) {
                *(unsigned int *)((a4 + 0x3C)) = (t5 << 16);
                if (((((struct o44_short *)(a4))->v)) == 0) {
                    *(unsigned int *)((a4 + 0x3C)) = 0x0;
                    (((struct o38_uchar *)(a4))->v) = 0x0;
                    t0 = 0x38;
                } else {
                    if ((*(int *)((a4 + 0x3C))) == 0) {
                        *(unsigned int *)((a4 + 0x3C)) = 0x0;
                        (((struct o38_uchar *)(a4))->v) = 0x0;
                        t4 = 0x38;
                    } else {
                        (((struct o40_uint *)(a4))->v) = ((int)((int)(-(*(int *)((a4 + 0x3C)))) / (int)((((struct o44_short *)(a4))->v))));
                        (((struct o39_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x39))) + 0x1);
                        t4 = 0x39;
                    }
                    t0 = t4;
                }
                t4 = t0;
            } else {
                t0 = *(int *)((a4 + 0x3C));
                t5 = (((struct o40_int *)(a4))->v);
                *(unsigned int *)((a4 + 0x3C)) = (t0 + t5);
                if (((int)(t0 + t5) >= 0) && (t4 = (((struct o40_int *)(a4))->v), (int)t4 > 0)) {
                    *(unsigned int *)((a4 + 0x3C)) = 0x0;
                    (((struct o38_uchar *)(a4))->v) = 0x0;
                    t4 = 0x38;
                } else {
                    t7 = 0x40;
                    if (((int)(t0 + t5) <= 0) && (t3 = (((struct o40_int *)(a4))->v), (int)t3 < 0)) {
                        *(unsigned int *)((a4 + 0x3C)) = 0x0;
                        (((struct o38_uchar *)(a4))->v) = 0x0;
                        t7 = 0x38;
                    }
                    t4 = t7;
                }
            }
            t6 = t4;
        }
    }
    *(unsigned short *)0x8C09ECEC = ((unsigned int)(*(int *)((a4 + 0x3C))) >> 16);
    return t6;
}

int FUN_8c014baa(int a4, int a5, int a6)
{
    register int t3;
    register int t4;
    register int t2;
    register int t5;
    register int t0;
    register int t6;
    register int t1;
    register int t7;

    t0 = syMalloc(((a5 * a5) << 1));
    t1 = syMalloc(((a5 * a5) << 1));
    t2 = 0;
    if (a6 == 16) {
        if ((int)(a5 * a5) > 0) {
            t3 = 0x0;
            t4 = 0x0;
            for (;;) {
                t4 = (t4 + 0x1);
                *(unsigned short *)((t0 + t3)) = (*(short *)((a4 + t3)));
                t3 = (t3 + 0x2);
                if ((int)t4 >= (int)(a5 * a5)) {
                    break;
                }
            }
            t2 = 1;
        } else {
            t2 = 1;
        }
    } else if (a6 == 8) {
        if ((int)(a5 * a5) > 0) {
            t3 = (0x0 + t0);
            t4 = 0x0;
            t5 = (0x0 + a4);
            for (;;) {
                t6 = *(signed char *)((t5 + 0x0));
                t5 = (t5 + 0x1);
                t4 = (t4 + 0x1);
                *(unsigned short *)((t3 + 0x0)) = (unsigned char)t6;
                t3 = (t3 + 0x2);
                if ((int)t4 >= (int)(a5 * a5)) {
                    break;
                }
            }
            t2 = 1;
        } else {
            t2 = 1;
        }
    } else if (a6 == 4) {
        t3 = (int)((unsigned int)((int)((unsigned int)(a5 * a5) + (unsigned int)0x0)) + ((((int)0x0 > (int)(a5 * a5))) ? 1u : 0u));
        if ((int)(t3 >> 1) > 0) {
            t4 = 0x0;
            t5 = (0x0 + a4);
            t6 = 0x0;
            for (;;) {
                *(unsigned short *)((((t4 << 1) + t0) + 0x0)) = ((unsigned char)(*(signed char *)((t5 + 0x0))) & 0xF);
                t7 = *(signed char *)((t5 + 0x0));
                t5 = (t5 + 0x1);
                t6 = (t6 + 0x1);
                *(unsigned short *)(((((t4 + 0x1) << 1) + t0) + 0x0)) = ((int)((unsigned char)t7 & 0xF0) >> 4);
                t4 = (t4 + 0x2);
                if ((int)t6 >= (int)(t3 >> 1)) {
                    break;
                }
            }
            t2 = 1;
        } else {
            t2 = 1;
        }
    }
    if (t2) {
        FUN_8c0676f8(t1, t0, a5);
        if (a6 == 16) {
            if ((int)(a5 * a5) > 0) {
                t2 = 0x0;
                t3 = 0x0;
                for (;;) {
                    t3 = (t3 + 0x1);
                    *(unsigned short *)((a4 + t2)) = (*(short *)((t1 + t2)));
                    t2 = (t2 + 0x2);
                    if ((int)t3 >= (int)(a5 * a5)) {
                        break;
                    }
                }
            }
        } else {
            if (a6 == 8) {
                if ((int)(a5 * a5) > 0) {
                    t2 = a4;
                    t3 = 0x0;
                    t4 = (0x0 + t1);
                    for (;;) {
                        t5 = *(short *)((t4 + 0x0));
                        t4 = (t4 + 0x2);
                        t3 = (t3 + 0x1);
                        *(unsigned char *)((t2 + 0x0)) = t5;
                        t2 = (t2 + 0x1);
                        if ((int)t3 >= (int)(a5 * a5)) {
                            break;
                        }
                    }
                }
            } else {
                t2 = (int)((unsigned int)((int)((unsigned int)(a5 * a5) + (unsigned int)0x0)) + ((((int)0x0 > (int)(a5 * a5))) ? 1u : 0u));
                if ((int)(t2 >> 1) > 0) {
                    t3 = 0x0;
                    t4 = a4;
                    t5 = 0x0;
                    for (;;) {
                        t6 = *(short *)((t1 + ((t3 + 0x1) << 1)));
                        t7 = *(short *)((t1 + (t3 << 1)));
                        t5 = (t5 + 0x1);
                        t3 = (t3 + 0x2);
                        *(unsigned char *)((t4 + 0x0)) = (((((unsigned short)t6 & 0xF) << 2) << 2) | (t7 & 0xF));
                        t4 = (t4 + 0x1);
                        if ((int)t5 >= (int)(t2 >> 1)) {
                            break;
                        }
                    }
                }
            }
        }
        syFree(t0);
        syFree(t1);
        return 0x1;
    } else {
        return 0x0;
    }
    return t0;
}

int FUN_8c011a08(int a4)
{
    int stk[8];
    register int t6;
    register int t13;
    register int t102;
    register int t10;
    register int t27;
    register int t35;
    register int t46;
    register int t1;
    register float u17;
    register int t60;
    register int t72;
    register float t25;

    t1 = *(int *)((a4 + 0x14));
    if ((*(int *)0x8C09EC5C) == 0) {
    } else {
        t6 = *(short *)((a4 + 0x2));
        t102 = t6;
        if ((int)(unsigned short)t6 < 0) {
        } else {
            t10 = *(short *)((t1 + 0x4));
            t102 = (unsigned short)t10;
            if ((int)(unsigned short)t6 >= (int)(unsigned short)t10) {
            } else {
                t13 = *(int *)((t1 + 0xC));
                t102 = (unsigned short)t10;
                if ((*(short *)(((((((unsigned short)t6 << 2) + (unsigned short)t6) << 2) + t13) + 0x0))) == 0) {
                } else {
                    *(float *)(((int)stk + 0)) = (float)(short)((unsigned int)(*(int *)((a4 + 0xC))) >> 16);
                    *(float *)(((int)stk + 4)) = (float)(short)((unsigned int)(*(int *)((a4 + 0x10))) >> 16);
                    *(float *)(((int)stk + 8)) = -1.0f;
                    u17 = *(float *)0x8C011C84;
                    *(float *)(((int)stk + 12)) = ((float)(unsigned short)(*(short *)((a4 + 0x6))) / u17);
                    *(float *)(((int)stk + 16)) = ((float)(unsigned short)(*(short *)((a4 + 0x8))) / u17);
                    *(unsigned int *)(((int)stk + 20)) = (unsigned short)(*(short *)((a4 + 0x4)));
                    *(unsigned int *)(((int)stk + 24)) = ((*(int *)((a4 + 0x14))) + 0x10);
                    *(unsigned int *)(((int)stk + 28)) = (*(int *)(((*(int *)((a4 + 0x14))) + 0xC)));
                    t25 = FUN_8c0120d2((unsigned char)(*(signed char *)((a4 + 0x1))));
                    t27 = 0x20;
                    if (((unsigned char)(*(signed char *)((a4 + 0x0))) & 0x4) != 0) {
                        t27 = 0x21;
                    }
                    t35 = t27;
                    if (((unsigned char)(*(signed char *)((a4 + 0x0))) & 1) != 0) {
                        *(float *)(((int)stk + 0)) = ((*(float *)(((int)stk + 0))) + (float)(((*(short *)(((((((unsigned short)t6 << 2) + (unsigned short)t6) << 2) + t13) + 0x4))) << 1) - (*(short *)(((((((unsigned short)t6 << 2) + (unsigned short)t6) << 2) + t13) + 0x0)))));
                        t35 = (t27 | 0x4);
                    }
                    t46 = t35;
                    if (((unsigned char)(*(signed char *)((a4 + 0x0))) & 2) != 0) {
                        *(float *)(((int)stk + 4)) = ((*(float *)(((int)stk + 4))) + (float)(((*(short *)(((((((unsigned short)t6 << 2) + (unsigned short)t6) << 2) + t13) + 0x6))) << 1) - (*(short *)(((((((unsigned short)t6 << 2) + (unsigned short)t6) << 2) + t13) + 0x2)))));
                        t46 = (t35 | 0x8);
                    }
                    if (((unsigned char)(*(signed char *)((a4 + 0x0))) & 16) != 0) {
                        FUN_8c0118b8();
                    } else {
                        FUN_8c011898();
                    }
                    t60 = t46;
                    if (((unsigned char)(*(signed char *)((a4 + 0x0))) & 32) != 0) {
                        FUN_8c067894((a4 + 0x18));
                        t60 = (t46 | 0x2);
                    }
                    if (((unsigned char)(*(signed char *)((a4 + 0x0))) & 128) != 0) {
                        FUN_8c0118f6();
                    } else {
                        FUN_8c0118d8();
                    }
                    if (((unsigned char)(*(signed char *)((a4 + 0x0))) & 64) != 0) {
                        FUN_8c06a914();
                    }
                    FUN_8c069d10(((int)stk + 0), (unsigned short)t6, t60, t25);
                    t72 = *(signed char *)((a4 + 0x0));
                    t102 = (unsigned char)t72;
                    if (((unsigned char)t72 & 64) != 0) {
                        return (FUN_8c06a8e4());
                    }
                }
            }
        }
    }
    return t102;
}

int FUN_8c03b5c4(int a4)
{
    register int t0;
    register int t2;
    register int t3;
    register int t1;
    register int t4;

    t0 = *(short *)((a4 + 0x1A));
    t1 = 0;
    switch (t0) {
    case 0:
        t2 = 0x8C05CC88;
        if (((((struct o20_short *)(a4))->v)) != 91) {
            t2 = 0x8C05CC30;
        }
        FUN_8c011482((0xAC + a4), t2);
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        t1 = 1;
        break;
    case 1:
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        t1 = 1;
        break;
    case 2:
        t1 = 1;
        break;
    default:
        t2 = 0;
        if (t0 != 3) {
            if (t0 != 4) {
                t3 = 0;
                if (t0 != 5) {
                    if (t0 != 6) {
                        if (t0 == 7) {
                            FUN_8c027f78(0x1F4, ((((struct o44_int *)(a4))->v)), (*(int *)(((a4 + 0x44) + 0x4))));
                            FUN_8c029054(0x6, ((((struct o44_int *)(a4))->v)), (*(int *)(((a4 + 0x44) + 0x4))));
                            FUN_8c03bc60(a4);
                            *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) | 0x8000);
                        }
                    } else {
                        t3 = 1;
                    }
                } else {
                    t0 = 0x8C05CC50;
                    if (((((struct o20_short *)(a4))->v)) == 91) {
                        t0 = 0x8C05CCA8;
                    }
                    FUN_8c011482((0xAC + a4), t0);
                    (((struct oAA_ushort *)(a4))->v) = 0x40;
                    *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                    t3 = 1;
                }
                if (t3) {
                    if (((((struct o68_short *)(a4))->v)) == 0) {
                        *(unsigned short *)((a4 + 0x1A)) = 0x7;
                        t0 = 0x1;
                    } else {
                        if ((unsigned char)(*(signed char *)0x8C41769D) != 2) {
                            t3 = (((struct oAA_short *)(a4))->v);
                            (((struct oAA_ushort *)(a4))->v) = (t3 - 1);
                            if ((short)((t3 - 1) + 0x1) == 0) {
                                FUN_8c03ba5c(a4);
                            }
                            t3 = FUN_8c011574((0xAC + a4));
                            t4 = 0x0;
                            if (t3 != 0) {
                                *(unsigned short *)((a4 + 0x1A)) = 0x3;
                                t4 = 0x1;
                            }
                            t3 = t4;
                        } else {
                            *(unsigned short *)((a4 + 0x1A)) = 0x3;
                            t3 = 0x1;
                        }
                        t0 = t3;
                    }
                    t3 = t0;
                } else {
                    t3 = 0x0;
                }
            } else {
                t2 = 1;
            }
        } else {
            t0 = 0x8C05CC88;
            if (((((struct o20_short *)(a4))->v)) != 91) {
                t0 = 0x8C05CC30;
            }
            FUN_8c011482((0xAC + a4), t0);
            (((struct oAA_ushort *)(a4))->v) = 0x80;
            *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
            t2 = 1;
        }
        if (t2) {
            if (((((struct o68_short *)(a4))->v)) != 0) {
                t0 = 0x0;
                if ((*(signed char *)0x8C417694) == 0) {
                    t2 = (((struct oAA_short *)(a4))->v);
                    (((struct oAA_ushort *)(a4))->v) = (t2 - 1);
                    t4 = 0x0;
                    if ((int)(short)((t2 - 1) + 0x1) <= 0) {
                        *(unsigned short *)((a4 + 0x1A)) = 0x5;
                        t4 = 0x1;
                    }
                    t0 = t4;
                }
                t2 = t0;
            } else {
                *(unsigned short *)((a4 + 0x1A)) = 0x7;
                t2 = 0x1;
            }
            t0 = t2;
        } else {
            t0 = t3;
        }
        break;
    }
    if (t1) {
        t1 = FUN_8c021ae4(a4);
        t2 = 0x0;
        if (t1 == 0) {
        } else {
            *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
            t2 = 0x1;
        }
        return t2;
    } else {
        return t0;
    }
    return t1;
}

int FUN_8c0383d0(int a4)
{
    int stk[8];
    register int t4;
    register int t74;
    register int t52;
    register int t48;
    register int t78;
    register int t27;
    int t1;
    register int t56;
    register int t75;
    register int t83;

    if (((int)(*(short *)((a4 + 0x1A))) < (int)0x6) && (t1 = (((struct o68_short *)(a4))->v), t1 == 0)) {
        *(unsigned short *)((a4 + 0x1A)) = 0x6;
    }
    t4 = *(short *)((a4 + 0x1A));
    t74 = 0;
    if (t4 != 0) {
        if (t4 != 1) {
            if (t4 == 2) {
                *(unsigned int *)(((a4 + 0x44) + 0x4)) = ((*(int *)(((a4 + 0x44) + 0x4))) & 0xFFF80000);
                *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0x0;
                *(unsigned int *)(((a4 + 0x44) + 0x14)) = 0x0;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
            }
            if ((t4 == 2) || (t4 == 3)) {
                t52 = 0x0;
                if ((((((struct o78_short *)(a4))->v)) & 0x2) == 0) {
                    *(unsigned short *)((a4 + 0x1A)) = 0x4;
                    t52 = 0x1;
                }
            } else {
                if (t4 == 4) {
                    *(unsigned int *)(((a4 + 0x44) + 0x14)) = 0x1000;
                    *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                }
                if ((t4 == 4) || (t4 == 5)) {
                    t48 = 0x0;
                    if ((((((struct o78_short *)(a4))->v)) & 0x2) != 0) {
                        FUN_8c051496(0x9);
                        *(unsigned short *)((a4 + 0x1A)) = 0x2;
                        t48 = 0x1;
                    }
                } else {
                    if (t4 != 6) {
                    } else {
                        *(unsigned int *)(((int)stk + 0)) = ((((struct o44_int *)(a4))->v));
                        *(unsigned int *)(((int)stk + 4)) = (*(int *)(((a4 + 0x44) + 0x4)));
                        FUN_8c02b5b2(0x0, ((int)stk + 0));
                        t27 = (((struct o20_short *)(a4))->v);
                        switch (t27) {
                        case 30:
                            FUN_8c0284f0(0x0, ((int)stk + 0));
                            break;
                        case 57:
                            FUN_8c0287a8(0x0, ((int)stk + 0));
                            break;
                        case 56:
                            FUN_8c028a5c(0x0, ((int)stk + 0));
                            break;
                        }
                        FUN_8c027f78(0x64, ((((struct o44_int *)(a4))->v)), (*(int *)(((a4 + 0x44) + 0x4))));
                        FUN_8c021620(a4);
                        FUN_8c034668((a4 + 0x44), 0x10);
                        *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) | 0x8000);
                    }
                    t48 = 0x0;
                }
                t52 = t48;
            }
        } else {
            t74 = 1;
        }
    } else {
        t56 = (((struct o20_short *)(a4))->v);
        switch (t56) {
        case 30:
            FUN_8c011482((0xBC + a4), 0x8C05CA08);
            break;
        case 57:
            FUN_8c011482((0xBC + a4), 0x8C05CA20);
            break;
        case 56:
            FUN_8c011482((0xBC + a4), 0x8C05CA38);
            break;
        }
        *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0x0;
        *(unsigned int *)(((a4 + 0x44) + 0x14)) = 0x0;
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        t74 = 1;
    }
    if (t74) {
        t75 = FUN_8c021ae4(a4);
        t83 = 0x0;
        if (t75 != 0) {
            t78 = 0x4;
            if ((((((struct o78_short *)(a4))->v)) & 0x2) != 0) {
                t78 = 0x2;
            }
            *(unsigned short *)((a4 + 0x1A)) = t78;
            return 0x1;
        }
    } else {
        return t52;
    }
    return t83;
}

int FUN_8c04852e(int a4, int a5)
{
    register int t0;

    FUN_8c021506(a4, a5);
    if (((((struct o20_short *)(a4))->v)) == 0xA4) {
        FUN_8c0215a8(a4, 0x190, 0x190);
        t0 = 0x0;
    } else {
        FUN_8c0215a8(a4, 0x320, 0x320);
        t0 = 0x7D0;
    }
    FUN_8c0215dc(a4, t0, 0x1388);
    (((struct oAC_ushort *)(a4))->v) = 0x0;
    (((struct oAE_ushort *)(a4))->v) = 0x0;
    FUN_8c052408((a4 + 0x44));
    (((struct o44_uint *)(a4))->v) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((a4 + 0x44) + 0x4)) = (*(int *)((a5 + 0x4)));
    *(unsigned short *)(((a4 + 0x44) + 0x1A)) = (*(short *)((a5 + 0xE)));
    t0 = 0x0;
    if (((*(short *)(((a4 + 0x44) + 0x1A))) & 1) != 0) {
        t0 = 0x8000;
    }
    *(unsigned short *)(((a4 + 0x44) + 0x18)) = t0;
    (((struct o1C_uchar *)((a4 + 0x44)))->v) = 0xFFFFFFF8;
    (((struct o1D_uchar *)((a4 + 0x44)))->v) = 0x8;
    (((struct o1E_uchar *)((a4 + 0x44)))->v) = 0xFFFFFFF8;
    (((struct o1F_uchar *)((a4 + 0x44)))->v) = 0x8;
    FUN_8c021568(a4, (0xDC + a4), 0x4);
    *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) & 0xFFFFFCFF);
    FUN_8c049ace(a4);
    FUN_8c04a218(a4);
    FUN_8c04a25c((0x164 + a4));
    FUN_8c04a33e((0x16E + a4));
    FUN_8c011458((0xEC + a4));
    FUN_8c011458((0x100 + a4));
    FUN_8c011458((0x114 + a4));
    FUN_8c011458((0x128 + a4));
    FUN_8c011458((0x13C + a4));
    FUN_8c011458((0x150 + a4));
    (((struct oCC_ushort *)(a4))->v) = (*(short *)(((a4 + 0x44) + 0x18)));
    (((struct oCE_ushort *)(a4))->v) = (*(short *)(((a4 + 0x44) + 0x1A)));
    (((struct oD2_ushort *)(a4))->v) = (*(short *)(((a4 + 0x44) + 0x18)));
    (((struct oD4_ushort *)(a4))->v) = (*(short *)(((a4 + 0x44) + 0x1A)));
    (((struct oD0_ushort *)(a4))->v) = 0x0;
    (((struct oD7_uchar *)(a4))->v) = 0x1;
    (((struct oD8_uint *)(a4))->v) = 0x0;
    (((struct oD6_uchar *)(a4))->v) = 0x0;
    (((struct o182_ushort *)(a4))->v) = 0x0;
    (((struct o184_uint *)(a4))->v) = 0x0;
    (((struct o188_uint *)(a4))->v) = 0x0;
    (((struct o180_ushort *)(a4))->v) = 0x0;
    FUN_8c0293b6((0x18C + a4), (a4 + 0x44), (*(signed char *)((a4 + 0x1D))), 0x100);
    return FUN_8c04a560(a4);
}

int FUN_8c048004(int a4)
{
    register int t0;
    register int t2;
    register int t1;
    register int t3;

    t0 = *(int *)(((0xB0 + a4) + 0x8));
    if ((t0 & 128) != 0) {
        t1 = 0x2;
        if ((0x10 & (*(int *)(((0xB0 + a4) + 0x8)))) != 0) {
        } else {
            t2 = 0x1;
            if ((0x20 & (*(int *)(((0xB0 + a4) + 0x8)))) != 0) {
                t2 = 0x8;
            }
            t1 = t2;
        }
        t2 = t1;
    } else {
        if ((t0 & 64) != 0) {
            t0 = 0x4;
            if ((0x10 & (*(int *)(((0xB0 + a4) + 0x8)))) != 0) {
            } else {
                t1 = 0x5;
                if ((0x20 & (*(int *)(((0xB0 + a4) + 0x8)))) != 0) {
                    t1 = 0x6;
                }
                t0 = t1;
            }
            t1 = t0;
        } else {
            t0 = 0x3;
            if ((0x10 & (*(int *)(((0xB0 + a4) + 0x8)))) != 0) {
            } else {
                t3 = 0x0;
                if ((0x20 & (*(int *)(((0xB0 + a4) + 0x8)))) != 0) {
                    t3 = 0x7;
                }
                t0 = t3;
            }
            t1 = t0;
        }
        t2 = t1;
    }
    t0 = t2;
    if (((*(short *)(((a4 + 0x44) + 0x1A))) & 0x1) != 0) {
        t1 = 0x5;
        if ((unsigned short)t2 != 1) {
            t3 = 0x4;
            if ((unsigned short)t2 != 2) {
                t3 = 0x2;
                if ((unsigned short)t2 != 4) {
                    t3 = 0x1;
                    if ((unsigned short)t2 != 5) {
                        t3 = 0x8;
                        if ((unsigned short)t2 != 6) {
                            t3 = 0x6;
                            if ((unsigned short)t2 != 8) {
                                t3 = t2;
                            }
                        }
                    }
                }
            }
            t1 = t3;
        }
        t0 = t1;
    }
    if ((unsigned short)t0 == 1) {
        return (FUN_8c011470((0x114 + a4), 0x8C05D8B0));
    }
    if ((unsigned short)t0 == 2) {
        return (FUN_8c011470((0x114 + a4), 0x8C05D8BC));
    }
    if ((unsigned short)t0 == 3) {
        return (FUN_8c011470((0x114 + a4), 0x8C05D8EC));
    }
    if ((unsigned short)t0 == 4) {
        return (FUN_8c011470((0x114 + a4), 0x8C05D8E0));
    }
    if ((unsigned short)t0 == 5) {
        return (FUN_8c011470((0x114 + a4), 0x8C05D8D4));
    }
    if ((unsigned short)t0 == 6) {
        return (FUN_8c011470((0x114 + a4), 0x8C05D910));
    }
    if ((unsigned short)t0 == 7) {
        return (FUN_8c011470((0x114 + a4), 0x8C05D91C));
    }
    if ((unsigned short)t0 == 8) {
        return (FUN_8c011470((0x114 + a4), 0x8C05D904));
    }
    return FUN_8c01148c((0x114 + a4));
}

int FUN_8c04ab68(int a4)
{
    register int t0;
    register int t2;
    register int t1;
    register int t3;

    t0 = *(int *)(((0xB0 + a4) + 0x8));
    if ((t0 & 128) != 0) {
        t1 = 0x2;
        if ((0x10 & (*(int *)(((0xB0 + a4) + 0x8)))) != 0) {
        } else {
            t2 = 0x1;
            if ((0x20 & (*(int *)(((0xB0 + a4) + 0x8)))) != 0) {
                t2 = 0x8;
            }
            t1 = t2;
        }
        t2 = t1;
    } else {
        if ((t0 & 64) != 0) {
            t0 = 0x4;
            if ((0x10 & (*(int *)(((0xB0 + a4) + 0x8)))) != 0) {
            } else {
                t1 = 0x5;
                if ((0x20 & (*(int *)(((0xB0 + a4) + 0x8)))) != 0) {
                    t1 = 0x6;
                }
                t0 = t1;
            }
            t1 = t0;
        } else {
            t0 = 0x3;
            if ((0x10 & (*(int *)(((0xB0 + a4) + 0x8)))) != 0) {
            } else {
                t3 = 0x0;
                if ((0x20 & (*(int *)(((0xB0 + a4) + 0x8)))) != 0) {
                    t3 = 0x7;
                }
                t0 = t3;
            }
            t1 = t0;
        }
        t2 = t1;
    }
    t0 = t2;
    if (((*(short *)(((a4 + 0x44) + 0x1A))) & 0x1) != 0) {
        t1 = 0x5;
        if ((unsigned short)t2 != 1) {
            t3 = 0x4;
            if ((unsigned short)t2 != 2) {
                t3 = 0x2;
                if ((unsigned short)t2 != 4) {
                    t3 = 0x1;
                    if ((unsigned short)t2 != 5) {
                        t3 = 0x8;
                        if ((unsigned short)t2 != 6) {
                            t3 = 0x6;
                            if ((unsigned short)t2 != 8) {
                                t3 = t2;
                            }
                        }
                    }
                }
            }
            t1 = t3;
        }
        t0 = t1;
    }
    if ((unsigned short)t0 == 1) {
        return (FUN_8c011470((0x114 + a4), 0x8C05DB84));
    }
    if ((unsigned short)t0 == 2) {
        return (FUN_8c011470((0x114 + a4), 0x8C05DB90));
    }
    if ((unsigned short)t0 == 3) {
        return (FUN_8c011470((0x114 + a4), 0x8C05DBC0));
    }
    if ((unsigned short)t0 == 4) {
        return (FUN_8c011470((0x114 + a4), 0x8C05DBB4));
    }
    if ((unsigned short)t0 == 5) {
        return (FUN_8c011470((0x114 + a4), 0x8C05DBA8));
    }
    if ((unsigned short)t0 == 6) {
        return (FUN_8c011470((0x114 + a4), 0x8C05DBE4));
    }
    if ((unsigned short)t0 == 7) {
        return (FUN_8c011470((0x114 + a4), 0x8C05DBF0));
    }
    if ((unsigned short)t0 == 8) {
        return (FUN_8c011470((0x114 + a4), 0x8C05DBD8));
    }
    return FUN_8c01148c((0x114 + a4));
}

int FUN_8c025af2(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t7;
    register int t8;
    int t3;
    register int t9;
    register int t4;
    register int t5;
    register int t6;
    register int t0;
    register int t1;

    t0 = (((struct o0_int *)0x8C4C95EC)->v);
    t1 = (((struct o4_int *)0x8C4C95EC)->v);
    t2 = *(short *)((a4 + 0x2));
    t3 = *(short *)((a4 + 0x0));
    t4 = *(int *)((a6 + 0x0));
    t5 = *(int *)((a6 + 0x4));
    t6 = *(short *)((a4 + 0x4));
    if (((unsigned char)a7 & 0x1) != 0) {
        t7 = (t3 - (t2 - 1));
        if (((unsigned char)(*(signed char *)((a4 + 0x7))) & 0x1) != 0) {
            t7 = 0x0;
        }
        t8 = t7;
    } else {
        t7 = a7;
        if ((0x2 & (unsigned char)a7) != 0) {
            t9 = (t2 - 1);
            if (((unsigned char)(*(signed char *)((a4 + 0x7))) & 0x1) != 0) {
                t9 = t3;
            }
            t7 = t9;
        }
        t8 = t7;
    }
    *(float *)((t4 + 0x0)) = ((*(float *)((((((t6 - 1) - (t2 - 1)) & (t3 - 1)) << 2) + (*(int *)((a4 + 0x8)))))) - ((float)t0 / 65536.0f));
    (((struct o4_float *)(t4))->v) = ((*(float *)((((((t6 - 1) - (t2 - 1)) & (t3 - 1)) << 2) + (*(int *)((a4 + 0xC)))))) - ((float)t1 / 65536.0f));
    if ((0x3 & (unsigned char)a7) != 0) {
        *(unsigned int *)((t5 + 0x0)) = (((((int)((unsigned int)((t8 << 8) - t8) / (unsigned int)t3)) << 16) << 8) | (0xFFFFFF & a5));
    } else {
        *(unsigned int *)((t5 + 0x0)) = a5;
    }
    t7 = (t8 + (t2 - 1));
    if ((0x1 & (unsigned char)a7) != 0) {
    } else {
        t9 = t8;
        if ((0x2 & (unsigned char)a7) != 0) {
            t9 = (t8 - (t2 - 1));
        }
        t7 = t9;
    }
    (((struct o8_float *)(t4))->v) = ((*(float *)((((((((t6 - 1) - (t2 - 1)) & (t3 - 1)) + (t2 - 1)) & (t3 - 1)) << 2) + (*(int *)((a4 + 0x8)))))) - ((float)t0 / 65536.0f));
    (((struct o4_float *)((0x8 + t4)))->v) = ((*(float *)((((((((t6 - 1) - (t2 - 1)) & (t3 - 1)) + (t2 - 1)) & (t3 - 1)) << 2) + (*(int *)((a4 + 0xC)))))) - ((float)t1 / 65536.0f));
    if (((unsigned char)a7 & 0x3) != 0) {
        *(unsigned int *)(((0x4 + t5) + 0x0)) = (((((int)((unsigned int)((t7 << 8) - t7) / (unsigned int)t3)) << 16) << 8) | (0xFFFFFF & a5));
    } else {
        *(unsigned int *)(((0x4 + t5) + 0x0)) = a5;
    }
    return 0x2;
}
