/* Straight-line functions with calls and guards (batch gen_cm): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o18A_ushort { char p[0x18A]; unsigned short v; };
struct o18E_short { char p[0x18E]; short v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_short { char p[0x3C]; short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_int { char p[0x44]; int v; };
struct o48_int { char p[0x48]; int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o64_short { char p[0x64]; short v; };
struct o68_short { char p[0x68]; short v; };
struct o6C_short { char p[0x6C]; short v; };
struct o70_short { char p[0x70]; short v; };
struct o78_short { char p[0x78]; short v; };
struct o78_ushort { char p[0x78]; unsigned short v; };
struct o84_short { char p[0x84]; short v; };
struct o94_short { char p[0x94]; short v; };
struct o94_ushort { char p[0x94]; unsigned short v; };
struct o98_short { char p[0x98]; short v; };
struct o98_uchar { char p[0x98]; unsigned char v; };
struct oA8_short { char p[0xA8]; short v; };
struct oA8_ushort { char p[0xA8]; unsigned short v; };
struct oAA_short { char p[0xAA]; short v; };
struct oAA_ushort { char p[0xAA]; unsigned short v; };
struct oAB_uchar { char p[0xAB]; unsigned char v; };
struct oAD_uchar { char p[0xAD]; unsigned char v; };
struct oAE_short { char p[0xAE]; short v; };
struct oAE_ushort { char p[0xAE]; unsigned short v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oCC_short { char p[0xCC]; short v; };
struct oCC_ushort { char p[0xCC]; unsigned short v; };
struct oE0_uchar { char p[0xE0]; unsigned char v; };
struct oEC_int { char p[0xEC]; int v; };
int FUN_8c0104b2(int);
int FUN_8c0104d2(int);
int FUN_8c0106c6(int, int);
int FUN_8c010920(void);
int FUN_8c010c8c(int);
int FUN_8c011470(int, int);
int FUN_8c011482(int, int);
int FUN_8c01148c(int);
int FUN_8c011574(int);
int FUN_8c01181e(void);
int FUN_8c011838(int);
int FUN_8c011914(int, float);
int FUN_8c011970(int, int, int, int, int, int);
int FUN_8c011994(int, int);
int FUN_8c0119b0(int, int, int);
int FUN_8c0119ba(int, int, float, float, float, float);
int FUN_8c0119f6(int);
int FUN_8c011a08(int);
int FUN_8c011b76(int, int, int);
int FUN_8c0140aa(int, int);
int FUN_8c014196(int);
int FUN_8c021620(int);
int FUN_8c021708(int);
int FUN_8c021ab6(int);
int FUN_8c021ae4(int);
int FUN_8c027f78(int, int, int);
int FUN_8c029054(int, int, int);
int FUN_8c02b5b2(int, int);
int FUN_8c02c0a2(int, int);
int FUN_8c02ca9e(int, int);
int FUN_8c031ea4(int);
int FUN_8c0326ac(int, int);
int FUN_8c032b90(int);
int FUN_8c0333fc(int);
int FUN_8c03340e(int);
int FUN_8c0336c6(int);
int FUN_8c033952(int);
int FUN_8c034668(int, int);
int FUN_8c039a68(int);
int FUN_8c03a0c8(int);
int FUN_8c03bc60(int);
int FUN_8c03bccc(int, int);
int FUN_8c03bf38(int, int);
int FUN_8c03c038(int, int, int);
int FUN_8c03ce00(int, int);
int FUN_8c03ceae(int);
int FUN_8c03e50a(int, int, int);
int FUN_8c03e7d2(int, int);
int FUN_8c045a4c(int);
int FUN_8c045ad0(int);
int FUN_8c051496(int);
int FUN_8c05154c(int, int, int);
int FUN_8c052432(int);
int FUN_8c05256e(int, int);
int FUN_8c066d90(int);
int FUN_8c067300(int, int, int, int, int);
int FUN_8c06730e(int, int, int, int);
int FUN_8c0673ec(int);
int syFree(int);
int syMalloc(int);
int FUN_8c0132a8(int a4, int a5);
int FUN_8c03c6e0(int a4);
int FUN_8c015fa0(int a4);
int FUN_8c02cd28(int a4);
int FUN_8c0456c0(int a4, int a5, int a6);
int FUN_8c031c96(int a4);
int FUN_8c0190ac(int a4);
int FUN_8c03972c(int a4);
int FUN_8c039d8c(int a4);
int FUN_8c031ab4(int a4);
int FUN_8c03e0dc(int a4, int a5, int a6);

int FUN_8c0132a8(int a4, int a5)
{
    int stk[24];
    register int t35;
    register int t42;
    register int t63;
    register int t41;
    register int t34;
    register int t43;
    register int t69;
    register int t54;
    register int t33;
    register int t8;
    register int t32;
    register int t27;
    register int t103;
    register int t6;
    int t64;
    register int t7;
    register int t57;
    register int t104;
    register int t55;
    register int t58;
    register int t19;
    register int t51;
    register int t66;
    register int t95;
    register int t108;
    register int t113;
    register int t90;
    register int t94;
    register int t5;
    register int t53;
    register int t56;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a5;
    FUN_8c011838((*(int *)(((int)stk + 4))));
    *(unsigned short *)(((*(int *)(((int)stk + 4))) + 0x4)) = (*(short *)(((*(int *)(((int)stk + 8))) + 0x0)));
    t6 = t5;
    t7 = 0x0;
    t8 = 0x0;
    for (;;) {
        if ((int)t7 >= (int)(unsigned short)(*(short *)(((*(int *)(((int)stk + 4))) + 0x4)))) {
            break;
        }
        t6 = (*(int *)(((int)stk + 8)));
        t6 = (FUN_8c0140aa(t6, t7));
        t7 = (t7 + 0x1);
        if (t6 != 0) {
            t8 = (t8 + 0x1);
        }
    }
    *(unsigned int *)(((int)stk + 28)) = (FUN_8c010c8c(((t8 << 2) << 1)));
    *(unsigned int *)(((int)stk + 36)) = (FUN_8c010c8c((((t8 << 1) + t8) << 2)));
    t19 = *(short *)(((*(int *)(((int)stk + 4))) + 0x4));
    *(unsigned int *)(((int)stk + 32)) = (FUN_8c010c8c(((((unsigned short)t19 << 2) + (unsigned short)t19) << 2)));
    if ((*(int *)(((int)stk + 28))) != 0) {
        if ((*(int *)(((int)stk + 36))) != 0) {
            if ((*(int *)(((int)stk + 32))) == 0) {
            } else {
                t27 = *(int *)(((int)stk + 4));
                *(unsigned short *)((t27 + 0x6)) = t8;
                *(unsigned int *)((t27 + 0x8)) = (*(int *)(((int)stk + 28)));
                *(unsigned int *)((t27 + 0xC)) = (*(int *)(((int)stk + 32)));
                *(unsigned int *)((t27 + 0x10)) = (*(int *)(((int)stk + 36)));
                *(unsigned int *)((t27 + 0x14)) = t8;
                FUN_8c0673ec((t27 + 0x10));
                *(unsigned int *)(((int)stk + 12)) = 0x0;
                *(unsigned int *)(((int)stk + 20)) = 0x0;
                t35 = t8;
                for (;;) {
                    if ((int)(*(int *)(((int)stk + 20))) < (int)(unsigned short)(*(short *)(((*(int *)(((int)stk + 4))) + 0x4)))) {
                        t41 = FUN_8c0140aa((*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 20))));
                        t42 = *(int *)(((int)stk + 20));
                        t43 = *(int *)(((int)stk + 32));
                        if (t41 == 0) {
                            *(unsigned short *)((((((t42 << 2) + t42) << 2) + t43) + 0x2)) = 0x0;
                            *(unsigned short *)((((((t42 << 2) + t42) << 2) + t43) + 0x0)) = 0x0;
                            *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) + 0x1);
                            continue;
                        }
                        *(unsigned int *)(((int)stk + 40)) = 0x902;
                        t34 = 0x8;
                        for (;;) {
                            if ((int)t34 >= (int)(*(short *)((t41 + 0x0)))) {
                                break;
                            }
                            t34 = (t34 + t34);
                        }
                        t33 = 0x8;
                        for (;;) {
                            if ((int)t33 >= (int)(*(short *)((t41 + 0x2)))) {
                                break;
                            }
                            t33 = (t33 + t33);
                        }
                        t35 = 0x8C062FEE;
                        *(unsigned int *)(((int)stk + 48)) = ((*(int *)(((*(int *)(((int)stk + 8))) + 0x14))) + (*(int *)((t41 + 0x4))));
                        t51 = syMalloc(((t34 * t33) << 1));
                        *(unsigned int *)(((int)stk + 16)) = t51;
                        if (t51 == 0) {
                            break;
                        }
                        t54 = t53;
                        t55 = (t34 * 0x0);
                        t57 = t56;
                        t58 = 0x0;
                        for (;;) {
                            if ((int)t58 >= (int)t33) {
                                break;
                            }
                            t54 = t55;
                            t57 = 0x0;
                            t54 = (t54 << 1);
                            t54 = (t54 + ((*(int *)(((int)stk + 16)))));
                            if ((int)t34 > 0) {
                                for (;;) {
                                    t57 = (t57 + 0x1);
                                    *(unsigned short *)((t54 + 0x0)) = 0x0;
                                    t54 = (t54 + 0x2);
                                    if ((int)t57 >= (int)t34) {
                                        break;
                                    }
                                }
                            }
                            t55 = (t55 + t34);
                            t58 = (t58 + 0x1);
                        }
                        *(unsigned int *)(((int)stk + 24)) = 0x0;
                        t64 = t54;
                        for (;;) {
                            t66 = *(short *)((t41 + 0x2));
                            if ((int)(*(int *)(((int)stk + 24))) >= (int)t66) {
                                break;
                            }
                            t63 = (*(int *)(((int)stk + 24)));
                            t32 = 0x0;
                            t63 = (t34 * t63);
                            *(unsigned int *)(((int)stk + 44)) = t63;
                            t69 = t66;
                            for (;;) {
                                if ((int)t32 >= (int)(*(short *)((t41 + 0x0)))) {
                                    break;
                                }
                                t63 = 0x0;
                                t35 = (*(short *)((t41 + 0x0)));
                                t69 = (*(int *)(((int)stk + 48)));
                                t35 = (t35 * (*(int *)(((int)stk + 24))));
                                t35 = (t35 + t32);
                                t35 = ((int)((unsigned int)((int)((unsigned int)t35 + (unsigned int)t63)) + ((((int)t63 > (int)t35)) ? 1u : 0u)));
                                t35 = (t35 >> 1);
                                t35 = (*(signed char *)((t35 + t69)));
                                t69 = t32;
                                t35 = (unsigned char)t35;
                                t69 = (t69 % 0x2);
                                if (t69 == 0) {
                                    t64 = 0xF0;
                                    t63 = t35;
                                    t63 = (t63 & t64);
                                    t35 = t63;
                                    t35 = ((unsigned int)t35 >> 2);
                                    t35 = ((unsigned int)t35 >> 2);
                                } else {
                                    t64 = 0xF;
                                    t35 = (t35 & t64);
                                }
                                t63 = t35;
                                t63 = (t63 << 8);
                                t35 = (t35 | (((((t35 << 8) << 2) << 2) | t63) | ((t35 << 2) << 2)));
                                t64 = t35;
                                t69 = (FUN_8c014196(t64));
                                t63 = (*(int *)(((int)stk + 44)));
                                t64 = (unsigned short)t69;
                                t69 = (*(int *)(((int)stk + 16)));
                                t63 = (t63 + t32);
                                t63 = (t63 << 1);
                                t32 = (t32 + 0x1);
                                *(unsigned short *)((t63 + t69)) = t64;
                            }
                            *(unsigned int *)(((int)stk + 24)) = ((*(int *)(((int)stk + 24))) + 0x1);
                        }
                        t90 = t33;
                        t35 = 0x8C067300;
                        FUN_8c067300((((int)stk + 0) + 0x34), (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 40))), t34, t90);
                        t32 = 0x8C06730E;
                        *(int *)((int)stk + 0) = 0x40800000;
                        t94 = FUN_8c01181e();
                        t95 = *(int *)(((int)stk + 12));
                        FUN_8c06730e(((((t95 << 1) + t95) << 2) + (*(int *)(((int)stk + 36)))), (((int)stk + 0) + 0x34), t94, 0x40800000);
                        t35 = 0x8C066D90;
                        t32 = 0x8C0630BC;
                        t35 = (FUN_8c066d90((*(int *)(((int)stk + 12)))));
                        syFree((*(int *)(((int)stk + 16))));
                        if (t35 != 1) {
                            return 0x0;
                        }
                        t103 = *(int *)(((int)stk + 12));
                        t104 = *(int *)(((int)stk + 28));
                        *(unsigned short *)(((((t103 << 2) << 1) + t104) + 0x0)) = 0x1;
                        *(unsigned short *)(((((t103 << 2) << 1) + t104) + 0x2)) = 0x4;
                        *(unsigned short *)(((((t103 << 2) << 1) + t104) + 0x4)) = t34;
                        *(unsigned short *)(((((t103 << 2) << 1) + t104) + 0x6)) = t33;
                        *(unsigned short *)((((((t42 << 2) + t42) << 2) + t43) + 0x0)) = (*(short *)((t41 + 0x0)));
                        *(unsigned short *)((((((t42 << 2) + t42) << 2) + t43) + 0x2)) = (*(short *)((t41 + 0x2)));
                        t108 = *(short *)((t41 + 0x0));
                        *(unsigned short *)((((((t42 << 2) + t42) << 2) + t43) + 0x4)) = (((int)((unsigned int)((int)((unsigned int)t108 + (unsigned int)0x0)) + ((((int)0x0 > (int)t108)) ? 1u : 0u))) >> 1);
                        t113 = *(short *)((t41 + 0x2));
                        *(unsigned short *)((((((t42 << 2) + t42) << 2) + t43) + 0x6)) = (((int)((unsigned int)((int)((unsigned int)t113 + (unsigned int)0x0)) + ((((int)0x0 > (int)t113)) ? 1u : 0u))) >> 1);
                        *(unsigned short *)((((((t42 << 2) + t42) << 2) + t43) + 0x8)) = 0x0;
                        *(unsigned short *)((((((t42 << 2) + t42) << 2) + t43) + 0xA)) = 0x0;
                        *(unsigned short *)((((((t42 << 2) + t42) << 2) + t43) + 0xC)) = ((int)((int)((*(short *)((t41 + 0x0))) << 8) / (int)t34));
                        *(unsigned short *)((((((t42 << 2) + t42) << 2) + t43) + 0xE)) = ((int)((int)((*(short *)((t41 + 0x2))) << 8) / (int)t33));
                        *(unsigned short *)((((((t42 << 2) + t42) << 2) + t43) + 0x10)) = t103;
                        *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) + 0x1);
                        *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) + 0x1);
                        continue;
                    }
                    return 0x1;
                }
            }
        }
    }
    return 0x0;
}

int FUN_8c03c6e0(int a4)
{
    register int t0;
    register int t120;
    int t12;
    int t37;
    int t52;
    int t75;
    register int t10;
    register int t122;
    int t34;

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
                    t12 = *(int *)(((0xB4 + a4) + 0x8));
                    if ((0x80 & t12) != 0) {
                        *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x14000;
                    } else {
                        if ((0x40 & t12) != 0) {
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
                if (((((((struct o78_short *)(a4))->v)) & 2) != 0) && (t34 = *(int *)(((a4 + 0x44) + 0xC)), (int)t34 >= 0)) {
                    FUN_8c03ce00(a4, 0x1);
                    return 0x1;
                } else {
                    FUN_8c03ceae(a4);
                    t37 = (((struct o78_short *)(a4))->v);
                    if (((0x300 & t37) == 0) && ((0xC00 & t37) == 0)) {
                        if ((((((struct o78_short *)(a4))->v)) & 1) != 0) {
                            t52 = *(int *)(((0xB4 + a4) + 0x8));
                            if ((0x80 & t52) != 0) {
                                *(unsigned int *)(((a4 + 0x44) + 0x8)) = ((*(int *)(((a4 + 0x44) + 0x8))) + 0x2000);
                            } else {
                                if ((0x40 & t52) != 0) {
                                    *(unsigned int *)(((a4 + 0x44) + 0x8)) = ((*(int *)(((a4 + 0x44) + 0x8))) - 0x2000);
                                } else {
                                    *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x0;
                                }
                            }
                            if ((int)(*(int *)(((a4 + 0x44) + 0xC))) < 0) {
                                *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0x0;
                            }
                        } else {
                            if ((0x80 & (*(int *)(((0xB4 + a4) + 0x8)))) != 0) {
                                *(unsigned int *)(((a4 + 0x44) + 0x8)) = ((*(int *)(((a4 + 0x44) + 0x8))) + 0x2000);
                            } else {
                                if ((0x40 & (*(int *)(((0xB4 + a4) + 0x8)))) != 0) {
                                    *(unsigned int *)(((a4 + 0x44) + 0x8)) = ((*(int *)(((a4 + 0x44) + 0x8))) - 0x2000);
                                }
                            }
                        }
                    } else {
                        t75 = *(int *)(((0xB4 + a4) + 0x8));
                        if ((0x80 & t75) != 0) {
                            *(unsigned int *)(((a4 + 0x44) + 0x8)) = ((*(int *)(((a4 + 0x44) + 0x8))) + 0x2000);
                            *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0x0;
                        } else {
                            if ((0x40 & t75) != 0) {
                                *(unsigned int *)(((a4 + 0x44) + 0x8)) = ((*(int *)(((a4 + 0x44) + 0x8))) - 0x2000);
                                *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0x0;
                            } else {
                                *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x0;
                            }
                        }
                    }
                    if (((*(int *)(((0xB4 + a4) + 0x8))) & 4) != 0) {
                        *(unsigned int *)(((a4 + 0x44) + 0xC)) = ((*(int *)(((a4 + 0x44) + 0xC))) - 0x3000);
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
                    if (((*(int *)(((0xB4 + a4) + 0x8))) & 0x400) != 0) {
                        *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0x0;
                        *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x0;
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

int FUN_8c015fa0(int a4)
{
    int stk[16];
    register int t15;
    register int t14;
    register float u19;

    if ((*(signed char *)((a4 + 0x44))) == 0) {
        FUN_8c011970((((int)stk + 16) + 0x8), 0xA00000, 0x780000, 0x80, 0x8C417714, 0x1);
        FUN_8c0119ba((((int)stk + 16) + 0x8), 0x0, ((((struct o3C_float *)(a4))->v)), 1.0f, 1.0f, 1.0f);
        FUN_8c011a08((((int)stk + 16) + 0x8));
        FUN_8c011970((((int)stk + 8) + 0x10), 0xA00000, 0x780000, 0x7F, 0x8C417714, 0x2);
        FUN_8c0119ba((((int)stk + 8) + 0x10), 0x0, ((((struct o40_float *)(a4))->v)), 1.0f, 1.0f, 1.0f);
        FUN_8c011a08((((int)stk + 8) + 0x10));
        FUN_8c011970((((int)stk + 0) + 0x18), 0xA00000, 0x780000, 0x7E, 0x8C417714, 0x3);
    } else {
        FUN_8c011970((((int)stk + 16) + 0x8), 0xA00000, 0x780000, 0x0, 0x8C417754, 0x1);
        FUN_8c011b76(((int)stk + 24), (short)((unsigned int)((((struct o48_int *)(a4))->v)) >> 16), (short)((unsigned int)((((struct o4C_int *)(a4))->v)) >> 16));
        t14 = (((struct o6C_short *)(a4))->v);
        t15 = (0x1F - (unsigned short)(t14 & 0x1F));
        if ((int)(unsigned short)(t14 & 0x1F) < (int)0x10) {
            t15 = (unsigned short)(t14 & 0x1F);
        }
        u19 = (float)((t15 << 2) << 2);
        if ((int)((t15 << 2) << 2) < 0) {
            u19 = ((float)((t15 << 2) << 2) + 4.2949673e+09f);
        }
        FUN_8c011914(0xFFFFFFFF, (1.0f - (u19 / 256.0f)));
        FUN_8c011970((((int)stk + 16) + 0x8), 0x5E0000, 0x3E0000, 0x80, 0x8C417734, 0x1);
        if ((*(signed char *)((a4 + 0x45))) == 0) {
            FUN_8c0119f6(((int)stk + 24));
        }
        FUN_8c011a08(((int)stk + 24));
        FUN_8c011970((((int)stk + 16) + 0x8), 0xC80000, 0x3E0000, 0x80, 0x8C417734, 0x4);
        FUN_8c011a08((((int)stk + 16) + 0x8));
        FUN_8c011970((((int)stk + 8) + 0x10), 0x5E0000, 0x790000, 0x80, 0x8C417734, 0x2);
        if ((*(signed char *)((a4 + 0x45))) == 1) {
            FUN_8c0119f6(((int)stk + 24));
        }
        FUN_8c011a08(((int)stk + 24));
        FUN_8c011970((((int)stk + 16) + 0x8), 0xC80000, 0x790000, 0x80, 0x8C417734, 0x5);
        FUN_8c011a08((((int)stk + 16) + 0x8));
        FUN_8c011970((((int)stk + 8) + 0x10), 0x5E0000, 0xB40000, 0x80, 0x8C417734, 0x3);
        if ((*(signed char *)((a4 + 0x45))) == 2) {
            FUN_8c0119f6(((int)stk + 24));
        }
        FUN_8c011a08(((int)stk + 24));
        FUN_8c011970((((int)stk + 16) + 0x8), 0xC80000, 0xB40000, 0x80, 0x8C417734, 0x6);
    }
    return (FUN_8c011a08(((int)stk + 24)));
}

int FUN_8c02cd28(int a4)
{
    int stk[12];
    register int t7;
    register int t25;
    register int t0;
    register int t1;
    register int t3;
    register int t4;
    register float u8;
    register float u10;
    register float u11;
    register float u26;
    register int t51;
    register int t62;
    register int t93;
    register int t2;
    register int t52;
    register int t63;
    register int t98;
    register int t94;

    t0 = *(int *)(((a4 + 0x38) + 0x0));
    t1 = (((struct o0_int *)0x8C4C95EC)->v);
    t2 = *(signed char *)((a4 + 0x5C));
    t3 = (((struct o4_int *)0x8C4C95EC)->v);
    t4 = *(int *)(((a4 + 0x38) + 0x4));
    switch (t2) {
    case 0:
        break;
    case 1:
        t51 = (((struct o84_short *)(a4))->v);
        if ((int)(short)t51 > 0) {
            t52 = t51;
            FUN_8c011970((((int)stk + 0) + 0x8), (t0 - t1), (t4 - t3), 0xB0, 0x8C4CA0D0, t52);
            FUN_8c0119ba(((int)stk + 8), 0x1, 1.0f, 1.0f, 1.0f, 1.0f);
            FUN_8c011a08(((int)stk + 8));
        }
        t62 = (((struct o98_short *)(a4))->v);
        if ((int)(short)t62 > 0) {
            t63 = t62;
            FUN_8c011970((((int)stk + 0) + 0x8), (t0 - t1), (t4 - t3), 0xB5, 0x8C4CA0D0, t63);
            FUN_8c0119ba(((int)stk + 8), 0x1, 1.0f, 1.0f, 1.0f, 1.0f);
            FUN_8c011a08(((int)stk + 8));
        }
        break;
    case 2:
        t7 = (((struct o64_short *)(a4))->v);
        u8 = (((struct o0_float *)0x8C02CF68)->v);
        u10 = (((struct o4_float *)0x8C02CF68)->v);
        if ((int)(short)(((t7 << 2) << 1) - t7) <= (int)0x800) {
            u11 = ((u8 - (float)(short)(((t7 << 2) << 1) - t7)) / u10);
            if (((u8 - (float)(short)(((t7 << 2) << 1) - t7)) / u10) > 1.0f) {
                u11 = 1.0f;
            }
            FUN_8c011970((((int)stk + 0) + 0x8), (t0 - t1), (t4 - t3), 0xB5, 0x8C4CA0D0, 0x5A);
            FUN_8c0119ba(((int)stk + 8), 0x1, u11, 1.0f, 1.0f, 1.0f);
            FUN_8c0119b0(((int)stk + 8), (((t7 << 2) << 1) - t7), (((t7 << 2) << 1) - t7));
            FUN_8c011994(((int)stk + 8), 0x80);
            FUN_8c011a08(((int)stk + 8));
        }
        t25 = (((struct o64_short *)(a4))->v);
        if ((int)(short)((t25 << 2) + t25) <= (int)0x800) {
            u26 = ((u8 - (float)(short)((t25 << 2) + t25)) / u10);
            if (((u8 - (float)(short)((t25 << 2) + t25)) / u10) > 1.0f) {
                u26 = 1.0f;
            }
            FUN_8c011970((((int)stk + 0) + 0x8), (t0 - t1), (t4 - t3), 0xB5, 0x8C4CA0D0, 0x5A);
            FUN_8c0119ba(((int)stk + 8), 0x1, u26, 1.0f, 1.0f, 1.0f);
            FUN_8c0119b0(((int)stk + 8), ((t25 << 2) + t25), ((t25 << 2) + t25));
            FUN_8c011994(((int)stk + 8), 0x80);
            FUN_8c011a08(((int)stk + 8));
        }
        break;
    }
    t93 = (((struct o70_short *)(a4))->v);
    t98 = 0x70;
    if ((int)(short)t93 > 0) {
        t94 = t93;
        FUN_8c011970((((int)stk + 0) + 0x8), (t0 - t1), (t4 - t3), 0xB5, 0x8C4CA0D0, t94);
        FUN_8c0119ba(((int)stk + 8), 0x1, 1.0f, 1.0f, 1.0f, 1.0f);
        return (FUN_8c011a08(((int)stk + 8)));
    }
    return t98;
}

int FUN_8c0456c0(int a4, int a5, int a6)
{
    int stk[8];

    register int v0_1;
    register int v0_0;
    register int v0_4;
    register int v0_3;
    register int v0_2;
    v0_1 = a4;
    v0_0 = a5;
    v0_0 = a6;
    v0_3 = *(signed char *)((v0_1 + 0xAB));
    v0_2 = (0x3);
    v0_0 = ((v0_1 + 0x38));
    v0_1 = (v0_1);
    v0_4 = (v0_3);
    if ((v0_3 != 0)) goto L_8C0456E6;
    v0_3 = *(signed char *)((v0_1 + 0xA9));
    v0_4 = (v0_3);
    if ((v0_3 == 0)) goto L_8C0456E6;
    (((struct o98_uchar *)(v0_1))->v) = v0_2;
    L_8C0456E6:;
    v0_3 = *(short *)((v0_1 + 0x1A));
    v0_4 = (v0_3);
    if (!(((unsigned int)v0_3 < (unsigned int)0xC))) goto L_8C0458AE;
    switch (((v0_4 << 1))) { case 0: goto L_8C04571C; case 2: goto L_8C04572C; case 4: goto L_8C04573E; case 6: goto L_8C045754; case 8: goto L_8C045766; case 10: goto L_8C04577A; case 12: goto L_8C045796; case 14: goto L_8C0457BA; case 16: goto L_8C0457F0; case 18: goto L_8C04582C; case 20: goto L_8C04589C; case 22: goto L_8C0458A6; }
    goto L_8C0458A6;
    L_8C0458AE:;
    v0_4 = (0x0);
    L_8C0458B0:;
    return v0_4;
    L_8C0458A6:;
    *(unsigned short *)((v0_1 + 0x18)) = ((*(short *)((v0_1 + 0x18))) | 0x8000);
    goto L_8C0458AE;
    L_8C04589C:;
    *(unsigned short *)((v0_1 + 0x1A)) = ((*(short *)((v0_1 + 0x1A))) + 0x1);
    L_8C0458A2:;
    v0_4 = (0x1);
    goto L_8C0458B0;
    L_8C04582C:;
    (((struct oAD_uchar *)(v0_1))->v) = 0x0;
    FUN_8c045ad0(v0_1);
    FUN_8c01148c((v0_1 + 0x6C));
    FUN_8c01148c((0x80 + v0_1));
    if (((*(signed char *)((v0_1 + 0x98))) != 3)) goto L_8C045872;
    FUN_8c027f78(0xC8, (*(int *)((v0_0 + 0x0))), (*(int *)((v0_0 + 0x4))));
    FUN_8c021708(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (*(int *)((v0_0 + 0x0)));
    *(unsigned int *)(((int)stk + 4)) = (*(int *)((v0_0 + 0x4)));
    FUN_8c02b5b2(0x0, ((int)stk + 0));
    L_8C045890:;
    (((struct oAB_uchar *)(v0_1))->v) = 0x1;
    *(unsigned short *)((v0_1 + 0x1A)) = ((*(short *)((v0_1 + 0x1A))) + 0x1);
    goto L_8C04589C;
    L_8C045872:;
    FUN_8c021708(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (*(int *)((v0_0 + 0x0)));
    *(unsigned int *)(((int)stk + 4)) = (*(int *)((v0_0 + 0x4)));
    *(unsigned char *)(((int)stk + 22)) = (*(signed char *)((v0_1 + 0xAA)));
    FUN_8c02c0a2(0x0, ((int)stk + 0));
    goto L_8C045890;
    L_8C0457F0:;
    if (((*(signed char *)((v0_1 + 0x98))) == 0)) goto L_8C0458AE;
    L_8C0457F8:;
    *(unsigned short *)((v0_1 + 0x1A)) = 0x9;
    goto L_8C0458A2;
    L_8C0457BA:;
    (((struct oAD_uchar *)(v0_1))->v) = 0x4;
    v0_2 = FUN_8c0104d2((*(short *)((v0_0 + 0x18))));
    *(unsigned int *)((v0_0 + 0x8)) = (FUN_8c0106c6(v0_2, 0x30000));
    v0_2 = FUN_8c0104b2((*(short *)((v0_0 + 0x18))));
    *(unsigned int *)((v0_0 + 0xC)) = (FUN_8c0106c6(v0_2, 0x30000));
    FUN_8c051496(0x56);
    *(unsigned short *)((v0_1 + 0x1A)) = ((*(short *)((v0_1 + 0x1A))) + 0x1);
    goto L_8C0457F0;
    L_8C045796:;
    if (((*(signed char *)((v0_1 + 0x98))) != 0)) goto L_8C0457F8;
    v0_0 = (((struct o94_short *)(v0_1))->v);
    (((struct o94_ushort *)(v0_1))->v) = (v0_0 - 1);
    if (((int)(short)(v0_0 - 1) >= 0)) goto L_8C0457B2;
    *(unsigned short *)((v0_1 + 0x1A)) = 0x7;
    goto L_8C0458A2;
    L_8C0457B2:;
    FUN_8c045a4c(v0_1);
    goto L_8C0458AE;
    L_8C04577A:;
    (((struct oAD_uchar *)(v0_1))->v) = v0_2;
    FUN_8c011470((0x80 + v0_1), 0x8C05D70C);
    (((struct o94_ushort *)(v0_1))->v) = 0x20;
    *(unsigned short *)((v0_1 + 0x1A)) = ((*(short *)((v0_1 + 0x1A))) + 0x1);
    goto L_8C045796;
    L_8C045766:;
    if (((*(signed char *)((v0_1 + 0x98))) != 0)) goto L_8C0457F8;
    if (((*(signed char *)((v0_1 + 0xA8))) == 0)) goto L_8C0457B2;
    v0_4 = (0x5);
    L_8C045750:;
    *(unsigned short *)((v0_1 + 0x1A)) = v0_4;
    goto L_8C0458A2;
    L_8C045754:;
    (((struct oAD_uchar *)(v0_1))->v) = 0x2;
    (((struct oB0_uint *)(v0_1))->v) = 0xFF;
    *(unsigned short *)((v0_1 + 0x1A)) = ((*(short *)((v0_1 + 0x1A))) + 0x1);
    goto L_8C045766;
    L_8C04573E:;
    (((struct oB0_uint *)(v0_1))->v) = (((((struct oB0_int *)(v0_1))->v)) + 0x4);
    if (((unsigned int)((((struct oB0_int *)(v0_1))->v)) < (unsigned int)0xFF)) goto L_8C0457B2;
    v0_4 = (v0_2);
    goto L_8C045750;
    L_8C04572C:;
    (((struct oAD_uchar *)(v0_1))->v) = 0x1;
    (((struct oB0_uint *)(v0_1))->v) = 0x0;
    *(unsigned short *)((v0_1 + 0x1A)) = ((*(short *)((v0_1 + 0x1A))) + 0x1);
    goto L_8C04573E;
    L_8C04571C:;
    FUN_8c011470((v0_1 + 0x6C), 0x8C05D6F0);
    *(unsigned short *)((v0_1 + 0x1A)) = ((*(short *)((v0_1 + 0x1A))) + 0x1);
    goto L_8C04572C;
}

int FUN_8c031c96(int a4)
{
    int stk[2];

    register int v0_0;
    register int v0_2;
    register int v0_1;
    register int v0_3;
    v0_1 = a4;
    *(unsigned int *)(((int)stk + 4)) = (v0_1 + 0x44);
    *(unsigned int *)(((int)stk + 0)) = (0xCC + v0_1);
    v0_3 = (((struct oAE_short *)(v0_1))->v);
    v0_2 = (v0_3);
    v0_0 = (v0_1);
    if ((v0_3 == 0)) goto L_8C031CF0;
    if ((v0_2 == 1)) goto L_8C031D22;
    if ((v0_2 == 2)) goto L_8C031D42;
    if ((v0_2 == 3)) goto L_8C031D78;
    if ((v0_2 != 4)) goto L_8C031CCC;
    L_8C031E28:;
    v0_1 = (FUN_8c011574((0x10C + v0_0))) == 0;
    if (!(v0_1)) goto L_8C031E34;
    v0_2 = (0xA8);
    if (((int)((((struct oA8_short *)(v0_0))->v)) <= 0)) goto L_8C031E80;
    *(unsigned short *)((v0_0 + v0_2)) = ((*(short *)((v0_0 + v0_2))) - 1);
    if (((*(short *)((v0_0 + v0_2))) != 0)) goto L_8C031E80;
    goto L_8C031E52;
    L_8C031E34:;
    v0_2 = (0xAE);
    v0_1 = ((((((struct oAE_short *)(v0_0))->v)) + 0x1));
    L_8C031E3A:;
    *(unsigned short *)((v0_0 + v0_2)) = v0_1;
    L_8C031E7C:;
    v0_2 = (0x1);
    L_8C031E82:;
    return v0_2;
    L_8C031E52:;
    *(unsigned short *)((v0_0 + 0x18)) = ((*(short *)((v0_0 + 0x18))) | 0x100);
    L_8C031E80:;
    v0_2 = (0x0);
    goto L_8C031E82;
    L_8C031CCC:;
    if ((v0_2 != 5)) goto L_8C031CD4;
    *(unsigned short *)((v0_0 + 0x18)) = ((*(short *)((v0_0 + 0x18))) | 0x100);
    if (((((((struct o78_short *)(v0_0))->v)) & 2) == 0)) goto L_8C031E76;
    FUN_8c0326ac(v0_0, 0x0);
    goto L_8C031E7C;
    L_8C031E76:;
    FUN_8c0326ac(v0_0, 0x1);
    goto L_8C031E7C;
    L_8C031CD4:;
    goto L_8C031E80;
    L_8C031D78:;
    FUN_8c011470((0x10C + v0_0), 0x8C05B7D8);
    FUN_8c031ea4(v0_0);
    FUN_8c051496(0x52);
    v0_1 = *(signed char *)0x8C4CA0F0;
    v0_2 = (0x8C05154C);
    v0_2 = (0x8C4CA0F0);
    v0_3 = (v0_1);
    if (((unsigned char)v0_1 != 0)) goto L_8C031E0C;
    v0_1 = (unsigned int)((int)((unsigned int)(FUN_8c010920()) % (unsigned int)0xA)) >= (unsigned int)0x5;
    if (v0_1) goto L_8C031DB6;
    v0_1 = (0xB6);
    v0_2 = ((unsigned char)(*(signed char *)((v0_2 + 0x0))));
    v0_3 = (0x0);
    L_8C031DBE:;
    FUN_8c05154c(v0_1, v0_2, v0_3);
    L_8C031E14:;
    (((struct o18A_ushort *)(v0_0))->v) = 0xFFFFFFFF;
    *(unsigned char *)0x8C417A29 = 0x0;
    (((struct oAE_ushort *)(v0_0))->v) = (((((struct oAE_short *)(v0_0))->v)) + 0x1);
    goto L_8C031E28;
    L_8C031DB6:;
    v0_1 = (0xB5);
    v0_2 = ((unsigned char)(*(signed char *)((v0_2 + 0x0))));
    v0_3 = (0x0);
    goto L_8C031DBE;
    L_8C031E0C:;
    FUN_8c05154c(0xE7, (unsigned char)v0_3, 0x0);
    goto L_8C031E14;
    L_8C031D42:;
    if ((((*(signed char *)((v0_0 + 0xFA))) & 16) == 0)) goto L_8C031D50;
    v0_2 = (0xAE);
    v0_1 = (0x5);
    goto L_8C031E3A;
    L_8C031D50:;
    if ((((*(int *)(((*(int *)(((int)stk + 0))) + 0x8))) & ((((struct oEC_int *)(v0_0))->v))) == 0)) goto L_8C031E34;
    v0_2 = (0xA8);
    if (((int)((((struct oA8_short *)(v0_0))->v)) > 0)) goto L_8C031D68;
    goto L_8C031E80;
    L_8C031D68:;
    *(unsigned short *)((v0_0 + v0_2)) = ((*(short *)((v0_0 + v0_2))) - 1);
    if (((*(short *)((v0_0 + v0_2))) == 0)) goto L_8C031E52;
    goto L_8C031E80;
    L_8C031D22:;
    FUN_8c011470((0x10C + v0_0), 0x8C05B7D4);
    *(unsigned short *)((v0_0 + 0x18)) = ((*(short *)((v0_0 + 0x18))) & 0xFFFFFEFF);
    (((struct oA8_ushort *)(v0_0))->v) = 0x10;
    (((struct oAE_ushort *)(v0_0))->v) = (((((struct oAE_short *)(v0_0))->v)) + 0x1);
    goto L_8C031D42;
    L_8C031CF0:;
    FUN_8c01148c((0x120 + v0_0));
    FUN_8c01148c((0x134 + v0_0));
    FUN_8c01148c((0x148 + v0_0));
    FUN_8c052432((*(int *)(((int)stk + 4))));
    (((struct o18A_ushort *)(v0_0))->v) = 0x0;
    FUN_8c02ca9e(0x0, (*(short *)((v0_0 + 0x1E))));
    (((struct oAE_ushort *)(v0_0))->v) = (((((struct oAE_short *)(v0_0))->v)) + 0x1);
    goto L_8C031D22;
}

int FUN_8c0190ac(int a4)
{
    int stk[18];
    register int t23;
    register int t22;
    register int t0;
    register float u2;
    register float u27;

    t0 = *(signed char *)0x8C417860;
    if (t0 == 0) {
        FUN_8c011970((((int)stk + 24) + 0x8), 0xA00000, 0x780000, 0x60, 0x8C417868, 0x7);
        u2 = (((struct o40_float *)(a4))->v);
        FUN_8c0119b0((((int)stk + 24) + 0x8), (int)u2, (int)u2);
        FUN_8c011a08((((int)stk + 24) + 0x8));
        FUN_8c011970((((int)stk + 16) + 0x10), ((((struct o48_int *)(a4))->v)), 0x780000, 0x40, 0x8C417868, 0x6);
    } else {
        if (t0 == 1) {
            FUN_8c011970((((int)stk + 24) + 0x8), ((((struct o48_int *)(a4))->v)), 0x780000, 0x40, 0x8C417868, 0x6);
            FUN_8c011a08((((int)stk + 24) + 0x8));
            FUN_8c011970((((int)stk + 16) + 0x10), 0xA00000, 0x180000, 0x80, 0x8C417868, 0x4);
            FUN_8c011a08((((int)stk + 16) + 0x10));
            FUN_8c011970((((int)stk + 8) + 0x18), 0xA00000, 0x680000, 0x80, 0x8C417868, 0x1);
            FUN_8c011a08((((int)stk + 8) + 0x18));
            FUN_8c011970((((int)stk + 0) + 0x20), 0xA00000, 0xBA0000, 0x80, 0x8C417868, 0x5);
        } else {
            FUN_8c011970((((int)stk + 24) + 0x8), ((((struct o48_int *)(a4))->v)), 0x780000, 0x40, 0x8C417868, 0x6);
            FUN_8c011a08((((int)stk + 24) + 0x8));
            FUN_8c011970((((int)stk + 16) + 0x10), 0xA00000, 0x180000, 0x80, 0x8C417868, 0x4);
            FUN_8c011a08((((int)stk + 16) + 0x10));
            FUN_8c011970((((int)stk + 8) + 0x18), 0xA00000, 0x680000, 0x80, 0x8C417868, 0x1);
            FUN_8c011a08(((int)stk + 32));
            t22 = (((struct o3C_short *)(a4))->v);
            t23 = (0x1F - (unsigned short)(t22 & 0x1F));
            if ((int)(unsigned short)(t22 & 0x1F) < (int)0x10) {
                t23 = (unsigned short)(t22 & 0x1F);
            }
            u27 = (float)((t23 << 2) << 2);
            if ((int)((t23 << 2) << 2) < 0) {
                u27 = ((float)((t23 << 2) << 2) + 4.2949673e+09f);
            }
            FUN_8c011914(0xFFFFFFFF, (1.0f - (u27 / 256.0f)));
            FUN_8c011970((((int)stk + 24) + 0x8), 0xA00000, 0xAA0000, 0x80, 0x8C417868, 0x2);
            if ((*(signed char *)((a4 + 0x3A))) == 0) {
                FUN_8c0119f6(((int)stk + 32));
            }
            FUN_8c011a08(((int)stk + 32));
            FUN_8c011970((((int)stk + 24) + 0x8), 0xA00000, 0xC80000, 0x80, 0x8C417868, 0x3);
            if ((*(signed char *)((a4 + 0x3A))) == 1) {
                FUN_8c0119f6(((int)stk + 32));
            }
        }
    }
    return (FUN_8c011a08(((int)stk + 32)));
}

int FUN_8c03972c(int a4)
{
    register int t0;
    register int t2;
    register int t3;
    register int t4;
    register int t1;

    if ((int)(*(short *)((a4 + 0x1A))) < (int)0xD) {
        if (((((struct o68_short *)(a4))->v)) == 0) {
            *(unsigned short *)((a4 + 0x1A)) = 0xD;
        }
    }
    t0 = *(short *)((a4 + 0x1A));
    t1 = 0x0;
    if ((unsigned int)t0 < (unsigned int)0x10) {
        t2 = 0;
        switch ((t0 << 1)) {
            case 0:
            {
                FUN_8c011482((0xBC + a4), 0x8C05CB78);
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 6;
            }
                break;
            case 2:
            {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 6;
            }
                break;
            case 4:
            {
                t2 = 6;
            }
                break;
            case 6:
            {
                FUN_8c011470((0xBC + a4), 0x8C05CB78);
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t0 = 0x0;
                if (((*(signed char *)(((0xD0 + a4) + 0x4))) & 1) == 0) {
                } else {
                    *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                    t0 = 0x1;
                }
                t3 = t0;
            }
                break;
            case 8:
            {
                t0 = 0x0;
                if (((*(signed char *)(((0xD0 + a4) + 0x4))) & 1) == 0) {
                } else {
                    *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                    t0 = 0x1;
                }
                t3 = t0;
            }
                break;
            case 10:
            {
                FUN_8c011470((0xBC + a4), 0x8C05CB8C);
                (((struct oAB_uchar *)(a4))->v) = 0x3;
                (((struct oA8_ushort *)(a4))->v) = 0x40;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 2;
            }
                break;
            case 12:
            {
                t2 = 2;
            }
                break;
            case 14:
            {
                FUN_8c039a68(a4);
                (((struct oA8_ushort *)(a4))->v) = 0x40;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 1;
            }
                break;
            case 16:
            {
                t2 = 1;
            }
                break;
            case 18:
            {
                FUN_8c011470((0xBC + a4), 0x8C05CB94);
                (((struct oA8_ushort *)(a4))->v) = 0x20;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 4;
            }
                break;
            case 20:
            {
                t2 = 4;
            }
                break;
            case 22:
            {
                FUN_8c011470((0xBC + a4), 0x8C05CB78);
                (((struct oA8_ushort *)(a4))->v) = 0x40;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 5;
            }
                break;
            case 24:
            {
                t2 = 5;
            }
                break;
            case 26:
            {
                FUN_8c011470((0xBC + a4), 0x8C05CB9C);
                FUN_8c027f78(0x64, ((((struct o44_int *)(a4))->v)), (*(int *)(((a4 + 0x44) + 0x4))));
                FUN_8c029054(0x6, ((((struct o44_int *)(a4))->v)), (*(int *)(((a4 + 0x44) + 0x4))));
                FUN_8c03bc60(a4);
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 3;
            }
                break;
            case 28:
            {
                t2 = 3;
            }
                break;
            default:
            {
                *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) | 0x8000);
                t3 = 0x0;
            }
                break;
        }
        if (t2 == 1) {
            if (((*(signed char *)(((0xD0 + a4) + 0x4))) & 1) != 0) {
                t0 = (((struct oA8_short *)(a4))->v);
                (((struct oA8_ushort *)(a4))->v) = (t0 - 1);
                t4 = 0x0;
                if ((int)(short)((t0 - 1) + 0x1) <= 0) {
                    t0 = *(signed char *)((a4 + 0xAB));
                    (((struct oAB_uchar *)(a4))->v) = (t0 - 1);
                    if ((int)(signed char)(t0 - 1) > 0) {
                        *(unsigned short *)((a4 + 0x1A)) = 0x7;
                    } else {
                        *(unsigned short *)((a4 + 0x1A)) = 0x9;
                    }
                    t4 = 0x1;
                }
                t0 = t4;
            } else {
                *(unsigned short *)((a4 + 0x1A)) = 0x9;
                t0 = 0x1;
            }
            t4 = t0;
        } else {
            t4 = t3;
        }
        if (t2 == 2) {
            t0 = (((struct oA8_short *)(a4))->v);
            (((struct oA8_ushort *)(a4))->v) = (t0 - 1);
            t3 = 0x0;
            if ((int)(short)((t0 - 1) + 0x1) > 0) {
            } else {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t3 = 0x1;
            }
            t0 = t3;
        } else {
            t0 = t4;
        }
        if (t2 == 3) {
            t3 = FUN_8c03bccc((a4 + 0x44), (*(signed char *)((a4 + 0xAA))));
            if (t3 != 0) {
                t3 = FUN_8c021ab6(a4);
                t4 = 0x0;
                if (t3 != 0) {
                    *(unsigned short *)((a4 + 0x1A)) = 0xF;
                    t4 = 0x1;
                }
                t3 = t4;
            } else {
                *(unsigned short *)((a4 + 0x1A)) = 0xF;
                t3 = 0x1;
            }
            t4 = t3;
        } else {
            t4 = t0;
        }
        if (t2 == 4) {
            t0 = (((struct oA8_short *)(a4))->v);
            (((struct oA8_ushort *)(a4))->v) = (t0 - 1);
            t3 = 0x0;
            if ((int)(short)((t0 - 1) + 0x1) <= 0) {
                *(unsigned short *)((a4 + 0x1A)) = 0xB;
                t3 = 0x1;
            }
            t0 = t3;
        } else {
            t0 = t4;
        }
        if (t2 == 5) {
            t3 = (((struct oA8_short *)(a4))->v);
            (((struct oA8_ushort *)(a4))->v) = (t3 - 1);
            t4 = 0x0;
            if ((int)(short)((t3 - 1) + 0x1) <= 0) {
                *(unsigned short *)((a4 + 0x1A)) = 0x3;
                t4 = 0x1;
            }
            t3 = t4;
        } else {
            t3 = t0;
        }
        if (t2 == 6) {
            t0 = FUN_8c021ae4(a4);
            t2 = 0x0;
            if (t0 == 0) {
            } else {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 0x1;
            }
            t0 = t2;
        } else {
            t0 = t3;
        }
        return t0;
    }
    return t1;
}

int FUN_8c039d8c(int a4)
{
    register int t0;
    register int t2;
    register int t3;
    register int t4;
    register int t1;

    if ((int)(*(short *)((a4 + 0x1A))) < (int)0xD) {
        if (((((struct o68_short *)(a4))->v)) == 0) {
            *(unsigned short *)((a4 + 0x1A)) = 0xD;
        }
    }
    t0 = *(short *)((a4 + 0x1A));
    t1 = 0x0;
    if ((unsigned int)t0 < (unsigned int)0x10) {
        t2 = 0;
        switch ((t0 << 1)) {
            case 0:
            {
                FUN_8c011482((0xAC + a4), 0x8C05CBA0);
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 6;
            }
                break;
            case 2:
            {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 6;
            }
                break;
            case 4:
            {
                t2 = 6;
            }
                break;
            case 6:
            {
                FUN_8c011470((0xAC + a4), 0x8C05CBA0);
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t0 = 0x0;
                if (((*(signed char *)(((0xD0 + a4) + 0x4))) & 1) == 0) {
                } else {
                    *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                    t0 = 0x1;
                }
                t3 = t0;
            }
                break;
            case 8:
            {
                t0 = 0x0;
                if (((*(signed char *)(((0xD0 + a4) + 0x4))) & 1) == 0) {
                } else {
                    *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                    t0 = 0x1;
                }
                t3 = t0;
            }
                break;
            case 10:
            {
                FUN_8c011470((0xAC + a4), 0x8C05CBB4);
                (((struct oAB_uchar *)(a4))->v) = 0x3;
                (((struct oA8_ushort *)(a4))->v) = 0x40;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 2;
            }
                break;
            case 12:
            {
                t2 = 2;
            }
                break;
            case 14:
            {
                FUN_8c03a0c8(a4);
                (((struct oA8_ushort *)(a4))->v) = 0x40;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 1;
            }
                break;
            case 16:
            {
                t2 = 1;
            }
                break;
            case 18:
            {
                FUN_8c011470((0xAC + a4), 0x8C05CBBC);
                (((struct oA8_ushort *)(a4))->v) = 0x20;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 4;
            }
                break;
            case 20:
            {
                t2 = 4;
            }
                break;
            case 22:
            {
                FUN_8c011470((0xAC + a4), 0x8C05CBA0);
                (((struct oA8_ushort *)(a4))->v) = 0x40;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 5;
            }
                break;
            case 24:
            {
                t2 = 5;
            }
                break;
            case 26:
            {
                FUN_8c011470((0xAC + a4), 0x8C05CBC4);
                FUN_8c027f78(0xC8, ((((struct o44_int *)(a4))->v)), (*(int *)(((a4 + 0x44) + 0x4))));
                FUN_8c029054(0x6, ((((struct o44_int *)(a4))->v)), (*(int *)(((a4 + 0x44) + 0x4))));
                FUN_8c03bc60(a4);
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 3;
            }
                break;
            case 28:
            {
                t2 = 3;
            }
                break;
            default:
            {
                *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) | 0x8000);
                t3 = 0x0;
            }
                break;
        }
        if (t2 == 1) {
            if (((*(signed char *)(((0xD0 + a4) + 0x4))) & 1) != 0) {
                t0 = (((struct oA8_short *)(a4))->v);
                (((struct oA8_ushort *)(a4))->v) = (t0 - 1);
                t4 = 0x0;
                if ((int)(short)((t0 - 1) + 0x1) <= 0) {
                    t0 = *(signed char *)((a4 + 0xAB));
                    (((struct oAB_uchar *)(a4))->v) = (t0 - 1);
                    if ((int)(signed char)(t0 - 1) > 0) {
                        *(unsigned short *)((a4 + 0x1A)) = 0x7;
                    } else {
                        *(unsigned short *)((a4 + 0x1A)) = 0x9;
                    }
                    t4 = 0x1;
                }
                t0 = t4;
            } else {
                *(unsigned short *)((a4 + 0x1A)) = 0x9;
                t0 = 0x1;
            }
            t4 = t0;
        } else {
            t4 = t3;
        }
        if (t2 == 2) {
            t0 = (((struct oA8_short *)(a4))->v);
            (((struct oA8_ushort *)(a4))->v) = (t0 - 1);
            t3 = 0x0;
            if ((int)(short)((t0 - 1) + 0x1) > 0) {
            } else {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t3 = 0x1;
            }
            t0 = t3;
        } else {
            t0 = t4;
        }
        if (t2 == 3) {
            t3 = FUN_8c03bccc((a4 + 0x44), (*(signed char *)((a4 + 0xAA))));
            if (t3 != 0) {
                t3 = FUN_8c021ab6(a4);
                t4 = 0x0;
                if (t3 != 0) {
                    *(unsigned short *)((a4 + 0x1A)) = 0xF;
                    t4 = 0x1;
                }
                t3 = t4;
            } else {
                *(unsigned short *)((a4 + 0x1A)) = 0xF;
                t3 = 0x1;
            }
            t4 = t3;
        } else {
            t4 = t0;
        }
        if (t2 == 4) {
            t0 = (((struct oA8_short *)(a4))->v);
            (((struct oA8_ushort *)(a4))->v) = (t0 - 1);
            t3 = 0x0;
            if ((int)(short)((t0 - 1) + 0x1) <= 0) {
                *(unsigned short *)((a4 + 0x1A)) = 0xB;
                t3 = 0x1;
            }
            t0 = t3;
        } else {
            t0 = t4;
        }
        if (t2 == 5) {
            t3 = (((struct oA8_short *)(a4))->v);
            (((struct oA8_ushort *)(a4))->v) = (t3 - 1);
            t4 = 0x0;
            if ((int)(short)((t3 - 1) + 0x1) <= 0) {
                *(unsigned short *)((a4 + 0x1A)) = 0x3;
                t4 = 0x1;
            }
            t3 = t4;
        } else {
            t3 = t0;
        }
        if (t2 == 6) {
            t0 = FUN_8c021ae4(a4);
            t2 = 0x0;
            if (t0 == 0) {
            } else {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 0x1;
            }
            t0 = t2;
        } else {
            t0 = t3;
        }
        return t0;
    }
    return t1;
}

int FUN_8c031ab4(int a4)
{
    int stk[7];
    register int t35;
    register int t56;
    register int t11;
    register int t0;
    register int t37;
    register int t60;
    register int t63;
    register int t74;
    register int t77;
    register int t120;
    register int t6;
    int t89;

    t0 = (((struct oAE_short *)(a4))->v);
    if (t0 != 0) {
    } else {
        FUN_8c051496(0x13);
        (((struct oAE_ushort *)(a4))->v) = (((((struct oAE_short *)(a4))->v)) + 0x1);
    }
    t120 = 0x0;
    if ((t0 == 0) || (t0 == 1)) {
        t6 = FUN_8c0333fc(a4);
        if (t6 == 0) {
            FUN_8c0326ac(a4, ((((((((struct o78_short *)(a4))->v)) & 2) == 0)) ? 1 : 0));
            return 0x1;
        } else {
            FUN_8c032b90(a4);
            t11 = 0x6000;
            if (((((struct o18E_short *)(a4))->v)) == 0) {
                t11 = 0x4000;
            }
            t35 = 0x30000;
            if (((*(short *)(((0x17A + a4) + 0x6))) & 0x80) != 0) {
            } else {
                t35 = 0xFFFD0000;
                if (((*(short *)(((0x17A + a4) + 0x6))) & 0x40) != 0) {
                } else {
                    t35 = 0x20000;
                    if ((0x80 & (*(int *)(((0xCC + a4) + 0x8)))) != 0) {
                    } else {
                        t35 = 0x0;
                        if ((0x40 & (*(int *)(((0xCC + a4) + 0x8)))) != 0) {
                            t35 = 0xFFFE0000;
                        }
                    }
                }
            }
            t37 = *(short *)(((0x17A + a4) + 0x6));
            t56 = 0xFFFD0000;
            if ((t37 & 0x10) != 0) {
            } else {
                t56 = 0x30000;
                if ((t37 & 32) != 0) {
                } else {
                    t56 = 0xFFFE0000;
                    if ((0x10 & (*(int *)(((0xCC + a4) + 0x8)))) != 0) {
                    } else {
                        t56 = 0x0;
                        if (((*(int *)(((0xCC + a4) + 0x8))) & 32) != 0) {
                            t56 = 0x20000;
                        }
                    }
                }
            }
            if ((int)(*(int *)(((a4 + 0x44) + 0x8))) > (int)t35) {
                t60 = *(int *)(((a4 + 0x44) + 0x8));
                *(unsigned int *)(((a4 + 0x44) + 0x8)) = (t60 - t11);
                if ((int)(t60 - t11) >= (int)t35) {
                } else {
                    *(unsigned int *)(((a4 + 0x44) + 0x8)) = t35;
                }
            } else {
                if ((int)(*(int *)(((a4 + 0x44) + 0x8))) < (int)t35) {
                    t63 = *(int *)(((a4 + 0x44) + 0x8));
                    *(unsigned int *)(((a4 + 0x44) + 0x8)) = (t63 + t11);
                    if ((int)(t63 + t11) > (int)t35) {
                        *(unsigned int *)(((a4 + 0x44) + 0x8)) = t35;
                    }
                }
            }
            if ((int)(*(int *)(((a4 + 0x44) + 0xC))) > (int)t56) {
                t74 = *(int *)(((a4 + 0x44) + 0xC));
                *(unsigned int *)(((a4 + 0x44) + 0xC)) = (t74 - t11);
                if ((int)(t74 - t11) >= (int)t56) {
                } else {
                    *(unsigned int *)(((a4 + 0x44) + 0xC)) = t56;
                }
            } else {
                if ((int)(*(int *)(((a4 + 0x44) + 0xC))) < (int)t56) {
                    t77 = *(int *)(((a4 + 0x44) + 0xC));
                    *(unsigned int *)(((a4 + 0x44) + 0xC)) = (t77 + t11);
                    if ((int)(t77 + t11) > (int)t56) {
                        *(unsigned int *)(((a4 + 0x44) + 0xC)) = t56;
                    }
                }
            }
            if (((*(short *)(((0x17A + a4) + 0x6))) & 240) != 0) {
                *(unsigned int *)(((a4 + 0x44) + 0x14)) = 0x0;
            } else {
                *(unsigned int *)(((a4 + 0x44) + 0x14)) = 0x1000;
            }
            t89 = *(short *)(((0x17A + a4) + 0x6));
            if (((0xC0 & t89) != 0) && ((0x30 & t89) != 0)) {
                FUN_8c05256e((a4 + 0x44), 0x30000);
            } else {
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
            }
            FUN_8c03340e(a4);
            FUN_8c0336c6(a4);
            FUN_8c033952(a4);
            return 0x0;
        }
    }
    return t120;
}

int FUN_8c03e0dc(int a4, int a5, int a6)
{
    int stk[8];

    int R10;
    register int v0_0;
    register int v0_6;
    register int v0_5;
    register int v0_4;
    register int v0_1;
    register int v0_2;
    register int v0_7;
    register int v0_3;
    v0_5 = a4;
    v0_2 = a5;
    v0_3 = a6;
    v0_6 = (int)(*(short *)((v0_5 + 0x1A))) >= (int)0xB;
    v0_1 = ((0xD0 + v0_5));
    v0_4 = ((v0_5 + 0x44));
    v0_0 = (v0_5);
    v0_5 = (0xB);
    if (v0_6) goto L_8C03E108;
    v0_6 = (((struct o68_short *)(v0_0))->v);
    v0_7 = (v0_6);
    if ((v0_6 != 0)) goto L_8C03E108;
    *(unsigned short *)((v0_0 + 0x1A)) = v0_5;
    L_8C03E108:;
    v0_5 = *(short *)((v0_0 + 0x1A));
    v0_6 = (v0_5);
    R10 = (0x1);
    v0_7 = (0x0);
    if (!(((unsigned int)v0_5 < (unsigned int)0xE))) goto L_8C03E2AA;
    switch (((v0_6 << 1))) { case 0: goto L_8C03E144; case 2: goto L_8C03E158; case 4: goto L_8C03E15E; case 6: goto L_8C03E174; case 8: goto L_8C03E180; case 10: goto L_8C03E198; case 12: goto L_8C03E1A8; case 14: goto L_8C03E1C8; case 16: goto L_8C03E1CE; case 18: goto L_8C03E1E6; case 20: goto L_8C03E202; case 22: goto L_8C03E216; case 24: goto L_8C03E28E; case 26: goto L_8C03E2A2; }
    goto L_8C03E2A2;
    L_8C03E2AA:;
    v0_6 = (0x0);
    L_8C03E2AC:;
    return v0_6;
    L_8C03E2A2:;
    *(unsigned short *)((v0_0 + 0x18)) = ((*(short *)((v0_0 + 0x18))) | 0x8000);
    goto L_8C03E2AA;
    L_8C03E28E:;
    v0_1 = (FUN_8c03e7d2(v0_4, (*(signed char *)((v0_0 + 0xA8))))) != 0;
    if (v0_1) goto L_8C03E2AA;
    *(unsigned short *)((v0_0 + 0x1A)) = 0xD;
    L_8C03E29E:;
    v0_6 = (0x1);
    goto L_8C03E2AC;
    L_8C03E216:;
    if (((*(signed char *)((v0_0 + 0xA9))) != 0)) goto L_8C03E250;
    FUN_8c027f78(0x190, (*(int *)((v0_4 + 0x0))), (*(int *)((v0_4 + 0x4))));
    L_8C03E25A:;
    FUN_8c029054(0x6, (*(int *)((v0_4 + 0x0))), (*(int *)((v0_4 + 0x4))));
    FUN_8c021708(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (*(int *)((v0_4 + 0x0)));
    *(unsigned int *)(((int)stk + 4)) = (*(int *)((v0_4 + 0x4)));
    FUN_8c02b5b2(0x0, ((int)stk + 0));
    FUN_8c021620(v0_0);
    FUN_8c034668(v0_4, 0x20);
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C03E28E;
    L_8C03E250:;
    FUN_8c027f78(0x320, (*(int *)((v0_4 + 0x0))), (*(int *)((v0_4 + 0x4))));
    goto L_8C03E25A;
    L_8C03E202:;
    v0_1 = (((struct oAA_short *)(v0_0))->v);
    (((struct oAA_ushort *)(v0_0))->v) = (v0_1 - 1);
    if (((int)(short)((v0_1 - 1) + 0x1) > 0)) goto L_8C03E2AA;
    v0_6 = (R10);
    L_8C03E1E2:;
    *(unsigned short *)((v0_0 + 0x1A)) = v0_6;
    goto L_8C03E29E;
    L_8C03E1E6:;
    if (((*(signed char *)((v0_0 + 0xA9))) != 0)) goto L_8C03E1F8;
    (((struct oAA_ushort *)(v0_0))->v) = 0x80;
    L_8C03E1FC:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C03E202;
    L_8C03E1F8:;
    (((struct oAA_ushort *)(v0_0))->v) = v0_7;
    goto L_8C03E1FC;
    L_8C03E1CE:;
    (((struct oCC_ushort *)(v0_0))->v) = (((((struct oCC_short *)(v0_0))->v)) - 12);
    v0_6 = (0xCC);
    if (((int)((((struct oCC_short *)(v0_0))->v)) > 0)) goto L_8C03E2AA;
    *(unsigned short *)((v0_0 + v0_6)) = v0_7;
    L_8C03E1DE:;
    v0_6 = (((*(short *)((v0_0 + 0x1A))) + 0x1));
    goto L_8C03E1E2;
    L_8C03E1C8:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C03E1CE;
    L_8C03E1A8:;
    v0_2 = (((struct oAA_short *)(v0_0))->v);
    (((struct oAA_ushort *)(v0_0))->v) = (v0_2 - 1);
    if (((int)(short)((v0_2 - 1) + 0x1) > 0)) goto L_8C03E1BE;
    v0_6 = (0x5);
    goto L_8C03E1E2;
    L_8C03E1BE:;
    if ((((*(signed char *)((v0_1 + 0x4))) & R10) != 0)) goto L_8C03E2AA;
    goto L_8C03E1DE;
    L_8C03E198:;
    FUN_8c03e50a(v0_0, v0_2, v0_3);
    (((struct oAA_ushort *)(v0_0))->v) = 0x20;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C03E1A8;
    L_8C03E180:;
    (((struct oCC_ushort *)(v0_0))->v) = (((((struct oCC_short *)(v0_0))->v)) + 0xC);
    v0_6 = (0xCC);
    v0_5 = (0x180);
    if (((int)((((struct oCC_short *)(v0_0))->v)) >= (int)0x180)) goto L_8C03E194;
    goto L_8C03E2AA;
    L_8C03E194:;
    *(unsigned short *)((v0_0 + v0_6)) = v0_5;
    goto L_8C03E1DE;
    L_8C03E174:;
    FUN_8c051496(0xC);
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C03E180;
    L_8C03E15E:;
    if (((*(signed char *)0x8C417694) == 0)) goto L_8C03E16A;
    goto L_8C03E2AA;
    L_8C03E16A:;
    if ((((*(signed char *)((v0_1 + 0x4))) & R10) != 0)) goto L_8C03E1DE;
    goto L_8C03E2AA;
    L_8C03E158:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C03E15E;
    L_8C03E144:;
    FUN_8c011482((0xB8 + v0_0), 0x8C05CF9C);
    (((struct oCC_ushort *)(v0_0))->v) = v0_7;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C03E158;
}
