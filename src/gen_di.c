/* Straight-line functions with calls and guards (batch gen_di): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uchar { unsigned char v; };
struct o182_short { char p[0x182]; short v; };
struct o182_ushort { char p[0x182]; unsigned short v; };
struct o184_int { char p[0x184]; int v; };
struct o184_uint { char p[0x184]; unsigned int v; };
struct o188_int { char p[0x188]; int v; };
struct o188_uint { char p[0x188]; unsigned int v; };
struct o18E_short { char p[0x18E]; short v; };
struct o18E_ushort { char p[0x18E]; unsigned short v; };
struct o190_int { char p[0x190]; int v; };
struct o190_uint { char p[0x190]; unsigned int v; };
struct o194_int { char p[0x194]; int v; };
struct o194_uint { char p[0x194]; unsigned int v; };
struct o20_short { char p[0x20]; short v; };
struct o38_short { char p[0x38]; short v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o3A_short { char p[0x3A]; short v; };
struct o3A_ushort { char p[0x3A]; unsigned short v; };
struct o3C_short { char p[0x3C]; short v; };
struct o3E_short { char p[0x3E]; short v; };
struct o40_short { char p[0x40]; short v; };
struct o40_ushort { char p[0x40]; unsigned short v; };
struct o42_short { char p[0x42]; short v; };
struct o42_ushort { char p[0x42]; unsigned short v; };
struct o44_int { char p[0x44]; int v; };
struct o5C_uchar { char p[0x5C]; unsigned char v; };
struct o5E_short { char p[0x5E]; short v; };
struct o60_short { char p[0x60]; short v; };
struct o60_ushort { char p[0x60]; unsigned short v; };
struct o64_int { char p[0x64]; int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_short { char p[0x68]; short v; };
struct o72_short { char p[0x72]; short v; };
struct o72_ushort { char p[0x72]; unsigned short v; };
struct o74_short { char p[0x74]; short v; };
struct o74_ushort { char p[0x74]; unsigned short v; };
struct o76_ushort { char p[0x76]; unsigned short v; };
struct o78_short { char p[0x78]; short v; };
struct oAA_uchar { char p[0xAA]; unsigned char v; };
struct oAE_short { char p[0xAE]; short v; };
struct oAE_ushort { char p[0xAE]; unsigned short v; };
struct oB8_int { char p[0xB8]; int v; };
struct oD4_int { char p[0xD4]; int v; };
int FUN_8c0104b2(int);
int FUN_8c0104d2(int);
int FUN_8c0106c6(int, int);
int FUN_8c011458(int);
int FUN_8c011470(int, int);
int FUN_8c011482(int, int);
int FUN_8c01148c(int);
int FUN_8c011574(int);
int FUN_8c011970(int, int, int, int, int, int);
int FUN_8c011994(int, int);
int FUN_8c0119b0(int, int, int);
int FUN_8c011a08(int);
int FUN_8c02033e(int, int, int);
int FUN_8c021506(int, int);
int FUN_8c021568(int, int, int);
int FUN_8c0215a8(int, int, int);
int FUN_8c02177c(int, int, int, int);
int FUN_8c02183a(int, int);
int FUN_8c021ac6(int);
int FUN_8c021b38(int, int, int);
int FUN_8c021b4e(int, int);
int FUN_8c022496(int, int, int);
int FUN_8c0293b6(int, int, int, int);
int FUN_8c0293e2(int, int, int);
int FUN_8c0293e8(int, int, int);
int FUN_8c02ebc8(int, int);
int FUN_8c033c2c(void);
int FUN_8c03bb80(int, int, int);
int FUN_8c03bbe2(int);
int FUN_8c049ab8(int, int);
int FUN_8c049ea8(int);
int FUN_8c04a528(int);
int FUN_8c04a94a(int);
int FUN_8c04ab20(int);
int FUN_8c04acd2(int);
int FUN_8c051496(int);
int FUN_8c0517b4(int, int);
int FUN_8c0517e0(int);
int FUN_8c051cda(void);
int FUN_8c051d02(void);
int FUN_8c052116(void);
int buCalcBackupFileSize(int, int, int);
int buMakeBackupFileImage(int, int);
int buSaveFile(int, int, int, int, int, int);
int buStat(int);
int game_memcpy(int, int, int);
int game_memset(int, int, int);
int game_strcpy(int, int);
int syRtcGetDate(int);
int thunk_FUN_8c0218d6(int);
int FUN_8c051ec4(void);
int FUN_8c032d50(int a4);
int FUN_8c0337f4(int a4);
int FUN_8c02cbce(int a4);
int FUN_8c03950a(int a4, int a5);
int FUN_8c02136e(int a4);
int FUN_8c026f88(int a4);
int FUN_8c027cdc(void);
int FUN_8c04a03c(int a4);
int FUN_8c0491ce(int a4);

int FUN_8c051ec4(void)
{
    int stk[34];
    register int t29;
    register int t34;
    register int t0;
    register int t39;
    register int t9;
    register int t10;
    register int t19;
    register int t20;
    register int t21;

    t0 = FUN_8c051cda();
    t39 = 0x0;
    if (t0 != 0) {
        FUN_8c052116();
        game_memset(((int)stk + 4), 0x0, 0x60);
        game_strcpy(((int)stk + 4), 0x8C056708);
        game_strcpy((((int)stk + 4) + 0x12), 0x8C05671C);
        game_memcpy((((int)stk + 4) + 0x34), 0x8C05DE44, 0x10);
        *(unsigned int *)(((int)stk + 72)) = 0x8C05DF70;
        *(unsigned int *)(((int)stk + 76)) = 0x8C05DF90;
        *(unsigned short *)(((int)stk + 80)) = 0x3;
        *(unsigned short *)(((int)stk + 82)) = 0x6;
        *(unsigned int *)(((int)stk + 84)) = 0x0;
        *(unsigned short *)(((int)stk + 88)) = 0x0;
        *(unsigned int *)(((int)stk + 92)) = (*(int *)0x8C4CAE0C);
        *(unsigned int *)(((int)stk + 96)) = 0x200;
        t9 = buCalcBackupFileSize((unsigned short)(*(short *)(((int)stk + 80))), (unsigned short)(*(short *)(((int)stk + 88))), 0x200);
        t34 = 0x0;
        if (t9 == 5) {
            t10 = buMakeBackupFileImage(0x8C4DA284, ((int)stk + 4));
            t29 = 0x0;
            if (t10 == 5) {
                syRtcGetDate((((int)stk + 4) + 0x60));
                *(unsigned short *)(((int)stk + 112)) = (*(short *)(((int)stk + 100)));
                *(unsigned char *)(((int)stk + 114)) = (*(signed char *)(((int)stk + 102)));
                *(unsigned char *)(((int)stk + 115)) = (*(signed char *)(((int)stk + 103)));
                *(unsigned char *)(((int)stk + 116)) = (*(signed char *)(((int)stk + 104)));
                *(unsigned char *)(((int)stk + 117)) = (*(signed char *)(((int)stk + 105)));
                *(unsigned char *)(((int)stk + 118)) = (*(signed char *)(((int)stk + 106)));
                *(unsigned char *)(((int)stk + 119)) = (*(signed char *)(((int)stk + 107)));
                (((struct o0_uchar *)0x8C4CAE09)->v) = 0x1;
                t19 = buSaveFile(0x0, 0x8C0566F8, 0x8C4DA284, 0x5, (((int)stk + 0) + 0x70), 0x80000000);
                if (t19 == 0) {
                    for (;;) {
                        t20 = buStat(0x0);
                        if (t20 == 0) {
                            break;
                        }
                    }
                    t21 = FUN_8c051d02();
                    if (t21 == 0) {
                        (((struct o0_uchar *)0x8C4CAE09)->v) = 0x0;
                        t29 = 0x0;
                    } else {
                        { struct mvb8 { char b[8]; }; *(struct mvb8 *)(0x8C4DA27C) = *(struct mvb8 *)((((int)stk + 4) + 0x6C)); }
                        game_memcpy(0x8C4DAE84, (*(int *)0x8C4CAE0C), 0x200);
                        (((struct o0_uchar *)0x8C4CAE09)->v) = 0x0;
                        t29 = 0x1;
                    }
                } else {
                    (((struct o0_uchar *)0x8C4CAE09)->v) = 0x0;
                    t29 = 0x0;
                }
            }
            t34 = t29;
        }
        return t34;
    }
    return t39;
}

int FUN_8c032d50(int a4)
{
    int stk[8];
    register int t59;
    register int t61;
    register int t71;
    register int t9;
    register int t60;
    register int t1;
    register int t82;
    register int t56;
    register int t63;
    int t41;
    int t48;

    t82 = 0x18E;
    if (((((struct o18E_short *)(a4))->v)) != 0) {
        t1 = (((struct o18E_short *)(a4))->v);
        (((struct o18E_ushort *)(a4))->v) = (t1 - 1);
        if ((short)(t1 - 1) == 0) {
            t71 = 0x18E;
            if ((0x1 & (*(int *)0x8C417A14)) == 0) {
            } else {
                t9 = *(signed char *)0x8C417A0E;
                if ((unsigned char)t9 == 0) {
                    t71 = (FUN_8c051496(0xD));
                } else {
                    t71 = 0x8C417A0E;
                    if ((*(int *)0x8C4CAC4C) != (unsigned char)t9) {
                        t71 = (FUN_8c0517b4((unsigned char)t9, 0xFFFFFFFF));
                    }
                }
            }
        } else {
            if (((((struct o18E_short *)(a4))->v)) == 0x2F0) {
                FUN_8c0517b4(0x17, 0xFFFFFFFF);
            }
            if ((((((struct o18E_short *)(a4))->v)) == 16) && (t41 = *(int *)0x8C4CAC4C, t41 == 23)) {
                FUN_8c0517e0(0x10);
            }
            if (((((((struct oD4_int *)(a4))->v)) & 192) != 0) && (t48 = *(int *)(((a4 + 0x44) + 0x8)), t48 != 0)) {
                (((struct o194_uint *)(a4))->v) = (((*(int *)(((a4 + 0x44) + 0x8))) << 8) << 1);
            }
            t56 = (((struct o190_int *)(a4))->v);
            (((struct o190_uint *)(a4))->v) = (((((struct o190_int *)(a4))->v)) + ((((struct o194_int *)(a4))->v)));
            *(unsigned char *)(((int)stk + 24)) = (*(signed char *)((a4 + 0x1D)));
            *(unsigned short *)(((int)stk + 16)) = (*(short *)((a4 + 0x1E)));
            *(unsigned short *)(((int)stk + 22)) = 0x1;
            *(unsigned short *)(((int)stk + 20)) = 0x1;
            t59 = 0x1;
            t60 = 0x8;
            t61 = (short)((unsigned int)t56 >> 16);
            for (;;) {
                t63 = (int)t60 <= 0;
                t60 = (t60 - 1);
                if (t63) {
                    break;
                }
                *(int *)((int)stk + 0) = 0xA0000;
                t59 = (FUN_8c0104d2(t61));
                t59 = (FUN_8c0106c6(t59, 0xA0000));
                t59 = (t59 + ((((struct o44_int *)(a4))->v)));
                *(unsigned int *)(((int)stk + 4)) = t59;
                *(int *)((int)stk + 0) = 0xA0000;
                t59 = (FUN_8c0104b2(t61));
                t59 = (FUN_8c0106c6(t59, 0xA0000));
                t59 = (t59 + (*(int *)(((a4 + 0x44) + 0x4))));
                *(unsigned int *)(((int)stk + 8)) = t59;
                t59 = t61;
                *(unsigned short *)(((int)stk + 12)) = t59;
                t59 = (FUN_8c02ebc8(0x0, ((int)stk + 4)));
                t61 = (t61 + 0x2000);
            }
            t71 = t59;
        }
        return t71;
    }
    return t82;
}

int FUN_8c0337f4(int a4)
{
    register int t0;
    register int t2;
    register int t1;
    register int t3;

    t0 = *(int *)(((0xCC + a4) + 0x8));
    if ((t0 & 128) != 0) {
        t1 = 0x2;
        if ((0x10 & (*(int *)(((0xCC + a4) + 0x8)))) != 0) {
        } else {
            t2 = 0x1;
            if ((0x20 & (*(int *)(((0xCC + a4) + 0x8)))) != 0) {
                t2 = 0x8;
            }
            t1 = t2;
        }
        t2 = t1;
    } else {
        if ((t0 & 64) != 0) {
            t0 = 0x4;
            if ((0x10 & (*(int *)(((0xCC + a4) + 0x8)))) != 0) {
            } else {
                t1 = 0x5;
                if ((0x20 & (*(int *)(((0xCC + a4) + 0x8)))) != 0) {
                    t1 = 0x6;
                }
                t0 = t1;
            }
            t1 = t0;
        } else {
            t0 = 0x3;
            if ((0x10 & (*(int *)(((0xCC + a4) + 0x8)))) != 0) {
            } else {
                t3 = 0x0;
                if ((0x20 & (*(int *)(((0xCC + a4) + 0x8)))) != 0) {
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
        return (FUN_8c011470((0x134 + a4), 0x8C05B864));
    }
    if ((unsigned short)t0 == 2) {
        return (FUN_8c011470((0x134 + a4), 0x8C05B870));
    }
    if ((unsigned short)t0 == 3) {
        return (FUN_8c011470((0x134 + a4), 0x8C05B8A0));
    }
    if ((unsigned short)t0 == 4) {
        return (FUN_8c011470((0x134 + a4), 0x8C05B894));
    }
    if ((unsigned short)t0 == 5) {
        return (FUN_8c011470((0x134 + a4), 0x8C05B888));
    }
    if ((unsigned short)t0 == 6) {
        return (FUN_8c011470((0x134 + a4), 0x8C05B8C4));
    }
    if ((unsigned short)t0 == 7) {
        return (FUN_8c011470((0x134 + a4), 0x8C05B8D0));
    }
    if ((unsigned short)t0 == 8) {
        return (FUN_8c011470((0x134 + a4), 0x8C05B8B8));
    }
    return FUN_8c01148c((0x134 + a4));
}

int FUN_8c02cbce(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(short *)((a4 + 0x1A));
    t1 = 0;
    switch (t0) {
    case 0:
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        (((struct o5C_uchar *)(a4))->v) = 0x0;
        FUN_8c011482((a4 + 0x68), 0x8C05AAFC);
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        t1 = 1;
        break;
    case 1:
        (((struct o5C_uchar *)(a4))->v) = 0x0;
        FUN_8c011482((a4 + 0x68), 0x8C05AAFC);
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        t1 = 1;
        break;
    case 2:
        t1 = 1;
        break;
    default:
        if (t0 != 3) {
        } else {
            (((struct o5C_uchar *)(a4))->v) = 0x1;
            FUN_8c011482((a4 + 0x7C), 0x8C05AB28);
            FUN_8c011482((0x90 + a4), 0x8C05AB44);
            *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        }
        if ((t0 == 3) || (t0 == 4)) {
            t2 = FUN_8c033c2c();
            if ((short)t2 == 2) {
                *(unsigned short *)((a4 + 0x1A)) = 0x5;
            } else {
                t2 = FUN_8c033c2c();
                if ((short)t2 == 0) {
                    *(unsigned short *)((a4 + 0x1A)) = 0x7;
                } else {
                    t1 = 2;
                }
            }
        } else {
            t2 = 0;
            if (t0 != 5) {
                if (t0 != 6) {
                    if (t0 != 7) {
                        t1 = 2;
                    } else {
                        *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) | 0x8000);
                        t1 = 2;
                    }
                } else {
                    t2 = 1;
                }
            } else {
                (((struct o5C_uchar *)(a4))->v) = 0x2;
                FUN_8c01148c((a4 + 0x7C));
                FUN_8c01148c((0x90 + a4));
                (((struct o60_ushort *)(a4))->v) = 0x40;
                (((struct o64_uint *)(a4))->v) = 0x0;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 1;
            }
            if (t2) {
                (((struct o64_uint *)(a4))->v) = (((((struct o64_int *)(a4))->v)) + 0x10);
                t0 = (((struct o60_short *)(a4))->v);
                (((struct o60_ushort *)(a4))->v) = (t0 - 1);
                if ((int)(short)((t0 - 1) + 0x1) <= 0) {
                    *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                } else {
                    t1 = 2;
                }
            }
        }
        break;
    }
    if (t1 == 1) {
        t0 = FUN_8c033c2c();
        if ((short)t0 == 1) {
            t0 = FUN_8c011574((a4 + 0x68));
            if (t0 != 0) {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
            } else {
                t1 = 2;
            }
        } else {
            *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        }
    }
    if (t1 == 2) {
        if ((int)(*(signed char *)((a4 + 0x5C))) < (int)0x2) {
            t0 = thunk_FUN_8c0218d6(((((struct o5E_short *)(a4))->v)));
            if (t0 != 0) {
                *(unsigned int *)(((a4 + 0x38) + 0x0)) = (*(int *)((t0 + 0x0)));
                *(unsigned int *)(((a4 + 0x38) + 0x4)) = ((*(int *)((t0 + 0x4))) + 0xFFFC0000);
            }
        }
        return 0x0;
    } else {
        return 0x1;
    }
    return t0;
}

int FUN_8c03950a(int a4, int a5)
{
    register int t35;
    register int t36;
    register int t41;

    FUN_8c021506(a4, a5);
    if (((((struct o20_short *)(a4))->v)) == 32) {
        if (((*(short *)((a5 + 0xE))) & 0x2) != 0) {
            (((struct oAA_uchar *)(a4))->v) = 0x1;
        } else {
            (((struct oAA_uchar *)(a4))->v) = 0x0;
        }
    } else {
        if (((*(short *)((a5 + 0xE))) & 0x1) != 0) {
            (((struct oAA_uchar *)(a4))->v) = 0x3;
        } else {
            (((struct oAA_uchar *)(a4))->v) = 0x2;
        }
    }
    FUN_8c0215a8(a4, 0x5, 0x5);
    FUN_8c011458((0xBC + a4));
    FUN_8c03bb80((a4 + 0x44), a5, (*(signed char *)((a4 + 0xAA))));
    FUN_8c021b38((0x80 + a4), (a4 + 0x44), 0x0);
    FUN_8c021568(a4, (0xAC + a4), 0x4);
    *(volatile signed char *)((a4 + 0xAA));
    FUN_8c03bbe2(a4);
    FUN_8c0293b6((0xD0 + a4), (a4 + 0x44), (*(signed char *)((a4 + 0x1D))), 0xC0);
    if ((*(signed char *)((a4 + 0xAA))) == 0) {
        FUN_8c0293e2((0xD0 + a4), 0x0, 0xFFFE0000);
        return (FUN_8c0293e8((0xD0 + a4), 0x6000, 0x2000));
    } else {
        if ((*(signed char *)((a4 + 0xAA))) == 1) {
            FUN_8c0293e2((0xD0 + a4), 0x0, 0x20000);
            return (FUN_8c0293e8((0xD0 + a4), 0xE000, 0xA000));
        } else {
            if ((*(signed char *)((a4 + 0xAA))) == 2) {
                FUN_8c0293e2((0xD0 + a4), 0x20000, 0x0);
                t35 = 0xA000;
                t36 = 0x6000;
            } else {
                FUN_8c0293e2((0xD0 + a4), 0xFFFE0000, 0x0);
                t35 = 0x2000;
                t36 = 0xE000;
            }
            return (FUN_8c0293e8((0xD0 + a4), t35, t36));
        }
    }
    return t41;
}

int FUN_8c02136e(int a4)
{
    int stk[2];

    register int v0_0;
    register int v0_3;
    register int v0_4;
    register int v0_1;
    register int v0_2;
    register int v0_5;
    v0_3 = a4;
    v0_4 = FUN_8c021ac6(v0_3);
    v0_1 = (v0_4);
    v0_2 = ((v0_3 + 0x44));
    v0_0 = (v0_3);
    if ((v0_4 != 0)) goto L_8C0213C4;
    v0_3 = *(short *)((v0_0 + 0x18));
    v0_1 = (v0_3);
    if (((v0_3 & 0x100) == 0)) goto L_8C0213C4;
    v0_4 = (((struct o68_short *)(v0_0))->v);
    v0_1 = (0x68);
    v0_3 = (v0_4);
    if (((int)((((struct o72_short *)(v0_0))->v)) < (int)v0_4)) goto L_8C02139C;
    if (((int)v0_3 > 0)) goto L_8C0213C4;
    L_8C02139C:;
    v0_3 = *(int *)((v0_0 + 0xC));
    v0_1 = *(int *)((v0_3 + 0x0));
    *(unsigned short *)(((int)stk + 0)) = 0x0;
    *(unsigned short *)(((int)stk + 4)) = 0x0;
    FUN_8c02033e(v0_1, (((int)stk + 0) + 0x4), ((int)stk + 0));
    v0_4 = FUN_8c022496(v0_2, ((*(short *)(((int)stk + 4))) << 16), ((*(short *)(((int)stk + 0))) << 16));
    v0_1 = (v0_4);
    v0_3 = (v0_3);
    if (!((v0_4 != 0))) goto L_8C0213C4;
    v0_4 = *(short *)((v0_3 + 0x4));
    v0_1 = (v0_4);
    if ((v0_4 == 0)) goto L_8C0214B2;
    (((struct o72_ushort *)(v0_0))->v) = (((((struct o72_short *)(v0_0))->v)) + (*(short *)((v0_3 + 0x4))));
    (((struct o76_ushort *)(v0_0))->v) = (*(short *)((v0_3 + 0x6)));
    v0_4 = FUN_8c02177c((*(int *)((v0_2 + 0x0))), (*(int *)((v0_2 + 0x4))), ((*(short *)(((int)stk + 4))) << 16), ((*(short *)(((int)stk + 0))) << 16));
    v0_3 = ((unsigned short)((v0_4 + 0x1000) & 0xE000));
    v0_1 = (0x1000);
    v0_2 = (0x8000);
    if (((unsigned short)((v0_4 + 0x1000) & 0xE000) != 0)) goto L_8C02142C;
    v0_1 = (0x74);
    v0_2 = ((((((struct o74_short *)(v0_0))->v)) | v0_2));
    goto L_8C02143A;
    L_8C0213C4:;
    *(unsigned int *)((v0_0 + 0x10)) = 0x0;
    L_8C0214B6:;
    return v0_1;
    L_8C02143A:;
    *(unsigned short *)((v0_0 + v0_1)) = v0_2;
    L_8C0214A2:;
    FUN_8c021b4e((0x80 + v0_0), 0x40);
    v0_1 = ((FUN_8c051496(0x6)));
    L_8C0214B2:;
    *(unsigned int *)((v0_0 + 0x10)) = 0x1;
    goto L_8C0214B6;
    L_8C02142C:;
    if ((v0_3 != 0x2000)) goto L_8C021440;
    v0_1 = (0x74);
    v0_2 = ((((((struct o74_short *)(v0_0))->v)) | 0xFFFFA000));
    goto L_8C02143A;
    L_8C021440:;
    v0_4 = (0x4000);
    if ((v0_3 != 0x4000)) goto L_8C021454;
    (((struct o74_ushort *)(v0_0))->v) = (((((struct o74_short *)(v0_0))->v)) | 0x2000);
    goto L_8C0214A2;
    L_8C021454:;
    v0_5 = (0x6000);
    if ((v0_3 != 0x6000)) goto L_8C021464;
    (((struct o74_ushort *)(v0_0))->v) = (((((struct o74_short *)(v0_0))->v)) | v0_5);
    goto L_8C0214A2;
    L_8C021464:;
    if ((v0_3 != v0_2)) goto L_8C021472;
    (((struct o74_ushort *)(v0_0))->v) = (((((struct o74_short *)(v0_0))->v)) | v0_4);
    goto L_8C0214A2;
    L_8C021472:;
    if ((v0_3 != 0xA000)) goto L_8C021486;
    (((struct o74_ushort *)(v0_0))->v) = (((((struct o74_short *)(v0_0))->v)) | 0x5000);
    goto L_8C0214A2;
    L_8C021486:;
    if ((v0_3 != 0xC000)) goto L_8C021498;
    (((struct o74_ushort *)(v0_0))->v) = (((((struct o74_short *)(v0_0))->v)) | v0_1);
    goto L_8C0214A2;
    L_8C021498:;
    (((struct o74_ushort *)(v0_0))->v) = (((((struct o74_short *)(v0_0))->v)) | 0xFFFF9000);
    goto L_8C0214A2;
}

int FUN_8c026f88(int a4)
{
    register int t0;
    register int t1;

    (((struct o40_ushort *)(a4))->v) = (FUN_8c02183a(((((struct o3C_short *)(a4))->v)), 0x0));
    if ((int)((((struct o40_short *)(a4))->v)) < 0) {
        (((struct o40_ushort *)(a4))->v) = 0x0;
    } else {
        if ((int)((((struct o40_short *)(a4))->v)) > (int)((((struct o3E_short *)(a4))->v))) {
            (((struct o40_ushort *)(a4))->v) = ((((struct o3E_short *)(a4))->v));
        }
    }
    t0 = *(short *)((a4 + 0x1A));
    if ((int)t0 >= (int)0x3) {
        if ((int)t0 < (int)0x7) {
            t0 = (((struct o40_short *)(a4))->v);
            if ((t0 != ((((struct o42_short *)(a4))->v))) || (t0 == 0)) {
                if ((int)((((struct o40_short *)(a4))->v)) < (int)((((struct o42_short *)(a4))->v))) {
                    *(unsigned short *)((a4 + 0x1A)) = 0x5;
                }
                (((struct o42_ushort *)(a4))->v) = ((((struct o40_short *)(a4))->v));
            }
            if (((((struct o40_short *)(a4))->v)) == 0) {
                *(unsigned short *)((a4 + 0x1A)) = 0x7;
            }
        }
    }
    t0 = *(short *)((a4 + 0x1A));
    if ((unsigned int)t0 < (unsigned int)0xC) {
        t1 = 0;
        switch ((t0 << 1)) {
            case 0:
            {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t1 = 1;
            }
                break;
            case 2:
            {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t1 = 1;
            }
                break;
            case 4:
            {
                t1 = 1;
            }
                break;
            case 6:
            {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                return 0x0;
            }
            case 8:
            {
                return 0x0;
            }
            case 10:
            {
                (((struct o38_ushort *)(a4))->v) = 0x40;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t1 = 4;
            }
                break;
            case 12:
            {
                t1 = 4;
            }
                break;
            case 14:
            {
                (((struct o38_ushort *)(a4))->v) = 0x40;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t1 = 2;
            }
                break;
            case 16:
            {
                t1 = 2;
            }
                break;
            case 18:
            {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t1 = 3;
            }
                break;
            case 20:
            {
                t1 = 3;
            }
                break;
            default:
            {
                *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) | 0x8000);
                return 0x0;
            }
        }
        if (t1 == 1) {
            (((struct o3A_ushort *)(a4))->v) = (((((struct o3A_short *)(a4))->v)) + 0x4);
            if ((int)((((struct o3A_short *)(a4))->v)) >= (int)0xFF) {
                (((struct o3A_ushort *)(a4))->v) = 0xFF;
            } else {
                return 0x0;
            }
        }
        if (t1 == 2) {
            t0 = (((struct o38_short *)(a4))->v);
            (((struct o38_ushort *)(a4))->v) = (t0 - 1);
            if ((int)(short)(t0 - 1) <= 0) {
            } else {
                return 0x0;
            }
        }
        if (t1 == 3) {
            (((struct o3A_ushort *)(a4))->v) = (((((struct o3A_short *)(a4))->v)) - 4);
            if ((int)((((struct o3A_short *)(a4))->v)) < 0) {
                (((struct o3A_ushort *)(a4))->v) = 0x0;
            } else {
                return 0x0;
            }
        }
        if (t1 == 4) {
            t0 = (((struct o38_short *)(a4))->v);
            (((struct o38_ushort *)(a4))->v) = (t0 - 1);
            if ((int)(short)(t0 - 1) <= 0) {
                *(unsigned short *)((a4 + 0x1A)) = 0x3;
            }
            return 0x0;
        }
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        return 0x1;
    }
    return 0x0;
}

int FUN_8c027cdc(void)
{
    int stk[17];
    register int t9;
    register int t0;
    register int t6;
    register int t37;
    register int t26;

    t0 = *(short *)0x8C4C9B00;
    *(unsigned short *)(((int)stk + 16)) = ((int)((int)(short)t0 % (int)0xA));
    *(unsigned short *)(((int)stk + 20)) = ((int)((int)((int)((int)(short)t0 / (int)0xA)) % (int)0xA));
    *(unsigned short *)(((int)stk + 24)) = ((int)((int)((int)((int)(short)t0 / (int)0x64)) % (int)0xA));
    t6 = (int)((int)((short)t0 << 8) / (int)0x32);
    t9 = 0x100;
    if ((int)t6 < (int)0x100) {
    } else {
        t9 = t6;
        if ((int)t6 > (int)0x400) {
            t9 = 0x400;
        }
    }
    FUN_8c011970((((int)stk + 8) + 0x14), 0xA00000, 0x1A0000, 0xE4, 0x8C4C99E4, 0x52);
    FUN_8c011a08((((int)stk + 8) + 0x14));
    FUN_8c011970((((int)stk + 0) + 0x1C), 0xA00000, 0x260000, 0xE4, 0x8C4C99E4, 0x53);
    FUN_8c0119b0((((int)stk + 16) + 0xC), t9, t9);
    if ((int)t9 > (int)0x100) {
        FUN_8c011994((((int)stk + 16) + 0xC), 0x80);
    }
    if ((int)(short)t0 >= (int)0x64) {
        *(unsigned int *)(((int)stk + 40)) = (0xA00000 - (((t9 << 8) << 2) << 1));
        *(unsigned short *)(((int)stk + 30)) = ((*(short *)(((int)stk + 24))) + 0x53);
        FUN_8c011a08((((int)stk + 16) + 0xC));
        *(unsigned int *)(((int)stk + 40)) = ((0xA00000 - (((t9 << 8) << 2) << 1)) + (((t9 << 8) << 2) << 1));
        *(unsigned short *)(((int)stk + 30)) = ((*(short *)(((int)stk + 20))) + 0x53);
        FUN_8c011a08((((int)stk + 16) + 0xC));
        t37 = (((0xA00000 - (((t9 << 8) << 2) << 1)) + (((t9 << 8) << 2) << 1)) + (((t9 << 8) << 2) << 1));
    } else {
        t37 = 0xA00000;
        if ((int)(short)t0 >= (int)0xA) {
            t26 = (int)((unsigned int)((int)((unsigned int)(((t9 << 8) << 2) << 1) + (unsigned int)0x0)) + ((((int)0x0 > (int)(((t9 << 8) << 2) << 1))) ? 1u : 0u));
            *(unsigned int *)(((int)stk + 40)) = (0xA00000 - (t26 >> 1));
            *(unsigned short *)(((int)stk + 30)) = ((*(short *)(((int)stk + 20))) + 0x53);
            FUN_8c011a08((((int)stk + 16) + 0xC));
            t37 = ((0xA00000 - (t26 >> 1)) + (((t9 << 8) << 2) << 1));
        }
    }
    *(unsigned int *)(((int)stk + 40)) = t37;
    *(unsigned short *)(((int)stk + 30)) = ((*(short *)(((int)stk + 16))) + 0x53);
    return (FUN_8c011a08((((int)stk + 16) + 0xC)));
}

int FUN_8c04a03c(int a4)
{
    int stk[8];
    register int t59;
    register int t61;
    register int t71;
    register int t9;
    register int t60;
    register int t1;
    register int t82;
    register int t56;
    register int t63;
    int t41;
    int t48;

    t82 = 0x182;
    if (((((struct o182_short *)(a4))->v)) != 0) {
        t1 = (((struct o182_short *)(a4))->v);
        (((struct o182_ushort *)(a4))->v) = (t1 - 1);
        if ((short)(t1 - 1) == 0) {
            t71 = 0x182;
            if ((0x1 & (*(int *)0x8C417A14)) == 0) {
            } else {
                t9 = *(signed char *)0x8C417A0E;
                if ((unsigned char)t9 == 0) {
                    t71 = (FUN_8c051496(0xD));
                } else {
                    t71 = 0x8C417A0E;
                    if ((*(int *)0x8C4CAC4C) != (unsigned char)t9) {
                        t71 = (FUN_8c0517b4((unsigned char)t9, 0xFFFFFFFF));
                    }
                }
            }
        } else {
            if (((((struct o182_short *)(a4))->v)) == 0x2F0) {
                FUN_8c0517b4(0x12, 0xFFFFFFFF);
            }
            if ((((((struct o182_short *)(a4))->v)) == 16) && (t41 = *(int *)0x8C4CAC4C, t41 == 18)) {
                FUN_8c0517e0(0x10);
            }
            if (((((((struct oB8_int *)(a4))->v)) & 192) != 0) && (t48 = *(int *)(((a4 + 0x44) + 0x8)), t48 != 0)) {
                (((struct o188_uint *)(a4))->v) = (((*(int *)(((a4 + 0x44) + 0x8))) << 8) << 1);
            }
            t56 = (((struct o184_int *)(a4))->v);
            (((struct o184_uint *)(a4))->v) = (((((struct o184_int *)(a4))->v)) + ((((struct o188_int *)(a4))->v)));
            *(unsigned char *)(((int)stk + 24)) = (*(signed char *)((a4 + 0x1D)));
            *(unsigned short *)(((int)stk + 16)) = (*(short *)((a4 + 0x1E)));
            *(unsigned short *)(((int)stk + 22)) = 0x1;
            *(unsigned short *)(((int)stk + 20)) = 0x1;
            t59 = 0x1;
            t60 = 0x8;
            t61 = (short)((unsigned int)t56 >> 16);
            for (;;) {
                t63 = (int)t60 <= 0;
                t60 = (t60 - 1);
                if (t63) {
                    break;
                }
                *(int *)((int)stk + 0) = 0xA0000;
                t59 = (FUN_8c0104d2(t61));
                t59 = (FUN_8c0106c6(t59, 0xA0000));
                t59 = (t59 + ((((struct o44_int *)(a4))->v)));
                *(unsigned int *)(((int)stk + 4)) = t59;
                *(int *)((int)stk + 0) = 0xA0000;
                t59 = (FUN_8c0104b2(t61));
                t59 = (FUN_8c0106c6(t59, 0xA0000));
                t59 = (t59 + (*(int *)(((a4 + 0x44) + 0x4))));
                *(unsigned int *)(((int)stk + 8)) = t59;
                t59 = t61;
                *(unsigned short *)(((int)stk + 12)) = t59;
                t59 = (FUN_8c02ebc8(0x0, ((int)stk + 4)));
                t61 = (t61 + 0x2000);
            }
            t71 = t59;
        }
        return t71;
    }
    return t82;
}

int FUN_8c0491ce(int a4)
{
    int stk[6];
    register int t15;
    register int t0;
    register int t10;
    register int t17;
    register int t22;
    register int t57;
    register int t7;

    *(unsigned int *)(((int)stk + 0)) = (0xB0 + a4);
    t0 = (((struct oAE_short *)(a4))->v);
    if (t0 != 0) {
    } else {
        FUN_8c051496(0x13);
        *(unsigned int *)(((a4 + 0x44) + 0x14)) = 0x0;
        (((struct oAE_ushort *)(a4))->v) = (((((struct oAE_short *)(a4))->v)) + 0x1);
    }
    t57 = 0x0;
    if ((t0 == 0) || (t0 == 1)) {
        t7 = FUN_8c04a528(a4);
        if (t7 == 0) {
            t10 = 0x2;
            if ((((((struct o78_short *)(a4))->v)) & 2) != 0) {
                t10 = 0x1;
            }
            FUN_8c049ab8(a4, t10);
            return 0x1;
        } else {
            FUN_8c049ea8(a4);
            t15 = 0xC000;
            if (((((struct o182_short *)(a4))->v)) == 0) {
                t15 = 0x8000;
            }
            t17 = *(short *)(((0x16E + a4) + 0x6));
            if ((t17 & 128) != 0) {
                *(unsigned int *)(((a4 + 0x44) + 0x8)) = ((*(int *)(((a4 + 0x44) + 0x8))) + t15);
                *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0x0;
            } else {
                if ((t17 & 64) != 0) {
                    *(unsigned int *)(((a4 + 0x44) + 0x8)) = ((*(int *)(((a4 + 0x44) + 0x8))) - t15);
                    *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0x0;
                } else {
                    t22 = *(short *)(((0x16E + a4) + 0x6));
                    if ((t22 & 32) != 0) {
                        *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x0;
                        *(unsigned int *)(((a4 + 0x44) + 0xC)) = ((*(int *)(((a4 + 0x44) + 0xC))) + t15);
                    } else {
                        if ((t22 & 16) != 0) {
                            *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x0;
                            *(unsigned int *)(((a4 + 0x44) + 0xC)) = ((*(int *)(((a4 + 0x44) + 0xC))) - t15);
                        }
                    }
                }
            }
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
            FUN_8c04a94a(a4);
            FUN_8c04ab20(a4);
            FUN_8c04acd2(a4);
            if (((*(int *)(((*(int *)(((int)stk + 0))) + 0xC))) & 240) != 0) {
                FUN_8c011482((0x150 + a4), 0x8C05DA20);
            }
            return 0x0;
        }
    }
    return t57;
}
