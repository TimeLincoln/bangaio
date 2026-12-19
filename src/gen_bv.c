/* Straight-line functions with calls and guards (batch gen_bv): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o108_short { char p[0x108]; short v; };
struct o11C_short { char p[0x11C]; short v; };
struct o130_short { char p[0x130]; short v; };
struct o14_float { char p[0x14]; float v; };
struct o144_short { char p[0x144]; short v; };
struct o16E_short { char p[0x16E]; short v; };
struct o18C_short { char p[0x18C]; short v; };
struct o18C_ushort { char p[0x18C]; unsigned short v; };
struct o18E_short { char p[0x18E]; short v; };
struct o4_int { char p[0x4]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o5C_uchar { char p[0x5C]; unsigned char v; };
struct o5E_short { char p[0x5E]; short v; };
struct o5E_ushort { char p[0x5E]; unsigned short v; };
struct o60_short { char p[0x60]; short v; };
struct o60_ushort { char p[0x60]; unsigned short v; };
struct o62_short { char p[0x62]; short v; };
struct o62_ushort { char p[0x62]; unsigned short v; };
struct o68_short { char p[0x68]; short v; };
struct o68_ushort { char p[0x68]; unsigned short v; };
struct o70_short { char p[0x70]; short v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o72_short { char p[0x72]; short v; };
struct o72_ushort { char p[0x72]; unsigned short v; };
struct o74_short { char p[0x74]; short v; };
struct o74_ushort { char p[0x74]; unsigned short v; };
struct o78_short { char p[0x78]; short v; };
struct o78_ushort { char p[0x78]; unsigned short v; };
struct o7C_short { char p[0x7C]; short v; };
struct o8_float { char p[0x8]; float v; };
struct o86_uchar { char p[0x86]; unsigned char v; };
struct o9E_short { char p[0x9E]; short v; };
struct o9E_ushort { char p[0x9E]; unsigned short v; };
struct oAC_short { char p[0xAC]; short v; };
struct oAE_short { char p[0xAE]; short v; };
struct oAE_ushort { char p[0xAE]; unsigned short v; };
struct oCC_short { char p[0xCC]; short v; };
struct oCC_ushort { char p[0xCC]; unsigned short v; };
struct oCE_short { char p[0xCE]; short v; };
struct oCE_ushort { char p[0xCE]; unsigned short v; };
struct oD0_short { char p[0xD0]; short v; };
struct oD2_short { char p[0xD2]; short v; };
struct oD2_ushort { char p[0xD2]; unsigned short v; };
struct oD4_short { char p[0xD4]; short v; };
struct oD4_ushort { char p[0xD4]; unsigned short v; };
struct oD6_uchar { char p[0xD6]; unsigned char v; };
struct oF0_short { char p[0xF0]; short v; };
struct oF0_ushort { char p[0xF0]; unsigned short v; };
struct oF4_short { char p[0xF4]; short v; };
int FUN_8c0104b2(int);
int FUN_8c0104d2(int);
int FUN_8c010550(int, int);
int FUN_8c0106c6(int, int);
int FUN_8c0113de(int, int);
int FUN_8c011470(int, int);
int FUN_8c011482(int, int);
int FUN_8c01150e(int);
int FUN_8c011536(int);
int FUN_8c011574(int);
int FUN_8c011914(int, float);
int FUN_8c011970(int, int, int, int, int, int);
int FUN_8c01198c(int, int);
int FUN_8c011994(int, int);
int FUN_8c0119ba(int, int, float, float, float, float);
int FUN_8c0119f6(int);
int FUN_8c011a08(int);
int FUN_8c011b76(int, int, int);
int FUN_8c012ecc(void);
int FUN_8c012ee6(int, int);
int FUN_8c012f0c(int, int);
int FUN_8c012f58(void);
int FUN_8c012f7a(int, int);
int FUN_8c01ae76(int);
int FUN_8c02e03a(int, int, int);
int FUN_8c02e16e(int, int, int, int);
int FUN_8c0326ac(int, int);
int FUN_8c03270a(int);
int FUN_8c032798(int);
int FUN_8c0327fc(int);
int FUN_8c032b90(int);
int FUN_8c032d50(int);
int FUN_8c032eae(int, int, int, int);
int FUN_8c032f2c(int);
extern int FUN_8c032fa6();
int FUN_8c033114(int);
int FUN_8c033232(int);
int FUN_8c0333fc(int);
int FUN_8c03340e(int);
int FUN_8c033510(int);
int FUN_8c0337f4(int, int, int, int, int, int, int);
int FUN_8c033bfe(int, int);
int FUN_8c033c2c(void);
int FUN_8c051496(int);
int FUN_8c05154c(int, int, int);
int FUN_8c0517b4(int, int);
int FUN_8c0517e0(int);
int FUN_8c051c40(void);
int FUN_8c05223e(void);
int FUN_8c052270(void);
int FUN_8c052432(int);
int FUN_8c052460(int);
int FUN_8c0524d0(int, int);
int gdFsDaPause(void);
int gdFsDaPlay(int, int, int, int);
int gdFsDaRelease(int, int, int, int);
int gdFsDaStop(int, int, int, int);
extern int gdFsGetDrvStat();
int thunk_FUN_8c0218d6(int);
int FUN_8c0317a8(int a4);
int FUN_8c01ab72(int a4);
int FUN_8c046042(int a4);
int FUN_8c01b00c(int a4);
int FUN_8c030f7c(int a4, int a5, int a6, int a7);
int FUN_8c0471a8(int a4);
int FUN_8c049bb4(int a4);
int FUN_8c02dd5c(int a4);
int FUN_8c05188c(int a4, int a5, int a6, int a7);

int FUN_8c0317a8(int a4)
{
    int stk[7];
    register int t45;
    register int t0;
    register int t66;
    register int t78;
    int t47;
    register int t81;
    register int t113;
    register int t116;
    register int t144;
    register int t147;
    int t133;
    register int t178;
    register int t181;
    register int t243;
    register int t9;
    register int t41;
    register int t245;
    register int t37;
    int t38;
    int t57;
    int t60;

    t0 = (((struct oAE_short *)(a4))->v);
    if (t0 != 0) {
        if (t0 != 1) {
        } else {
            FUN_8c052432((a4 + 0x44));
            FUN_8c011470((0x120 + a4), 0x8C05B83C);
            (((struct oAE_ushort *)(a4))->v) = (((((struct oAE_short *)(a4))->v)) + 0x1);
        }
        if ((t0 == 1) || (t0 == 2)) {
            if ((((((struct o78_short *)(a4))->v)) & 2) == 0) {
                (((struct oAE_ushort *)(a4))->v) = 0x3;
                return 0x1;
            } else {
                t9 = FUN_8c011574((0x120 + a4));
                if (t9 != 0) {
                    if (((*(int *)(((0xCC + a4) + 0x8))) & 0x80) != 0) {
                        *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x8000;
                    } else {
                        if (((*(int *)(((0xCC + a4) + 0x8))) & 0x40) != 0) {
                            *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0xFFFF8000;
                        } else {
                            *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x0;
                        }
                    }
                    *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0xFFFF8000;
                    FUN_8c051496(0x2);
                    (((struct o78_ushort *)(a4))->v) = (((((struct o78_short *)(a4))->v)) & 0xFFFFFFFD);
                    (((struct oAE_ushort *)(a4))->v) = 0x3;
                } else {
                    FUN_8c03340e(a4);
                }
                return 0x0;
            }
        } else {
            if (t0 == 3) {
                (((struct oAE_ushort *)(a4))->v) = (((((struct oAE_short *)(a4))->v)) + 0x1);
            }
            t245 = 0x0;
            if ((t0 == 3) || (t0 == 4)) {
                if ((((*(int *)(((0xCC + a4) + 0x8))) & 0x10) == 0) && ((t37 = (((struct o78_short *)(a4))->v), (t37 & 2) != 0) && (t38 = *(int *)(((a4 + 0x44) + 0xC)), (int)t38 >= 0))) {
                    FUN_8c051496(0x1);
                    FUN_8c0326ac(a4, 0x0);
                    return 0x1;
                } else {
                    t41 = FUN_8c0333fc(a4);
                    if (t41 != 0) {
                        FUN_8c0326ac(a4, 0x2);
                        return 0x1;
                    } else {
                        FUN_8c032b90(a4);
                        t45 = 0x6000;
                        if (((((struct o18E_short *)(a4))->v)) == 0) {
                            t45 = 0x4000;
                        }
                        t47 = (((struct o78_short *)(a4))->v);
                        if (((0x300 & t47) == 0) && ((0xC00 & t47) == 0)) {
                            if (((((((struct o78_short *)(a4))->v)) & 1) != 0) && (t57 = *(int *)(((a4 + 0x44) + 0xC)), (int)t57 < 0)) {
                                *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0x0;
                            }
                        } else {
                            if ((((*(int *)(((0xCC + a4) + 0x8))) & 0x80) == 0) && (t60 = *(int *)(((0xCC + a4) + 0x8)), (t60 & 0x40) == 0)) {
                                *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x0;
                            } else {
                                *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0x0;
                            }
                        }
                        t66 = *(int *)(((0xCC + a4) + 0x8));
                        if ((t66 & 0x80) != 0) {
                            *(unsigned int *)(((a4 + 0x44) + 0x8)) = ((*(int *)(((a4 + 0x44) + 0x8))) + t45);
                            if ((0x20 & (*(int *)(((0xCC + a4) + 0x8)))) == 0) {
                                if (((*(int *)(((0xCC + a4) + 0x8))) & 0x10) == 0) {
                                    if ((int)(*(int *)(((a4 + 0x44) + 0xC))) > 0) {
                                        t78 = *(int *)(((a4 + 0x44) + 0xC));
                                        *(unsigned int *)(((a4 + 0x44) + 0xC)) = (t78 - t45);
                                        if ((int)(t78 - t45) >= 0) {
                                        } else {
                                            *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0x0;
                                        }
                                    } else {
                                        if ((int)(*(int *)(((a4 + 0x44) + 0xC))) >= 0) {
                                        } else {
                                            t81 = *(int *)(((a4 + 0x44) + 0xC));
                                            *(unsigned int *)(((a4 + 0x44) + 0xC)) = (t81 + t45);
                                            if ((int)(t81 + t45) <= 0) {
                                            } else {
                                                *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0x0;
                                            }
                                        }
                                    }
                                } else {
                                    *(unsigned int *)(((a4 + 0x44) + 0xC)) = ((*(int *)(((a4 + 0x44) + 0xC))) - t45);
                                }
                            } else {
                                *(unsigned int *)(((a4 + 0x44) + 0xC)) = ((*(int *)(((a4 + 0x44) + 0xC))) + t45);
                            }
                        } else {
                            if ((t66 & 0x40) != 0) {
                                *(unsigned int *)(((a4 + 0x44) + 0x8)) = ((*(int *)(((a4 + 0x44) + 0x8))) - t45);
                                if ((0x20 & (*(int *)(((0xCC + a4) + 0x8)))) != 0) {
                                    *(unsigned int *)(((a4 + 0x44) + 0xC)) = ((*(int *)(((a4 + 0x44) + 0xC))) + t45);
                                } else {
                                    if (((*(int *)(((0xCC + a4) + 0x8))) & 0x10) != 0) {
                                        *(unsigned int *)(((a4 + 0x44) + 0xC)) = ((*(int *)(((a4 + 0x44) + 0xC))) - t45);
                                    } else {
                                        if ((int)(*(int *)(((a4 + 0x44) + 0xC))) > 0) {
                                            t113 = *(int *)(((a4 + 0x44) + 0xC));
                                            *(unsigned int *)(((a4 + 0x44) + 0xC)) = (t113 - t45);
                                            if ((int)(t113 - t45) < 0) {
                                                *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0x0;
                                            }
                                        } else {
                                            if ((int)(*(int *)(((a4 + 0x44) + 0xC))) < 0) {
                                                t116 = *(int *)(((a4 + 0x44) + 0xC));
                                                *(unsigned int *)(((a4 + 0x44) + 0xC)) = (t116 + t45);
                                                if ((int)(t116 + t45) > 0) {
                                                    *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0x0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                t133 = *(int *)(((0xCC + a4) + 0x8));
                                if ((0x20 & t133) != 0) {
                                    *(unsigned int *)(((a4 + 0x44) + 0xC)) = ((*(int *)(((a4 + 0x44) + 0xC))) + t45);
                                    if (((*(int *)(((0xCC + a4) + 0x8))) & 0x80) == 0) {
                                        if (((*(int *)(((0xCC + a4) + 0x8))) & 0x40) == 0) {
                                            if ((int)(*(int *)(((a4 + 0x44) + 0x8))) > 0) {
                                                t144 = *(int *)(((a4 + 0x44) + 0x8));
                                                *(unsigned int *)(((a4 + 0x44) + 0x8)) = (t144 - t45);
                                                if ((int)(t144 - t45) >= 0) {
                                                } else {
                                                    *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x0;
                                                }
                                            } else {
                                                if ((int)(*(int *)(((a4 + 0x44) + 0x8))) < 0) {
                                                    t147 = *(int *)(((a4 + 0x44) + 0x8));
                                                    *(unsigned int *)(((a4 + 0x44) + 0x8)) = (t147 + t45);
                                                    if ((int)(t147 + t45) > 0) {
                                                        *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x0;
                                                    }
                                                }
                                            }
                                        } else {
                                            *(unsigned int *)(((a4 + 0x44) + 0x8)) = ((*(int *)(((a4 + 0x44) + 0x8))) - t45);
                                        }
                                    } else {
                                        *(unsigned int *)(((a4 + 0x44) + 0x8)) = ((*(int *)(((a4 + 0x44) + 0x8))) + t45);
                                    }
                                } else {
                                    if ((t133 & 0x10) != 0) {
                                        *(unsigned int *)(((a4 + 0x44) + 0xC)) = ((*(int *)(((a4 + 0x44) + 0xC))) - t45);
                                        if (((*(int *)(((0xCC + a4) + 0x8))) & 0x80) != 0) {
                                            *(unsigned int *)(((a4 + 0x44) + 0x8)) = ((*(int *)(((a4 + 0x44) + 0x8))) + t45);
                                        } else {
                                            if (((*(int *)(((0xCC + a4) + 0x8))) & 0x40) != 0) {
                                                *(unsigned int *)(((a4 + 0x44) + 0x8)) = ((*(int *)(((a4 + 0x44) + 0x8))) - t45);
                                            } else {
                                                if ((int)(*(int *)(((a4 + 0x44) + 0x8))) > 0) {
                                                    t178 = *(int *)(((a4 + 0x44) + 0x8));
                                                    *(unsigned int *)(((a4 + 0x44) + 0x8)) = (t178 - t45);
                                                    if ((int)(t178 - t45) < 0) {
                                                        *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x0;
                                                    }
                                                } else {
                                                    if ((int)(*(int *)(((a4 + 0x44) + 0x8))) < 0) {
                                                        t181 = *(int *)(((a4 + 0x44) + 0x8));
                                                        *(unsigned int *)(((a4 + 0x44) + 0x8)) = (t181 + t45);
                                                        if ((int)(t181 + t45) > 0) {
                                                            *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x0;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (((*(int *)(((0xCC + a4) + 0x8))) & 240) != 0) {
                            *(unsigned int *)(((a4 + 0x44) + 0x14)) = 0x0;
                        } else {
                            *(unsigned int *)(((a4 + 0x44) + 0x14)) = 0x1000;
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
                        FUN_8c03340e(a4);
                        FUN_8c033510(a4);
                        FUN_8c0337f4(a4, 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8));
                        return 0x0;
                    }
                }
            }
        }
    } else {
        t243 = 0x3;
        if ((((((struct o78_short *)(a4))->v)) & 2) != 0) {
            t243 = 0x1;
        }
        (((struct oAE_ushort *)(a4))->v) = t243;
        return 0x1;
    }
    return t245;
}

int FUN_8c01ab72(int a4)
{
    int stk[21];
    register int t5;
    register int t53;
    register int t4;
    register float u9;
    register int t55;
    register int t58;
    register int t22;
    register int t26;
    register int t30;
    register int t62;
    register int t71;
    register int t79;

    FUN_8c011970((((int)stk + 32) + 0xC), 0xA00000, 0x780000, 0x0, 0x8C417964, 0x1);
    FUN_8c011b76((((int)stk + 40) + 0x4), (short)((unsigned int)(*(int *)(((a4 + 0x38) + 0x0))) >> 16), (short)((unsigned int)(*(int *)(((a4 + 0x38) + 0x4))) >> 16));
    t4 = (((struct o60_short *)(a4))->v);
    t5 = (0x1F - (unsigned short)(t4 & 0x1F));
    if ((int)(unsigned short)(t4 & 0x1F) < (int)0x10) {
        t5 = (unsigned short)(t4 & 0x1F);
    }
    u9 = (float)((t5 << 2) << 2);
    if ((int)((t5 << 2) << 2) < 0) {
        u9 = ((float)((t5 << 2) << 2) + 4.2949673e+09f);
    }
    FUN_8c011914(0xFFFFFFFF, (1.0f - (u9 / 256.0f)));
    FUN_8c011970((((int)stk + 32) + 0xC), 0xA00000, 0x200000, 0x80, 0x8C417944, 0x1);
    FUN_8c011a08((((int)stk + 32) + 0xC));
    FUN_8c011970((((int)stk + 24) + 0x14), 0x340000, 0x680000, 0x80, 0x8C417944, 0x53);
    FUN_8c01198c((((int)stk + 40) + 0x4), 0x1);
    FUN_8c011a08((((int)stk + 40) + 0x4));
    if ((*(signed char *)((a4 + 0x5C))) != 0) {
        t22 = *(signed char *)(((*(int *)0x8C4CAE0C) + 0xE));
        FUN_8c011970((((int)stk + 32) + 0xC), 0x700000, 0x680000, 0x80, 0x8C417944, (t22 + 0x14));
        FUN_8c011a08((((int)stk + 32) + 0xC));
        t26 = *(signed char *)(((*(int *)0x8C4CAE0C) + 0xF));
        FUN_8c011970((((int)stk + 24) + 0x14), 0xBC0000, 0x680000, 0x80, 0x8C417944, (t26 + 0x14));
        FUN_8c011a08((((int)stk + 24) + 0x14));
        t30 = *(signed char *)(((*(int *)0x8C4CAE0C) + 0x10));
        FUN_8c011970((((int)stk + 16) + 0x1C), 0x1080000, 0x680000, 0x80, 0x8C417944, (t30 + 0x14));
        FUN_8c011a08((((int)stk + 16) + 0x1C));
        FUN_8c011970((((int)stk + 8) + 0x24), 0x980000, 0xB00000, 0x80, 0x8C417944, 0x50);
        FUN_8c011a08((((int)stk + 8) + 0x24));
        FUN_8c011970((((int)stk + 0) + 0x2C), 0x500000, 0xD00000, 0x80, 0x8C417944, 0x51);
        if ((*(signed char *)((a4 + 0x5E))) == 0) {
            FUN_8c0119f6((((int)stk + 40) + 0x4));
        }
        FUN_8c011a08((((int)stk + 40) + 0x4));
        FUN_8c011970((((int)stk + 32) + 0xC), 0xE80000, 0xD00000, 0x80, 0x8C417944, 0x52);
        if ((*(signed char *)((a4 + 0x5E))) == 1) {
            FUN_8c0119f6((((int)stk + 40) + 0x4));
        }
    } else {
        t53 = 0x700000;
        if ((*(signed char *)((a4 + 0x5D))) == 0) {
        } else {
            t53 = 0x1080000;
            if ((*(signed char *)((a4 + 0x5D))) == 1) {
                t53 = 0xBC0000;
            }
        }
        t55 = (((struct o7C_short *)(a4))->v);
        *(unsigned short *)(((int)stk + 40)) = (t55 + 0x2);
        FUN_8c011970((((int)stk + 32) + 0xC), t53, 0x380000, 0x80, 0x8C417944, (t55 + 0x2));
        FUN_8c011a08((((int)stk + 32) + 0xC));
        t58 = (((struct o7C_short *)(a4))->v);
        *(unsigned short *)(((int)stk + 40)) = (t58 + 0xA);
        FUN_8c011970((((int)stk + 24) + 0x14), t53, 0x980000, 0x80, 0x8C417944, (t58 + 0xA));
        FUN_8c011a08((((int)stk + 24) + 0x14));
        t62 = *(signed char *)(((*(int *)0x8C4CAE0C) + 0xE));
        FUN_8c011970((((int)stk + 16) + 0x1C), 0x700000, 0x680000, 0x80, 0x8C417944, (t62 + 0x14));
        if ((*(signed char *)((a4 + 0x5D))) == 0) {
            FUN_8c0119f6((((int)stk + 40) + 0x4));
        }
        FUN_8c011a08((((int)stk + 40) + 0x4));
        t71 = *(signed char *)(((*(int *)0x8C4CAE0C) + 0xF));
        FUN_8c011970((((int)stk + 32) + 0xC), 0xBC0000, 0x680000, 0x80, 0x8C417944, (t71 + 0x14));
        if ((*(signed char *)((a4 + 0x5D))) == 1) {
            FUN_8c0119f6((((int)stk + 40) + 0x4));
        }
        FUN_8c011a08((((int)stk + 40) + 0x4));
        t79 = *(signed char *)(((*(int *)0x8C4CAE0C) + 0x10));
        FUN_8c011970((((int)stk + 32) + 0xC), 0x1080000, 0x680000, 0x80, 0x8C417944, (t79 + 0x14));
        if ((*(signed char *)((a4 + 0x5D))) != 2) {
        } else {
            FUN_8c0119f6((((int)stk + 40) + 0x4));
        }
    }
    return (FUN_8c011a08((((int)stk + 40) + 0x4)));
}

int FUN_8c046042(int a4)
{
    int stk[12];
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t39;
    register int t40;
    register int t44;
    int t21;
    register int t63;
    register int t64;
    register int t8;
    register float u78;
    register int t94;
    register int t0;
    register int t102;
    register int t72;
    register int t73;
    register int t74;
    int t1;
    int t12;
    register int t82;
    register int t67;
    register int t83;

    t0 = (((struct o16E_short *)(a4))->v);
    t102 = 0x16E;
    if (((int)t0 < (int)0x80) && ((t0 != 0) && (t1 = *(int *)0x8C4176B0, (t1 & 0x1) == 0))) {
    } else {
        t2 = (((struct o44_int *)(a4))->v);
        t3 = (((struct o0_int *)0x8C4C95EC)->v);
        t4 = *(int *)(((a4 + 0x44) + 0x4));
        t5 = (((struct o4_int *)0x8C4C95EC)->v);
        FUN_8c011970((((int)stk + 0) + 0x8), (t2 - t3), (t4 - t5), 0xA1, 0x8C4CA0B0, 0x0);
        t8 = 0x0;
        if (((*(short *)(((a4 + 0x44) + 0x1A))) & 0x1) != 0) {
            t8 = 0x1;
        }
        FUN_8c01198c(((int)stk + 8), t8);
        if ((((*(int *)0x8C4176B0) & 0x1) != 0) && (t12 = (((struct o70_short *)(a4))->v), (int)t12 > 0)) {
            FUN_8c0119f6(((int)stk + 8));
        }
        if ((int)((((struct o108_short *)(a4))->v)) < 0) {
            *(unsigned int *)(((int)stk + 20)) = (t2 - t3);
            *(unsigned int *)(((int)stk + 24)) = (t4 - t5);
            t67 = 0xF4;
        } else {
            t21 = (((struct o108_short *)(a4))->v);
            if (t21 != 30) {
                if (t21 != 31) {
                    t40 = ((0xFFF80000 + (t4 - t5)) - 0x10000);
                    if ((t21 != 11) && ((t21 != 13) && ((t21 != 15) && (t21 != 17)))) {
                        t40 = ((0xFFF80000 + (t4 - t5)) - 0x20000);
                        if ((t21 != 12) && (t21 != 16)) {
                            t40 = (0xFFF80000 + (t4 - t5));
                        }
                    }
                    t39 = (t2 - t3);
                } else {
                    t39 = ((t2 - t3) + 0x20000);
                    if (((*(short *)(((a4 + 0x44) + 0x1A))) & 0x1) != 0) {
                        t39 = ((t2 - t3) - 0x20000);
                    }
                    t40 = ((0xFFF80000 + (t4 - t5)) + 0x40000);
                }
            } else {
                t39 = ((t2 - t3) + 0x10000);
                if (((*(short *)(((a4 + 0x44) + 0x1A))) & 0x1) != 0) {
                    t39 = ((t2 - t3) - 0x10000);
                }
                t40 = ((0xFFF80000 + (t4 - t5)) + 0x10000);
            }
            t63 = t39;
            t64 = t40;
            if ((int)((((struct oD0_short *)(a4))->v)) >= (int)0x3) {
                t44 = *(short *)(((a4 + 0x44) + 0x18));
                t63 = t39;
                t64 = (t40 + 0x10000);
                if ((((unsigned short)t44 & 0xE000) != 0x4000) && (((unsigned short)t44 & 0xE000) != 0xC000)) {
                    t63 = (t39 - 0x10000);
                    t64 = t40;
                    if (((unsigned short)t44 & 0xE000) != 0) {
                        t63 = (t39 + 0x10000);
                        t64 = t40;
                        if (((unsigned short)t44 & 0xE000) != 0x8000) {
                            t63 = (t39 - 0x10000);
                            t64 = (t40 + 0x10000);
                            if ((((unsigned short)t44 & 0xE000) != 0xE000) && (((unsigned short)t44 & 0xE000) != 0x6000)) {
                                t63 = (t39 + 0x10000);
                                t64 = (t40 + 0x10000);
                                if ((((unsigned short)t44 & 0xE000) != 0xA000) && (((unsigned short)t44 & 0xE000) != 0x2000)) {
                                    t63 = t39;
                                    t64 = t40;
                                }
                            }
                        }
                    }
                }
            }
            *(unsigned int *)(((int)stk + 20)) = t63;
            *(unsigned int *)(((int)stk + 24)) = t64;
            *(unsigned short *)(((int)stk + 10)) = ((((struct oF4_short *)(a4))->v));
            FUN_8c011a08(((int)stk + 8));
            *(unsigned int *)(((int)stk + 20)) = (t2 - t3);
            *(unsigned int *)(((int)stk + 24)) = (0x40000 + (t4 - t5));
            t67 = 0x108;
        }
        *(unsigned short *)(((int)stk + 10)) = (*(short *)((a4 + t67)));
        FUN_8c011a08(((int)stk + 8));
        t72 = (((struct o11C_short *)(a4))->v);
        t73 = t72;
        *(int *)((int)stk + 4) = t73;
        t74 = 0xA0;
        if ((int)t72 >= (int)0x7) {
            t74 = 0xA2;
        }
        FUN_8c011970((((int)stk + 0) + 0x8), (t2 - t3), (0xFFF80000 + (t4 - t5)), t74, 0x8C4CA0D0, t73);
        FUN_8c01198c(((int)stk + 8), t8);
        u78 = (((struct o0_float *)0x8C046388)->v);
        FUN_8c0119ba(((int)stk + 8), 0x1, 1.0f, 1.0f, u78, ((((struct o8_float *)0x8C046388)->v)));
        FUN_8c011a08(((int)stk + 8));
        t82 = (((struct o130_short *)(a4))->v);
        if ((int)(short)t82 >= 0) {
            t83 = t82;
            FUN_8c011970((((int)stk + 0) + 0x8), (t2 - t3), (0xFFF80000 + (t4 - t5)), 0xA2, 0x8C4CA0D0, t83);
            FUN_8c01198c(((int)stk + 8), t8);
            FUN_8c0119ba(((int)stk + 8), 0x1, 1.0f, u78, u78, 1.0f);
            FUN_8c011a08(((int)stk + 8));
        }
        FUN_8c011970((((int)stk + 0) + 0x8), (t2 - t3), (t4 - t5), 0x0, 0x8C4C9D20, 0x0);
        FUN_8c011994(((int)stk + 8), t8);
        FUN_8c0119ba(((int)stk + 8), 0x0, 1.0f, 1.0f, 1.0f, 1.0f);
        t94 = (((struct o144_short *)(a4))->v);
        t102 = 0x144;
        if ((int)(short)t94 >= 0) {
            *(unsigned char *)(((int)stk + 9)) = 0xA2;
            *(unsigned short *)(((int)stk + 10)) = ((t94 - 1) + 0x28);
            FUN_8c011a08(((int)stk + 8));
            *(float *)(((int)stk + 32)) = ((((struct o14_float *)0x8C046388)->v));
            *(unsigned char *)(((int)stk + 9)) = 0xA0;
            *(unsigned short *)(((int)stk + 10)) = ((t94 - 1) + 0x34);
            return (FUN_8c011a08(((int)stk + 8)));
        }
    }
    return t102;
}

int FUN_8c01b00c(int a4)
{
    int stk[6];

    int R4;
    register int v0_1;
    register int v0_0;
    register int v0_2;
    register int R12;
    register int R13;
    register int v0_3;
    register int R11;
    register int R5;
    register int R10;
    register int R9;
    register int v0_4;
    register int v0_5;
    R4 = a4;
    v0_0 = R13;
    *(int *)((int)stk + 20) = v0_0;
    v0_1 = R12;
    *(int *)((int)stk + 16) = v0_1;
    v0_3 = R11;
    *(int *)((int)stk + 12) = v0_3;
    v0_4 = R10;
    *(int *)((int)stk + 8) = v0_4;
    v0_5 = R9;
    *(int *)((int)stk + 4) = v0_5;
    FUN_8c0113de((R4 + 0x64), 0x8C09EBEC);
    FUN_8c0113de((R4 + 0x6C), 0x8C09EBEC);
    (((struct o5E_ushort *)(R4))->v) = (((((struct o5E_short *)(R4))->v)) + 0x1);
    v0_2 = *(short *)((R4 + 0x1A));
    *(unsigned int *)(((int)stk + 16)) = v0_0;
    *(unsigned int *)(((int)stk + 12)) = v0_1;
    *(unsigned int *)(((int)stk + 8)) = v0_3;
    *(unsigned int *)(((int)stk + 4)) = v0_4;
    *(unsigned int *)(((int)stk + 0)) = v0_5;
    v0_1 = (v0_2);
    R10 = (0x1);
    R11 = (0x0);
    R12 = (0x8C4CAE0C);
    R13 = (0x8C09EBEC);
    v0_0 = (R4);
    if ((v0_2 == 0)) goto L_8C01B084;
    if ((v0_1 == 1)) goto L_8C01B122;
    if ((v0_1 == 2)) goto L_8C01B130;
    if ((v0_1 == 3)) goto L_8C01B144;
    if ((v0_1 != 4)) goto L_8C01B058;
    L_8C01B15E:;
    v0_1 = (FUN_8c012f7a(R4, R5)) != 0;
    if (v0_1) goto L_8C01B16C;
    L_8C01B2DE:;
    *(unsigned int *)((v0_0 + 0x38)) = ((*(int *)((v0_0 + 0x38))) + 0x10000);
    *(unsigned int *)((v0_0 + 0x3C)) = ((*(int *)((v0_0 + 0x3C))) + 0x10000);
    L_8C01B2EC:;
    v0_1 = (0x0);
    L_8C01B2EE:;
    *(volatile int *)((int)stk + 0);
    *(volatile int *)((int)stk + 4);
    *(volatile int *)((int)stk + 8);
    *(volatile int *)((int)stk + 12);
    *(volatile int *)((int)stk + 16);
    return v0_1;
    L_8C01B16C:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    L_8C01B172:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    L_8C01B178:;
    v0_2 = *(int *)((R13 + 0xC));
    v0_3 = *(int *)((R12 + 0x0));
    v0_1 = (v0_2);
    R4 = (v0_3);
    if (((v0_2 & 128) == 0)) goto L_8C01B188;
    *(unsigned char *)((R4 + 0x5)) = ((*(signed char *)((R4 + 0x5))) + 0x1);
    L_8C01B192:;
    v0_2 = *(int *)((R12 + 0x0));
    v0_3 = *(signed char *)((v0_2 + 0x5));
    v0_1 = (v0_3);
    R4 = (v0_2);
    if (((int)v0_3 >= (int)R10)) goto L_8C01B1A2;
    *(unsigned char *)((R4 + 0x5)) = (*(signed char *)((v0_0 + 0x60)));
    L_8C01B1B0:;
    v0_1 = ((*(int *)((R13 + 0xC))) & 0x10) == 0;
    R4 = (0x20);
    R5 = (0x10);
    if (v0_1) goto L_8C01B1C4;
    (((struct o5C_uchar *)(v0_0))->v) = ((*(signed char *)((v0_0 + 0x5C))) - 1);
    L_8C01B1D2:;
    v0_1 = (int)(*(signed char *)(((*(int *)((R12 + 0x0))) + 0x5))) <= (int)((((struct o62_short *)(v0_0))->v));
    if (v0_1) goto L_8C01B220;
    v0_1 = (*(signed char *)((v0_0 + 0x5C))) != 1;
    if (v0_1) goto L_8C01B220;
    v0_1 = (R5 & (*(int *)((R13 + 0xC)))) == 0;
    if (v0_1) goto L_8C01B1F6;
    v0_2 = *(signed char *)((v0_0 + 0x5C));
    v0_1 = (0x5C);
    v0_2 = ((v0_2 - 1));
    L_8C01B202:;
    *(unsigned char *)((v0_0 + v0_1)) = v0_2;
    L_8C01B220:;
    v0_2 = (int)(*(signed char *)((v0_0 + 0x5C))) >= 0;
    v0_1 = (0x5C);
    R4 = (0x2);
    if (v0_2) goto L_8C01B22E;
    *(unsigned char *)((v0_0 + v0_1)) = R4;
    L_8C01B236:;
    v0_1 = ((*(int *)((R13 + 0xC))) & 192) == 0;
    R12 = (0x8C051496);
    if (v0_1) goto L_8C01B242;
    FUN_8c051496(0x3);
    L_8C01B242:;
    v0_1 = ((*(int *)((R13 + 0xC))) & 48) == 0;
    if (v0_1) goto L_8C01B274;
    (((struct o5E_ushort *)(v0_0))->v) = R11;
    v0_2 = (*(signed char *)((v0_0 + 0x5C))) != 0;
    v0_1 = (0x5C);
    if (v0_2) goto L_8C01B258;
    R4 = (0x43);
    L_8C01B260:;
    FUN_8c051496(R4);
    L_8C01B274:;
    v0_1 = ((*(int *)((R13 + 0xC))) & 12) == 0;
    if (v0_1) goto L_8C01B2DE;
    v0_2 = *(signed char *)((v0_0 + 0x5C));
    v0_1 = (v0_2);
    if ((v0_2 == 0)) goto L_8C01B28A;
    if ((v0_1 == 1)) goto L_8C01B28A;
    if ((v0_1 != 2)) goto L_8C01B28E;
    L_8C01B28A:;
    FUN_8c051496(0x4);
    L_8C01B28E:;
    (((struct o5E_ushort *)(v0_0))->v) = R11;
    *(unsigned char *)0x8C41769D = (*(signed char *)((v0_0 + 0x5C)));
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    v0_1 = (0x1);
    goto L_8C01B2EE;
    L_8C01B258:;
    v0_1 = (*(signed char *)((v0_0 + v0_1))) != 1;
    if (v0_1) goto L_8C01B268;
    R4 = (0x42);
    goto L_8C01B260;
    L_8C01B268:;
    v0_1 = (*(signed char *)((v0_0 + 0x5C))) != 2;
    if (v0_1) goto L_8C01B274;
    FUN_8c051496(0x44);
    goto L_8C01B274;
    L_8C01B22E:;
    v0_2 = (int)(*(signed char *)((v0_0 + v0_1))) <= (int)R4;
    if (v0_2) goto L_8C01B236;
    *(unsigned char *)((v0_0 + v0_1)) = R11;
    goto L_8C01B236;
    L_8C01B1F6:;
    v0_1 = (R4 & (*(int *)((R13 + 0xC)))) == 0;
    if (v0_1) goto L_8C01B21C;
    v0_2 = *(signed char *)((v0_0 + 0x5C));
    v0_1 = (0x5C);
    v0_2 = ((v0_2 + 0x1));
    goto L_8C01B202;
    L_8C01B21C:;
    (((struct o5C_uchar *)(v0_0))->v) = R11;
    goto L_8C01B220;
    L_8C01B1C4:;
    v0_1 = ((*(int *)((R13 + 0xC))) & R4) == 0;
    if (v0_1) goto L_8C01B1D2;
    (((struct o5C_uchar *)(v0_0))->v) = ((*(signed char *)((v0_0 + 0x5C))) + 0x1);
    goto L_8C01B1D2;
    L_8C01B1A2:;
    v0_1 = (int)v0_1 <= (int)((((struct o60_short *)(v0_0))->v));
    if (v0_1) goto L_8C01B1B0;
    *(unsigned char *)((R4 + 0x5)) = R10;
    goto L_8C01B1B0;
    L_8C01B188:;
    if (((v0_1 & 64) == 0)) goto L_8C01B192;
    *(unsigned char *)((R4 + 0x5)) = ((*(signed char *)((R4 + 0x5))) - 1);
    goto L_8C01B192;
    L_8C01B058:;
    if ((v0_1 != 5)) goto L_8C01B060;
    goto L_8C01B172;
    L_8C01B060:;
    if ((v0_1 != 6)) goto L_8C01B068;
    goto L_8C01B178;
    L_8C01B068:;
    if ((v0_1 != 7)) goto L_8C01B070;
    v0_1 = (FUN_8c012f0c(0x10, R5)) == 0;
    if (v0_1) goto L_8C01B2DE;
    FUN_8c0517e0(0x10);
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    L_8C01B2BA:;
    v0_1 = (FUN_8c012f7a(R4, R5)) == 0;
    if (v0_1) goto L_8C01B2DE;
    v0_1 = (FUN_8c051c40()) != 0;
    if (v0_1) goto L_8C01B2DE;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    L_8C01B2D4:;
    *(unsigned short *)((v0_0 + 0x18)) = ((*(short *)((v0_0 + 0x18))) | 0x8000);
    goto L_8C01B2EC;
    L_8C01B070:;
    if ((v0_1 != 8)) goto L_8C01B078;
    goto L_8C01B2BA;
    L_8C01B078:;
    if ((v0_1 != 9)) goto L_8C01B080;
    goto L_8C01B2D4;
    L_8C01B080:;
    goto L_8C01B2DE;
    L_8C01B144:;
    *(unsigned short *)0x8C09ECEC = 0xFFFFFF01;
    v0_1 = (FUN_8c012ee6(0x10, R5)) != 0;
    if (v0_1) goto L_8C01B158;
    goto L_8C01B2DE;
    L_8C01B158:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C01B15E;
    L_8C01B130:;
    v0_1 = (FUN_8c051c40()) == 0;
    if (v0_1) goto L_8C01B13E;
    goto L_8C01B2DE;
    L_8C01B13E:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C01B144;
    L_8C01B122:;
    FUN_8c0517b4(0x19, 0xFFFFFFFF);
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C01B130;
    L_8C01B084:;
    v0_1 = (FUN_8c012ecc()) != 0;
    if (v0_1) goto L_8C01B092;
    goto L_8C01B2DE;
    L_8C01B092:;
    FUN_8c011482((v0_0 + 0x74), 0x8C05762C);
    v0_1 = (FUN_8c01ae76(((*(int *)((R12 + 0x0))) + 0xE))) == 0;
    R9 = (0x2C);
    if (v0_1) goto L_8C01B0B0;
    (((struct o62_ushort *)(v0_0))->v) = R9;
    L_8C01B0BC:;
    v0_2 = (int)((((struct o62_short *)(v0_0))->v)) >= (int)R9;
    v0_1 = (0x62);
    if (v0_2) goto L_8C01B0CE;
    (((struct o60_ushort *)(v0_0))->v) = ((*(short *)((v0_0 + v0_1))) + 0x1);
    L_8C01B0D2:;
    v0_1 = (int)(*(signed char *)(((*(int *)((R12 + 0x0))) + 0x5))) >= (int)R10;
    if (v0_1) goto L_8C01B104;
    *(unsigned char *)(((*(int *)((R12 + 0x0))) + 0x5)) = (*(signed char *)((v0_0 + 0x60)));
    L_8C01B118:;
    (((struct o5E_ushort *)(v0_0))->v) = R11;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C01B122;
    L_8C01B104:;
    v0_1 = (int)(*(signed char *)(((*(int *)((R12 + 0x0))) + 0x5))) <= (int)((((struct o60_short *)(v0_0))->v));
    if (v0_1) goto L_8C01B118;
    *(unsigned char *)(((*(int *)((R12 + 0x0))) + 0x5)) = R10;
    goto L_8C01B118;
    L_8C01B0CE:;
    (((struct o60_ushort *)(v0_0))->v) = R9;
    goto L_8C01B0D2;
    L_8C01B0B0:;
    (((struct o62_ushort *)(v0_0))->v) = (FUN_8c05223e());
    goto L_8C01B0BC;
}

int FUN_8c030f7c(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t0;
    register int t120;
    register int t121;
    register int t58;
    register int t129;
    register int t118;
    register int t4;
    int t41;
    register int t18;
    int t119;

    t0 = *(short *)0x8C417690;
    if ((t0 & 0x1) != 0) {
        if ((t0 & 0x2) != 0) {
            return 0x2;
        }
        if ((int)((((struct o68_short *)(a4))->v)) <= 0) {
            return 0x68;
        }
        t4 = ((int (*)(int, int))(FUN_8c032fa6))(a4, 0x1);
        return FUN_8c032798(a4);
    }
    *(unsigned short *)((a4 + 0x1A)) = 0x1;
    FUN_8c011536((0x10C + a4));
    FUN_8c011536((0x120 + a4));
    FUN_8c011536((0x134 + a4));
    FUN_8c011536((0x148 + a4));
    FUN_8c011536((0x15C + a4));
    FUN_8c0524d0((a4 + 0x44), ((((struct o78_short *)(a4))->v)));
    FUN_8c052460((a4 + 0x44));
    if (((*(short *)((a4 + 0x18))) & 16) == 0) {
        FUN_8c03270a(a4);
    }
    if ((int)((((struct o68_short *)(a4))->v)) > 0) {
        t18 = ((int (*)(int, int, int, int, int, int, int, int, int, int))(FUN_8c032fa6))(a4, 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20));
        FUN_8c033114(a4);
        FUN_8c033232(a4);
    }
    if ((unsigned char)(*(signed char *)0x8C41769D) == 2) {
        FUN_8c0326ac(a4, 0x6);
    } else {
        if ((*(signed char *)0x8C417694) == 0) {
            if ((((((struct o18E_short *)(a4))->v)) == 0) && (t41 = (((struct o74_short *)(a4))->v), t41 != 0)) {
                if ((int)((((struct o68_short *)(a4))->v)) > 0) {
                    if ((*(signed char *)0x8C4CA0F2) == 0) {
                        (((struct o68_ushort *)(a4))->v) = (((((struct o68_short *)(a4))->v)) - ((((struct o72_short *)(a4))->v)));
                        if ((int)((((struct o68_short *)(a4))->v)) < 0) {
                            (((struct o68_ushort *)(a4))->v) = 0x0;
                        }
                    }
                    t58 = FUN_8c033c2c();
                    if ((short)t58 == 0) {
                        FUN_8c0326ac(a4, 0x4);
                    }
                    FUN_8c011482((0x15C + a4), 0x8C05B904);
                    *(unsigned char *)0x8C417A28 = 0x0;
                }
                (((struct o70_ushort *)(a4))->v) = 0x10;
                (((struct o78_ushort *)(a4))->v) = (((((struct o78_short *)(a4))->v)) & 0xFFF);
                (((struct o78_ushort *)(a4))->v) = (((((struct o78_short *)(a4))->v)) | ((((struct o74_short *)(a4))->v)));
                if ((*(signed char *)0x8C4CA0F2) == 0) {
                    FUN_8c012f58();
                    if ((*(signed char *)0x8C417A0F) == 0) {
                        FUN_8c052270();
                    }
                }
            }
            (((struct o72_ushort *)(a4))->v) = 0x0;
            (((struct o74_ushort *)(a4))->v) = 0x0;
            if (((((struct o68_short *)(a4))->v)) == 0) {
                (((struct o68_ushort *)(a4))->v) = 0xFFFFFFFF;
                FUN_8c0326ac(a4, 0x5);
            }
            if ((int)((((struct o68_short *)(a4))->v)) > 0) {
                FUN_8c0327fc(a4);
                FUN_8c032f2c(a4);
            }
        }
    }
    FUN_8c032eae(a4, 0x0, 0x0, 0x0);
    FUN_8c032798(a4);
    FUN_8c032d50(a4);
    if (((int)((((struct o68_short *)(a4))->v)) > 0) && ((t118 = (((struct o78_short *)(a4))->v), (t118 & 0xF000) != 0) && (t119 = (((struct o18C_short *)(a4))->v), t119 == 0))) {
        (((struct o18C_ushort *)(a4))->v) = 0x20;
        t120 = *(signed char *)0x8C4CA0F0;
        t121 = 0xA6;
        if ((unsigned char)t120 == 0) {
            t121 = 0xB3;
        }
        FUN_8c05154c(t121, (unsigned char)t120, 0x0);
    }
    for (;;) {
        t129 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((0x8C05B9B0 + (((((struct oAC_short *)(a4))->v)) << 2))))))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        if (t129 == 0) {
            break;
        }
    }
    if ((int)((((struct o70_short *)(a4))->v)) > 0) {
        (((struct o70_ushort *)(a4))->v) = (((((struct o70_short *)(a4))->v)) - 1);
    }
    if ((int)((((struct oF0_short *)(a4))->v)) > 0) {
        (((struct oF0_ushort *)(a4))->v) = (((((struct oF0_short *)(a4))->v)) - 1);
    }
    if ((int)((((struct o18C_short *)(a4))->v)) > 0) {
        (((struct o18C_ushort *)(a4))->v) = (((((struct o18C_short *)(a4))->v)) - 1);
    }
    FUN_8c01150e((0x10C + a4));
    FUN_8c01150e((0x120 + a4));
    FUN_8c01150e((0x134 + a4));
    FUN_8c01150e((0x148 + a4));
    return (FUN_8c01150e((0x15C + a4)));
}

int FUN_8c0471a8(int a4)
{
    int stk[1];
    register int t91;
    register int t62;
    int t16;
    register int t152;
    register int t56;
    register int t59;
    register int t161;
    register int t108;
    register int t169;
    register int t122;
    register int t123;
    register int t0;
    register int t10;
    register int t54;
    register int t119;
    register int t128;
    register int t140;
    register int t162;
    int t94;
    register int t165;
    register int t98;

    t0 = *(int *)(((0xB0 + a4) + 0x8));
    if ((t0 & 64) != 0) {
        (((struct oCE_ushort *)(a4))->v) = (((((struct oCE_short *)(a4))->v)) | 0x1);
    } else {
        if ((t0 & 128) != 0) {
            (((struct oCE_ushort *)(a4))->v) = (((((struct oCE_short *)(a4))->v)) & 0xFFFFFFFE);
        }
    }
    t10 = *(int *)(((0xB0 + a4) + 0x8));
    if ((t10 & 64) != 0) {
        t16 = *(int *)(((0xB0 + a4) + 0x8));
        if ((0x20 & t16) != 0) {
            (((struct oCC_ushort *)(a4))->v) = 0x6000;
        } else {
            if ((0x10 & t16) != 0) {
                (((struct oCC_ushort *)(a4))->v) = 0xA000;
            } else {
                (((struct oCC_ushort *)(a4))->v) = 0x8000;
            }
        }
    } else {
        if ((t10 & 128) != 0) {
            if ((0x20 & (*(int *)(((0xB0 + a4) + 0x8)))) != 0) {
                (((struct oCC_ushort *)(a4))->v) = 0x2000;
            } else {
                if ((0x10 & (*(int *)(((0xB0 + a4) + 0x8)))) != 0) {
                    (((struct oCC_ushort *)(a4))->v) = 0xE000;
                } else {
                    (((struct oCC_ushort *)(a4))->v) = 0x0;
                }
            }
        } else {
            if ((0x20 & (*(int *)(((0xB0 + a4) + 0x8)))) != 0) {
                (((struct oCC_ushort *)(a4))->v) = 0x4000;
            } else {
                if ((0x10 & (*(int *)(((0xB0 + a4) + 0x8)))) != 0) {
                    (((struct oCC_ushort *)(a4))->v) = 0xC000;
                }
            }
        }
    }
    t54 = (((struct oD2_short *)(a4))->v);
    *(unsigned char *)(((int)stk + 0)) = (*(signed char *)((a4 + 0xD6)));
    t56 = *(int *)(((0xB0 + a4) + 0x8));
    if ((short)(t56 & 0x606) != 0) {
        (((struct oD6_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0xD6))) | 0x1);
        t59 = (t56 & 0x606);
        if (((0x400 & (short)(t56 & 0x606)) != 0) && ((0x2 & (short)(t56 & 0x606)) != 0)) {
            t59 = ((t56 & 0x606) & 0xFFFFFBFD);
        }
        t62 = t59;
        if ((((short)t59 & 0x4) != 0) && ((0x200 & (short)t59) != 0)) {
            t62 = (t59 & 0xFFFFFDFB);
        }
        if ((0x400 & (short)t62) != 0) {
            t91 = 0x6000;
            if (((short)t62 & 0x4) != 0) {
            } else {
                t91 = 0x8000;
                if (((short)t62 & 0x200) != 0) {
                    t91 = 0xA000;
                }
            }
        } else {
            if ((0x2 & (short)t62) != 0) {
                t91 = 0x2000;
                if (((short)t62 & 0x4) != 0) {
                } else {
                    t91 = 0x0;
                    if (((short)t62 & 0x200) != 0) {
                        t91 = 0xE000;
                    }
                }
            } else {
                t91 = 0x4000;
                if (((short)t62 & 0x4) != 0) {
                } else {
                    t91 = t54;
                    if (((short)t62 & 0x200) != 0) {
                        t91 = 0xC000;
                    }
                }
            }
        }
    } else {
        (((struct oD6_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0xD6))) & 0xFFFFFFFE);
        t91 = t54;
    }
    if ((((*(signed char *)((a4 + 0xD6))) & 0x1) != 0) && (t94 = *(signed char *)(((int)stk + 0)), (t94 & 0x1) == 0)) {
        t98 = ((*(signed char *)((a4 + 0xD6))) | 0x10);
    } else {
        t98 = ((*(signed char *)((a4 + 0xD6))) & 0xFFFFFFEF);
    }
    (((struct oD6_uchar *)(a4))->v) = t98;
    (((struct oD2_ushort *)(a4))->v) = t91;
    if (((*(signed char *)((a4 + 0xD6))) & 0x1) != 0) {
        if (((*(signed char *)((a4 + 0xD6))) & 0x4) == 0) {
            (((struct oD4_ushort *)(a4))->v) = ((((struct oCE_short *)(a4))->v));
            (((struct oD6_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0xD6))) | 0x4);
        }
        t108 = (((struct oD2_short *)(a4))->v);
        if (((int)(unsigned short)t108 <= (int)0xC800) && ((int)(unsigned short)t108 >= (int)0x3800)) {
            if (((int)(unsigned short)t108 > (int)0x4800) && ((int)(unsigned short)t108 < (int)0xB800)) {
                (((struct oD4_ushort *)(a4))->v) = (((((struct oD4_short *)(a4))->v)) | 0x1);
            }
        } else {
            (((struct oD4_ushort *)(a4))->v) = (((((struct oD4_short *)(a4))->v)) & 0xFFFFFFFE);
        }
        t119 = (((struct oD2_short *)(a4))->v);
        (((struct oCC_ushort *)(a4))->v) = t119;
        *(unsigned short *)(((a4 + 0x44) + 0x18)) = t119;
        t169 = (((struct oD4_short *)(a4))->v);
        (((struct oCE_ushort *)(a4))->v) = t169;
        *(unsigned short *)(((a4 + 0x44) + 0x1A)) = t169;
    } else {
        (((struct oD6_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0xD6))) & 0xFFFFFFFB);
        t122 = (((struct oCC_short *)(a4))->v);
        t123 = *(short *)(((a4 + 0x44) + 0x18));
        t152 = (t122 - t123);
        if ((short)(t122 - t123) == 0xFFFF8000) {
            t128 = *(short *)(((a4 + 0x44) + 0x18));
            if (((unsigned short)t128 + 0x4000) == 0) {
                t152 = 0xFFFFFFFF;
                if (((*(short *)(((a4 + 0x44) + 0x1A))) & 0x1) == 0) {
                    t152 = 0x1;
                }
            } else {
                if (((unsigned short)t128 + 0x4000) == 0x8000) {
                    t152 = 0xFFFFFFFF;
                    if (((*(short *)(((a4 + 0x44) + 0x1A))) & 0x1) != 0) {
                        t152 = 0x1;
                    }
                } else {
                    t140 = *(short *)(((a4 + 0x44) + 0x18));
                    t152 = 0xFFFFFFFF;
                    if ((int)((unsigned short)t140 + 0x4000) < (int)0x8000) {
                    } else {
                        t152 = (t122 - t123);
                        if ((int)((unsigned short)t140 + 0x4000) > (int)0x8000) {
                            t152 = 0x1;
                        }
                    }
                }
            }
        }
        if ((int)(short)t152 > 0) {
            *(unsigned short *)(((a4 + 0x44) + 0x18)) = ((*(short *)(((a4 + 0x44) + 0x18))) + 0x800);
        } else {
            if ((int)(short)t152 < 0) {
                *(unsigned short *)(((a4 + 0x44) + 0x18)) = ((*(short *)(((a4 + 0x44) + 0x18))) - 0x800);
            }
        }
        t161 = *(short *)(((a4 + 0x44) + 0x18));
        if (((int)(unsigned short)t161 <= (int)0xC800) && ((int)(unsigned short)t161 >= (int)0x3800)) {
            t169 = t161;
            if (((int)(unsigned short)t161 > (int)0x4800) && ((int)(unsigned short)t161 < (int)0xB800)) {
                t162 = *(short *)(((a4 + 0x44) + 0x1A));
                *(unsigned short *)(((a4 + 0x44) + 0x1A)) = (t162 | 0x1);
                return (t162 | 0x1);
            }
        } else {
            t165 = *(short *)(((a4 + 0x44) + 0x1A));
            *(unsigned short *)(((a4 + 0x44) + 0x1A)) = (t165 & 0xFFFFFFFE);
            return (t165 & 0xFFFFFFFE);
        }
    }
    return t169;
}

int FUN_8c049bb4(int a4)
{
    int stk[1];
    register int t91;
    register int t62;
    int t16;
    register int t152;
    register int t56;
    register int t59;
    register int t161;
    register int t108;
    register int t169;
    register int t122;
    register int t123;
    register int t0;
    register int t10;
    register int t54;
    register int t119;
    register int t128;
    register int t140;
    register int t162;
    int t94;
    register int t165;
    register int t98;

    t0 = *(int *)(((0xB0 + a4) + 0x8));
    if ((t0 & 64) != 0) {
        (((struct oCE_ushort *)(a4))->v) = (((((struct oCE_short *)(a4))->v)) | 0x1);
    } else {
        if ((t0 & 128) != 0) {
            (((struct oCE_ushort *)(a4))->v) = (((((struct oCE_short *)(a4))->v)) & 0xFFFFFFFE);
        }
    }
    t10 = *(int *)(((0xB0 + a4) + 0x8));
    if ((t10 & 64) != 0) {
        t16 = *(int *)(((0xB0 + a4) + 0x8));
        if ((0x20 & t16) != 0) {
            (((struct oCC_ushort *)(a4))->v) = 0x6000;
        } else {
            if ((0x10 & t16) != 0) {
                (((struct oCC_ushort *)(a4))->v) = 0xA000;
            } else {
                (((struct oCC_ushort *)(a4))->v) = 0x8000;
            }
        }
    } else {
        if ((t10 & 128) != 0) {
            if ((0x20 & (*(int *)(((0xB0 + a4) + 0x8)))) != 0) {
                (((struct oCC_ushort *)(a4))->v) = 0x2000;
            } else {
                if ((0x10 & (*(int *)(((0xB0 + a4) + 0x8)))) != 0) {
                    (((struct oCC_ushort *)(a4))->v) = 0xE000;
                } else {
                    (((struct oCC_ushort *)(a4))->v) = 0x0;
                }
            }
        } else {
            if ((0x20 & (*(int *)(((0xB0 + a4) + 0x8)))) != 0) {
                (((struct oCC_ushort *)(a4))->v) = 0x4000;
            } else {
                if ((0x10 & (*(int *)(((0xB0 + a4) + 0x8)))) != 0) {
                    (((struct oCC_ushort *)(a4))->v) = 0xC000;
                }
            }
        }
    }
    t54 = (((struct oD2_short *)(a4))->v);
    *(unsigned char *)(((int)stk + 0)) = (*(signed char *)((a4 + 0xD6)));
    t56 = *(int *)(((0xB0 + a4) + 0x8));
    if ((short)(t56 & 0x606) != 0) {
        (((struct oD6_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0xD6))) | 0x1);
        t59 = (t56 & 0x606);
        if (((0x400 & (short)(t56 & 0x606)) != 0) && ((0x2 & (short)(t56 & 0x606)) != 0)) {
            t59 = ((t56 & 0x606) & 0xFFFFFBFD);
        }
        t62 = t59;
        if ((((short)t59 & 0x4) != 0) && ((0x200 & (short)t59) != 0)) {
            t62 = (t59 & 0xFFFFFDFB);
        }
        if ((0x400 & (short)t62) != 0) {
            t91 = 0x6000;
            if (((short)t62 & 0x4) != 0) {
            } else {
                t91 = 0x8000;
                if (((short)t62 & 0x200) != 0) {
                    t91 = 0xA000;
                }
            }
        } else {
            if ((0x2 & (short)t62) != 0) {
                t91 = 0x2000;
                if (((short)t62 & 0x4) != 0) {
                } else {
                    t91 = 0x0;
                    if (((short)t62 & 0x200) != 0) {
                        t91 = 0xE000;
                    }
                }
            } else {
                t91 = 0x4000;
                if (((short)t62 & 0x4) != 0) {
                } else {
                    t91 = t54;
                    if (((short)t62 & 0x200) != 0) {
                        t91 = 0xC000;
                    }
                }
            }
        }
    } else {
        (((struct oD6_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0xD6))) & 0xFFFFFFFE);
        t91 = t54;
    }
    if ((((*(signed char *)((a4 + 0xD6))) & 0x1) != 0) && (t94 = *(signed char *)(((int)stk + 0)), (t94 & 0x1) == 0)) {
        t98 = ((*(signed char *)((a4 + 0xD6))) | 0x10);
    } else {
        t98 = ((*(signed char *)((a4 + 0xD6))) & 0xFFFFFFEF);
    }
    (((struct oD6_uchar *)(a4))->v) = t98;
    (((struct oD2_ushort *)(a4))->v) = t91;
    if (((*(signed char *)((a4 + 0xD6))) & 0x1) != 0) {
        if (((*(signed char *)((a4 + 0xD6))) & 0x4) == 0) {
            (((struct oD4_ushort *)(a4))->v) = ((((struct oCE_short *)(a4))->v));
            (((struct oD6_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0xD6))) | 0x4);
        }
        t108 = (((struct oD2_short *)(a4))->v);
        if (((int)(unsigned short)t108 <= (int)0xC800) && ((int)(unsigned short)t108 >= (int)0x3800)) {
            if (((int)(unsigned short)t108 > (int)0x4800) && ((int)(unsigned short)t108 < (int)0xB800)) {
                (((struct oD4_ushort *)(a4))->v) = (((((struct oD4_short *)(a4))->v)) | 0x1);
            }
        } else {
            (((struct oD4_ushort *)(a4))->v) = (((((struct oD4_short *)(a4))->v)) & 0xFFFFFFFE);
        }
        t119 = (((struct oD2_short *)(a4))->v);
        (((struct oCC_ushort *)(a4))->v) = t119;
        *(unsigned short *)(((a4 + 0x44) + 0x18)) = t119;
        t169 = (((struct oD4_short *)(a4))->v);
        (((struct oCE_ushort *)(a4))->v) = t169;
        *(unsigned short *)(((a4 + 0x44) + 0x1A)) = t169;
    } else {
        (((struct oD6_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0xD6))) & 0xFFFFFFFB);
        t122 = (((struct oCC_short *)(a4))->v);
        t123 = *(short *)(((a4 + 0x44) + 0x18));
        t152 = (t122 - t123);
        if ((short)(t122 - t123) == 0xFFFF8000) {
            t128 = *(short *)(((a4 + 0x44) + 0x18));
            if (((unsigned short)t128 + 0x4000) == 0) {
                t152 = 0xFFFFFFFF;
                if (((*(short *)(((a4 + 0x44) + 0x1A))) & 0x1) == 0) {
                    t152 = 0x1;
                }
            } else {
                if (((unsigned short)t128 + 0x4000) == 0x8000) {
                    t152 = 0xFFFFFFFF;
                    if (((*(short *)(((a4 + 0x44) + 0x1A))) & 0x1) != 0) {
                        t152 = 0x1;
                    }
                } else {
                    t140 = *(short *)(((a4 + 0x44) + 0x18));
                    t152 = 0xFFFFFFFF;
                    if ((int)((unsigned short)t140 + 0x4000) < (int)0x8000) {
                    } else {
                        t152 = (t122 - t123);
                        if ((int)((unsigned short)t140 + 0x4000) > (int)0x8000) {
                            t152 = 0x1;
                        }
                    }
                }
            }
        }
        if ((int)(short)t152 > 0) {
            *(unsigned short *)(((a4 + 0x44) + 0x18)) = ((*(short *)(((a4 + 0x44) + 0x18))) + 0x800);
        } else {
            if ((int)(short)t152 < 0) {
                *(unsigned short *)(((a4 + 0x44) + 0x18)) = ((*(short *)(((a4 + 0x44) + 0x18))) - 0x800);
            }
        }
        t161 = *(short *)(((a4 + 0x44) + 0x18));
        if (((int)(unsigned short)t161 <= (int)0xC800) && ((int)(unsigned short)t161 >= (int)0x3800)) {
            t169 = t161;
            if (((int)(unsigned short)t161 > (int)0x4800) && ((int)(unsigned short)t161 < (int)0xB800)) {
                t162 = *(short *)(((a4 + 0x44) + 0x1A));
                *(unsigned short *)(((a4 + 0x44) + 0x1A)) = (t162 | 0x1);
                return (t162 | 0x1);
            }
        } else {
            t165 = *(short *)(((a4 + 0x44) + 0x1A));
            *(unsigned short *)(((a4 + 0x44) + 0x1A)) = (t165 & 0xFFFFFFFE);
            return (t165 & 0xFFFFFFFE);
        }
    }
    return t169;
}

int FUN_8c02dd5c(int a4)
{
    int stk[2];

    register int v0_7;
    register int v0_1;
    register int v0_4;
    register int v0_9;
    register int v0_5;
    register int v0_2;
    register int v0_0;
    register int v0_6;
    register int v0_3;
    register int v0_8;
    v0_4 = a4;
    (((struct o86_uchar *)(v0_4))->v) = 0x0;
    v0_6 = *(int *)(((v0_4 + 0x38) + 0x4));
    v0_0 = *(int *)(((v0_4 + 0x38) + 0x0));
    v0_7 = FUN_8c02e16e((0x87 + v0_4), ((short)((unsigned int)v0_0 >> 16) - (((short)((unsigned int)v0_0 >> 16) - 4) & 0xFFFFFFF8)), ((short)((unsigned int)v0_6 >> 16) - (((short)((unsigned int)v0_6 >> 16) - 4) & 0xFFFFFFF8)), (*(short *)(((v0_4 + 0x38) + 0x18))));
    v0_2 = (((short)((unsigned int)v0_0 >> 16) - (((short)((unsigned int)v0_0 >> 16) - 4) & 0xFFFFFFF8)));
    v0_3 = (v0_7);
    v0_0 = (0x8000);
    v0_5 = (v0_4);
    v0_1 = ((v0_4 + 0x38));
    v0_6 = (((short)((unsigned int)v0_6 >> 16) - (((short)((unsigned int)v0_6 >> 16) - 4) & 0xFFFFFFF8)));
    if ((v0_7 != -1)) goto L_8C02DDBA;
    v0_3 = ((FUN_8c02e03a((0x87 + v0_5), v0_2, v0_6)));
    L_8C02DDBA:;
    v0_7 = (v0_3);
    v0_2 = (0x4000);
    v0_8 = (0x6000);
    v0_6 = (0x2000);
    if (!((v0_3 != -1))) goto L_8C02E026;
    if ((v0_7 == 0)) goto L_8C02DDFC;
    if ((v0_7 == 0x8000)) goto L_8C02DE12;
    if ((v0_7 == 0x4000)) goto L_8C02DE28;
    if ((v0_7 == 0xC000)) goto L_8C02DE54;
    if ((v0_7 == 0x2000)) goto L_8C02DE68;
    if ((v0_7 == 0x6000)) goto L_8C02DE7E;
    if ((v0_7 == 0xA000)) goto L_8C02DE94;
    if ((v0_7 == 0xE000)) goto L_8C02DEB4;
    goto L_8C02DECA;
    L_8C02E026:;
    return v0_7;
    L_8C02DECA:;
    (((struct o86_uchar *)(v0_5))->v) = 0x1;
    *(unsigned short *)(((int)stk + 4)) = (*(short *)((v0_1 + 0x18)));
    if (((*(signed char *)((v0_5 + 0x84))) != 1)) goto L_8C02DF0C;
    (((struct o9E_ushort *)(v0_5))->v) = (FUN_8c033bfe((*(int *)((v0_1 + 0x0))), (*(int *)((v0_1 + 0x4)))));
    v0_4 = thunk_FUN_8c0218d6(((((struct o9E_short *)(v0_5))->v)));
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    v0_7 = (v0_4);
    if ((v0_4 == 0)) goto L_8C02DF0C;
    *(unsigned short *)(((int)stk + 4)) = (FUN_8c010550(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) - (*(int *)((v0_1 + 0x0)))), ((*(int *)((v0_7 + 0x4))) - (*(int *)((v0_1 + 0x4))))));
    L_8C02DF0C:;
    v0_7 = (v0_3);
    v0_5 = ((unsigned short)(*(short *)(((int)stk + 4))));
    if ((v0_3 == 0)) goto L_8C02DF46;
    if ((v0_7 == 0x8000)) goto L_8C02DF54;
    if ((v0_7 == 0x4000)) goto L_8C02DF68;
    if ((v0_7 == 0xC000)) goto L_8C02DF98;
    if ((v0_7 == 0x2000)) goto L_8C02DFA8;
    if ((v0_7 == 0x6000)) goto L_8C02DFB6;
    if ((v0_7 == 0xA000)) goto L_8C02DFC4;
    if (!((v0_7 == 0xE000))) goto L_8C02DFF0;
    if (((int)v0_5 <= (int)v0_6)) goto L_8C02DFE4;
    if (((int)v0_5 < (int)0xA000)) goto L_8C02DFE8;
    goto L_8C02DFE4;
    L_8C02DFF0:;
    v0_2 = FUN_8c0104d2((*(short *)((v0_1 + 0x18))));
    *(unsigned int *)((v0_1 + 0x8)) = (FUN_8c0106c6(v0_2, 0x40000));
    v0_2 = FUN_8c0104b2((*(short *)((v0_1 + 0x18))));
    v0_2 = FUN_8c0106c6(v0_2, 0x40000);
    *(unsigned int *)((v0_1 + 0xC)) = v0_2;
    *(unsigned int *)((v0_1 + 0x0)) = (((*(int *)((v0_1 + 0x0))) & 0xFFFF0000) + v0_0);
    *(unsigned int *)((v0_1 + 0x4)) = ((0xFFFF0000 & (*(int *)((v0_1 + 0x4)))) + v0_0);
    v0_7 = (v0_2);
    goto L_8C02E026;
    L_8C02DFE4:;
    v0_7 = ((*(short *)(((int)stk + 4))));
    L_8C02DFEE:;
    *(unsigned short *)((v0_1 + 0x18)) = v0_7;
    goto L_8C02DFF0;
    L_8C02DFE8:;
    v0_7 = (((-(*(short *)((v0_1 + 0x18)))) + v0_2));
    goto L_8C02DFEE;
    L_8C02DFC4:;
    if (((int)v0_5 < (int)v0_8)) goto L_8C02DFCE;
    if (((int)v0_5 <= (int)0xE000)) goto L_8C02DFE4;
    L_8C02DFCE:;
    *(unsigned short *)((v0_1 + 0x18)) = ((-(*(short *)((v0_1 + 0x18)))) + 0xC000);
    goto L_8C02DFF0;
    L_8C02DFB6:;
    if (((int)v0_5 < (int)v0_6)) goto L_8C02DFE8;
    if (((int)v0_5 > (int)0xA000)) goto L_8C02DFE8;
    goto L_8C02DFE4;
    L_8C02DFA8:;
    if (((int)v0_5 <= (int)v0_8)) goto L_8C02DFE4;
    if (((int)v0_5 < (int)0xE000)) goto L_8C02DFCE;
    goto L_8C02DFE4;
    L_8C02DF98:;
    if (((int)v0_5 >= (int)v0_0)) goto L_8C02DFE4;
    if (((int)v0_5 <= 0)) goto L_8C02DFE4;
    L_8C02DFA0:;
    *(unsigned short *)((v0_1 + 0x18)) = (-(*(short *)((v0_1 + 0x18))));
    goto L_8C02DFF0;
    L_8C02DF68:;
    if (((int)v0_5 > (int)v0_0)) goto L_8C02DFA0;
    goto L_8C02DFE4;
    L_8C02DF54:;
    if (((int)v0_5 < (int)v0_2)) goto L_8C02DF5E;
    if (((int)v0_5 <= (int)0xC000)) goto L_8C02DFE4;
    L_8C02DF5E:;
    *(unsigned short *)((v0_1 + 0x18)) = ((-(*(short *)((v0_1 + 0x18)))) + v0_0);
    goto L_8C02DFF0;
    L_8C02DF46:;
    if (((int)v0_5 <= (int)v0_2)) goto L_8C02DFE4;
    if (((int)v0_5 < (int)0xC000)) goto L_8C02DF5E;
    goto L_8C02DFE4;
    L_8C02DEB4:;
    v0_9 = *(short *)((v0_1 + 0x18));
    v0_7 = (v0_9);
    v0_4 = ((unsigned short)v0_9);
    if (((int)(unsigned short)v0_9 > (int)v0_6)) goto L_8C02DEC0;
    goto L_8C02E026;
    L_8C02DEC0:;
    if (((int)v0_4 < (int)0xA000)) goto L_8C02DECA;
    goto L_8C02E026;
    L_8C02DE94:;
    v0_9 = *(short *)((v0_1 + 0x18));
    v0_7 = (v0_9);
    v0_4 = ((unsigned short)v0_9);
    if (((int)(unsigned short)v0_9 < (int)v0_8)) goto L_8C02DECA;
    if (((int)v0_4 > (int)0xE000)) goto L_8C02DEA6;
    goto L_8C02E026;
    L_8C02DEA6:;
    goto L_8C02DECA;
    L_8C02DE7E:;
    v0_9 = *(short *)((v0_1 + 0x18));
    v0_7 = (v0_9);
    v0_4 = ((unsigned short)v0_9);
    if (((int)(unsigned short)v0_9 < (int)v0_6)) goto L_8C02DECA;
    if (((int)v0_4 > (int)0xA000)) goto L_8C02DE90;
    goto L_8C02E026;
    L_8C02DE90:;
    goto L_8C02DECA;
    L_8C02DE68:;
    v0_9 = *(short *)((v0_1 + 0x18));
    v0_7 = (v0_9);
    v0_4 = ((unsigned short)v0_9);
    if (((int)(unsigned short)v0_9 > (int)v0_8)) goto L_8C02DE74;
    goto L_8C02E026;
    L_8C02DE74:;
    if (((int)v0_4 < (int)0xE000)) goto L_8C02DECA;
    goto L_8C02E026;
    L_8C02DE54:;
    v0_9 = *(short *)((v0_1 + 0x18));
    v0_7 = (v0_9);
    v0_4 = ((unsigned short)v0_9);
    if (((int)(unsigned short)v0_9 < (int)v0_0)) goto L_8C02DE60;
    goto L_8C02E026;
    L_8C02DE60:;
    if (((int)v0_4 > 0)) goto L_8C02DECA;
    goto L_8C02E026;
    L_8C02DE28:;
    v0_4 = *(short *)((v0_1 + 0x18));
    v0_7 = ((unsigned short)v0_4);
    if (((int)(unsigned short)v0_4 > (int)v0_0)) goto L_8C02DE34;
    goto L_8C02E026;
    L_8C02DE34:;
    goto L_8C02DECA;
    L_8C02DE12:;
    v0_9 = *(short *)((v0_1 + 0x18));
    v0_7 = (v0_9);
    v0_4 = ((unsigned short)v0_9);
    if (((int)(unsigned short)v0_9 < (int)v0_2)) goto L_8C02DECA;
    if (((int)v0_4 > (int)0xC000)) goto L_8C02DE24;
    goto L_8C02E026;
    L_8C02DE24:;
    goto L_8C02DECA;
    L_8C02DDFC:;
    v0_9 = *(short *)((v0_1 + 0x18));
    v0_7 = (v0_9);
    v0_4 = ((unsigned short)v0_9);
    if (((int)(unsigned short)v0_9 > (int)v0_2)) goto L_8C02DE08;
    goto L_8C02E026;
    L_8C02DE08:;
    if (((int)v0_4 < (int)0xC000)) goto L_8C02DECA;
    goto L_8C02E026;
}

int FUN_8c05188c(int a4, int a5, int a6, int a7)
{
    int stk[6];

    register int v0_0;
    register int v0_6;
    register int v0_1;
    register int v0_3;
    register int v0_5;
    register int v0_2;
    register int v0_7;
    register int v0_8;
    register int v0_4;
    register int v0_9;
    v0_1 = a6;
    v0_2 = a7;
    v0_3 = *(signed char *)0x8C4CADF1;
    v0_8 = (v0_3);
    v0_5 = (0x6);
    v0_7 = (0x1);
    v0_0 = (0x8C4CADF0);
    if ((v0_3 == 1)) goto L_8C0518BC;
    if ((v0_8 == 2)) goto L_8C0518BC;
    if ((v0_8 == 3)) goto L_8C0518C6;
    if ((v0_8 == 4)) goto L_8C0518C6;
    if ((v0_8 == 5)) goto L_8C0518C6;
    if ((v0_8 == 7)) goto L_8C0518C6;
    L_8C0518F2:;
    v0_9 = *(signed char *)((v0_0 + 0x0));
    v0_8 = (v0_9);
    v0_4 = (0x8C06238C);
    v0_6 = (0x0);
    v0_3 = (0x2);
    if (!(((unsigned int)v0_9 < (unsigned int)0x16))) goto L_8C051B4E;
    switch (((v0_8 << 1))) { case 0: goto L_8C051940; case 2: goto L_8C051946; case 4: goto L_8C051954; case 6: goto L_8C05197A; case 8: goto L_8C051998; case 10: goto L_8C0519A2; case 12: goto L_8C0519B0; case 14: goto L_8C0519CA; case 16: goto L_8C0519EC; case 18: goto L_8C051A1C; case 20: goto L_8C051A26; case 22: goto L_8C051A52; case 24: goto L_8C051A68; case 26: goto L_8C051A86; case 28: goto L_8C051A94; case 30: goto L_8C051AAE; case 32: goto L_8C051ACC; case 34: goto L_8C051AE4; case 36: goto L_8C051AEE; case 38: goto L_8C051B00; case 40: goto L_8C051B14; case 42: goto L_8C051B26; }
    goto L_8C051B26;
    L_8C051B4E:;
    v0_8 = (0x1);
    L_8C051B50:;
    return v0_8;
    L_8C051B26:;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_4))((*(int *)((v0_0 + 0x14))), v0_3, v0_1, v0_2, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_6 = (v0_1);
    if (!((v0_1 != 1))) goto L_8C051B30;
    if ((v0_6 != 5)) goto L_8C051B4E;
    if (((*(signed char *)((v0_0 + 0xF))) == 0)) goto L_8C051B48;
    goto L_8C051B42;
    L_8C051B30:;
    *(unsigned char *)((v0_0 + 0x0)) = 0x9;
    L_8C051B4A:;
    v0_8 = (0x0);
    goto L_8C051B50;
    L_8C051B42:;
    *(unsigned char *)((v0_0 + 0x0)) = 0xE;
    goto L_8C051B4A;
    L_8C051B48:;
    *(unsigned char *)((v0_0 + 0x0)) = v0_5;
    goto L_8C051B4A;
    L_8C051B14:;
    v0_6 = (gdFsDaRelease((*(signed char *)((v0_0 + 0x3))), v0_3, v0_1, v0_2)) != 0;
    if (v0_6) goto L_8C051B4E;
    *(unsigned char *)((v0_0 + 0x0)) = ((*(signed char *)((v0_0 + 0x0))) + 0x1);
    goto L_8C051B26;
    L_8C051B00:;
    *(unsigned char *)((v0_0 + 0x1)) = 0x8;
    *(unsigned char *)((v0_0 + 0xC)) = v0_7;
    (((struct o10_uchar *)(v0_0))->v) = v0_6;
    L_8C051B0C:;
    *(unsigned char *)((v0_0 + 0x0)) = ((*(signed char *)((v0_0 + 0x0))) + 0x1);
    goto L_8C051B4E;
    L_8C051AEE:;
    if (((*(signed char *)((v0_0 + 0x10))) == 0)) goto L_8C051AFA;
    v0_1 = (0x13);
    L_8C051986:;
    *(unsigned char *)((v0_0 + 0x0)) = v0_1;
    goto L_8C051B4A;
    L_8C051AFA:;
    *(unsigned char *)((v0_0 + 0xC)) = v0_6;
    goto L_8C051B4E;
    L_8C051AE4:;
    *(unsigned char *)((v0_0 + 0x1)) = 0x7;
    *(unsigned char *)((v0_0 + 0x0)) = ((*(signed char *)((v0_0 + 0x0))) + 0x1);
    goto L_8C051AEE;
    L_8C051ACC:;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_4))((*(int *)((v0_0 + 0x14))), v0_3, v0_1, v0_2, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_6 = (v0_1);
    if ((v0_1 != 1)) goto L_8C051ADA;
    v0_1 = (0x11);
    goto L_8C051986;
    L_8C051ADA:;
    if ((v0_6 != 5)) goto L_8C051B4E;
    v0_1 = (0xB);
    goto L_8C051986;
    L_8C051AAE:;
    v0_5 = *(short *)((v0_0 + 0x12));
    *(unsigned short *)((v0_0 + 0x12)) = (v0_5 - 1);
    if (((int)(short)(v0_5 - 1) > 0)) goto L_8C051B4E;
    *(unsigned short *)((v0_0 + 0x12)) = v0_6;
    v0_5 = (gdFsDaPause()) != 0;
    if (v0_5) goto L_8C051B4E;
    *(unsigned char *)((v0_0 + 0x0)) = ((*(signed char *)((v0_0 + 0x0))) + 0x1);
    goto L_8C051ACC;
    L_8C051A94:;
    *(unsigned char *)((v0_0 + 0x1)) = v0_5;
    *(unsigned char *)((v0_0 + 0xC)) = v0_7;
    *(unsigned char *)((v0_0 + 0xF)) = v0_6;
    if (((*(signed char *)((v0_0 + 0xE))) != 0)) goto L_8C051AA8;
    *(unsigned int *)((v0_0 + 0x4)) = v0_6;
    L_8C051AA8:;
    *(unsigned short *)((v0_0 + 0x12)) = v0_3;
    goto L_8C051B0C;
    L_8C051A86:;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_4))((*(int *)((v0_0 + 0x14))), v0_3, v0_1, v0_2, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_6 = (v0_1);
    if ((v0_1 != 1)) goto L_8C051ADA;
    goto L_8C051B42;
    L_8C051A68:;
    v0_5 = *(signed char *)((v0_0 + 0x3));
    v0_6 = *(signed char *)((v0_0 + 0x2));
    *(unsigned int *)(((int)stk + 0)) = ((unsigned char)v0_6 + 0x4);
    v0_5 = (gdFsDaPlay(((unsigned char)v0_6 + 0x4), ((unsigned char)v0_6 + 0x4), v0_5, v0_2)) != 0;
    if (v0_5) goto L_8C051B4E;
    *(unsigned char *)((v0_0 + 0x0)) = ((*(signed char *)((v0_0 + 0x0))) + 0x1);
    goto L_8C051A86;
    L_8C051A52:;
    *(unsigned char *)((v0_0 + 0x1)) = 0x5;
    *(unsigned char *)((v0_0 + 0xC)) = v0_7;
    *(unsigned char *)((v0_0 + 0xD)) = v0_6;
    if (((*(signed char *)((v0_0 + 0xE))) != 0)) goto L_8C051B0C;
    *(unsigned int *)((v0_0 + 0x4)) = v0_6;
    goto L_8C051B0C;
    L_8C051A26:;
    if (((*(signed char *)((v0_0 + 0xF))) == 0)) goto L_8C051A30;
    goto L_8C051B42;
    L_8C051A30:;
    *(unsigned char *)((v0_0 + 0xC)) = v0_6;
    if (((*(signed char *)((v0_0 + 0xE))) == 0)) goto L_8C051A3E;
    goto L_8C051B4E;
    L_8C051A3E:;
    v0_1 = (((int (*)(int, int, int, int))(gdFsGetDrvStat))(v0_6, v0_3, v0_1, v0_2)) == 3;
    if (v0_1) goto L_8C051A4C;
    goto L_8C051B4E;
    L_8C051A4C:;
    *(unsigned int *)((v0_0 + 0x4)) = 0x7F0000;
    goto L_8C051B4E;
    L_8C051A1C:;
    *(unsigned char *)((v0_0 + 0x1)) = 0x4;
    *(unsigned char *)((v0_0 + 0x0)) = ((*(signed char *)((v0_0 + 0x0))) + 0x1);
    goto L_8C051A26;
    L_8C0519EC:;
    v0_4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_4))((*(int *)((v0_0 + 0x14))), v0_3, v0_1, v0_2, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_6 = (v0_4);
    if ((v0_4 != 1)) goto L_8C0519FA;
    goto L_8C051B30;
    L_8C0519FA:;
    if ((v0_6 != 5)) goto L_8C051A04;
    goto L_8C051B48;
    L_8C051A04:;
    if (((*(signed char *)((v0_0 + 0xE))) == 0)) goto L_8C051A0E;
    goto L_8C051B4E;
    L_8C051A0E:;
    v0_1 = (((int (*)(int, int, int, int))(gdFsGetDrvStat))(v0_6, v0_3, v0_1, v0_2)) == 3;
    if (v0_1) goto L_8C051A4C;
    goto L_8C051B4E;
    L_8C0519CA:;
    v0_6 = *(signed char *)((v0_0 + 0x3));
    v0_7 = *(signed char *)((v0_0 + 0x2));
    *(unsigned int *)(((int)stk + 0)) = ((unsigned char)v0_7 + 0x4);
    v0_6 = (gdFsDaPlay(((unsigned char)v0_7 + 0x4), ((unsigned char)v0_7 + 0x4), v0_6, v0_2)) == 0;
    if (v0_6) goto L_8C0519E6;
    goto L_8C051B4E;
    L_8C0519E6:;
    *(unsigned char *)((v0_0 + 0x0)) = ((*(signed char *)((v0_0 + 0x0))) + 0x1);
    goto L_8C0519EC;
    L_8C0519B0:;
    *(unsigned char *)((v0_0 + 0x1)) = 0x3;
    *(unsigned char *)((v0_0 + 0xC)) = v0_7;
    *(unsigned char *)((v0_0 + 0xD)) = v0_6;
    if (((*(signed char *)((v0_0 + 0xE))) == 0)) goto L_8C0519C6;
    goto L_8C051B0C;
    L_8C0519C6:;
    *(unsigned int *)((v0_0 + 0x4)) = v0_6;
    goto L_8C051B0C;
    L_8C0519A2:;
    if (((*(signed char *)((v0_0 + 0xD))) != 0)) goto L_8C0519AC;
    goto L_8C051AFA;
    L_8C0519AC:;
    goto L_8C051B48;
    L_8C051998:;
    *(unsigned char *)((v0_0 + 0x1)) = v0_3;
    *(unsigned char *)((v0_0 + 0x0)) = ((*(signed char *)((v0_0 + 0x0))) + 0x1);
    goto L_8C0519A2;
    L_8C05197A:;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_4))((*(int *)((v0_0 + 0x14))), v0_3, v0_1, v0_2, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_6 = (v0_1);
    if (!((v0_1 != 1))) goto L_8C051984;
    if ((v0_6 == 5)) goto L_8C051994;
    goto L_8C051B4E;
    L_8C051984:;
    v0_1 = (0x4);
    goto L_8C051986;
    L_8C051994:;
    *(unsigned char *)((v0_0 + 0x0)) = v0_7;
    goto L_8C051B4A;
    L_8C051954:;
    v0_5 = *(short *)((v0_0 + 0x12));
    *(unsigned short *)((v0_0 + 0x12)) = (v0_5 - 1);
    if (((int)(short)(v0_5 - 1) <= 0)) goto L_8C051964;
    goto L_8C051B4E;
    L_8C051964:;
    *(unsigned short *)((v0_0 + 0x12)) = v0_6;
    v0_5 = (gdFsDaStop(v0_6, v0_3, v0_1, v0_2)) == 0;
    if (v0_5) goto L_8C051974;
    goto L_8C051B4E;
    L_8C051974:;
    *(unsigned char *)((v0_0 + 0x0)) = ((*(signed char *)((v0_0 + 0x0))) + 0x1);
    goto L_8C05197A;
    L_8C051946:;
    *(unsigned char *)((v0_0 + 0x1)) = v0_7;
    *(unsigned char *)((v0_0 + 0xC)) = v0_7;
    *(unsigned char *)((v0_0 + 0xE)) = v0_6;
    *(unsigned int *)((v0_0 + 0x4)) = v0_6;
    goto L_8C051AA8;
    L_8C051940:;
    *(unsigned char *)((v0_0 + 0x1)) = v0_6;
    goto L_8C051984;
    L_8C0518C6:;
    if (!(((*(signed char *)((v0_0 + 0xD))) == 0))) goto L_8C0518CC;
    if (((*(signed char *)((v0_0 + 0xE))) == 0)) goto L_8C0518F2;
    v0_3 = *(int *)((v0_0 + 0x4));
    v0_4 = (v0_3);
    if (((int)v0_3 > 0)) goto L_8C0518F2;
    *(unsigned char *)((v0_0 + 0x0)) = v0_7;
    goto L_8C0518F2;
    L_8C0518CC:;
    *(unsigned char *)((v0_0 + 0x0)) = v0_5;
    goto L_8C0518F2;
    L_8C0518BC:;
    if (((*(signed char *)((v0_0 + 0xD))) != 0)) goto L_8C0518CC;
    goto L_8C0518F2;
}
