/* Straight-line functions with calls and guards (batch gen_fc): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o38_short { char p[0x38]; short v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o3A_uchar { char p[0x3A]; unsigned char v; };
struct o3B_uchar { char p[0x3B]; unsigned char v; };
struct o3C_short { char p[0x3C]; short v; };
struct o3C_ushort { char p[0x3C]; unsigned short v; };
struct o4_int { char p[0x4]; int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_int { char p[0x40]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o5E_short { char p[0x5E]; short v; };
struct o60_uchar { char p[0x60]; unsigned char v; };
struct o61_uchar { char p[0x61]; unsigned char v; };
struct o62_uchar { char p[0x62]; unsigned char v; };
struct o63_uchar { char p[0x63]; unsigned char v; };
struct o64_int { char p[0x64]; int v; };
struct o64_short { char p[0x64]; short v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_short { char p[0x68]; short v; };
struct o6A_short { char p[0x6A]; short v; };
struct o78_short { char p[0x78]; short v; };
struct oA8_short { char p[0xA8]; short v; };
struct oA8_uchar { char p[0xA8]; unsigned char v; };
struct oA8_ushort { char p[0xA8]; unsigned short v; };
struct oAC_short { char p[0xAC]; short v; };
struct oAC_ushort { char p[0xAC]; unsigned short v; };
struct oAE_short { char p[0xAE]; short v; };
struct oAE_ushort { char p[0xAE]; unsigned short v; };
struct oB0_short { char p[0xB0]; short v; };
struct oB0_ushort { char p[0xB0]; unsigned short v; };
struct oE8_short { char p[0xE8]; short v; };
struct oE8_ushort { char p[0xE8]; unsigned short v; };
struct oEA_short { char p[0xEA]; short v; };
struct oEA_ushort { char p[0xEA]; unsigned short v; };
struct oF0_ushort { char p[0xF0]; unsigned short v; };
struct oF2_short { char p[0xF2]; short v; };
struct oF2_ushort { char p[0xF2]; unsigned short v; };
struct oF3_uchar { char p[0xF3]; unsigned char v; };
struct oF4_short { char p[0xF4]; short v; };
struct oF4_ushort { char p[0xF4]; unsigned short v; };
struct oFA_uchar { char p[0xFA]; unsigned char v; };
int FUN_8c010550(int, int);
int FUN_8c010920(void);
int FUN_8c0113cc(int, int, int, int);
int FUN_8c0113de(int, int);
int FUN_8c011470(int, int);
int FUN_8c011914(int, float);
int FUN_8c011970(int, int, int, int, int, int);
int FUN_8c011994(int, int);
int FUN_8c0119b0(int, int, int);
int FUN_8c0119f6(int);
int FUN_8c011a08(int);
int FUN_8c011b76(int, int, int);
int FUN_8c012ecc(void);
extern int FUN_8c012ee6();
int FUN_8c012f0c(int, int, int, int);
extern int FUN_8c012f58();
extern int FUN_8c012f7a();
int FUN_8c013864(int, int);
int FUN_8c01ae76(int);
int FUN_8c01e3da(void);
int FUN_8c0202b4(int, int);
int FUN_8c021620(int);
int FUN_8c021708(int);
int FUN_8c02233e(int, int);
int FUN_8c026e9a(int, int, int);
int FUN_8c027f78(int, int, int);
int FUN_8c029054(int, int, int);
int FUN_8c02b0b0(void);
int FUN_8c02b0ce(int, int);
int FUN_8c02b5b2(int, int);
int FUN_8c02b5d8(int, int);
int FUN_8c02baca(int, int);
int FUN_8c02d7f8(int);
int FUN_8c02eed0(int, int);
int FUN_8c041044(int);
int FUN_8c041084(int);
int FUN_8c041184(int);
int FUN_8c041260(int);
int FUN_8c041312(int);
int FUN_8c04b08e(int, int);
int FUN_8c04b0d4(int);
int FUN_8c051496(int);
int FUN_8c0517b4(int, int);
int FUN_8c0517e0(int);
int FUN_8c051c40(void);
int FUN_8c051c94(void);
int FUN_8c051cb6(void);
int FUN_8c051cda(void);
int FUN_8c051d02(void);
int FUN_8c051d12(void);
int FUN_8c051d9c(void);
int FUN_8c051ec4(void);
float FUN_8c0678f8(int);
int FUN_8c019ae4(int a4);
int FUN_8c01627c(int a4, int a5, int a6, int a7);
int FUN_8c040b90(int a4, int a5, int a6, int a7);
int FUN_8c020a24(int a4);
int FUN_8c018cb8(int a4, int a5, int a6, int a7);
int FUN_8c04dadc(int a4);
int FUN_8c02813c(int a4);
int FUN_8c0327fc(int a4);

int FUN_8c019ae4(int a4)
{
    int stk[14];
    register int t5;
    register int t4;
    register float u9;

    FUN_8c011970((((int)stk + 8) + 0x8), 0xA00000, 0x780000, 0x0, 0x8C4178BC, 0x1);
    FUN_8c011b76(((int)stk + 16), (short)((unsigned int)((((struct o40_int *)(a4))->v)) >> 16), (short)((unsigned int)(*(int *)(((a4 + 0x40) + 0x4))) >> 16));
    t4 = (((struct o64_short *)(a4))->v);
    t5 = (0x1F - (unsigned short)(t4 & 0x1F));
    if ((int)(unsigned short)(t4 & 0x1F) < (int)0x10) {
        t5 = (unsigned short)(t4 & 0x1F);
    }
    u9 = (float)((t5 << 2) << 2);
    if ((int)((t5 << 2) << 2) < 0) {
        u9 = ((float)((t5 << 2) << 2) + 4.2949673e+09f);
    }
    FUN_8c011914(0xFFFFFFFF, (1.0f - (u9 / 256.0f)));
    if ((*(signed char *)((a4 + 0x3C))) != 0) {
        FUN_8c011970((((int)stk + 8) + 0x8), 0xA00000, 0x280000, 0x80, 0x8C41789C, 0x1A);
        FUN_8c011a08((((int)stk + 8) + 0x8));
        FUN_8c011970((((int)stk + 0) + 0x10), 0x800000, 0x480000, 0x80, 0x8C41789C, 0x13);
        if ((*(signed char *)((a4 + 0x38))) == 0) {
            FUN_8c0119f6(((int)stk + 16));
        }
        FUN_8c011a08(((int)stk + 16));
        *(unsigned int *)(((int)stk + 28)) = 0xD00000;
        if ((*(signed char *)(((*(int *)0x8C4CAE0C) + 0xA))) == 0) {
            *(unsigned short *)(((int)stk + 18)) = 0x15;
        } else {
            *(unsigned short *)(((int)stk + 18)) = 0x14;
        }
        FUN_8c011a08(((int)stk + 16));
        FUN_8c011970((((int)stk + 8) + 0x8), 0x800000, 0x630000, 0x80, 0x8C41789C, 0x16);
        if ((*(signed char *)((a4 + 0x38))) == 1) {
            FUN_8c0119f6(((int)stk + 16));
        }
        FUN_8c011a08(((int)stk + 16));
        *(unsigned int *)(((int)stk + 28)) = 0xD00000;
        if ((*(signed char *)(((*(int *)0x8C4CAE0C) + 0xB))) == 0) {
            *(unsigned short *)(((int)stk + 18)) = 0x18;
        } else {
            if ((*(signed char *)(((*(int *)0x8C4CAE0C) + 0xB))) == 1) {
                *(unsigned short *)(((int)stk + 18)) = 0x17;
            } else {
                *(unsigned short *)(((int)stk + 18)) = 0x19;
            }
        }
        FUN_8c011a08(((int)stk + 16));
        FUN_8c011970((((int)stk + 8) + 0x8), 0x800000, 0x7E0000, 0x80, 0x8C41789C, 0x1E);
        if ((*(signed char *)((a4 + 0x38))) == 2) {
            FUN_8c0119f6(((int)stk + 16));
        }
        FUN_8c011a08(((int)stk + 16));
        *(unsigned int *)(((int)stk + 28)) = 0xD00000;
        if ((*(signed char *)(((*(int *)0x8C4CAE0C) + 0xC))) == 0) {
            *(unsigned short *)(((int)stk + 18)) = 0x1F;
        } else {
            if ((*(signed char *)(((*(int *)0x8C4CAE0C) + 0xC))) == 1) {
                *(unsigned short *)(((int)stk + 18)) = 0x20;
            } else {
                *(unsigned short *)(((int)stk + 18)) = 0x21;
            }
        }
        FUN_8c011a08(((int)stk + 16));
        FUN_8c011970((((int)stk + 8) + 0x8), 0x800000, 0x990000, 0x80, 0x8C41789C, 0x22);
        if ((*(signed char *)((a4 + 0x38))) == 3) {
            FUN_8c0119f6(((int)stk + 16));
        }
        FUN_8c011a08(((int)stk + 16));
        *(unsigned int *)(((int)stk + 28)) = 0xD00000;
        if ((*(signed char *)(((*(int *)0x8C4CAE0C) + 0xD))) == 0) {
            *(unsigned short *)(((int)stk + 18)) = 0x23;
        } else {
            if ((*(signed char *)(((*(int *)0x8C4CAE0C) + 0xD))) == 1) {
                *(unsigned short *)(((int)stk + 18)) = 0x24;
            } else {
                *(unsigned short *)(((int)stk + 18)) = 0x25;
            }
        }
        FUN_8c011a08(((int)stk + 16));
        FUN_8c011970((((int)stk + 8) + 0x8), 0x800000, 0xB40000, 0x80, 0x8C41789C, 0x5);
        if ((*(signed char *)((a4 + 0x38))) == 4) {
            FUN_8c0119f6(((int)stk + 16));
        }
        FUN_8c011a08(((int)stk + 16));
        *(unsigned int *)(((int)stk + 28)) = 0xD00000;
        if ((*(signed char *)(((*(int *)0x8C4CAE0C) + 0x7))) != 0) {
            *(unsigned short *)(((int)stk + 18)) = 0xC;
        } else {
            *(unsigned short *)(((int)stk + 18)) = 0xB;
        }
        FUN_8c011a08(((int)stk + 16));
    } else {
        FUN_8c011970((((int)stk + 8) + 0x8), 0xA00000, 0x280000, 0x80, 0x8C41789C, 0x1);
        FUN_8c011a08((((int)stk + 8) + 0x8));
        FUN_8c011970((((int)stk + 0) + 0x10), 0xA00000, 0x480000, 0x80, 0x8C41789C, 0x2);
        if ((*(signed char *)((a4 + 0x38))) == 0) {
            FUN_8c0119f6(((int)stk + 16));
        }
        FUN_8c011a08(((int)stk + 16));
        FUN_8c011970((((int)stk + 8) + 0x8), 0x800000, 0x630000, 0x80, 0x8C41789C, 0xD);
        if ((*(signed char *)((a4 + 0x38))) == 1) {
            FUN_8c0119f6(((int)stk + 16));
        }
        FUN_8c011a08(((int)stk + 16));
        *(unsigned int *)(((int)stk + 28)) = 0xE00000;
        if ((*(signed char *)(((*(int *)0x8C4CAE0C) + 0x9))) == 0) {
            *(unsigned short *)(((int)stk + 18)) = 0xE;
        } else {
            *(unsigned short *)(((int)stk + 18)) = 0xF;
        }
        FUN_8c011a08(((int)stk + 16));
        FUN_8c011970((((int)stk + 8) + 0x8), 0x800000, 0x7E0000, 0x80, 0x8C41789C, 0x4);
        if ((*(signed char *)((a4 + 0x38))) == 2) {
            FUN_8c0119f6(((int)stk + 16));
        }
        FUN_8c011a08(((int)stk + 16));
        *(unsigned int *)(((int)stk + 28)) = 0xE00000;
        if ((*(signed char *)0x8C417A2C) != 0) {
            *(unsigned short *)(((int)stk + 18)) = 0x9;
        } else {
            *(unsigned short *)(((int)stk + 18)) = 0xA;
        }
        FUN_8c011a08(((int)stk + 16));
        FUN_8c011970((((int)stk + 8) + 0x8), 0x780000, 0x990000, 0x80, 0x8C41789C, 0x10);
        if ((*(signed char *)((a4 + 0x38))) == 3) {
            FUN_8c0119f6(((int)stk + 16));
        }
        FUN_8c011a08(((int)stk + 16));
        *(unsigned int *)(((int)stk + 28)) = 0xE00000;
        if ((*(int *)0x8C4CAC50) == 0) {
            *(unsigned short *)(((int)stk + 18)) = 0x11;
        } else {
            *(unsigned short *)(((int)stk + 18)) = 0x12;
        }
        FUN_8c011a08(((int)stk + 16));
        FUN_8c011970((((int)stk + 8) + 0x8), 0xA00000, 0xB40000, 0x80, 0x8C41789C, 0x3);
        if ((*(signed char *)((a4 + 0x38))) == 4) {
            FUN_8c0119f6(((int)stk + 16));
        }
        if ((*(signed char *)((a4 + 0x39))) != 0) {
            *(unsigned int *)(((int)stk + 28)) = 0x800000;
            FUN_8c011a08(((int)stk + 16));
            *(unsigned int *)(((int)stk + 28)) = 0xD00000;
            if ((*(signed char *)((a4 + 0x3A))) == 0) {
                *(unsigned short *)(((int)stk + 18)) = 0x7;
            } else {
                *(unsigned short *)(((int)stk + 18)) = 0x8;
            }
        }
        FUN_8c011a08(((int)stk + 16));
    }
    FUN_8c011970((((int)stk + 8) + 0x8), 0xA00000, 0xCF0000, 0x80, 0x8C41789C, 0x6);
    if ((*(signed char *)((a4 + 0x38))) == 5) {
        FUN_8c0119f6(((int)stk + 16));
    }
    return (FUN_8c011a08(((int)stk + 16)));
}

int FUN_8c01627c(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;
    register int t1;
    register int t3;

    t0 = *(short *)((a4 + 0x1A));
    if ((unsigned int)t0 >= (unsigned int)0xF) {
        return 0x0;
    }
    t1 = 0;
    switch ((t0 << 1)) {
        case 0:
        {
            t0 = FUN_8c051cda();
            if (t0 != 0) {
                t0 = FUN_8c051d12();
                if (t0 != 0) {
                    t0 = FUN_8c051d9c();
                    if (t0 == 0) {
                        FUN_8c051c94();
                        (((struct o3A_uchar *)(a4))->v) = 0x2;
                        *(unsigned short *)((a4 + 0x1A)) = 0x1;
                        return 0x1;
                    }
                    t0 = FUN_8c051cb6();
                    if (t0 == 0) {
                        FUN_8c051c94();
                        (((struct o3A_uchar *)(a4))->v) = 0x2;
                        *(unsigned short *)((a4 + 0x1A)) = 0x1;
                        return 0x1;
                    }
                }
                t0 = FUN_8c051ec4();
                if (t0 == 0) {
                    FUN_8c051c94();
                    (((struct o3A_uchar *)(a4))->v) = 0x3;
                    *(unsigned short *)((a4 + 0x1A)) = 0x1;
                    return 0x1;
                }
                (((struct o0_uchar *)0x8C4CAE08)->v) = 0x1;
                *(unsigned char *)0x8C41769D = 0x0;
                *(unsigned short *)((a4 + 0x1A)) = 0xE;
                return 0x1;
            }
            t0 = FUN_8c051d02();
            if (t0 == 0) {
                (((struct o3A_uchar *)(a4))->v) = 0x0;
            } else {
                (((struct o3A_uchar *)(a4))->v) = 0x1;
            }
            *(unsigned short *)((a4 + 0x1A)) = 0x1;
            return 0x1;
        }
        case 2:
        {
            t0 = FUN_8c012ecc();
            if (t0 == 0) {
                return 0x0;
            }
            for (;;) {
                t0 = FUN_8c013864(0x8C055D1C, 0x8C417788);
                if (t0 != 0) {
                    break;
                }
            }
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
            t0 = a4;
            t1 = 3;
        }
            break;
        case 8:
        {
            (((struct o3B_uchar *)(a4))->v) = 0x1;
            *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
            t1 = 4;
        }
            break;
        case 10:
        {
            t1 = 4;
        }
            break;
        case 12:
        {
            (((struct o3B_uchar *)(a4))->v) = 0x2;
            *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
            t1 = 5;
        }
            break;
        case 14:
        {
            t1 = 5;
        }
            break;
        case 16:
        {
            t2 = FUN_8c051d02();
            if (t2 == 0) {
                *(unsigned short *)((a4 + 0x1A)) = 0x4;
            } else {
                t2 = FUN_8c051d12();
                if (t2 != 0) {
                    t2 = FUN_8c051d9c();
                    if (t2 == 0) {
                        FUN_8c051c94();
                        *(unsigned short *)((a4 + 0x1A)) = 0x9;
                        (((struct o3B_uchar *)(a4))->v) = 0x3;
                    } else {
                        t2 = FUN_8c051cb6();
                        if (t2 == 0) {
                            FUN_8c051c94();
                            *(unsigned short *)((a4 + 0x1A)) = 0x9;
                            (((struct o3B_uchar *)(a4))->v) = 0x3;
                        } else {
                            *(unsigned short *)((a4 + 0x1A)) = 0xA;
                        }
                    }
                } else {
                    *(unsigned short *)((a4 + 0x1A)) = 0xA;
                }
            }
            return 0x1;
        }
        case 18:
        {
            t2 = FUN_8c051d02();
            if (t2 == 0) {
                *(unsigned short *)((a4 + 0x1A)) = 0x4;
                return 0x1;
            }
            if (((*(int *)0x8C09EBF8) & 12) != 0) {
                FUN_8c051496(0x4);
                *(unsigned short *)((a4 + 0x1A)) = 0xC;
                return 0x1;
            }
            return 0x0;
        }
        case 20:
        {
            t2 = FUN_8c051d02();
            if (t2 == 0) {
                *(unsigned short *)((a4 + 0x1A)) = 0x4;
            } else {
                t2 = FUN_8c051ec4();
                if (t2 == 0) {
                    FUN_8c051c94();
                    (((struct o3B_uchar *)(a4))->v) = 0x4;
                    *(unsigned short *)((a4 + 0x1A)) = 0xB;
                } else {
                    (((struct o0_uchar *)0x8C4CAE08)->v) = 0x1;
                    *(unsigned char *)0x8C41769D = 0x0;
                    *(unsigned short *)((a4 + 0x1A)) = 0xC;
                }
            }
            return 0x1;
        }
        case 22:
        {
            t2 = FUN_8c051d02();
            if (t2 == 0) {
                *(unsigned short *)((a4 + 0x1A)) = 0x4;
                return 0x1;
            }
            if (((*(int *)0x8C09EBF8) & 12) != 0) {
                FUN_8c051496(0x4);
                *(unsigned short *)((a4 + 0x1A)) = 0xC;
                return 0x1;
            }
            return 0x0;
        }
        case 24:
        {
            t2 = FUN_8c012f0c(0x10, a5, a6, a7);
            if (t2 != 0) {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t1 = 2;
            } else {
                return 0x0;
            }
        }
            break;
        case 26:
        {
            t2 = a4;
            t1 = 2;
        }
            break;
        default:
        {
        }
            break;
    }
    if (t1 == 1) {
        t3 = *(signed char *)((0x3A + a4));
        switch (t3) {
        case 0:
            (((struct o3B_uchar *)(a4))->v) = 0x1;
            break;
        case 1:
            (((struct o3B_uchar *)(a4))->v) = 0x2;
            break;
        case 2:
            (((struct o3B_uchar *)(a4))->v) = 0x3;
            break;
        case 3:
            (((struct o3B_uchar *)(a4))->v) = 0x4;
            break;
        }
        t3 = FUN_8c012ee6(0x10);
        if (t3 == 0) {
            return 0x0;
        }
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        t1 = 3;
    }
    if (t1 == 2) {
        t3 = FUN_8c012f7a(t2);
        if (t3 != 0) {
            *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        } else {
            return 0x0;
        }
    }
    if (t1 == 3) {
        t2 = FUN_8c012f7a(t0);
        if (t2 == 0) {
            return 0x0;
        }
        t0 = *(signed char *)((0x3A + a4));
        switch (t0) {
        case 0:
            *(unsigned short *)((a4 + 0x1A)) = 0x4;
            break;
        case 1:
            *(unsigned short *)((a4 + 0x1A)) = 0x6;
            break;
        case 2:
            *(unsigned short *)((a4 + 0x1A)) = 0x8;
            break;
        case 3:
            *(unsigned short *)((a4 + 0x1A)) = 0xA;
            break;
        }
        return 0x1;
    }
    if (t1 == 4) {
        t0 = FUN_8c051cda();
        if (t0 != 0) {
            *(unsigned short *)((a4 + 0x1A)) = 0x8;
            return 0x1;
        }
        t0 = FUN_8c051d02();
        if (t0 != 0) {
            *(unsigned short *)((a4 + 0x1A)) = 0x6;
            return 0x1;
        }
        if (((*(int *)0x8C09EBF8) & 12) == 0) {
            return 0x0;
        }
        FUN_8c051496(0x4);
        *(unsigned short *)((a4 + 0x1A)) = 0xC;
        return 0x1;
    }
    if (t1 == 5) {
        t0 = FUN_8c051cda();
        if (t0 != 0) {
            *(unsigned short *)((a4 + 0x1A)) = 0x8;
            return 0x1;
        }
        t0 = FUN_8c051d02();
        if (t0 == 0) {
            *(unsigned short *)((a4 + 0x1A)) = 0x4;
            return 0x1;
        }
        if (((*(int *)0x8C09EBF8) & 12) == 0) {
            return 0x0;
        }
        FUN_8c051496(0x4);
        *(unsigned short *)((a4 + 0x1A)) = 0xC;
        return 0x1;
    }
    t0 = FUN_8c01ae76((((((struct o4_int *)0x8C4CAE08)->v)) + 0xE));
    if (t0 != 0) {
        *(unsigned char *)((((((struct o4_int *)0x8C4CAE08)->v)) + 0xE)) = 0x0;
        *(unsigned char *)((((((struct o4_int *)0x8C4CAE08)->v)) + 0xF)) = 0x0;
        (((struct o10_uchar *)(((((struct o4_int *)0x8C4CAE08)->v))))->v) = 0x0;
    }
    *(unsigned char *)((((((struct o4_int *)0x8C4CAE08)->v)) + 0x7)) = 0x0;
    *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) | 0x8000);
    return 0x0;
}

int FUN_8c040b90(int a4, int a5, int a6, int a7)
{
    int stk[8];

    register int v0_0;
    register int v0_1;
    register int v0_8;
    register int v0_2;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_9;
    register int v0_3;
    register int v0_4;
    register int v0_10;
    v0_5 = a4;
    v0_3 = a5;
    v0_4 = a6;
    v0_6 = (((struct o78_short *)(v0_5))->v);
    v0_8 = (0x78);
    v0_2 = ((0xD0 + v0_5));
    v0_1 = ((v0_5 + 0x44));
    v0_0 = (v0_5);
    v0_7 = (0xF000);
    v0_5 = (v0_6);
    if (((v0_6 & 0xF000) == 0)) goto L_8C040C16;
    *(unsigned short *)((v0_0 + v0_8)) = ((*(short *)((v0_0 + v0_8))) & 0xFFF);
    v0_6 = *(short *)((v0_0 + 0x1A));
    v0_8 = ((v0_6 - 4));
    v0_5 = (0xFFF);
    if (((unsigned int)(v0_6 - 4) >= (unsigned int)0xC)) goto L_8C040C16;
    switch (((v0_8 << 1))) { case 0: goto L_8C040BF4; case 2: goto L_8C040BF4; case 4: goto L_8C040BF4; case 6: goto L_8C040BF4; case 8: goto L_8C040BF4; case 10: goto L_8C040BF4; case 12: goto L_8C040BF4; case 14: goto L_8C040BF4; case 16: goto L_8C040BFA; case 18: goto L_8C040BFA; case 20: goto L_8C040BFA; case 22: goto L_8C040BFA; }
    L_8C040BFA:;
    (((struct oF4_ushort *)(v0_0))->v) = (((((struct oF4_short *)(v0_0))->v)) + 0x1);
    v0_7 = (0x14);
    if (((int)((((struct oF4_short *)(v0_0))->v)) < (int)0x14)) goto L_8C040C16;
    *(unsigned short *)((v0_0 + 0x1A)) = 0xC;
    (((struct oF4_ushort *)(v0_0))->v) = (((((struct oF4_short *)(v0_0))->v)) - v0_7);
    L_8C040C16:;
    v0_5 = (0x10);
    if (((int)(*(short *)((v0_0 + 0x1A))) >= (int)0x10)) goto L_8C040C2A;
    v0_6 = (((struct o68_short *)(v0_0))->v);
    v0_7 = (v0_6);
    if (((int)v0_6 > 0)) goto L_8C040C2A;
    *(unsigned short *)((v0_0 + 0x1A)) = v0_5;
    L_8C040C2A:;
    v0_10 = *(short *)((v0_0 + 0x1A));
    v0_8 = (v0_10);
    v0_9 = (0x8C052432);
    v0_6 = (0x40);
    v0_7 = (0x8C051496);
    if (!(((unsigned int)v0_10 < (unsigned int)0x15))) goto L_8C040F6E;
    switch (((v0_8 << 1))) { case 0: goto L_8C040C7E; case 2: goto L_8C040C8C; case 4: goto L_8C040CA0; case 6: goto L_8C040CBA; case 8: goto L_8C040CD0; case 10: goto L_8C040CDA; case 12: goto L_8C040CE8; case 14: goto L_8C040CF4; case 16: goto L_8C040D26; case 18: goto L_8C040D34; case 20: goto L_8C040D74; case 22: goto L_8C040D84; case 24: goto L_8C040DAA; case 26: goto L_8C040DC0; case 28: goto L_8C040DDA; case 30: goto L_8C040E40; case 32: goto L_8C040E70; case 34: goto L_8C040EAC; case 36: goto L_8C040F2A; case 38: goto L_8C040F4E; case 40: goto L_8C040F68; }
    goto L_8C040F68;
    L_8C040F6E:;
    v0_8 = (0x0);
    L_8C040F70:;
    return v0_8;
    L_8C040F68:;
    (((struct o1_uchar *)0x8C417A1C)->v) = 0x1;
    goto L_8C040F6E;
    L_8C040F4E:;
    v0_1 = (((struct oA8_short *)(v0_0))->v);
    (((struct oA8_ushort *)(v0_0))->v) = (v0_1 - 1);
    if (((int)(short)((v0_1 - 1) + 0x1) > 0)) goto L_8C040F6E;
    L_8C040F5E:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    L_8C040F64:;
    v0_8 = (0x1);
    goto L_8C040F70;
    L_8C040F2A:;
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_9))(v0_1, v0_3, v0_4, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    FUN_8c021708(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (*(int *)((v0_1 + 0x0)));
    *(unsigned int *)(((int)stk + 4)) = (*(int *)((v0_1 + 0x4)));
    FUN_8c02baca(0x0, ((int)stk + 0));
    (((struct oA8_ushort *)(v0_0))->v) = v0_6;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C040F4E;
    L_8C040EAC:;
    v0_2 = (((struct oA8_short *)(v0_0))->v);
    (((struct oA8_ushort *)(v0_0))->v) = (v0_2 - 1);
    if (((int)(short)((v0_2 - 1) + 0x1) <= 0)) goto L_8C040F5E;
    if (((((((struct o78_short *)(v0_0))->v)) & 2) == 0)) goto L_8C040ECC;
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_9))(v0_1, v0_3, v0_4, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    L_8C040ED0:;
    v0_5 = (0x20000);
    if (((int)(*(int *)((v0_1 + 0xC))) <= (int)0x20000)) goto L_8C040EDA;
    *(unsigned int *)((v0_1 + 0xC)) = v0_5;
    L_8C040EDA:;
    if (((((((struct oA8_short *)(v0_0))->v)) & 7) != 0)) goto L_8C040F6E;
    FUN_8c021708(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = ((((FUN_8c010920()) & 0xFFFFF) + (*(int *)((v0_1 + 0x0)))) + 0xFFF80000);
    *(unsigned int *)(((int)stk + 4)) = ((((FUN_8c010920()) & 0xFFFFF) + (*(int *)((v0_1 + 0x4)))) + 0xFFF80000);
    *(unsigned short *)(((int)stk + 12)) = v0_6;
    *(unsigned char *)(((int)stk + 23)) = 0xA2;
    FUN_8c02b5d8(0x0, ((int)stk + 0));
    v0_0 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_7))(0x5, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    goto L_8C040F6E;
    L_8C040ECC:;
    *(unsigned int *)((v0_1 + 0x14)) = 0x1000;
    goto L_8C040ED0;
    L_8C040E70:;
    FUN_8c011470((0xBC + v0_0), 0x8C05D21C);
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_9))(v0_1, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    FUN_8c027f78(0x3E8, (*(int *)((v0_1 + 0x0))), (*(int *)((v0_1 + 0x4))));
    FUN_8c01e3da();
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_7))(0x16, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    FUN_8c021620(v0_0);
    (((struct o0_uchar *)0x8C417A1C)->v) = 0x0;
    (((struct oA8_ushort *)(v0_0))->v) = 0x80;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C040EAC;
    L_8C040E40:;
    v0_1 = (((struct oA8_short *)(v0_0))->v);
    (((struct oA8_ushort *)(v0_0))->v) = (v0_1 - 1);
    if (((int)(short)((v0_1 - 1) + 0x1) <= 0)) goto L_8C040E54;
    goto L_8C040F6E;
    L_8C040E54:;
    v0_8 = (0x6);
    L_8C040DD6:;
    *(unsigned short *)((v0_0 + 0x1A)) = v0_8;
    goto L_8C040F64;
    L_8C040DDA:;
    v0_2 = (0x18000);
    v0_7 = (0xFFFE8000);
    if (((((((struct o78_short *)(v0_0))->v)) & 2) == 0)) goto L_8C040E04;
    v0_3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_9))(v0_1, v0_3, v0_4, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_8 = (0x78);
    if (((((((struct o78_short *)(v0_0))->v)) & 0x4000) == 0)) goto L_8C040DF8;
    *(unsigned int *)((v0_1 + 0x8)) = v0_2;
    L_8C040E36:;
    (((struct oA8_ushort *)(v0_0))->v) = v0_5;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C040E40;
    L_8C040DF8:;
    if ((((*(short *)((v0_0 + v0_8))) & 0x8000) == 0)) goto L_8C040E36;
    *(unsigned int *)((v0_1 + 0x8)) = v0_7;
    goto L_8C040E36;
    L_8C040E04:;
    v0_8 = (0x78);
    if (((((((struct o78_short *)(v0_0))->v)) & 0x4000) == 0)) goto L_8C040E12;
    *(unsigned int *)((v0_1 + 0x8)) = v0_2;
    L_8C040E1C:;
    if ((((*(short *)((v0_0 + v0_8))) & 0x1000) == 0)) goto L_8C040E28;
    *(unsigned int *)((v0_1 + 0xC)) = v0_2;
    L_8C040E32:;
    *(unsigned int *)((v0_1 + 0x14)) = 0x1000;
    goto L_8C040E36;
    L_8C040E28:;
    if ((((*(short *)((v0_0 + v0_8))) & 0x2000) == 0)) goto L_8C040E32;
    *(unsigned int *)((v0_1 + 0xC)) = v0_7;
    goto L_8C040E32;
    L_8C040E12:;
    if ((((*(short *)((v0_0 + v0_8))) & 0x8000) == 0)) goto L_8C040E1C;
    *(unsigned int *)((v0_1 + 0x8)) = v0_7;
    goto L_8C040E1C;
    L_8C040DC0:;
    v0_1 = (((struct oA8_short *)(v0_0))->v);
    (((struct oA8_ushort *)(v0_0))->v) = (v0_1 - 1);
    if (((int)(short)((v0_1 - 1) + 0x1) <= 0)) goto L_8C040DD4;
    goto L_8C040F6E;
    L_8C040DD4:;
    v0_8 = (0x4);
    goto L_8C040DD6;
    L_8C040DAA:;
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_7))(0x54, v0_3, v0_4, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_9))(v0_1, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    FUN_8c041260(v0_0);
    (((struct oA8_ushort *)(v0_0))->v) = v0_5;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C040DC0;
    L_8C040D84:;
    v0_1 = (((struct oA8_short *)(v0_0))->v);
    (((struct oA8_ushort *)(v0_0))->v) = (v0_1 - 1);
    if (((int)(short)((v0_1 - 1) + 0x1) <= 0)) goto L_8C040DD4;
    if ((((*(signed char *)((v0_2 + 0x4))) & 1) == 0)) goto L_8C040DD4;
    FUN_8c041044(v0_0);
    FUN_8c041312(v0_0);
    FUN_8c041184(v0_0);
    goto L_8C040F6E;
    L_8C040D74:;
    (((struct oF0_ushort *)(v0_0))->v) = 0x0;
    (((struct oA8_ushort *)(v0_0))->v) = v0_6;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C040D84;
    L_8C040D34:;
    v0_1 = (((struct oA8_short *)(v0_0))->v);
    (((struct oA8_ushort *)(v0_0))->v) = (v0_1 - 1);
    if (((int)(short)((v0_1 - 1) + 0x1) > 0)) goto L_8C040D48;
    goto L_8C040F5E;
    L_8C040D48:;
    if ((((*(signed char *)((v0_2 + 0x4))) & 1) == 0)) goto L_8C040DD4;
    FUN_8c041044(v0_0);
    L_8C040D52:;
    FUN_8c041312(v0_0);
    goto L_8C040F6E;
    L_8C040D26:;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_9))(v0_1, v0_3, v0_4, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    (((struct oA8_ushort *)(v0_0))->v) = v0_5;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C040D34;
    L_8C040CF4:;
    if ((((*(signed char *)((v0_2 + 0x4))) & 1) == 0)) goto L_8C040DD4;
    if (((int)(*(short *)((v0_2 + 0x8))) >= (int)0xC0)) goto L_8C040D1A;
    v0_1 = (((struct oA8_short *)(v0_0))->v);
    (((struct oA8_ushort *)(v0_0))->v) = (v0_1 + 0x1);
    if (((int)(short)((v0_1 + 0x1) - 1) < (int)0x20)) goto L_8C040D1A;
    v0_8 = (0x8);
    goto L_8C040DD6;
    L_8C040D1A:;
    FUN_8c041044(v0_0);
    FUN_8c041084(v0_0);
    goto L_8C040D52;
    L_8C040CE8:;
    (((struct oA8_ushort *)(v0_0))->v) = 0x0;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C040CF4;
    L_8C040CDA:;
    if ((((*(signed char *)((v0_2 + 0x4))) & 1) != 0)) goto L_8C040CE4;
    goto L_8C040F6E;
    L_8C040CE4:;
    goto L_8C040F5E;
    L_8C040CD0:;
    FUN_8c041312(v0_0);
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C040CDA;
    L_8C040CBA:;
    if (((*(int *)0x8C4C9B84) == 0)) goto L_8C040CC6;
    goto L_8C040F6E;
    L_8C040CC6:;
    *(unsigned short *)((v0_0 + 0x18)) = ((*(short *)((v0_0 + 0x18))) | 0x300);
    goto L_8C040F5E;
    L_8C040CA0:;
    FUN_8c026e9a(0x8C4C99E0, (*(short *)((v0_0 + 0x1E))), ((((struct o6A_short *)(v0_0))->v)));
    FUN_8c02b0b0();
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C040CBA;
    L_8C040C8C:;
    v0_1 = (FUN_8c02b0ce(v0_2, 0x50)) == 0;
    if (v0_1) goto L_8C040C9C;
    goto L_8C040F5E;
    L_8C040C9C:;
    goto L_8C040F6E;
    L_8C040C7E:;
    FUN_8c041312(v0_0);
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_9))(v0_1, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C040C8C;
    L_8C040BF4:;
    *(unsigned short *)((v0_0 + 0x1A)) = 0xE;
    goto L_8C040C16;
}

int FUN_8c020a24(int a4)
{
    int stk[3];

    int R4;
    int R5;
    int R10;
    int R13;
    register int v0_1;
    register int v0_0;
    register int v0_4;
    register int v0_2;
    register int v0_5;
    register int v0_3;
    R4 = a4;
    *(unsigned int *)(((int)stk + 0)) = ((*(int *)((R4 + 0x0))) + 0x80000);
    v0_4 = *(int *)((R4 + 0x4));
    v0_5 = FUN_8c0202b4((*(int *)(((int)stk + 0))), (v0_4 + 0xFFFC0000));
    R10 = (0xFFF80000);
    v0_2 = (0x40000);
    v0_1 = (0x0);
    R13 = (0x7FFFF);
    v0_0 = (R4);
    R4 = (v0_5);
    v0_3 = (0x80000);
    v0_4 = ((v0_4 + 0xFFFC0000));
    if (((signed char)v0_5 == 0)) goto L_8C020ADA;
    if (((signed char)R4 == 2)) goto L_8C020AD2;
    v0_5 = ((signed char)R4);
    if (((signed char)R4 != 1)) goto L_8C020A72;
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) & R10);
    v0_1 = (0x8);
    L_8C020ADA:;
    v0_5 = *(int *)((v0_0 + 0x0));
    *(unsigned int *)(((int)stk + 0)) = (v0_5 + 0xFFF7FFFF);
    v0_5 = FUN_8c0202b4((v0_5 + 0xFFF7FFFF), v0_4);
    R4 = (v0_5);
    if (((signed char)v0_5 == 0)) goto L_8C020BAE;
    if ((((short)v0_1 & 128) == 0)) goto L_8C020B20;
    if (((signed char)R4 == 2)) goto L_8C020BAA;
    L_8C020B36:;
    v0_1 = ((v0_1 | 0x4));
    L_8C020BAE:;
    v0_4 = *(int *)((v0_0 + 0x0));
    *(unsigned int *)(((int)stk + 8)) = (0xFFFC0000 + v0_4);
    *(unsigned int *)(((int)stk + 4)) = (v0_4 + v0_2);
    v0_4 = *(int *)((v0_0 + 0x4));
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    v0_5 = FUN_8c0202b4((*(int *)(((int)stk + 8))), v0_4);
    R4 = ((FUN_8c0202b4((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0))))));
    v0_4 = (v0_5);
    if (((signed char)v0_5 != 0)) goto L_8C020BDA;
    if (((signed char)R4 == 0)) goto L_8C020C9E;
    L_8C020BDA:;
    if ((((short)v0_1 & 16) == 0)) goto L_8C020C04;
    if (((signed char)v0_4 == 2)) goto L_8C020BEC;
    if (!(((signed char)R4 != 2))) goto L_8C020BEC;
    v0_1 = ((v0_1 | 0x2));
    goto L_8C020C04;
    L_8C020BEC:;
    v0_1 = ((v0_1 | 0x22));
    L_8C020C04:;
    if (((signed char)v0_4 == 2)) goto L_8C020C94;
    if (((signed char)R4 == 2)) goto L_8C020C94;
    v0_5 = (0x2);
    if (((int)((signed char)v0_4 + (signed char)R4) > (int)0x2)) goto L_8C020C26;
    *(unsigned int *)((v0_0 + 0x4)) = ((*(int *)((v0_0 + 0x4))) & R10);
    v0_1 = ((v0_1 | v0_5));
    L_8C020C9E:;
    v0_4 = *(int *)((v0_0 + 0x0));
    *(unsigned int *)(((int)stk + 0)) = (0xFFFC0000 + v0_4);
    *(unsigned int *)(((int)stk + 8)) = (v0_4 + v0_2);
    v0_4 = *(int *)((v0_0 + 0x4));
    *(unsigned int *)(((int)stk + 4)) = (v0_4 + 0xFFF7FFFF);
    v0_5 = FUN_8c0202b4((*(int *)(((int)stk + 0))), (v0_4 + 0xFFF7FFFF));
    R4 = ((FUN_8c0202b4((*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 4))))));
    v0_4 = (v0_5);
    if (((signed char)v0_5 != 0)) goto L_8C020CCE;
    if (((signed char)R4 == 0)) goto L_8C020DA6;
    L_8C020CCE:;
    if ((((short)v0_1 & 32) == 0)) goto L_8C020CF0;
    if (((signed char)v0_4 == 2)) goto L_8C020CE0;
    if (((signed char)R4 != 2)) goto L_8C020D12;
    L_8C020CE0:;
    v0_0 = (0x11);
    L_8C020D14:;
    v0_1 = ((v0_1 | v0_0));
    L_8C020DA6:;
    if ((((short)v0_1 & 2) == 0)) goto L_8C020DB0;
    v0_1 = ((v0_1 & 0xFFFFF3FF));
    L_8C020DB0:;
    R5 = (0x4);
    if ((((short)v0_1 & 1) == 0)) goto L_8C020DBC;
    v0_1 = ((v0_1 & 0xFFFFFCFF));
    L_8C020DBC:;
    R4 = ((short)v0_1);
    if ((((short)v0_1 & R5) == 0)) goto L_8C020DCA;
    if (((0x800 & R4) != 0)) goto L_8C020DD6;
    L_8C020DCA:;
    if (((0x8 & R4) == 0)) goto L_8C020DDA;
    if (((0x400 & R4) == 0)) goto L_8C020DDA;
    L_8C020DD6:;
    v0_1 = ((v0_1 | 0x2));
    L_8C020DDA:;
    R4 = ((short)v0_1);
    if (((R5 & (short)v0_1) == 0)) goto L_8C020DE6;
    if (((0x200 & R4) != 0)) goto L_8C020DF2;
    L_8C020DE6:;
    if (((0x8 & R4) == 0)) goto L_8C020DF6;
    if (((0x100 & R4) == 0)) goto L_8C020DF6;
    L_8C020DF2:;
    v0_1 = ((v0_1 | 0x1));
    L_8C020DF6:;
    return v0_1;
    L_8C020D12:;
    v0_0 = (0x1);
    goto L_8C020D14;
    L_8C020CF0:;
    if (((signed char)v0_4 == 2)) goto L_8C020D98;
    if (((signed char)R4 == 2)) goto L_8C020D98;
    if (((int)((signed char)v0_4 + (signed char)R4) > (int)0x2)) goto L_8C020D18;
    *(unsigned int *)((v0_0 + 0x4)) = ((((*(int *)((v0_0 + 0x4))) - 1) & R10) + v0_3);
    goto L_8C020D12;
    L_8C020D18:;
    if (((signed char)v0_4 != 5)) goto L_8C020D54;
    if (((signed char)R4 != 0)) goto L_8C020D54;
    if (((int)((*(int *)(((int)stk + 0))) & R13) < (int)v0_2)) goto L_8C020D98;
    if (((int)((0xFFFFE - ((*(int *)(((int)stk + 0))) & R13)) - ((*(int *)(((int)stk + 4))) & R13)) < (int)v0_2)) goto L_8C020DA6;
    v0_2 = *(int *)((v0_0 + 0x4));
    *(unsigned int *)((v0_0 + 0x0)) = (((((*(int *)((v0_0 + 0x0))) + (v0_2 & R13)) + R13) & R10) - (v0_2 & R13));
    v0_1 = ((v0_1 | 0x150));
    goto L_8C020DA6;
    L_8C020D98:;
    *(unsigned int *)((v0_0 + 0x4)) = ((((*(int *)((v0_0 + 0x4))) - 1) & R10) + v0_3);
    v0_1 = ((v0_1 | 0x11));
    goto L_8C020DA6;
    L_8C020D54:;
    if (((signed char)v0_4 != 0)) goto L_8C020D98;
    if (((signed char)R4 != 6)) goto L_8C020D98;
    if (((int)((*(int *)(((int)stk + 8))) & R13) > (int)v0_2)) goto L_8C020D98;
    if (((int)((((*(int *)(((int)stk + 8))) & R13) - ((*(int *)(((int)stk + 4))) & R13)) + R13) < (int)v0_2)) goto L_8C020DA6;
    v0_2 = *(int *)((v0_0 + 0x4));
    *(unsigned int *)((v0_0 + 0x0)) = (((((*(int *)((v0_0 + 0x0))) - (v0_2 & R13)) & R10) + (v0_2 & R13)) - 1);
    v0_1 = ((v0_1 | 0x290));
    goto L_8C020DA6;
    L_8C020C26:;
    R5 = (((*(int *)(((int)stk + 0))) & R13));
    if (((signed char)v0_4 != 3)) goto L_8C020C60;
    if (((signed char)R4 != 0)) goto L_8C020C60;
    if (((int)((*(int *)(((int)stk + 8))) & R13) < (int)v0_2)) goto L_8C020C94;
    if (((int)((R5 - ((*(int *)(((int)stk + 8))) & R13)) + R13) < (int)v0_2)) goto L_8C020C9E;
    v0_4 = *(int *)((v0_0 + 0x4));
    *(unsigned int *)((v0_0 + 0x0)) = (((((*(int *)((v0_0 + 0x0))) - (v0_4 & R13)) + R13) & R10) + (v0_4 & R13));
    v0_1 = ((v0_1 | 0x460));
    goto L_8C020C9E;
    L_8C020C94:;
    *(unsigned int *)((v0_0 + 0x4)) = ((*(int *)((v0_0 + 0x4))) & R10);
    v0_1 = ((v0_1 | 0x22));
    goto L_8C020C9E;
    L_8C020C60:;
    if (((signed char)v0_4 != 0)) goto L_8C020C94;
    if (((signed char)R4 != 4)) goto L_8C020C94;
    if (((int)((*(int *)(((int)stk + 4))) & R13) > (int)v0_2)) goto L_8C020C94;
    if (((int)(((*(int *)(((int)stk + 4))) & R13) + R5) < (int)v0_2)) goto L_8C020C9E;
    v0_4 = *(int *)((v0_0 + 0x4));
    *(unsigned int *)((v0_0 + 0x0)) = (((((*(int *)((v0_0 + 0x0))) + (v0_4 & R13)) & R10) - (v0_4 & R13)) - 1);
    v0_1 = ((v0_1 | 0x8A0));
    goto L_8C020C9E;
    L_8C020BAA:;
    v0_1 = ((v0_1 | 0x44));
    goto L_8C020BAE;
    L_8C020B20:;
    if (((signed char)R4 == 2)) goto L_8C020BA0;
    v0_5 = ((signed char)R4);
    if (((signed char)R4 != 1)) goto L_8C020B3C;
    *(unsigned int *)((v0_0 + 0x0)) = ((((*(int *)((v0_0 + 0x0))) - 1) & R10) + v0_3);
    goto L_8C020B36;
    L_8C020B3C:;
    if ((v0_5 != 3)) goto L_8C020B6C;
    if (((int)(v0_4 & R13) > (int)v0_2)) goto L_8C020BA0;
    if (((int)(((v0_4 & R13) - ((*(int *)(((int)stk + 0))) & R13)) + R13) < (int)v0_2)) goto L_8C020BAE;
    v0_4 = *(int *)((v0_0 + 0x4));
    *(unsigned int *)((v0_0 + 0x0)) = (((((*(int *)((v0_0 + 0x0))) - (v0_4 & R13)) + R13) & R10) + (v0_4 & R13));
    v0_1 = ((v0_1 | 0x460));
    goto L_8C020BAE;
    L_8C020BA0:;
    *(unsigned int *)((v0_0 + 0x0)) = ((((*(int *)((v0_0 + 0x0))) - 1) & R10) + v0_3);
    goto L_8C020BAA;
    L_8C020B6C:;
    if (((signed char)R4 != 5)) goto L_8C020BA0;
    if (((int)(v0_4 & R13) < (int)v0_2)) goto L_8C020BA0;
    if (((int)((0xFFFFE - ((*(int *)(((int)stk + 0))) & R13)) - (v0_4 & R13)) < (int)v0_2)) goto L_8C020BAE;
    v0_4 = *(int *)((v0_0 + 0x4));
    *(unsigned int *)((v0_0 + 0x0)) = (((((*(int *)((v0_0 + 0x0))) + (v0_4 & R13)) + R13) & R10) - (v0_4 & R13));
    v0_1 = ((v0_1 | 0x150));
    goto L_8C020BAE;
    L_8C020A72:;
    if ((v0_5 != 4)) goto L_8C020AA0;
    if (((int)(v0_4 & R13) > (int)v0_2)) goto L_8C020AD2;
    if (((int)(((*(int *)(((int)stk + 0))) & R13) + (v0_4 & R13)) < (int)v0_2)) goto L_8C020ADA;
    v0_1 = *(int *)((v0_0 + 0x4));
    *(unsigned int *)((v0_0 + 0x0)) = (((((*(int *)((v0_0 + 0x0))) + (v0_1 & R13)) & R10) - (v0_1 & R13)) - 1);
    v0_1 = (0x8A0);
    goto L_8C020ADA;
    L_8C020AD2:;
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) & R10);
    v0_1 = (0x88);
    goto L_8C020ADA;
    L_8C020AA0:;
    if (((signed char)R4 != 6)) goto L_8C020AD2;
    if (((int)(v0_4 & R13) < (int)v0_2)) goto L_8C020AD2;
    if (((int)((((*(int *)(((int)stk + 0))) & R13) - (v0_4 & R13)) + R13) < (int)v0_2)) goto L_8C020ADA;
    v0_1 = *(int *)((v0_0 + 0x4));
    *(unsigned int *)((v0_0 + 0x0)) = (((((*(int *)((v0_0 + 0x0))) - (v0_1 & R13)) & R10) + (v0_1 & R13)) - 1);
    v0_1 = (0x290);
    goto L_8C020ADA;
}

int FUN_8c018cb8(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;
    register int t3;
    register int t11;
    register int t6;
    register int t9;
    register int t4;
    register int t12;
    register int t10;
    register int t7;
    register int t8;
    register int t5;
    register int t1;

    t0 = *(short *)((a4 + 0x1A));
    if ((unsigned int)t0 >= (unsigned int)0x1B) {
        (((struct o3C_ushort *)(a4))->v) = (((((struct o3C_short *)(a4))->v)) + 0x1);
        return 0x0;
    } else {
        t2 = 0;
        switch ((t0 << 1)) {
            case 0:
            {
                t0 = FUN_8c012ecc();
                if (t0 == 0) {
                    (((struct o3C_ushort *)(a4))->v) = (((((struct o3C_short *)(a4))->v)) + 0x1);
                    t0 = 0x0;
                } else {
                    (((struct o3C_ushort *)(a4))->v) = 0x0;
                    FUN_8c0113cc((a4 + 0x50), 0x10, 0x20, 0x4);
                    FUN_8c0113cc((a4 + 0x58), 0x20, 0x20, 0x4);
                    t3 = *(signed char *)((a4 + 0x3E));
                    if ((unsigned char)t3 != 0) {
                        if ((unsigned char)t3 != 1) {
                            if ((unsigned char)t3 != 2) {
                                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                                *(unsigned char *)0x8C417860 = 0x0;
                                (((struct o44_uint *)(a4))->v) = 0x1C00000;
                                (((struct o48_uint *)(a4))->v) = 0x400000;
                                (((struct o40_float *)(a4))->v) = 1.0f;
                                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                                t2 = 2;
                            } else {
                                *(unsigned short *)((a4 + 0x1A)) = 0x11;
                            }
                        } else {
                            *(unsigned short *)((a4 + 0x1A)) = 0x8;
                        }
                    } else {
                        *(unsigned short *)((a4 + 0x1A)) = 0x1;
                    }
                    t0 = 0x1;
                }
                t3 = t0;
            }
                break;
            case 2:
            {
                *(unsigned char *)0x8C417860 = 0x0;
                (((struct o44_uint *)(a4))->v) = 0x1C00000;
                (((struct o48_uint *)(a4))->v) = 0x400000;
                (((struct o40_float *)(a4))->v) = 1.0f;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t0 = 0x2;
                t2 = 2;
            }
                break;
            case 4:
            {
                t0 = 0x2;
                t2 = 2;
            }
                break;
            case 6:
            {
                t4 = 0x1000000;
                t5 = 0x2;
                t2 = 4;
            }
                break;
            case 8:
            {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 3;
            }
                break;
            case 10:
            {
                t2 = 3;
            }
                break;
            case 12:
            {
                *(unsigned char *)0x8C417860 = 0x1;
                (((struct o44_uint *)(a4))->v) = 0x400000;
                (((struct o48_uint *)(a4))->v) = 0x1000000;
                t6 = ((int (*)(int, int, int, int))(FUN_8c012f58))(0x1000000, 0x2, a6, a7);
                t6 = ((int (*)(void))(FUN_8c012f58))();
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                *(unsigned short *)((a4 + 0x1A)) = 0xD;
                t3 = 0x1;
            }
                break;
            case 14:
            {
                *(unsigned short *)((a4 + 0x1A)) = 0xD;
                t3 = 0x1;
            }
                break;
            case 16:
            {
                *(unsigned char *)0x8C417860 = 0x1;
                (((struct o44_uint *)(a4))->v) = 0x400000;
                (((struct o48_uint *)(a4))->v) = 0x1000000;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                FUN_8c0517b4(0x1B, 0xFFFFFFFF);
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t6 = FUN_8c051c40();
                if (t6 == 0) {
                    *(unsigned short *)((a4 + 0x1A)) = 0xB;
                } else {
                    t2 = 6;
                }
                t3 = 0x1;
            }
                break;
            case 18:
            {
                FUN_8c0517b4(0x1B, 0xFFFFFFFF);
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t6 = FUN_8c051c40();
                if (t6 == 0) {
                    *(unsigned short *)((a4 + 0x1A)) = 0xB;
                } else {
                    t2 = 6;
                }
                t3 = 0x1;
            }
                break;
            case 20:
            {
                t6 = FUN_8c051c40();
                if (t6 == 0) {
                    *(unsigned short *)((a4 + 0x1A)) = 0xB;
                } else {
                    t2 = 6;
                }
                t3 = 0x1;
            }
                break;
            case 22:
            {
                t6 = 0x2;
                t2 = 6;
            }
                break;
            case 24:
            {
                t7 = 0x1000000;
                t8 = 0x2;
                t2 = 8;
            }
                break;
            case 26:
            {
                (((struct o38_ushort *)(a4))->v) = 0x400;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 5;
            }
                break;
            case 28:
            {
                t2 = 5;
            }
                break;
            case 30:
            {
                *(unsigned char *)0x8C417860 = 0x2;
                (((struct o44_uint *)(a4))->v) = 0x400000;
                (((struct o48_uint *)(a4))->v) = 0x1000000;
                (((struct o3A_uchar *)(a4))->v) = 0x0;
                (((struct o3C_ushort *)(a4))->v) = 0x10;
                if ((*(signed char *)((a4 + 0x3E))) == 0) {
                    FUN_8c0517b4(0x1B, 0xFFFFFFFF);
                }
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                *(unsigned short *)((a4 + 0x1A)) = 0x16;
                t3 = 0x1;
            }
                break;
            case 32:
            {
                *(unsigned short *)((a4 + 0x1A)) = 0x16;
                t3 = 0x1;
            }
                break;
            case 34:
            {
                *(unsigned char *)0x8C417860 = 0x2;
                (((struct o44_uint *)(a4))->v) = 0x400000;
                (((struct o48_uint *)(a4))->v) = 0x1000000;
                (((struct o3A_uchar *)(a4))->v) = 0x0;
                (((struct o3C_ushort *)(a4))->v) = 0x10;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t3 = 0x1;
            }
                break;
            case 36:
            {
                FUN_8c0517b4(0x1B, 0xFFFFFFFF);
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t9 = FUN_8c051c40();
                if (t9 == 0) {
                    *(unsigned short *)((a4 + 0x1A)) = 0x14;
                } else {
                    t2 = 6;
                }
                t3 = 0x1;
            }
                break;
            case 38:
            {
                t9 = FUN_8c051c40();
                if (t9 == 0) {
                    *(unsigned short *)((a4 + 0x1A)) = 0x14;
                } else {
                    t2 = 6;
                }
                t3 = 0x1;
            }
                break;
            case 40:
            {
                t6 = 0x2;
                t2 = 6;
            }
                break;
            case 42:
            {
                t7 = 0x1000000;
                t8 = 0x2;
                t2 = 8;
            }
                break;
            case 44:
            {
                (((struct o38_ushort *)(a4))->v) = 0x400;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 1;
            }
                break;
            case 46:
            {
                t2 = 1;
            }
                break;
            case 48:
            {
                t9 = 0x8;
                if ((*(signed char *)0x8C41769D) == 0) {
                    t9 = 0x20;
                }
                t10 = FUN_8c012f0c((short)t9, 0x2, a6, a7);
                if (t10 != 0) {
                    FUN_8c0517e0(t9);
                    *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                    t2 = 7;
                } else {
                    (((struct o3C_ushort *)(a4))->v) = (((((struct o3C_short *)(a4))->v)) + 0x1);
                }
                t3 = 0x0;
            }
                break;
            case 50:
            {
                t9 = 0x1000000;
                t10 = 0x2;
                t2 = 7;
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
            FUN_8c0113de((a4 + 0x50), 0x8C09EBEC);
            FUN_8c0113de((a4 + 0x58), 0x8C09EBEC);
            t11 = (((struct o38_short *)(a4))->v);
            (((struct o38_ushort *)(a4))->v) = (t11 - 1);
            if ((int)(short)((t11 - 1) + 0x1) > 0) {
                t11 = *(int *)0x8C09EBF8;
                if ((t11 & 12) != 0) {
                    FUN_8c051496(0x4);
                    (((struct o3C_ushort *)(a4))->v) = 0x0;
                    *(unsigned char *)0x8C41769D = ((*(signed char *)((a4 + 0x3A))) + 0x1);
                    *(unsigned short *)((a4 + 0x1A)) = 0x18;
                    t12 = 0x1;
                } else {
                    if ((t11 & 48) != 0) {
                        if (((*(int *)0x8C09EBF8) & 16) != 0) {
                            t11 = ((*(signed char *)((a4 + 0x3A))) - 1);
                        } else {
                            t11 = ((*(signed char *)((a4 + 0x3A))) + 0x1);
                        }
                        (((struct o3A_uchar *)(a4))->v) = t11;
                        t11 = *(signed char *)((a4 + 0x3A));
                        if ((int)t11 < 0) {
                            (((struct o3A_uchar *)(a4))->v) = 0x1;
                        } else {
                            if ((int)t11 > (int)0x1) {
                                (((struct o3A_uchar *)(a4))->v) = 0x0;
                            }
                        }
                        (((struct o3C_ushort *)(a4))->v) = 0x0;
                        (((struct o38_ushort *)(a4))->v) = 0x400;
                        if ((*(signed char *)((a4 + 0x3A))) == 0) {
                            FUN_8c051496(0x44);
                        } else {
                            if ((*(signed char *)((a4 + 0x3A))) == 1) {
                                FUN_8c051496(0x42);
                            } else {
                                if ((*(signed char *)((a4 + 0x3A))) == 2) {
                                    FUN_8c051496(0x40);
                                }
                            }
                        }
                    }
                    (((struct o3C_ushort *)(a4))->v) = (((((struct o3C_short *)(a4))->v)) + 0x1);
                    t12 = 0x0;
                }
                t11 = t12;
            } else {
                *(unsigned short *)((a4 + 0x1A)) = 0x18;
                t11 = 0x1;
            }
            t12 = t11;
        } else {
            t12 = t3;
        }
        if (t2 == 2) {
            t3 = ((int (*)(int, int))(FUN_8c012ee6))(0x20, t0);
            if (t3 == 0) {
                (((struct o3C_ushort *)(a4))->v) = (((((struct o3C_short *)(a4))->v)) + 0x1);
            } else {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 4;
            }
            t0 = 0x0;
        } else {
            t0 = t12;
        }
        if (t2 == 3) {
            (((struct o44_uint *)(a4))->v) = (((((struct o44_int *)(a4))->v)) - 0x20000);
            (((struct o48_uint *)(a4))->v) = (((((struct o48_int *)(a4))->v)) + 0x10000);
            (((struct o40_float *)(a4))->v) = (((((struct o40_float *)(a4))->v)) * 1.03999996f);
            if ((int)((((struct o44_int *)(a4))->v)) <= (int)0x400000) {
                *(unsigned short *)((a4 + 0x1A)) = 0x6;
            } else {
                t2 = 9;
            }
            t3 = 0x1;
        } else {
            t3 = t0;
        }
        if (t2 == 4) {
            t0 = ((int (*)(int, int))(FUN_8c012f7a))(t4, t5);
            if (t0 != 0) {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t0 = 0x1;
            } else {
                (((struct o44_uint *)(a4))->v) = (((((struct o44_int *)(a4))->v)) - 0x20000);
                (((struct o48_uint *)(a4))->v) = (((((struct o48_int *)(a4))->v)) + 0x10000);
                (((struct o40_float *)(a4))->v) = (((((struct o40_float *)(a4))->v)) * 1.03999996f);
                (((struct o3C_ushort *)(a4))->v) = (((((struct o3C_short *)(a4))->v)) + 0x1);
                t0 = 0x0;
            }
            t4 = t0;
        } else {
            t4 = t3;
        }
        if (t2 == 5) {
            t0 = (((struct o38_short *)(a4))->v);
            (((struct o38_ushort *)(a4))->v) = (t0 - 1);
            if ((int)(short)((t0 - 1) + 0x1) > 0) {
                t2 = 9;
            } else {
                *(unsigned short *)((a4 + 0x1A)) = 0x18;
            }
            t0 = 0x1;
        } else {
            t0 = t4;
        }
        if (t2 == 6) {
            t3 = ((int (*)(int, int))(FUN_8c012ee6))(0x10, t6);
            if (t3 == 0) {
                (((struct o3C_ushort *)(a4))->v) = (((((struct o3C_short *)(a4))->v)) + 0x1);
            } else {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 8;
            }
            t3 = 0x0;
        } else {
            t3 = t0;
        }
        if (t2 == 7) {
            t0 = ((int (*)(int, int))(FUN_8c012f7a))(t9, t10);
            if (t0 != 0) {
                t0 = FUN_8c051c40();
                if (t0 == 0) {
                    *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                    *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) | 0x8000);
                } else {
                    (((struct o3C_ushort *)(a4))->v) = (((((struct o3C_short *)(a4))->v)) + 0x1);
                }
            } else {
                (((struct o3C_ushort *)(a4))->v) = (((((struct o3C_short *)(a4))->v)) + 0x1);
            }
            t0 = 0x0;
        } else {
            t0 = t3;
        }
        if (t2 == 8) {
            t3 = ((int (*)(int, int))(FUN_8c012f7a))(t7, t8);
            if (t3 == 0) {
                (((struct o3C_ushort *)(a4))->v) = (((((struct o3C_short *)(a4))->v)) + 0x1);
                t3 = 0x0;
            } else {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t3 = 0x1;
            }
            t4 = t3;
        } else {
            t4 = t0;
        }
        if (t2 == 9) {
            if (((*(int *)0x8C09EBF8) & 8) == 0) {
                (((struct o3C_ushort *)(a4))->v) = (((((struct o3C_short *)(a4))->v)) + 0x1);
            } else {
                FUN_8c051496(0x4);
                *(unsigned short *)((a4 + 0x1A)) = 0xF;
            }
            t0 = 0x0;
        } else {
            t0 = t4;
        }
        return t0;
    }
    return t1;
}

int FUN_8c04dadc(int a4)
{
    int stk[21];
    register int t0;
    register float u15;
    register int t149;
    register int t3;
    register int t6;
    register int t10;
    register int t29;
    register int t86;
    register int t93;
    register float u98;
    register int t99;
    register float u104;
    register int t7;
    register int t16;
    register int t18;
    register int t87;
    register int t105;
    register int t107;
    register int t113;
    register int t116;
    register int t80;
    register int t81;
    register float u84;
    register float u85;

    t0 = *(signed char *)((a4 + 0xF0));
    if (t0 != 0) {
        if (t0 != 1) {
            if (t0 == 2) {
                t3 = (((struct o64_int *)(a4))->v);
                (((struct oAC_ushort *)(a4))->v) = (((((struct oAC_short *)(a4))->v)) + 0x400);
                t6 = FUN_8c04b08e((-((((struct o64_int *)(a4))->v))), 0x20);
                t7 = t6;
                if ((int)t6 < 0) {
                    t7 = (t6 + 0x1F);
                }
                (((struct o64_uint *)(a4))->v) = (((((struct o64_int *)(a4))->v)) + ((int)t7 >> 5));
                t10 = (((struct o64_int *)(a4))->v);
                *(unsigned int *)(((int)stk + 0)) = t10;
                u15 = (float)t10;
                u15 = u15 + (FUN_8c0678f8(((((*(int *)0x8C4176B0) << 8) << 2) + 0x8000))) * (float)((int)((int)(((t10 << 2) << 2) << 1) / (int)0x100));
                (((struct oB0_ushort *)(a4))->v) = (int)u15;
                (((struct oAE_ushort *)(a4))->v) = (int)u15;
                t16 = (((struct oAE_short *)(a4))->v);
                (((struct oAE_ushort *)(a4))->v) = (((t16 << 2) << 1) - t16);
                t18 = (((struct oB0_short *)(a4))->v);
                (((struct oB0_ushort *)(a4))->v) = (((t18 << 2) << 1) - t18);
                (((struct oAE_ushort *)(a4))->v) = ((unsigned int)((unsigned int)(unsigned short)((((struct oAE_short *)(a4))->v)) >> 2) >> 2);
                (((struct oB0_ushort *)(a4))->v) = ((unsigned int)((unsigned int)(unsigned short)((((struct oB0_short *)(a4))->v)) >> 2) >> 2);
                if ((int)(0xFF00 & (short)t3) > (int)((((struct o64_int *)(a4))->v))) {
                    FUN_8c02d7f8((((int)stk + 0) + 0x4));
                    *(volatile signed char *)((a4 + 0x1D));
                    *(unsigned char *)(((int)stk + 24)) = 0xFFFFFFFE;
                    *(unsigned short *)(((int)stk + 16)) = (*(short *)((a4 + 0x1E)));
                    *(unsigned int *)(((int)stk + 28)) = 0x10000;
                    if (((short)t3 & 0x100) != 0) {
                        *(unsigned short *)(((int)stk + 44)) = 0x0;
                    } else {
                        *(unsigned short *)(((int)stk + 44)) = 0x800;
                    }
                    t29 = 0x10;
                    for (;;) {
                        *(unsigned int *)(((int)stk + 32)) = ((((short)t3 << 8) << 2) << 1);
                        *(unsigned int *)(((int)stk + 36)) = 0x0;
                        FUN_8c04b0d4((((int)stk + 0) + 0x20));
                        *(unsigned int *)(((int)stk + 4)) = (((((struct o44_int *)(a4))->v)) + (*(int *)(((int)stk + 32))));
                        *(unsigned int *)(((int)stk + 8)) = (((((struct o48_int *)(a4))->v)) + (*(int *)(((int)stk + 36))));
                        *(unsigned short *)(((int)stk + 12)) = (*(short *)(((int)stk + 44)));
                        FUN_8c02eed0(0x0, (((int)stk + 0) + 0x4));
                        t29 = (t29 - 0x1);
                        *(unsigned short *)(((int)stk + 44)) = ((*(short *)(((int)stk + 44))) + 0x1000);
                        if (t29 == 0) {
                            break;
                        }
                    }
                }
                t149 = 0x64;
                if ((int)((((struct o64_int *)(a4))->v)) < (int)0x80) {
                    (((struct oF0_ushort *)(a4))->v) = 0x3;
                    return 0xF0;
                }
            } else {
                if (t0 == 3) {
                    FUN_8c02b5b2(0x0, (a4 + 0x24));
                    FUN_8c027f78(0x1F4, ((((struct o44_int *)(a4))->v)), ((((struct o48_int *)(a4))->v)));
                    FUN_8c029054(0x6, ((((struct o44_int *)(a4))->v)), ((((struct o48_int *)(a4))->v)));
                    FUN_8c051496(0x5);
                    FUN_8c021620(a4);
                    (((struct oF0_ushort *)(a4))->v) = 0x4;
                    return 0xF0;
                } else {
                    t149 = t0;
                    if (t0 == 4) {
                        *(unsigned short *)((a4 + 0x1A)) = 0x2;
                        return 0x2;
                    }
                }
            }
        } else {
            t149 = 0xF2;
            if (((unsigned char)(*(signed char *)((a4 + 0xF2))) & 0x1) != 0) {
            } else {
                t80 = (((struct o68_short *)(a4))->v);
                t81 = (((struct o6A_short *)(a4))->v);
                (((struct oAC_ushort *)(a4))->v) = (((((struct oAC_short *)(a4))->v)) + 0x100);
                u84 = (((-((float)t80 / (float)t81)) + 1.0f) * 2048.0f);
                u85 = (u84 - (float)((((struct o64_int *)(a4))->v)));
                t86 = FUN_8c04b08e((int)(u85 + 256.0f), 0x8);
                t87 = t86;
                if ((int)t86 < 0) {
                    t87 = (t86 + 0x7);
                }
                (((struct o64_uint *)(a4))->v) = (((((struct o64_int *)(a4))->v)) + (((t87 >> 1) >> 1) >> 1));
                t93 = (((struct o64_int *)(a4))->v);
                *(unsigned int *)(((int)stk + 0)) = t93;
                u98 = (float)t93;
                u98 = u98 + (FUN_8c0678f8((((*(int *)0x8C4176B0) << 8) << 2))) * (float)((int)((int)(((t93 << 2) << 2) << 1) / (int)0x100));
                (((struct oAE_ushort *)(a4))->v) = (int)u98;
                t99 = (((struct o64_int *)(a4))->v);
                *(unsigned int *)(((int)stk + 0)) = t99;
                u104 = (float)t99;
                u104 = u104 + (FUN_8c0678f8(((((*(int *)0x8C4176B0) << 8) << 2) + 0x8000))) * (float)((int)((int)(((t99 << 2) << 2) << 1) / (int)0x100));
                (((struct oB0_ushort *)(a4))->v) = (int)u104;
                t105 = (((struct oAE_short *)(a4))->v);
                (((struct oAE_ushort *)(a4))->v) = (((t105 << 2) << 1) - t105);
                t107 = (((struct oB0_short *)(a4))->v);
                (((struct oB0_ushort *)(a4))->v) = (((t107 << 2) << 1) - t107);
                (((struct oAE_ushort *)(a4))->v) = ((unsigned int)((unsigned int)(unsigned short)((((struct oAE_short *)(a4))->v)) >> 2) >> 2);
                (((struct oB0_ushort *)(a4))->v) = ((unsigned int)((unsigned int)(unsigned short)((((struct oB0_short *)(a4))->v)) >> 2) >> 2);
                t113 = (int)((int)(-((((((struct o64_int *)(a4))->v)) << 2) << 1)) / (int)0x100);
                (((struct o60_uchar *)(a4))->v) = t113;
                (((struct o62_uchar *)(a4))->v) = t113;
                t116 = (int)((int)((((((struct o64_int *)(a4))->v)) << 2) << 1) / (int)0x100);
                (((struct o61_uchar *)(a4))->v) = t116;
                (((struct o63_uchar *)(a4))->v) = t116;
                t149 = 0x68;
                if ((int)((((struct o68_short *)(a4))->v)) > 0) {
                } else {
                    (((struct oF0_ushort *)(a4))->v) = 0x2;
                    return 0xF0;
                }
            }
        }
    } else {
        (((struct oA8_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0xA8))) | 0x4);
        *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) & 0xFFFFFEFF);
        (((struct oF0_ushort *)(a4))->v) = 0x1;
        (((struct oF3_uchar *)(a4))->v) = 0x1;
        return 0xF3;
    }
    return t149;
}

int FUN_8c02813c(int a4)
{
    int stk[12];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t133;

    t0 = *(int *)(((a4 + 0x38) + 0x0));
    t1 = (((struct o0_int *)0x8C4C95EC)->v);
    t2 = *(int *)(((a4 + 0x38) + 0x4));
    t3 = (((struct o4_int *)0x8C4C95EC)->v);
    t4 = FUN_8c02233e((t0 - t1), (t2 - t3));
    t133 = t4;
    if (t4 == 0) {
    } else {
        FUN_8c011970((((int)stk + 0) + 0x8), (t0 - t1), (t2 - t3), 0xC7, 0x8C4C99E4, 0x0);
        if ((int)((((struct o64_int *)(a4))->v)) < (int)0x64) {
            *(unsigned short *)(((int)stk + 10)) = (((int)((int)((int)((int)((((struct o64_int *)(a4))->v)) / (int)0xA)) % (int)0xA)) + ((((struct o5E_short *)(a4))->v)));
        } else {
            if ((int)((((struct o64_int *)(a4))->v)) < (int)0x3E8) {
                *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) + 0x28000);
                *(unsigned short *)(((int)stk + 10)) = (((int)((int)((int)((int)((((struct o64_int *)(a4))->v)) / (int)0xA)) % (int)0xA)) + ((((struct o5E_short *)(a4))->v)));
                FUN_8c011a08(((int)stk + 8));
                *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) - 0x90000);
                *(unsigned short *)(((int)stk + 10)) = ((((int)((int)((int)((int)((((struct o64_int *)(a4))->v)) / (int)0x64)) % (int)0xA)) + ((((struct o5E_short *)(a4))->v))) + 0xA);
            } else {
                if ((int)((((struct o64_int *)(a4))->v)) < (int)0x2710) {
                    FUN_8c0119b0(((int)stk + 8), 0x180, 0x180);
                    FUN_8c011994(((int)stk + 8), 0x80);
                    *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) + 0x78000);
                    *(unsigned short *)(((int)stk + 10)) = (((int)((int)((int)((int)((((struct o64_int *)(a4))->v)) / (int)0xA)) % (int)0xA)) + ((((struct o5E_short *)(a4))->v)));
                    FUN_8c011a08(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) - 0xD8000);
                    *(unsigned short *)(((int)stk + 10)) = ((((int)((int)((int)((int)((((struct o64_int *)(a4))->v)) / (int)0x64)) % (int)0xA)) + ((((struct o5E_short *)(a4))->v))) + 0xA);
                    FUN_8c011a08(((int)stk + 8));
                    *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) - 0x78000);
                    *(unsigned short *)(((int)stk + 10)) = ((((int)((int)((int)((int)((((struct o64_int *)(a4))->v)) / (int)0x3E8)) % (int)0xA)) + ((((struct o5E_short *)(a4))->v))) + 0xA);
                } else {
                    if ((int)((((struct o64_int *)(a4))->v)) < (int)0x186A0) {
                        FUN_8c0119b0(((int)stk + 8), 0x200, 0x200);
                        FUN_8c011994(((int)stk + 8), 0x80);
                        *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) + 0xF0000);
                        *(unsigned short *)(((int)stk + 10)) = (((int)((int)((int)((int)((((struct o64_int *)(a4))->v)) / (int)0xA)) % (int)0xA)) + ((((struct o5E_short *)(a4))->v)));
                        FUN_8c011a08(((int)stk + 8));
                        *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) - 0x120000);
                        *(unsigned short *)(((int)stk + 10)) = ((((int)((int)((int)((int)((((struct o64_int *)(a4))->v)) / (int)0x64)) % (int)0xA)) + ((((struct o5E_short *)(a4))->v))) + 0xA);
                        FUN_8c011a08(((int)stk + 8));
                        *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) - 0xA0000);
                        *(unsigned short *)(((int)stk + 10)) = ((((int)((int)((int)((int)((((struct o64_int *)(a4))->v)) / (int)0x3E8)) % (int)0xA)) + ((((struct o5E_short *)(a4))->v))) + 0xA);
                        FUN_8c011a08(((int)stk + 8));
                        *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) - 0xA0000);
                        *(unsigned short *)(((int)stk + 10)) = ((((int)((int)((int)((int)((((struct o64_int *)(a4))->v)) / (int)0x2710)) % (int)0xA)) + ((((struct o5E_short *)(a4))->v))) + 0xA);
                    } else {
                        FUN_8c0119b0(((int)stk + 8), 0x300, 0x300);
                        FUN_8c011994(((int)stk + 8), 0x80);
                        *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) + 0x1E0000);
                        *(unsigned short *)(((int)stk + 10)) = (((int)((int)((int)((int)((((struct o64_int *)(a4))->v)) / (int)0xA)) % (int)0xA)) + ((((struct o5E_short *)(a4))->v)));
                        FUN_8c011a08(((int)stk + 8));
                        *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) - 0x1B0000);
                        *(unsigned short *)(((int)stk + 10)) = ((((int)((int)((int)((int)((((struct o64_int *)(a4))->v)) / (int)0x64)) % (int)0xA)) + ((((struct o5E_short *)(a4))->v))) + 0xA);
                        FUN_8c011a08(((int)stk + 8));
                        *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) - 0xF0000);
                        *(unsigned short *)(((int)stk + 10)) = ((((int)((int)((int)((int)((((struct o64_int *)(a4))->v)) / (int)0x3E8)) % (int)0xA)) + ((((struct o5E_short *)(a4))->v))) + 0xA);
                        FUN_8c011a08(((int)stk + 8));
                        *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) - 0xF0000);
                        *(unsigned short *)(((int)stk + 10)) = ((((int)((int)((int)((int)((((struct o64_int *)(a4))->v)) / (int)0x2710)) % (int)0xA)) + ((((struct o5E_short *)(a4))->v))) + 0xA);
                        FUN_8c011a08(((int)stk + 8));
                        *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) - 0xF0000);
                        *(unsigned short *)(((int)stk + 10)) = ((((int)((int)((int)((int)((((struct o64_int *)(a4))->v)) / (int)0x186A0)) % (int)0xA)) + ((((struct o5E_short *)(a4))->v))) + 0xA);
                    }
                }
            }
        }
        return (FUN_8c011a08(((int)stk + 8)));
    }
    return t133;
}

int FUN_8c0327fc(int a4)
{
    int stk[1];
    int t17;
    int t24;
    int t27;
    register int t128;
    register int t71;
    register int t187;
    register int t64;
    register int t68;
    register int t195;
    register int t49;
    register int t147;
    register int t203;
    register int t52;
    register int t53;
    register int t158;
    register int t161;
    register int t162;
    register int t167;
    register int t179;
    register int t196;
    int t104;
    int t105;
    int t133;
    register int t199;
    register int t137;

    if (((*(int *)(((0xCC + a4) + 0x8))) & 0x40) != 0) {
        (((struct oEA_ushort *)(a4))->v) = (((((struct oEA_short *)(a4))->v)) | 0x1);
    } else {
        if (((*(int *)(((0xCC + a4) + 0x8))) & 0x80) != 0) {
            (((struct oEA_ushort *)(a4))->v) = (((((struct oEA_short *)(a4))->v)) & 0xFFFFFFFE);
        }
    }
    if ((0x40 & (*(int *)(((0xCC + a4) + 0x8)))) != 0) {
        t17 = *(int *)(((0xCC + a4) + 0x8));
        if ((0x20 & t17) != 0) {
            (((struct oE8_ushort *)(a4))->v) = 0x6000;
        } else {
            if ((0x10 & t17) != 0) {
                (((struct oE8_ushort *)(a4))->v) = 0xA000;
            } else {
                (((struct oE8_ushort *)(a4))->v) = 0x8000;
            }
        }
    } else {
        t24 = *(int *)(((0xCC + a4) + 0x8));
        if ((0x80 & t24) != 0) {
            t27 = *(int *)(((0xCC + a4) + 0x8));
            if ((0x20 & t27) != 0) {
                (((struct oE8_ushort *)(a4))->v) = 0x2000;
            } else {
                if ((0x10 & t27) != 0) {
                    (((struct oE8_ushort *)(a4))->v) = 0xE000;
                } else {
                    (((struct oE8_ushort *)(a4))->v) = 0x0;
                }
            }
        } else {
            if ((0x20 & t24) != 0) {
                (((struct oE8_ushort *)(a4))->v) = 0x4000;
            } else {
                if ((0x10 & (*(int *)(((0xCC + a4) + 0x8)))) != 0) {
                    (((struct oE8_ushort *)(a4))->v) = 0xC000;
                }
            }
        }
    }
    t49 = (((struct oF2_short *)(a4))->v);
    *(unsigned char *)(((int)stk + 0)) = (*(signed char *)((a4 + 0xFA)));
    (((struct oFA_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0xFA))) & 0xFFFFFFFE);
    t52 = *(short *)(((0xCC + a4) + 0x18));
    t53 = *(short *)(((0xCC + a4) + 0x1A));
    if ((int)((t52 * t52) + (t53 * t53)) >= (int)0x400) {
        (((struct oFA_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0xFA))) | 0x1);
        t128 = ((0x1000 + (FUN_8c010550((*(short *)(((0xCC + a4) + 0x18))), (*(short *)(((0xCC + a4) + 0x1A)))))) & 0xE000);
    } else {
        if ((unsigned char)(*(signed char *)0x8C4CA0F3) == 1) {
            t64 = *(int *)(((0xCC + a4) + 0x8));
            t128 = t49;
            if ((short)(t64 & 0x606) != 0) {
                (((struct oFA_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0xFA))) | 0x1);
                t68 = (t64 & 0x606);
                if ((((short)(t64 & 0x606) & 0x400) != 0) && ((0x2 & (short)(t64 & 0x606)) != 0)) {
                    t68 = ((t64 & 0x606) & 0xFFFFFBFD);
                }
                t71 = t68;
                if ((((short)t68 & 0x4) != 0) && ((0x200 & (short)t68) != 0)) {
                    t71 = (t68 & 0xFFFFFDFB);
                }
                if ((0x400 & (short)t71) != 0) {
                    t128 = 0x6000;
                    if (((short)t71 & 0x4) != 0) {
                    } else {
                        t128 = 0x8000;
                        if (((short)t71 & 0x200) != 0) {
                            t128 = 0xA000;
                        }
                    }
                } else {
                    if ((0x2 & (short)t71) != 0) {
                        t128 = 0x2000;
                        if (((short)t71 & 0x4) != 0) {
                        } else {
                            t128 = 0x0;
                            if (((short)t71 & 0x200) != 0) {
                                t128 = 0xE000;
                            }
                        }
                    } else {
                        t128 = 0x4000;
                        if (((short)t71 & 0x4) != 0) {
                        } else {
                            t128 = t49;
                            if (((short)t71 & 0x200) != 0) {
                                t128 = 0xC000;
                            }
                        }
                    }
                }
            }
        } else {
            t128 = t49;
            if (((*(int *)(((0xCC + a4) + 0x8))) & 0x402) != 0) {
                (((struct oFA_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0xFA))) | 0x1);
                t128 = t49;
                if ((((*(signed char *)((a4 + 0xFA))) & 8) == 0) && ((t104 = *(int *)(((0xCC + a4) + 0xC)), (0x402 & t104) == 0) && (t105 = *(signed char *)((a4 + 0x171)), (t105 & 64) == 0))) {
                } else {
                    t128 = ((((struct oE8_short *)(a4))->v));
                }
            }
        }
    }
    if ((((*(signed char *)((a4 + 0xFA))) & 0x1) != 0) && (t133 = *(signed char *)(((int)stk + 0)), (t133 & 0x1) == 0)) {
        t137 = ((*(signed char *)((a4 + 0xFA))) | 0x10);
    } else {
        t137 = ((*(signed char *)((a4 + 0xFA))) & 0xFFFFFFEF);
    }
    (((struct oFA_uchar *)(a4))->v) = t137;
    (((struct oF2_ushort *)(a4))->v) = t128;
    if (((*(signed char *)((a4 + 0xFA))) & 0x1) != 0) {
        if (((*(signed char *)((a4 + 0xFA))) & 0x4) == 0) {
            (((struct oF4_ushort *)(a4))->v) = ((((struct oEA_short *)(a4))->v));
            (((struct oFA_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0xFA))) | 0x4);
        }
        t147 = (((struct oF2_short *)(a4))->v);
        if (((int)(unsigned short)t147 <= (int)0xC800) && ((int)(unsigned short)t147 >= (int)0x3800)) {
            if (((int)(unsigned short)t147 > (int)0x4800) && ((int)(unsigned short)t147 < (int)0xB800)) {
                (((struct oF4_ushort *)(a4))->v) = (((((struct oF4_short *)(a4))->v)) | 0x1);
            }
        } else {
            (((struct oF4_ushort *)(a4))->v) = (((((struct oF4_short *)(a4))->v)) & 0xFFFFFFFE);
        }
        t158 = (((struct oF2_short *)(a4))->v);
        (((struct oE8_ushort *)(a4))->v) = t158;
        *(unsigned short *)(((a4 + 0x44) + 0x18)) = t158;
        t203 = (((struct oF4_short *)(a4))->v);
        (((struct oEA_ushort *)(a4))->v) = t203;
        *(unsigned short *)(((a4 + 0x44) + 0x1A)) = t203;
    } else {
        (((struct oFA_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0xFA))) & 0xFFFFFFFB);
        t161 = (((struct oE8_short *)(a4))->v);
        t162 = *(short *)(((a4 + 0x44) + 0x18));
        t187 = (t161 - t162);
        if ((short)(t161 - t162) == 0xFFFF8000) {
            t167 = *(short *)(((a4 + 0x44) + 0x18));
            if ((unsigned short)t167 == 0xC000) {
                t187 = 0xFFFFFFFF;
                if (((*(short *)(((a4 + 0x44) + 0x1A))) & 0x1) == 0) {
                    t187 = 0x1;
                }
            } else {
                if ((unsigned short)t167 == 0x4000) {
                    t187 = 0xFFFFFFFF;
                    if (((*(short *)(((a4 + 0x44) + 0x1A))) & 0x1) != 0) {
                        t187 = 0x1;
                    }
                } else {
                    t179 = *(short *)(((a4 + 0x44) + 0x18));
                    t187 = 0xFFFFFFFF;
                    if (((int)(unsigned short)t179 >= (int)0x4000) && ((int)(unsigned short)t179 <= (int)0xC000)) {
                        t187 = 0x1;
                    }
                }
            }
        }
        if ((int)(short)t187 > 0) {
            *(unsigned short *)(((a4 + 0x44) + 0x18)) = ((*(short *)(((a4 + 0x44) + 0x18))) + 0x800);
        } else {
            if ((int)(short)t187 < 0) {
                *(unsigned short *)(((a4 + 0x44) + 0x18)) = ((*(short *)(((a4 + 0x44) + 0x18))) - 0x800);
            }
        }
        t195 = *(short *)(((a4 + 0x44) + 0x18));
        if (((int)(unsigned short)t195 <= (int)0xC800) && ((int)(unsigned short)t195 >= (int)0x3800)) {
            t203 = t195;
            if (((int)(unsigned short)t195 > (int)0x4800) && ((int)(unsigned short)t195 < (int)0xB800)) {
                t196 = *(short *)(((a4 + 0x44) + 0x1A));
                *(unsigned short *)(((a4 + 0x44) + 0x1A)) = (t196 | 0x1);
                return (t196 | 0x1);
            }
        } else {
            t199 = *(short *)(((a4 + 0x44) + 0x1A));
            *(unsigned short *)(((a4 + 0x44) + 0x1A)) = (t199 & 0xFFFFFFFE);
            return (t199 & 0xFFFFFFFE);
        }
    }
    return t203;
}
