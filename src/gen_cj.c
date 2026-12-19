/* Straight-line functions with calls and guards (batch gen_cj): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o104_int { char p[0x104]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2E0_short { char p[0x2E0]; short v; };
struct o2E0_ushort { char p[0x2E0]; unsigned short v; };
struct o2E2_short { char p[0x2E2]; short v; };
struct o2E2_ushort { char p[0x2E2]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4B4_int { char p[0x4B4]; int v; };
struct o4B8_int { char p[0x4B8]; int v; };
struct o4BC_short { char p[0x4BC]; short v; };
struct o5D_uchar { char p[0x5D]; unsigned char v; };
struct o5E_ushort { char p[0x5E]; unsigned short v; };
struct o60_short { char p[0x60]; short v; };
struct o60_ushort { char p[0x60]; unsigned short v; };
struct o62_ushort { char p[0x62]; unsigned short v; };
struct o64_ushort { char p[0x64]; unsigned short v; };
struct o68_short { char p[0x68]; short v; };
struct o68_ushort { char p[0x68]; unsigned short v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o84_ushort { char p[0x84]; unsigned short v; };
struct o87_uchar { char p[0x87]; unsigned char v; };
struct o8A_ushort { char p[0x8A]; unsigned short v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_int { char p[0x90]; int v; };
struct o98_short { char p[0x98]; short v; };
struct o9C_ushort { char p[0x9C]; unsigned short v; };
int FUN_8c010c8c(int);
int FUN_8c01181e(void);
int FUN_8c011838(int);
int FUN_8c011914(int, float);
int FUN_8c011970(int, int, int, int, int, int);
int FUN_8c0119f6(int);
int FUN_8c011a08(int);
int FUN_8c011b76(int, int, int);
float FUN_8c0120d2(int);
int FUN_8c012ecc(void);
extern int FUN_8c012ee6();
int FUN_8c012f0c(int, int, int, int);
extern int FUN_8c012f7a();
int FUN_8c01307c(int, int);
int FUN_8c0140aa(int, int);
int FUN_8c014144(int);
int FUN_8c014196(int);
int FUN_8c014baa(int, int, int);
int FUN_8c015ab8(void);
int FUN_8c015b18(void);
int FUN_8c0210be(int, int, int, int, int);
int FUN_8c02243a(int, int, int);
int FUN_8c04b08e(int, int);
int FUN_8c04b0ae(int, int, int);
int FUN_8c04b0d4(int);
int FUN_8c04b390(int);
int FUN_8c04b7c6(int);
int FUN_8c04ee68(int);
int FUN_8c051496(int);
int FUN_8c052408(int);
int FUN_8c066d90(int);
int FUN_8c067300(int, int, int, int, int);
int FUN_8c06730e(int, int, int, int);
int FUN_8c0673ec(int);
float FUN_8c0678f8(int);
float FUN_8c067908(int);
int FUN_8c068b64(int, int, int, float);
int syFree(int);
int syMalloc(int);
int FUN_8c01287c(int a4, int a5);
int FUN_8c0135cc(int a4, int a5);
int FUN_8c04c158(int a4);
int FUN_8c025c58(int a4, int a5, int a6, int a7);
int FUN_8c015670(int a4, int a5, int a6, int a7);
int FUN_8c015896(int a4);
int FUN_8c04f0ec(int a4);
int FUN_8c02601c(int a4, int a5, int a6, int a7, float f4);

int FUN_8c01287c(int a4, int a5)
{
    int stk[24];
    register int t18;
    register int t27;
    register int t19;
    register int t0;
    register int t29;
    register int t21;
    register int t83;
    register int t26;
    register int t86;
    register int t24;
    register int t25;
    register int t30;
    register int t81;
    register int t84;
    register int t5;
    register int t66;
    register int t71;
    register int t88;
    register int t63;
    register int t68;
    int t20;
    register int t70;
    register int t76;
    register int t93;
    register int t55;
    register int t28;
    register int t80;
    register int t82;
    register int t85;

    t0 = FUN_8c01307c(a4, 0x1);
    if (t0 != 0) {
        *(unsigned int *)((t0 + 0xC)) = ((*(int *)((t0 + 0xC))) + t0);
        *(unsigned int *)((t0 + 0x18)) = ((*(int *)((t0 + 0x18))) + t0);
        *(unsigned short *)((a5 + 0x0)) = (*(short *)((t0 + 0x8)));
        *(unsigned short *)((a5 + 0x2)) = (*(short *)((t0 + 0xA)));
        t5 = *(int *)((t0 + 0x14));
        *(unsigned int *)(((int)stk + 12)) = ((unsigned int)(t5 + 0xFF) >> 8);
        *(unsigned int *)(((int)stk + 16)) = (FUN_8c010c8c((((((unsigned int)(t5 + 0xFF) >> 8) << 1) + ((unsigned int)(t5 + 0xFF) >> 8)) << 2)));
        *(unsigned int *)(((int)stk + 4)) = (FUN_8c010c8c((((unsigned short)(*(short *)((t0 + 0x8))) * (unsigned short)(*(short *)((t0 + 0xA)))) << 2)));
        if ((*(int *)(((int)stk + 16))) != 0) {
            if ((*(int *)(((int)stk + 4))) == 0) {
            } else {
                *(unsigned int *)((a5 + 0x4)) = (*(int *)(((int)stk + 4)));
                *(unsigned int *)(((a5 + 0x8) + 0x0)) = (*(int *)(((int)stk + 16)));
                *(unsigned int *)(((a5 + 0x8) + 0x4)) = (*(int *)(((int)stk + 12)));
                FUN_8c0673ec((a5 + 0x8));
                *(unsigned int *)(((int)stk + 28)) = 0x0;
                *(unsigned int *)(((int)stk + 8)) = 0x0;
                for (;;) {
                    if ((int)(*(int *)(((int)stk + 8))) < (int)(*(int *)(((int)stk + 12)))) {
                        t21 = 0x8000;
                        t24 = syMalloc(t21);
                        *(unsigned int *)(((int)stk + 20)) = 0x0;
                        t25 = t24;
                        t29 = t28;
                        t30 = 0x8C062FEE;
                        for (;;) {
                            t18 = (*(int *)(((int)stk + 20)));
                            t21 = 0x80;
                            if ((int)t18 >= (int)t21) {
                                break;
                            }
                            *(unsigned int *)(((int)stk + 24)) = 0x0;
                            t18 = (*(int *)(((int)stk + 28)));
                            t18 = (t18 << 2);
                            t18 = (t18 << 2);
                            t18 = (t18 << 2);
                            t18 = (t18 << 1);
                            *(unsigned int *)(((int)stk + 32)) = t18;
                            for (;;) {
                                t18 = (*(int *)(((int)stk + 24)));
                                if ((int)t18 >= (int)t21) {
                                    break;
                                }
                                t27 = (*(int *)((t0 + 0x18)));
                                t18 = (*(int *)(((int)stk + 32)));
                                t27 = (t27 + t18);
                                *(unsigned int *)(((int)stk + 48)) = t27;
                                t30 = 0x0;
                                for (;;) {
                                    t27 = 0x8;
                                    if ((int)t30 >= (int)t27) {
                                        break;
                                    }
                                    t29 = t30;
                                    t29 = (t29 << 2);
                                    t29 = (t29 << 1);
                                    t18 = (*(int *)(((int)stk + 48)));
                                    t29 = (t29 << 1);
                                    t20 = 0x0;
                                    t29 = (t29 + t18);
                                    *(unsigned int *)(((int)stk + 44)) = t29;
                                    t19 = (*(int *)(((int)stk + 20)));
                                    t27 = (*(int *)(((int)stk + 24)));
                                    t19 = (t19 + t30);
                                    t19 = (t19 << 2);
                                    t19 = (t19 << 2);
                                    t19 = (t19 << 2);
                                    t19 = (t19 << 1);
                                    t19 = (t19 + t27);
                                    *(unsigned int *)(((int)stk + 36)) = t19;
                                    t19 = (t19 << 1);
                                    t19 = (t19 + t24);
                                    *(unsigned int *)(((int)stk + 40)) = t29;
                                    for (;;) {
                                        t27 = 0x8;
                                        if ((int)t20 >= (int)t27) {
                                            break;
                                        }
                                        t25 = (*(short *)((t0 + 0x12)));
                                        if (t25 == 0) {
                                            t27 = (*(int *)(((int)stk + 36)));
                                            t18 = 0x8C014144;
                                            t27 = (t27 + t20);
                                            t27 = (t27 << 1);
                                            t27 = (t27 + t24);
                                            t26 = t27;
                                            *(int *)((int)stk + 0) = t26;
                                            t29 = (*(int *)(((int)stk + 40)));
                                            t29 = (*(short *)((t29 + 0x0)));
                                            t25 = (FUN_8c014144(t29));
                                            *(unsigned short *)((t26 + 0x0)) = t25;
                                            t55 = t26;
                                        } else {
                                            t18 = 0x8C014196;
                                            t29 = (*(int *)(((int)stk + 44)));
                                            t29 = (*(short *)((t29 + 0x0)));
                                            t25 = (FUN_8c014196(t29));
                                            *(unsigned short *)((t19 + 0x0)) = t25;
                                        }
                                        t26 = t55;
                                        t27 = (*(int *)(((int)stk + 44)));
                                        t20 = (t20 + 0x1);
                                        t19 = (t19 + 0x2);
                                        t27 = (t27 + 0x2);
                                        *(unsigned int *)(((int)stk + 44)) = t27;
                                        t18 = (*(int *)(((int)stk + 40)));
                                        t18 = (t18 + 0x2);
                                        *(unsigned int *)(((int)stk + 40)) = t18;
                                    }
                                    t30 = (t30 + 0x1);
                                }
                                t26 = (*(int *)(((int)stk + 28)));
                                t26 = (t26 + 0x1);
                                *(unsigned int *)(((int)stk + 28)) = t26;
                                t18 = (*(int *)(((int)stk + 32)));
                                t18 = (t18 + t21);
                                *(unsigned int *)(((int)stk + 32)) = t18;
                                t27 = (*(int *)(((int)stk + 24)));
                                t27 = (t27 + 0x8);
                                *(unsigned int *)(((int)stk + 24)) = t27;
                            }
                            t26 = (*(int *)(((int)stk + 20)));
                            t26 = (t26 + 0x8);
                            *(unsigned int *)(((int)stk + 20)) = t26;
                        }
                        t18 = 0x8C014BAA;
                        t63 = FUN_8c014baa(t24, t21, 0x10);
                        if (t63 != 0) {
                            t66 = 0x102;
                            if ((*(short *)((t0 + 0x12))) == 0) {
                                t66 = 0x100;
                            }
                            t68 = t21;
                            FUN_8c067300((((int)stk + 0) + 0x34), t24, t66, t21, t68);
                            t18 = 0x8C01181E;
                            *(int *)((int)stk + 0) = 0x40800000;
                            t70 = FUN_8c01181e();
                            t71 = *(int *)(((int)stk + 8));
                            t18 = t71;
                            FUN_8c06730e(((((t71 << 1) + t18) << 2) + (*(int *)(((int)stk + 16)))), (((int)stk + 0) + 0x34), t70, 0x40800000);
                            t21 = 0x8C066D90;
                            t76 = FUN_8c066d90((*(int *)(((int)stk + 8))));
                            if (t76 == 0) {
                                break;
                            }
                            syFree(t24);
                            t18 = (*(int *)(((int)stk + 8)));
                            t18 = (t18 + 0x1);
                            *(unsigned int *)(((int)stk + 8)) = t18;
                            continue;
                        }
                        break;
                    }
                    t20 = 0x3FFF;
                    t19 = (*(int *)((t0 + 0xC)));
                    t81 = t80;
                    t83 = t82;
                    t84 = 0x0;
                    t86 = t85;
                    for (;;) {
                        if ((int)t84 >= (int)(unsigned short)(*(short *)((t0 + 0xA)))) {
                            break;
                        }
                        t81 = 0x0;
                        for (;;) {
                            t88 = *(short *)((t0 + 0x8));
                            if ((int)t81 >= (int)(unsigned short)t88) {
                                break;
                            }
                            t18 = 0xFFFFFFF8;
                            t83 = (*(short *)((t19 + ((((unsigned short)t88 * t84) + t81) << 1))));
                            t83 = (unsigned short)t83;
                            t83 = (t83 & t20);
                            t21 = t83;
                            t86 = t83;
                            t86 = (t86 & 0xF);
                            t21 = ((int)t21 << (int)t18);
                            t86 = (t86 << 8);
                            t83 = (t83 & 0xF0);
                            t18 = 0xFFFFFFFC;
                            t86 = (t86 << 2);
                            t83 = ((int)t83 << (int)t18);
                            t18 = (*(int *)(((int)stk + 4)));
                            t86 = (t86 << 2);
                            t83 = (t83 << 2);
                            t21 = (t21 << 16);
                            t21 = (t21 | t86);
                            t83 = (t83 << 2);
                            t21 = (t21 | t83);
                            t93 = ((((unsigned short)(*(short *)((t0 + 0x8))) * t84) + t81) << 2);
                            t81 = (t81 + 0x1);
                            *(unsigned int *)((t18 + t93)) = t21;
                        }
                        t84 = (t84 + 0x1);
                    }
                    syFree(t0);
                    return 0x1;
                }
                syFree(t24);
                syFree(t0);
            }
        }
    }
    return 0x0;
}

int FUN_8c0135cc(int a4, int a5)
{
    int stk[24];
    register int t44;
    register int t37;
    register int t43;
    register int t45;
    register int t35;
    register int t36;
    register int t62;
    register int t55;
    register int t8;
    register int t67;
    register int t34;
    register int t93;
    register int t6;
    register int t7;
    register int t58;
    register int t68;
    register int t94;
    register int t56;
    register int t59;
    register int t19;
    register int t63;
    register int t64;
    register int t70;
    register int t86;
    register int t98;
    register int t103;
    register int t75;
    register int t82;
    register int t85;
    register int t5;
    register int t54;
    register int t57;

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
    *(unsigned int *)(((int)stk + 32)) = (FUN_8c010c8c(((t8 << 2) << 1)));
    *(unsigned int *)(((int)stk + 24)) = (FUN_8c010c8c((((t8 << 1) + t8) << 2)));
    t19 = *(short *)(((*(int *)(((int)stk + 4))) + 0x4));
    *(unsigned int *)(((int)stk + 28)) = (FUN_8c010c8c(((((unsigned short)t19 << 2) + (unsigned short)t19) << 2)));
    if ((*(int *)(((int)stk + 32))) != 0) {
        if ((*(int *)(((int)stk + 24))) != 0) {
            if ((*(int *)(((int)stk + 28))) == 0) {
            } else {
                t37 = *(int *)(((int)stk + 4));
                *(unsigned short *)((t37 + 0x6)) = t8;
                *(unsigned int *)((t37 + 0x8)) = (*(int *)(((int)stk + 32)));
                *(unsigned int *)((t37 + 0xC)) = (*(int *)(((int)stk + 28)));
                *(unsigned int *)((t37 + 0x10)) = (*(int *)(((int)stk + 24)));
                *(unsigned int *)((t37 + 0x14)) = t8;
                FUN_8c0673ec((t37 + 0x10));
                *(unsigned int *)(((int)stk + 48)) = (*(int *)(((*(int *)(((int)stk + 8))) + 0xC)));
                *(unsigned int *)(((int)stk + 12)) = 0x0;
                *(unsigned int *)(((int)stk + 16)) = 0x0;
                for (;;) {
                    if ((int)(*(int *)(((int)stk + 16))) < (int)(unsigned short)(*(short *)(((*(int *)(((int)stk + 4))) + 0x4)))) {
                        t43 = FUN_8c0140aa((*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 16))));
                        t44 = *(int *)(((int)stk + 16));
                        t45 = *(int *)(((int)stk + 28));
                        if (t43 == 0) {
                            *(unsigned short *)((((((t44 << 2) + t44) << 2) + t45) + 0x2)) = 0x0;
                            *(unsigned short *)((((((t44 << 2) + t44) << 2) + t45) + 0x0)) = 0x0;
                            *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) + 0x1);
                            continue;
                        }
                        *(unsigned int *)(((int)stk + 36)) = 0x900;
                        t37 = 0x8;
                        for (;;) {
                            if ((int)t37 >= (int)(*(short *)((t43 + 0x0)))) {
                                break;
                            }
                            t37 = (t37 + t37);
                        }
                        t36 = 0x8;
                        for (;;) {
                            if ((int)t36 >= (int)(*(short *)((t43 + 0x2)))) {
                                break;
                            }
                            t36 = (t36 + t36);
                        }
                        t35 = 0x8C062FEE;
                        *(unsigned int *)(((int)stk + 40)) = ((*(int *)(((*(int *)(((int)stk + 8))) + 0x14))) + (*(int *)((t43 + 0x4))));
                        t34 = (syMalloc(((t37 * t36) << 1)));
                        if (t34 != 0) {
                            t55 = t54;
                            t56 = (t37 * 0x0);
                            t58 = t57;
                            t59 = 0x0;
                            for (;;) {
                                if ((int)t59 >= (int)t36) {
                                    break;
                                }
                                t55 = t56;
                                t55 = (t55 << 1);
                                t58 = 0x0;
                                t55 = (t55 + t34);
                                if ((int)t37 > 0) {
                                    for (;;) {
                                        t58 = (t58 + 0x1);
                                        *(unsigned short *)((t55 + 0x0)) = 0x0;
                                        t55 = (t55 + 0x2);
                                        if ((int)t58 >= (int)t37) {
                                            break;
                                        }
                                    }
                                }
                                t56 = (t56 + t37);
                                t59 = (t59 + 0x1);
                            }
                            *(unsigned int *)(((int)stk + 20)) = 0x0;
                            for (;;) {
                                t63 = *(int *)(((int)stk + 20));
                                t64 = *(short *)((t43 + 0x2));
                                if ((int)t63 >= (int)t64) {
                                    break;
                                }
                                t62 = (*(int *)(((int)stk + 20)));
                                t35 = 0x0;
                                t62 = (t37 * t62);
                                *(unsigned int *)(((int)stk + 44)) = t62;
                                t67 = t64;
                                t68 = t63;
                                for (;;) {
                                    t62 = (*(short *)((t43 + 0x0)));
                                    if ((int)t35 >= (int)t62) {
                                        break;
                                    }
                                    t70 = *(int *)(((int)stk + 44));
                                    *(int *)((int)stk + 0) = (((t70 + t35) << 1) + t34);
                                    t68 = (*(int *)(((int)stk + 20)));
                                    t67 = (*(int *)(((int)stk + 40)));
                                    t75 = *(signed char *)(((((*(short *)((t43 + 0x0))) * t68) + t35) + t67));
                                    t67 = (*(int *)(((int)stk + 48)));
                                    t67 = (FUN_8c014144((*(short *)((((unsigned char)t75 << 1) + t67)))));
                                    t68 = (((t70 + t35) << 1) + t34);
                                    t35 = (t35 + 0x1);
                                    *(unsigned short *)((t68 + 0x0)) = t67;
                                }
                                t62 = (*(int *)(((int)stk + 20)));
                                t62 = (t62 + 0x1);
                                *(unsigned int *)(((int)stk + 20)) = t62;
                            }
                            t82 = t36;
                            t35 = 0x8C067300;
                            FUN_8c067300((((int)stk + 0) + 0x34), t34, (*(int *)(((int)stk + 36))), t37, t82);
                            *(int *)((int)stk + 0) = 0x40800000;
                            t85 = FUN_8c01181e();
                            t86 = *(int *)(((int)stk + 12));
                            FUN_8c06730e(((((t86 << 1) + t86) << 2) + (*(int *)(((int)stk + 24)))), (((int)stk + 0) + 0x34), t85, 0x40800000);
                            t35 = 0x8C066D90;
                            t35 = (FUN_8c066d90((*(int *)(((int)stk + 12)))));
                            syFree(t34);
                            if (t35 != 1) {
                                break;
                            }
                            t93 = *(int *)(((int)stk + 12));
                            t94 = *(int *)(((int)stk + 32));
                            *(unsigned short *)(((((t93 << 2) << 1) + t94) + 0x0)) = 0x1;
                            *(unsigned short *)(((((t93 << 2) << 1) + t94) + 0x2)) = 0x8;
                            *(unsigned short *)(((((t93 << 2) << 1) + t94) + 0x4)) = t37;
                            *(unsigned short *)(((((t93 << 2) << 1) + t94) + 0x6)) = t36;
                            *(unsigned short *)((((((t44 << 2) + t44) << 2) + t45) + 0x0)) = (*(short *)((t43 + 0x0)));
                            *(unsigned short *)((((((t44 << 2) + t44) << 2) + t45) + 0x2)) = (*(short *)((t43 + 0x2)));
                            t98 = *(short *)((t43 + 0x0));
                            *(unsigned short *)((((((t44 << 2) + t44) << 2) + t45) + 0x4)) = (((int)((unsigned int)((int)((unsigned int)t98 + (unsigned int)0x0)) + ((((int)0x0 > (int)t98)) ? 1u : 0u))) >> 1);
                            t103 = *(short *)((t43 + 0x2));
                            *(unsigned short *)((((((t44 << 2) + t44) << 2) + t45) + 0x6)) = (((int)((unsigned int)((int)((unsigned int)t103 + (unsigned int)0x0)) + ((((int)0x0 > (int)t103)) ? 1u : 0u))) >> 1);
                            *(unsigned short *)((((((t44 << 2) + t44) << 2) + t45) + 0x8)) = 0x0;
                            *(unsigned short *)((((((t44 << 2) + t44) << 2) + t45) + 0xA)) = 0x0;
                            *(unsigned short *)((((((t44 << 2) + t44) << 2) + t45) + 0xC)) = ((int)((int)((*(short *)((t43 + 0x0))) << 8) / (int)t37));
                            *(unsigned short *)((((((t44 << 2) + t44) << 2) + t45) + 0xE)) = ((int)((int)((*(short *)((t43 + 0x2))) << 8) / (int)t36));
                            *(unsigned short *)((((((t44 << 2) + t44) << 2) + t45) + 0x10)) = t93;
                            *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) + 0x1);
                            *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) + 0x1);
                            continue;
                        }
                        break;
                    }
                    return 0x1;
                }
            }
        }
    }
    return 0x0;
}

int FUN_8c04c158(int a4)
{
    int stk[77];
    register int t9;
    register int t27;
    register int t35;
    register int t28;
    register int t8;
    register int t22;
    register int t33;
    register int t50;
    register int t54;
    int t36;
    register int t61;
    register int t18;
    register float t52;

    t61 = 0x4B4;
    if (((((struct o4B4_int *)(a4))->v)) == 0) {
    } else {
        *(unsigned int *)(((int)stk + 176)) = (0xE0 + ((int)stk + 0));
        *(unsigned int *)(((int)stk + 180)) = (0xD0 + ((int)stk + 0));
        *(unsigned int *)(((int)stk + 184)) = 0x0;
        *(unsigned int *)(((int)stk + 188)) = 0x4;
        *(unsigned short *)(((int)stk + 268)) = ((((struct o4BC_short *)(a4))->v));
        if (((((struct o4B8_int *)(a4))->v)) != 0) {
            FUN_8c04b390((0x88 + ((int)stk + 0)));
            *(unsigned char *)(((int)stk + 136)) = 0x14;
            *(unsigned char *)(((int)stk + 137)) = (*(signed char *)((a4 + 0x5D)));
            *(unsigned short *)(((int)stk + 140)) = ((((struct o4BC_short *)(a4))->v));
            *(unsigned int *)(((int)stk + 156)) = 0x8C4C9D80;
            *(unsigned short *)(((int)stk + 138)) = 0x0;
            *(unsigned short *)(((int)stk + 144)) = 0x140;
            FUN_8c052408((((int)stk + 0) + 0x64));
            *(unsigned char *)(((int)stk + 128)) = 0xFFFFFFF4;
            *(unsigned char *)(((int)stk + 129)) = 0xC;
            *(unsigned char *)(((int)stk + 130)) = 0xFFFFFFF0;
            *(unsigned char *)(((int)stk + 131)) = 0x10;
            *(unsigned short *)(((int)stk + 268)) = ((((struct o4BC_short *)(a4))->v));
            t8 = 0x0;
            t9 = 0x0;
            for (;;) {
                if ((int)t9 >= (int)(((((struct o4B4_int *)(a4))->v)) + 0xFFE80000)) {
                    t9 = (t9 - 0xC0000);
                    *(unsigned short *)(((int)stk + 138)) = 0x3;
                }
                *(unsigned int *)(((int)stk + 256)) = t9;
                *(unsigned int *)(((int)stk + 260)) = 0x0;
                FUN_8c04b0d4((0x100 + ((int)stk + 0)));
                *(unsigned int *)(((int)stk + 100)) = ((*(int *)((a4 + 0x1C))) + (*(int *)(((int)stk + 256))));
                *(unsigned int *)(((int)stk + 104)) = ((*(int *)((a4 + 0x20))) + (*(int *)(((int)stk + 260))));
                t18 = FUN_8c02243a((((int)stk + 0) + 0x64), (0x94 + ((int)stk + 0)), (0x98 + ((int)stk + 0)));
                if (t18 != 0) {
                    FUN_8c011a08((0x88 + ((int)stk + 0)));
                }
                t22 = *(short *)(((int)stk + 138));
                if (t22 != 3) {
                    if (t22 == 0) {
                        t9 = (t9 + 0xC0000);
                    }
                    t9 = (t9 + 0x16F000);
                    (((struct o8A_ushort *)(((int)stk + 0)))->v) = ((((((int)((unsigned int)(*(int *)0x8C4176B0) / (unsigned int)0x3)) & 0x1) + t8) & 0x1) + 0x1);
                    t8 = (t8 + 0x1);
                    continue;
                }
                break;
            }
            t54 = t22;
        } else {
            t27 = (0xD0 + ((int)stk + 0));
            t28 = (0xE0 + ((int)stk + 0));
            for (;;) {
                *(unsigned char *)((t27 + 0x3)) = 0xFF;
                *(unsigned char *)((t27 + 0x2)) = 0xFF;
                *(unsigned char *)((t27 + 0x0)) = 0x0;
                *(unsigned char *)((t27 + 0x1)) = 0x0;
                *(float *)((t28 + 0x0)) = (float)((int)((int)((*(int *)((a4 + 0x1C))) - ((((struct o0_int *)0x8C4C95EC)->v))) / (int)0x10000));
                t33 = (((struct o4_int *)0x8C4C95EC)->v);
                t27 = (t27 + 0x4);
                (((struct o4_float *)(t28))->v) = (float)((int)((int)((*(int *)((a4 + 0x20))) - t33) / (int)0x10000));
                t28 = (t28 + 0x8);
                if ((unsigned int)t27 >= (unsigned int)(0xE0 + ((int)stk + 0))) {
                    break;
                }
            }
            *(unsigned int *)(((int)stk + 0)) = 0x10000;
            t35 = t33;
            t36 = 0x0;
            for (;;) {
                if ((t36 != 1) && (t36 != 2)) {
                    *(unsigned int *)(((int)stk + 256)) = 0x0;
                } else {
                    t35 = ((((struct o4B4_int *)(a4))->v));
                    *(unsigned int *)(((int)stk + 256)) = t35;
                }
                t35 = t36;
                if ((t35 & 0x2) != 0) {
                    *(unsigned int *)(((int)stk + 260)) = (*(int *)(((int)stk + 0)));
                } else {
                    *(unsigned int *)(((int)stk + 260)) = 0x0;
                }
                t35 = 0x8C04B0D4;
                FUN_8c04b0d4((0x100 + ((int)stk + 0)));
                t35 = 0x8C052DF0;
                *(float *)(((((t36 << 2) << 1) + (0xE0 + ((int)stk + 0))) + 0x0)) = ((*(float *)(((((t36 << 2) << 1) + (0xE0 + ((int)stk + 0))) + 0x0))) + (float)((int)((int)(*(int *)(((int)stk + 256))) / (int)0x10000)));
                t50 = (0x4 + (((t36 << 2) << 1) + (0xE0 + ((int)stk + 0))));
                t36 = (t36 + 0x1);
                *(float *)((t50 + 0x0)) = ((*(float *)((t50 + 0x0))) + (float)((int)((int)((((struct o104_int *)(((int)stk + 0)))->v)) / (int)0x10000)));
                if ((int)t36 >= (int)0x4) {
                    break;
                }
            }
            t52 = FUN_8c0120d2(0x9C);
            t54 = (FUN_8c068b64((0xB0 + ((int)stk + 0)), 0x4, 0x20, t52));
        }
        return t54;
    }
    return t61;
}

int FUN_8c025c58(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t7;
    register int t3;
    register int t44;
    register int t19;
    register int t47;
    register float u48;
    register int t5;
    int t21;
    register int t45;
    register int t4;
    register int t83;
    register int t6;
    register int t82;
    register int t2;
    register int t42;
    register int t87;
    register int t46;
    register int t92;
    register int t1;
    register int t86;
    register float u31;
    register int t51;
    register int t53;
    register int t58;
    int t94;
    register int t95;
    register int t25;

    *(unsigned int *)(((int)stk + 16)) = (*(int *)((a6 + 0x0)));
    t1 = (((struct o0_int *)0x8C4C95EC)->v);
    t2 = (((struct o4_int *)0x8C4C95EC)->v);
    t3 = *(short *)((a4 + 0x2));
    t4 = *(short *)((a4 + 0x0));
    t5 = *(int *)((a6 + 0x4));
    *(unsigned int *)(((int)stk + 12)) = (t4 - 1);
    t6 = *(short *)((a4 + 0x4));
    t7 = *(signed char *)((a4 + 0x6));
    *(unsigned int *)(((int)stk + 4)) = (0xFFFFFF & a5);
    if (((unsigned char)a7 & 0x1) != 0) {
        *(unsigned int *)(((int)stk + 4)) = (0xFFFFFF & a5);
        t19 = (t4 - (t3 - 1));
        if (((unsigned char)(*(signed char *)((a4 + 0x7))) & 0x1) != 0) {
            t19 = 0x0;
        }
    } else {
        t19 = a7;
        if ((0x2 & (unsigned char)a7) != 0) {
            *(unsigned int *)(((int)stk + 4)) = (0xFFFFFF & a5);
            t19 = (t3 - 1);
            if (((unsigned char)(*(signed char *)((a4 + 0x7))) & 0x1) != 0) {
                t19 = t4;
            }
        }
    }
    t21 = *(int *)(((int)stk + 12));
    *(unsigned short *)(((int)stk + 20)) = (*(short *)(((*(int *)((a4 + 0x10))) + ((((t6 - 1) - (t3 - 1)) & t21) << 1))));
    t25 = *(int *)(((int)stk + 16));
    *(unsigned int *)(((int)stk + 8)) = ((((t6 - 1) - (t3 - 1)) & t21) << 2);
    *(float *)((t25 + 0x0)) = ((*(float *)((((((t6 - 1) - (t3 - 1)) & t21) << 2) + (*(int *)((a4 + 0x8)))))) - ((float)t1 / 65536.0f));
    u31 = *(float *)(((*(int *)(((int)stk + 8))) + (*(int *)((a4 + 0xC)))));
    (((struct o4_float *)((*(int *)(((int)stk + 16)))))->v) = (u31 - ((float)t2 / 65536.0f));
    if ((0x3 & (unsigned char)a7) != 0) {
        *(unsigned int *)((t5 + 0x0)) = (((((int)((unsigned int)((t19 << 8) - t19) / (unsigned int)t4)) << 16) << 8) | (*(int *)(((int)stk + 4))));
    } else {
        *(unsigned int *)((t5 + 0x0)) = a5;
    }
    t42 = (t19 + (unsigned char)t7);
    if (((unsigned char)a7 & 0x1) != 0) {
    } else {
        t42 = t19;
        if ((0x2 & (unsigned char)a7) != 0) {
            t42 = (t19 - (unsigned char)t7);
        }
    }
    t82 = ((t3 - 1) - (unsigned char)t7);
    t83 = 0x1;
    t86 = ((((t6 - 1) - (t3 - 1)) & t21) + (unsigned char)t7);
    t87 = t42;
    if ((int)((t3 - 1) - (unsigned char)t7) > 0) {
        t44 = ((((t6 - 1) - (t3 - 1)) & t21) + (unsigned char)t7);
        t45 = t42;
        t46 = ((t3 - 1) - (unsigned char)t7);
        t47 = 0x1;
        u48 = (u31 - ((float)t2 / 65536.0f));
        for (;;) {
            t44 = (t44 & (*(int *)(((int)stk + 12))));
            t51 = *(short *)(((((int)stk + 4) + 0x10) + 0x0));
            t53 = *(short *)(((*(int *)((a4 + 0x10))) + (t44 << 1)));
            *(unsigned short *)(((int)stk + 8)) = (t53 - t51);
            if ((int)((unsigned short)(t53 - t51) + 0x800) >= (int)0x1000) {
                *(unsigned short *)(((int)stk + 20)) = (*(short *)(((*(int *)((a4 + 0x10))) + (t44 << 1))));
                t58 = *(int *)(((int)stk + 16));
                *(unsigned int *)(((int)stk + 8)) = (((t47 << 2) << 1) + t58);
                *(unsigned int *)(((int)stk + 24)) = (t44 << 2);
                u48 = (*(float *)(((t44 << 2) + (*(int *)((a4 + 0x8))))));
                u48 = (u48 - ((float)t1 / 65536.0f));
                *(float *)(((((t47 << 2) << 1) + t58) + 0x0)) = u48;
                u48 = (*(float *)(((*(int *)(((int)stk + 24))) + (*(int *)((a4 + 0xC))))));
                u48 = (u48 - ((float)t2 / 65536.0f));
                (((struct o4_float *)((*(int *)(((int)stk + 8)))))->v) = u48;
                if ((0x3 & (unsigned char)a7) != 0) {
                    *(int *)((int)stk + 0) = ((t47 << 2) + t5);
                    *(unsigned int *)((((t47 << 2) + t5) + 0x0)) = (((((int)((unsigned int)((t45 << 8) - t45) / (unsigned int)t4)) << 16) << 8) | (*(int *)(((int)stk + 4))));
                } else {
                    *(unsigned int *)((((t47 << 2) + t5) + 0x0)) = a5;
                }
                t47 = (t47 + 0x1);
            }
            t44 = (t44 + (unsigned char)t7);
            t46 = (t46 - (unsigned char)t7);
            if (((unsigned char)a7 & 0x1) != 0) {
                t45 = (t45 + (unsigned char)t7);
            } else {
                if ((0x2 & (unsigned char)a7) != 0) {
                    t45 = (t45 - (unsigned char)t7);
                }
            }
            if ((int)t46 <= 0) {
                break;
            }
        }
        t82 = t46;
        t83 = t47;
        t86 = t44;
        t87 = t45;
    }
    t92 = (t87 + t82);
    if ((0x1 & (unsigned char)a7) != 0) {
    } else {
        t92 = t87;
        if ((0x2 & (unsigned char)a7) != 0) {
            t92 = (t87 - t82);
        }
    }
    t94 = *(int *)(((int)stk + 12));
    t95 = *(int *)(((int)stk + 16));
    *(unsigned int *)(((int)stk + 20)) = (((t83 << 2) << 1) + t95);
    *(unsigned int *)(((int)stk + 12)) = (((t86 + t82) & t94) << 2);
    *(float *)(((((t83 << 2) << 1) + t95) + 0x0)) = ((*(float *)(((((t86 + t82) & t94) << 2) + (*(int *)((a4 + 0x8)))))) - ((float)t1 / 65536.0f));
    (((struct o4_float *)((*(int *)(((int)stk + 20)))))->v) = ((*(float *)(((*(int *)(((int)stk + 12))) + (*(int *)((a4 + 0xC)))))) - ((float)t2 / 65536.0f));
    if (((unsigned char)a7 & 0x3) != 0) {
        *(unsigned int *)((((t83 << 2) + t5) + 0x0)) = (((((int)((unsigned int)((t92 << 8) - t92) / (unsigned int)t4)) << 16) << 8) | (*(int *)(((int)stk + 4))));
    } else {
        *(unsigned int *)((((t83 << 2) + t5) + 0x0)) = a5;
    }
    return (t83 + 0x1);
}

int FUN_8c015670(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t4;
    register int t2;
    register int t3;
    register int t5;

    (((struct o68_ushort *)(a4))->v) = (((((struct o68_short *)(a4))->v)) + 0x1);
    t1 = *(short *)((a4 + 0x1A));
    if ((unsigned int)t1 < (unsigned int)0xC) {
        t2 = 0;
        switch ((t1 << 1)) {
            case 0:
            {
                t1 = FUN_8c012ecc();
                if (t1 != 0) {
                    *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                    t2 = 1;
                } else {
                    (((struct o44_uint *)(a4))->v) = (((((struct o44_int *)(a4))->v)) + 0x10000);
                    t1 = (((struct o48_int *)(a4))->v);
                    (((struct o48_uint *)(a4))->v) = (t1 + 0x10000);
                    t3 = (t1 + 0x10000);
                    for (;;) {
                        t1 = (((struct o44_int *)(a4))->v);
                        if ((int)t1 >= 0) {
                            break;
                        }
                        t3 = ((((struct o44_int *)(a4))->v));
                        t3 = (t3 + 0x1400000);
                        (((struct o44_uint *)(a4))->v) = t3;
                    }
                    t3 = t1;
                    for (;;) {
                        if ((int)((((struct o44_int *)(a4))->v)) < (int)0x1400000) {
                            break;
                        }
                        t3 = ((((struct o44_int *)(a4))->v));
                        t3 = (t3 - 0x1400000);
                        (((struct o44_uint *)(a4))->v) = t3;
                    }
                    t1 = t3;
                    for (;;) {
                        if ((int)((((struct o48_int *)(a4))->v)) >= 0) {
                            break;
                        }
                        t1 = ((((struct o48_int *)(a4))->v));
                        t1 = (t1 + 0xF00000);
                        (((struct o48_uint *)(a4))->v) = t1;
                    }
                    t3 = t1;
                    for (;;) {
                        if ((int)((((struct o48_int *)(a4))->v)) < (int)0xF00000) {
                            break;
                        }
                        t3 = ((((struct o48_int *)(a4))->v));
                        t3 = (t3 - 0xF00000);
                        (((struct o48_uint *)(a4))->v) = t3;
                    }
                }
            }
                break;
            case 2:
            {
                t2 = 1;
            }
                break;
            case 4:
            {
                t1 = a4;
                t2 = 2;
            }
                break;
            case 6:
            {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 3;
            }
                break;
            case 8:
            {
                t2 = 3;
            }
                break;
            case 10:
            {
                *(unsigned int *)((a4 + 0x3C)) = 0x1;
                FUN_8c015b18();
                *(unsigned int *)((a4 + 0x38)) = 0x12C;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 6;
            }
                break;
            case 12:
            {
                t2 = 6;
            }
                break;
            case 14:
            {
                *(unsigned int *)((a4 + 0x3C)) = 0x2;
                (((struct o40_uint *)(a4))->v) = 0x0;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 4;
            }
                break;
            case 16:
            {
                t2 = 4;
            }
                break;
            case 18:
            {
                t3 = FUN_8c012f0c(0x10, a5, a6, a7);
                if (t3 != 0) {
                    *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                    t2 = 5;
                } else {
                    (((struct o44_uint *)(a4))->v) = (((((struct o44_int *)(a4))->v)) + 0x10000);
                    t3 = (((struct o48_int *)(a4))->v);
                    (((struct o48_uint *)(a4))->v) = (t3 + 0x10000);
                    t4 = (t3 + 0x10000);
                    for (;;) {
                        t3 = (((struct o44_int *)(a4))->v);
                        if ((int)t3 >= 0) {
                            break;
                        }
                        t4 = ((((struct o44_int *)(a4))->v));
                        t4 = (t4 + 0x1400000);
                        (((struct o44_uint *)(a4))->v) = t4;
                    }
                    t4 = t3;
                    for (;;) {
                        if ((int)((((struct o44_int *)(a4))->v)) < (int)0x1400000) {
                            break;
                        }
                        t4 = ((((struct o44_int *)(a4))->v));
                        t4 = (t4 - 0x1400000);
                        (((struct o44_uint *)(a4))->v) = t4;
                    }
                    t3 = t4;
                    for (;;) {
                        if ((int)((((struct o48_int *)(a4))->v)) >= 0) {
                            break;
                        }
                        t3 = ((((struct o48_int *)(a4))->v));
                        t3 = (t3 + 0xF00000);
                        (((struct o48_uint *)(a4))->v) = t3;
                    }
                    t4 = t3;
                    for (;;) {
                        if ((int)((((struct o48_int *)(a4))->v)) < (int)0xF00000) {
                            break;
                        }
                        t4 = ((((struct o48_int *)(a4))->v));
                        t4 = (t4 - 0xF00000);
                        (((struct o48_uint *)(a4))->v) = t4;
                    }
                }
            }
                break;
            case 20:
            {
                t3 = a4;
                t2 = 5;
            }
                break;
            default:
            {
                *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) | 0x8000);
            }
                break;
        }
        if (t2 == 1) {
            *(unsigned int *)((a4 + 0x3C)) = 0x0;
            (((struct o40_uint *)(a4))->v) = 0x0;
            t4 = ((int (*)(int))(FUN_8c012ee6))(0x10);
            if (t4 != 0) {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 2;
            } else {
                (((struct o44_uint *)(a4))->v) = (((((struct o44_int *)(a4))->v)) + 0x10000);
                t4 = (((struct o48_int *)(a4))->v);
                (((struct o48_uint *)(a4))->v) = (t4 + 0x10000);
                t5 = (t4 + 0x10000);
                for (;;) {
                    t4 = (((struct o44_int *)(a4))->v);
                    if ((int)t4 >= 0) {
                        break;
                    }
                    t5 = ((((struct o44_int *)(a4))->v));
                    t5 = (t5 + 0x1400000);
                    (((struct o44_uint *)(a4))->v) = t5;
                }
                t5 = t4;
                for (;;) {
                    if ((int)((((struct o44_int *)(a4))->v)) < (int)0x1400000) {
                        break;
                    }
                    t5 = ((((struct o44_int *)(a4))->v));
                    t5 = (t5 - 0x1400000);
                    (((struct o44_uint *)(a4))->v) = t5;
                }
                t4 = t5;
                for (;;) {
                    if ((int)((((struct o48_int *)(a4))->v)) >= 0) {
                        break;
                    }
                    t4 = ((((struct o48_int *)(a4))->v));
                    t4 = (t4 + 0xF00000);
                    (((struct o48_uint *)(a4))->v) = t4;
                }
                t5 = t4;
                for (;;) {
                    if ((int)((((struct o48_int *)(a4))->v)) < (int)0xF00000) {
                        break;
                    }
                    t5 = ((((struct o48_int *)(a4))->v));
                    t5 = (t5 - 0xF00000);
                    (((struct o48_uint *)(a4))->v) = t5;
                }
            }
        }
        if (t2 == 2) {
            t4 = ((int (*)(int))(FUN_8c012f7a))(t1);
            if (t4 != 0) {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 3;
            } else {
                (((struct o44_uint *)(a4))->v) = (((((struct o44_int *)(a4))->v)) + 0x10000);
                t1 = (((struct o48_int *)(a4))->v);
                (((struct o48_uint *)(a4))->v) = (t1 + 0x10000);
                t4 = (t1 + 0x10000);
                for (;;) {
                    t1 = (((struct o44_int *)(a4))->v);
                    if ((int)t1 >= 0) {
                        break;
                    }
                    t4 = ((((struct o44_int *)(a4))->v));
                    t4 = (t4 + 0x1400000);
                    (((struct o44_uint *)(a4))->v) = t4;
                }
                t4 = t1;
                for (;;) {
                    if ((int)((((struct o44_int *)(a4))->v)) < (int)0x1400000) {
                        break;
                    }
                    t4 = ((((struct o44_int *)(a4))->v));
                    t4 = (t4 - 0x1400000);
                    (((struct o44_uint *)(a4))->v) = t4;
                }
                t1 = t4;
                for (;;) {
                    if ((int)((((struct o48_int *)(a4))->v)) >= 0) {
                        break;
                    }
                    t1 = ((((struct o48_int *)(a4))->v));
                    t1 = (t1 + 0xF00000);
                    (((struct o48_uint *)(a4))->v) = t1;
                }
                t4 = t1;
                for (;;) {
                    if ((int)((((struct o48_int *)(a4))->v)) < (int)0xF00000) {
                        break;
                    }
                    t4 = ((((struct o48_int *)(a4))->v));
                    t4 = (t4 - 0xF00000);
                    (((struct o48_uint *)(a4))->v) = t4;
                }
            }
        }
        if (t2 == 3) {
            if (((*(int *)0x8C09EBF8) & 48) != 0) {
                FUN_8c051496(0x3);
                (((struct o68_ushort *)(a4))->v) = 0x0;
                (((struct o40_uint *)(a4))->v) = (((((struct o40_int *)(a4))->v)) ^ 0x2);
            }
            if (((((((struct o40_int *)(a4))->v)) & 0x2) == 0) && (t0 = *(int *)0x8C09EBF8, (t0 & 192) != 0)) {
                FUN_8c051496(0x3);
                (((struct o68_ushort *)(a4))->v) = 0x0;
                (((struct o40_uint *)(a4))->v) = (((((struct o40_int *)(a4))->v)) ^ 0x1);
            }
            if (((*(int *)0x8C09EBF8) & 12) != 0) {
                FUN_8c051496(0x4);
                (((struct o68_ushort *)(a4))->v) = 0x0;
                t0 = 0x5;
                if ((0x2 & ((((struct o40_int *)(a4))->v))) != 0) {
                } else {
                    if ((((((struct o40_int *)(a4))->v)) & 0x1) != 0) {
                        *(unsigned char *)0x8C41769D = 0x1;
                    } else {
                        *(unsigned char *)0x8C41769D = 0x0;
                    }
                    t0 = 0x9;
                }
                *(unsigned short *)((a4 + 0x1A)) = t0;
                t0 = 0x1;
            } else {
                (((struct o44_uint *)(a4))->v) = (((((struct o44_int *)(a4))->v)) + 0x10000);
                t1 = (((struct o48_int *)(a4))->v);
                (((struct o48_uint *)(a4))->v) = (t1 + 0x10000);
                t4 = (t1 + 0x10000);
                for (;;) {
                    t1 = (((struct o44_int *)(a4))->v);
                    if ((int)t1 >= 0) {
                        break;
                    }
                    t4 = ((((struct o44_int *)(a4))->v));
                    t4 = (t4 + 0x1400000);
                    (((struct o44_uint *)(a4))->v) = t4;
                }
                t4 = t1;
                for (;;) {
                    if ((int)((((struct o44_int *)(a4))->v)) < (int)0x1400000) {
                        break;
                    }
                    t4 = ((((struct o44_int *)(a4))->v));
                    t4 = (t4 - 0x1400000);
                    (((struct o44_uint *)(a4))->v) = t4;
                }
                t1 = t4;
                for (;;) {
                    if ((int)((((struct o48_int *)(a4))->v)) >= 0) {
                        break;
                    }
                    t1 = ((((struct o48_int *)(a4))->v));
                    t1 = (t1 + 0xF00000);
                    (((struct o48_uint *)(a4))->v) = t1;
                }
                t4 = t1;
                for (;;) {
                    if ((int)((((struct o48_int *)(a4))->v)) < (int)0xF00000) {
                        break;
                    }
                    t4 = ((((struct o48_int *)(a4))->v));
                    t4 = (t4 - 0xF00000);
                    (((struct o48_uint *)(a4))->v) = t4;
                }
                t0 = 0x0;
            }
            t1 = t0;
        } else {
            t1 = 0x0;
        }
        if (t2 == 4) {
            if (((*(int *)0x8C09EBF8) & 192) != 0) {
                FUN_8c051496(0x3);
                (((struct o68_ushort *)(a4))->v) = 0x0;
                (((struct o40_uint *)(a4))->v) = (((((struct o40_int *)(a4))->v)) ^ 0x1);
            }
            if (((*(int *)0x8C09EBF8) & 12) != 0) {
                FUN_8c051496(0x4);
                (((struct o68_ushort *)(a4))->v) = 0x0;
                if ((((((struct o40_int *)(a4))->v)) & 0x1) != 0) {
                    *(unsigned char *)0x8C41769D = 0x0;
                } else {
                    *(unsigned char *)0x8C41769D = 0x1;
                }
                *(unsigned short *)((a4 + 0x1A)) = 0x9;
                t0 = 0x1;
            } else {
                (((struct o44_uint *)(a4))->v) = (((((struct o44_int *)(a4))->v)) + 0x10000);
                t4 = (((struct o48_int *)(a4))->v);
                (((struct o48_uint *)(a4))->v) = (t4 + 0x10000);
                t5 = (t4 + 0x10000);
                for (;;) {
                    t4 = (((struct o44_int *)(a4))->v);
                    if ((int)t4 >= 0) {
                        break;
                    }
                    t5 = ((((struct o44_int *)(a4))->v));
                    t5 = (t5 + 0x1400000);
                    (((struct o44_uint *)(a4))->v) = t5;
                }
                t5 = t4;
                for (;;) {
                    if ((int)((((struct o44_int *)(a4))->v)) < (int)0x1400000) {
                        break;
                    }
                    t5 = ((((struct o44_int *)(a4))->v));
                    t5 = (t5 - 0x1400000);
                    (((struct o44_uint *)(a4))->v) = t5;
                }
                t4 = t5;
                for (;;) {
                    if ((int)((((struct o48_int *)(a4))->v)) >= 0) {
                        break;
                    }
                    t4 = ((((struct o48_int *)(a4))->v));
                    t4 = (t4 + 0xF00000);
                    (((struct o48_uint *)(a4))->v) = t4;
                }
                t5 = t4;
                for (;;) {
                    if ((int)((((struct o48_int *)(a4))->v)) < (int)0xF00000) {
                        break;
                    }
                    t5 = ((((struct o48_int *)(a4))->v));
                    t5 = (t5 - 0xF00000);
                    (((struct o48_uint *)(a4))->v) = t5;
                }
                t0 = 0x0;
            }
            t4 = t0;
        } else {
            t4 = t1;
        }
        if (t2 == 5) {
            t0 = ((int (*)(int))(FUN_8c012f7a))(t3);
            if (t0 != 0) {
                if ((unsigned char)(*(signed char *)0x8C41769D) == 1) {
                    FUN_8c015b18();
                } else {
                    FUN_8c015ab8();
                }
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) | 0x8000);
            } else {
                (((struct o44_uint *)(a4))->v) = (((((struct o44_int *)(a4))->v)) + 0x10000);
                t0 = (((struct o48_int *)(a4))->v);
                (((struct o48_uint *)(a4))->v) = (t0 + 0x10000);
                t1 = (t0 + 0x10000);
                for (;;) {
                    t0 = (((struct o44_int *)(a4))->v);
                    if ((int)t0 >= 0) {
                        break;
                    }
                    t1 = ((((struct o44_int *)(a4))->v));
                    t1 = (t1 + 0x1400000);
                    (((struct o44_uint *)(a4))->v) = t1;
                }
                t1 = t0;
                for (;;) {
                    if ((int)((((struct o44_int *)(a4))->v)) < (int)0x1400000) {
                        break;
                    }
                    t1 = ((((struct o44_int *)(a4))->v));
                    t1 = (t1 - 0x1400000);
                    (((struct o44_uint *)(a4))->v) = t1;
                }
                t0 = t1;
                for (;;) {
                    if ((int)((((struct o48_int *)(a4))->v)) >= 0) {
                        break;
                    }
                    t0 = ((((struct o48_int *)(a4))->v));
                    t0 = (t0 + 0xF00000);
                    (((struct o48_uint *)(a4))->v) = t0;
                }
                t1 = t0;
                for (;;) {
                    if ((int)((((struct o48_int *)(a4))->v)) < (int)0xF00000) {
                        break;
                    }
                    t1 = ((((struct o48_int *)(a4))->v));
                    t1 = (t1 - 0xF00000);
                    (((struct o48_uint *)(a4))->v) = t1;
                }
            }
            t0 = 0x0;
        } else {
            t0 = t4;
        }
        if (t2 == 6) {
            t1 = *(int *)((a4 + 0x38));
            *(unsigned int *)((a4 + 0x38)) = (t1 - 1);
            if ((int)(t1 - 1) < 0) {
                FUN_8c015ab8();
                *(unsigned short *)((a4 + 0x1A)) = 0x7;
                t1 = 0x1;
            } else {
                (((struct o44_uint *)(a4))->v) = (((((struct o44_int *)(a4))->v)) + 0x10000);
                t2 = (((struct o48_int *)(a4))->v);
                (((struct o48_uint *)(a4))->v) = (t2 + 0x10000);
                t3 = (t2 + 0x10000);
                for (;;) {
                    t2 = (((struct o44_int *)(a4))->v);
                    if ((int)t2 >= 0) {
                        break;
                    }
                    t3 = ((((struct o44_int *)(a4))->v));
                    t3 = (t3 + 0x1400000);
                    (((struct o44_uint *)(a4))->v) = t3;
                }
                t3 = t2;
                for (;;) {
                    if ((int)((((struct o44_int *)(a4))->v)) < (int)0x1400000) {
                        break;
                    }
                    t3 = ((((struct o44_int *)(a4))->v));
                    t3 = (t3 - 0x1400000);
                    (((struct o44_uint *)(a4))->v) = t3;
                }
                t2 = t3;
                for (;;) {
                    if ((int)((((struct o48_int *)(a4))->v)) >= 0) {
                        break;
                    }
                    t2 = ((((struct o48_int *)(a4))->v));
                    t2 = (t2 + 0xF00000);
                    (((struct o48_uint *)(a4))->v) = t2;
                }
                t3 = t2;
                for (;;) {
                    if ((int)((((struct o48_int *)(a4))->v)) < (int)0xF00000) {
                        break;
                    }
                    t3 = ((((struct o48_int *)(a4))->v));
                    t3 = (t3 - 0xF00000);
                    (((struct o48_uint *)(a4))->v) = t3;
                }
                t1 = 0x0;
            }
            t2 = t1;
        } else {
            t2 = t0;
        }
        return t2;
    } else {
        (((struct o44_uint *)(a4))->v) = (((((struct o44_int *)(a4))->v)) + 0x10000);
        t1 = (((struct o48_int *)(a4))->v);
        (((struct o48_uint *)(a4))->v) = (t1 + 0x10000);
        t2 = (t1 + 0x10000);
        for (;;) {
            t1 = (((struct o44_int *)(a4))->v);
            if ((int)t1 >= 0) {
                break;
            }
            t2 = ((((struct o44_int *)(a4))->v));
            t2 = (t2 + 0x1400000);
            (((struct o44_uint *)(a4))->v) = t2;
        }
        t2 = t1;
        for (;;) {
            if ((int)((((struct o44_int *)(a4))->v)) < (int)0x1400000) {
                break;
            }
            t2 = ((((struct o44_int *)(a4))->v));
            t2 = (t2 - 0x1400000);
            (((struct o44_uint *)(a4))->v) = t2;
        }
        t1 = t2;
        for (;;) {
            if ((int)((((struct o48_int *)(a4))->v)) >= 0) {
                break;
            }
            t1 = ((((struct o48_int *)(a4))->v));
            t1 = (t1 + 0xF00000);
            (((struct o48_uint *)(a4))->v) = t1;
        }
        t2 = t1;
        for (;;) {
            if ((int)((((struct o48_int *)(a4))->v)) < (int)0xF00000) {
                break;
            }
            t2 = ((((struct o48_int *)(a4))->v));
            t2 = (t2 - 0xF00000);
            (((struct o48_uint *)(a4))->v) = t2;
        }
        return 0x0;
    }
    return t0;
}

int FUN_8c015896(int a4)
{
    int stk[16];
    register int t5;
    register int t4;
    register float u9;

    FUN_8c011970((((int)stk + 16) + 0x8), 0xA00000, 0x780000, 0x0, 0x8C4176DC, 0x1);
    FUN_8c011b76(((int)stk + 24), (short)((unsigned int)((((struct o44_int *)(a4))->v)) >> 16), (short)((unsigned int)((((struct o48_int *)(a4))->v)) >> 16));
    t4 = (((struct o68_short *)(a4))->v);
    t5 = (0x1F - (unsigned short)(t4 & 0x1F));
    if ((int)(unsigned short)(t4 & 0x1F) < (int)0x10) {
        t5 = (unsigned short)(t4 & 0x1F);
    }
    u9 = (float)((t5 << 2) << 2);
    if ((int)((t5 << 2) << 2) < 0) {
        u9 = ((float)((t5 << 2) << 2) + 4.2949673e+09f);
    }
    FUN_8c011914(0xFFFFFFFF, (1.0f - (u9 / 256.0f)));
    if ((*(int *)((a4 + 0x3C))) == 0) {
        FUN_8c011970((((int)stk + 16) + 0x8), 0xA00000, 0x200000, 0x80, 0x8C4176BC, 0x1);
        FUN_8c011a08((((int)stk + 16) + 0x8));
        FUN_8c011970((((int)stk + 8) + 0x10), 0xA00000, 0x880000, 0x80, 0x8C4176BC, 0x4);
        FUN_8c011a08((((int)stk + 8) + 0x10));
        FUN_8c011970((((int)stk + 0) + 0x18), 0x640000, 0x400000, 0x80, 0x8C4176BC, 0x2);
        if (((((struct o40_int *)(a4))->v)) == 0) {
            FUN_8c0119f6(((int)stk + 24));
        }
        FUN_8c011a08(((int)stk + 24));
        FUN_8c011970((((int)stk + 16) + 0x8), 0xDC0000, 0x400000, 0x80, 0x8C4176BC, 0x3);
        if (((((struct o40_int *)(a4))->v)) == 1) {
            FUN_8c0119f6(((int)stk + 24));
        }
        FUN_8c011a08(((int)stk + 24));
        FUN_8c011970((((int)stk + 16) + 0x8), 0xA00000, 0xD00000, 0x80, 0x8C4176BC, 0x5);
        if ((int)((((struct o40_int *)(a4))->v)) < (int)0x2) {
        } else {
            FUN_8c0119f6(((int)stk + 24));
        }
    } else {
        if ((*(int *)((a4 + 0x3C))) == 1) {
            FUN_8c011970((((int)stk + 16) + 0x8), 0xA00000, 0x740000, 0x80, 0x8C4176BC, 0x6);
        } else {
            FUN_8c011970((((int)stk + 16) + 0x8), 0xA00000, 0x600000, 0x80, 0x8C4176BC, 0x7);
            FUN_8c011a08((((int)stk + 16) + 0x8));
            FUN_8c011970((((int)stk + 8) + 0x10), 0x640000, 0xB00000, 0x80, 0x8C4176BC, 0x9);
            if (((((struct o40_int *)(a4))->v)) == 0) {
                FUN_8c0119f6(((int)stk + 24));
            }
            FUN_8c011a08(((int)stk + 24));
            FUN_8c011970((((int)stk + 16) + 0x8), 0xDC0000, 0xB00000, 0x80, 0x8C4176BC, 0x8);
            if (((((struct o40_int *)(a4))->v)) == 1) {
                FUN_8c0119f6(((int)stk + 24));
            }
        }
    }
    return (FUN_8c011a08(((int)stk + 24)));
}

int FUN_8c04f0ec(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o8C_int *)(a4))->v);
    *(unsigned int *)((a4 + 0x1C)) = ((((struct o44_int *)(t0))->v));
    *(unsigned int *)((a4 + 0x20)) = ((((struct o48_int *)(t0))->v));
    if ((*(signed char *)((a4 + 0x84))) == 0) {
        (((struct o70_uint *)(a4))->v) = 0x8C4CAC0C;
        (((struct o5E_ushort *)(a4))->v) = 0x0;
        (((struct o5D_uchar *)(a4))->v) = 0x5C;
        FUN_8c0210be((0xA0 + a4), (*(signed char *)((a4 + 0x9A))), ((((struct o98_short *)(a4))->v)), 0x63, 0x1);
        t1 = (0xB0 + a4);
        for (;;) {
            *(unsigned int *)((t1 + 0x0)) = 0x0;
            t1 = (t1 + 0x4);
            if ((unsigned int)t1 >= (unsigned int)((0xB0 + a4) + 0x30)) {
                break;
            }
        }
        (((struct o9C_ushort *)(a4))->v) = 0x0;
    } else {
        if ((int)(*(signed char *)((a4 + 0x84))) < (int)0x2) {
            if ((int)((((struct o68_short *)(t0))->v)) < 0) {
                (((struct o84_ushort *)(a4))->v) = 0x2;
            }
            if ((int)(*(short *)((t0 + 0x1A))) >= (int)0x2) {
                (((struct o8C_uint *)(a4))->v) = 0x0;
                (((struct o84_ushort *)(a4))->v) = 0x3;
            }
            if (((((struct o90_int *)(a4))->v)) != 0) {
                (((struct o84_ushort *)(a4))->v) = 0x2;
            }
        }
    }
    t0 = *(signed char *)((a4 + 0x84));
    if (t0 != 0) {
        if (t0 != 1) {
            if (t0 != 2) {
                if (t0 == 3) {
                    *(unsigned short *)((a4 + 0x1A)) = 0x2;
                }
            } else {
                t0 = (0xE0 + a4);
                for (;;) {
                    *(unsigned int *)((t0 + 0x0)) = 0x0;
                    t0 = (t0 + 0x4);
                    if ((unsigned int)t0 >= (unsigned int)((0xE0 + a4) + 0x200)) {
                        break;
                    }
                }
                (((struct o2E2_ushort *)(a4))->v) = (FUN_8c04b0ae(((((struct o2E2_short *)(a4))->v)), 0x0, 0x100));
                t0 = FUN_8c04b0ae((*(int *)((a4 + 0x3C))), 0x80, 0x10);
                *(unsigned int *)((a4 + 0x3C)) = t0;
                if (t0 == 0x80) {
                    (((struct o84_ushort *)(a4))->v) = 0x3;
                    (((struct o87_uchar *)(a4))->v) = 0x1;
                }
            }
        } else {
            (((struct o2E2_ushort *)(a4))->v) = (FUN_8c04b0ae(((((struct o2E2_short *)(a4))->v)), 0x800, 0x8));
            t0 = FUN_8c04b08e(((-(*(int *)((a4 + 0x3C)))) + 0x100), 0x10);
            t1 = t0;
            if ((int)t0 < 0) {
                t1 = (t0 + 0xF);
            }
            t0 = *(int *)((a4 + 0x3C));
            *(unsigned int *)((a4 + 0x3C)) = (t0 + ((int)t1 >> 4));
            if ((int)(t0 + ((int)t1 >> 4)) >= (int)0xC0) {
                t0 = FUN_8c04b7c6((0xE0 + a4));
                if (t0 != 0) {
                    (((struct o2E0_ushort *)(a4))->v) = (((((struct o2E0_short *)(a4))->v)) + 0x1);
                    if (((int)((int)((((struct o2E0_short *)(a4))->v)) % (int)0x3C)) == 0) {
                        t0 = (0xE0 + a4);
                        for (;;) {
                            *(unsigned int *)((t0 + 0x0)) = 0xFFFFFFFF;
                            t0 = (t0 + 0x4);
                            if ((unsigned int)t0 >= (unsigned int)((0xE0 + a4) + 0x200)) {
                                break;
                            }
                        }
                    }
                } else {
                    (((struct o2E0_ushort *)(a4))->v) = 0x0;
                }
            }
        }
    } else {
        t0 = (0xE0 + a4);
        for (;;) {
            *(unsigned int *)((t0 + 0x0)) = 0x0;
            t0 = (t0 + 0x4);
            if ((unsigned int)t0 >= (unsigned int)((0xE0 + a4) + 0x200)) {
                break;
            }
        }
        (((struct o2E2_ushort *)(a4))->v) = 0x0;
        *(unsigned int *)((a4 + 0x3C)) = 0x10;
        (((struct o84_ushort *)(a4))->v) = 0x1;
    }
    if ((*(signed char *)((a4 + 0x87))) == 0) {
        (((struct o60_ushort *)(a4))->v) = (((((struct o60_short *)(a4))->v)) + ((((struct o2E2_short *)(a4))->v)));
        t0 = *(int *)((a4 + 0x3C));
        (((struct o64_ushort *)(a4))->v) = t0;
        (((struct o62_ushort *)(a4))->v) = t0;
        return FUN_8c04ee68(a4);
    }
    return 0x87;
}

int FUN_8c02601c(int a4, int a5, int a6, int a7, float f4)
{
    int stk[8];
    register int t3;
    register int t6;
    register int t18;
    register int t5;
    register int t2;
    register int t4;
    int t21;
    register int t58;
    register int t24;
    register int t64;
    register int t7;
    register float t25;
    register float t27;
    register int t30;
    register int t38;
    register int t47;
    register float t65;
    register float t67;
    register int t71;
    register int t79;
    register int t88;
    register float u31;
    int t61;
    register float u32;
    register float u35;
    register float u36;
    register float u40;
    register float u41;
    register float u44;
    register float u45;
    register float u70;
    register float u73;
    register float u76;
    register float u77;
    register float u82;
    register float u83;
    register float u86;
    register float u87;

    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 4)) = (*(int *)((a6 + 0x0)));
    *(unsigned int *)(((int)stk + 16)) = (*(int *)((a6 + 0x4)));
    t2 = (((struct o0_int *)0x8C4C95EC)->v);
    t3 = *(short *)((a4 + 0x2));
    t4 = (((struct o4_int *)0x8C4C95EC)->v);
    t5 = *(short *)((a4 + 0x0));
    *(unsigned int *)(((int)stk + 8)) = (t5 - 1);
    t6 = *(short *)((a4 + 0x4));
    t7 = *(int *)(((int)stk + 12));
    if ((0x1 & (unsigned char)a7) != 0) {
        *(unsigned int *)(((int)stk + 24)) = (t7 & 0xFFFFFF);
        t18 = (t5 - (t3 - 1));
        if (((unsigned char)(*(signed char *)((a4 + 0x7))) & 1) != 0) {
            t18 = 0x0;
        }
    } else {
        if ((0x2 & (unsigned char)a7) != 0) {
            *(unsigned int *)(((int)stk + 24)) = (t7 & 0xFFFFFF);
            t18 = (t3 - 1);
            if (((unsigned char)(*(signed char *)((a4 + 0x7))) & 1) != 0) {
                t18 = t5;
            }
        }
    }
    t21 = *(int *)(((int)stk + 8));
    t24 = *(short *)(((*(int *)((a4 + 0x10))) + ((((t6 - 1) - (t3 - 1)) & t21) << 1)));
    *(unsigned short *)(((int)stk + 28)) = t24;
    *(unsigned int *)(((int)stk + 20)) = ((unsigned short)t24 + 0x4000);
    t25 = FUN_8c0678f8(((unsigned short)t24 + 0x4000));
    t27 = FUN_8c067908((*(int *)(((int)stk + 20))));
    t30 = *(int *)(((int)stk + 4));
    u31 = (t25 * f4);
    u32 = ((*(float *)((((((t6 - 1) - (t3 - 1)) & t21) << 2) + (*(int *)((a4 + 0x8)))))) + u31);
    (((struct o10_float *)(t30))->v) = (u32 - ((float)t2 / 65536.0f));
    u35 = (t27 * f4);
    u36 = ((*(float *)((((((t6 - 1) - (t3 - 1)) & t21) << 2) + (*(int *)((a4 + 0xC)))))) + u35);
    (((struct o4_float *)((t30 + 0x10)))->v) = (u36 - ((float)t4 / 65536.0f));
    t38 = *(int *)(((int)stk + 4));
    u40 = (t25 * f4);
    u41 = ((*(float *)((((((t6 - 1) - (t3 - 1)) & t21) << 2) + (*(int *)((a4 + 0x8)))))) - u40);
    (((struct o18_float *)(t38))->v) = (u41 - ((float)t2 / 65536.0f));
    u44 = (t27 * f4);
    u45 = ((*(float *)((((((t6 - 1) - (t3 - 1)) & t21) << 2) + (*(int *)((a4 + 0xC)))))) - u44);
    (((struct o4_float *)((t38 + 0x18)))->v) = (u45 - ((float)t4 / 65536.0f));
    if ((0x3 & (unsigned char)a7) != 0) {
        t47 = (*(int *)(((int)stk + 16)));
        *(int *)((int)stk + 0) = t47;
        *(unsigned int *)((t47 + 0x0)) = (((((int)((unsigned int)((t18 << 8) - t18) / (unsigned int)t5)) << 16) << 8) | (*(int *)(((int)stk + 24))));
    } else {
        *(unsigned int *)(((*(int *)(((int)stk + 16))) + 0x0)) = (*(int *)(((int)stk + 12)));
    }
    t58 = (t18 + (t3 - 1));
    if ((0x1 & (unsigned char)a7) != 0) {
    } else {
        t58 = t18;
        if ((0x2 & (unsigned char)a7) != 0) {
            t58 = (t18 - (t3 - 1));
        }
    }
    t61 = *(int *)(((int)stk + 8));
    t64 = *(short *)(((*(int *)((a4 + 0x10))) + ((((((t6 - 1) - (t3 - 1)) & t21) + (t3 - 1)) & t61) << 1)));
    *(unsigned short *)(((int)stk + 20)) = t64;
    *(unsigned int *)(((int)stk + 8)) = ((unsigned short)t64 + 0x4000);
    t65 = FUN_8c0678f8(((unsigned short)t64 + 0x4000));
    t67 = FUN_8c067908((*(int *)(((int)stk + 8))));
    u70 = (t65 * f4);
    t71 = *(int *)(((int)stk + 4));
    u73 = ((*(float *)((((((((t6 - 1) - (t3 - 1)) & t21) + (t3 - 1)) & t61) << 2) + (*(int *)((a4 + 0x8)))))) + u70);
    (((struct o20_float *)(t71))->v) = (u73 - ((float)t2 / 65536.0f));
    u76 = (t67 * f4);
    u77 = ((*(float *)((((((((t6 - 1) - (t3 - 1)) & t21) + (t3 - 1)) & t61) << 2) + (*(int *)((a4 + 0xC)))))) + u76);
    (((struct o4_float *)((0x20 + t71)))->v) = (u77 - ((float)t4 / 65536.0f));
    t79 = *(int *)(((int)stk + 4));
    u82 = (t65 * f4);
    u83 = ((*(float *)((((((((t6 - 1) - (t3 - 1)) & t21) + (t3 - 1)) & t61) << 2) + (*(int *)((a4 + 0x8)))))) - u82);
    (((struct o28_float *)(t79))->v) = (u83 - ((float)t2 / 65536.0f));
    u86 = (t67 * f4);
    u87 = ((*(float *)((((((((t6 - 1) - (t3 - 1)) & t21) + (t3 - 1)) & t61) << 2) + (*(int *)((a4 + 0xC)))))) - u86);
    (((struct o4_float *)((0x28 + t79)))->v) = (u87 - ((float)t4 / 65536.0f));
    t88 = *(int *)(((int)stk + 16));
    if (((unsigned char)a7 & 0x3) != 0) {
        *(unsigned int *)(((0x4 + t88) + 0x0)) = (((((int)((unsigned int)((t58 << 8) - t58) / (unsigned int)t5)) << 16) << 8) | (*(int *)(((int)stk + 24))));
    } else {
        *(unsigned int *)(((0x4 + t88) + 0x0)) = (*(int *)(((int)stk + 12)));
    }
    return 0x2;
}
