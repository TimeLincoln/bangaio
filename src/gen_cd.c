/* Straight-line functions with calls and guards (batch gen_cd): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o180_short { char p[0x180]; short v; };
struct o180_ushort { char p[0x180]; unsigned short v; };
struct o182_short { char p[0x182]; short v; };
struct o24_ushort { char p[0x24]; unsigned short v; };
struct o3A_short { char p[0x3A]; short v; };
struct o3C_short { char p[0x3C]; short v; };
struct o3E_short { char p[0x3E]; short v; };
struct o40_int { char p[0x40]; int v; };
struct o5E_short { char p[0x5E]; short v; };
struct o62_short { char p[0x62]; short v; };
struct o68_short { char p[0x68]; short v; };
struct o68_ushort { char p[0x68]; unsigned short v; };
struct o6C_short { char p[0x6C]; short v; };
struct o6C_ushort { char p[0x6C]; unsigned short v; };
struct o6E_short { char p[0x6E]; short v; };
struct o70_short { char p[0x70]; short v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o72_short { char p[0x72]; short v; };
struct o72_ushort { char p[0x72]; unsigned short v; };
struct o74_short { char p[0x74]; short v; };
struct o74_ushort { char p[0x74]; unsigned short v; };
struct o78_short { char p[0x78]; short v; };
struct o78_ushort { char p[0x78]; unsigned short v; };
struct o7C_short { char p[0x7C]; short v; };
struct oAC_short { char p[0xAC]; short v; };
struct oD0_short { char p[0xD0]; short v; };
struct oD0_ushort { char p[0xD0]; unsigned short v; };
int FUN_8c010c8c(int);
int FUN_8c010eb4(int, int, int, int);
int FUN_8c011482(int, int);
int FUN_8c01150e(int);
int FUN_8c011536(int);
int FUN_8c01181e(void);
int FUN_8c011838(int);
int FUN_8c011914(int, float);
int FUN_8c011970(int, int, int, int, int, int);
int FUN_8c0119ba(int, int, float, float, float, float);
int FUN_8c0119f6(int);
int FUN_8c011a08(int);
int FUN_8c011b76(int, int, int);
int FUN_8c0140aa(int, int);
int FUN_8c014144(int);
int FUN_8c01b61c(void);
int FUN_8c01e424(int);
int FUN_8c021708(int);
int FUN_8c03f44c(int, int);
int FUN_8c03f4a4(int, int);
int FUN_8c03ff24(int, int);
int FUN_8c0409c0(int, int);
int FUN_8c041370(int, int);
int FUN_8c041d58(int, int);
int FUN_8c045c34(int, int);
int FUN_8c0484ec(int, int);
int FUN_8c0495b4(int);
int FUN_8c049ab8(int, int);
int FUN_8c049b58(int);
int FUN_8c049bb4(int);
int FUN_8c04a03c(int);
int FUN_8c04a18a(int);
int FUN_8c04a1a6(int);
int FUN_8c04a228(int);
int FUN_8c04a272(int);
int FUN_8c04a35a(int);
int FUN_8c04aff2(int);
int FUN_8c04b020(void);
int FUN_8c04d7d4(int, int);
int FUN_8c04ed90(int, int);
int FUN_8c04fbbc(int, int);
int FUN_8c051116(int, int);
int FUN_8c05154c(int, int, int);
int FUN_8c05243e(int);
int FUN_8c0524d0(int, int);
int FUN_8c066d90(int);
int FUN_8c067300(int, int, int, int, int);
int FUN_8c06730e(int, int, int, int);
int FUN_8c0673ec(int);
int syFree(int);
int syMalloc(int);
int FUN_8c01b2fe(int a4);
int FUN_8c01a3ae(int a4);
int FUN_8c01389c(int a4, int a5);
void FUN_8c01e08e(int a4, int a5, int a6, int a7);
int FUN_8c048748(int a4, int a5, int a6, int a7);

int FUN_8c01b2fe(int a4)
{
    int stk[23];
    register int t5;
    register int t4;
    register float u9;
    register int t19;
    register int t29;
    register int t42;
    register int t45;
    register int t39;

    FUN_8c011970((((int)stk + 40) + 0xC), 0xA00000, 0x780000, 0x0, 0x8C4179D8, 0x1);
    FUN_8c011b76((((int)stk + 48) + 0x4), (short)((unsigned int)(*(int *)(((a4 + 0x38) + 0x0))) >> 16), (short)((unsigned int)(*(int *)(((a4 + 0x38) + 0x4))) >> 16));
    t4 = (((struct o5E_short *)(a4))->v);
    t5 = (0x1F - (unsigned short)(t4 & 0x1F));
    if ((int)(unsigned short)(t4 & 0x1F) < (int)0x10) {
        t5 = (unsigned short)(t4 & 0x1F);
    }
    u9 = (float)((t5 << 2) << 2);
    if ((int)((t5 << 2) << 2) < 0) {
        u9 = ((float)((t5 << 2) << 2) + 4.2949673e+09f);
    }
    FUN_8c011914(0xFFFFFFFF, (1.0f - (u9 / 256.0f)));
    FUN_8c011970((((int)stk + 40) + 0xC), 0xA00000, 0x380000, 0x80, 0x8C417998, 0x1);
    FUN_8c011a08((((int)stk + 40) + 0xC));
    FUN_8c011970((((int)stk + 32) + 0x14), 0x380000, 0x900000, 0x82, 0x8C417998, 0x2);
    FUN_8c011a08((((int)stk + 48) + 0x4));
    t19 = (int)((int)(*(signed char *)(((*(int *)0x8C4CAE0C) + 0x5))) / (int)0xA);
    if ((int)(short)t19 > 0) {
        FUN_8c011970((((int)stk + 40) + 0xC), 0x880000, 0x380000, 0x80, 0x8C417998, (t19 + 0xA));
        FUN_8c011a08((((int)stk + 48) + 0x4));
    }
    t29 = (int)((int)(*(signed char *)(((*(int *)0x8C4CAE0C) + 0x5))) % (int)0xA);
    *(unsigned short *)(((int)stk + 48)) = t29;
    FUN_8c011970((((int)stk + 40) + 0xC), 0xB80000, 0x380000, 0x80, 0x8C417998, (t29 + 0xA));
    FUN_8c011a08((((int)stk + 40) + 0xC));
    FUN_8c011970((((int)stk + 32) + 0x14), 0x750000, 0x910000, 0x81, 0x8C417998, 0x7);
    FUN_8c011a08((((int)stk + 32) + 0x14));
    *(unsigned short *)(((int)stk + 48)) = (*(short *)(((FUN_8c01e424((*(signed char *)(((*(int *)0x8C4CAE0C) + 0x5))))) + 0x0)));
    t39 = (*(short *)(((int)stk + 48)));
    FUN_8c011970((((int)stk + 24) + 0x1C), 0x750000, 0x910000, 0x80, 0x8C4179B8, t39);
    FUN_8c011a08((((int)stk + 24) + 0x1C));
    t42 = (((struct o7C_short *)(a4))->v);
    *(unsigned short *)(((int)stk + 48)) = (t42 + 0x50);
    FUN_8c011970((((int)stk + 16) + 0x24), 0x180000, 0x300000, 0x80, 0x8C417998, (t42 + 0x50));
    FUN_8c011a08((((int)stk + 16) + 0x24));
    t45 = (((struct o7C_short *)(a4))->v);
    *(unsigned short *)(((int)stk + 48)) = (t45 + 0x5A);
    FUN_8c011970((((int)stk + 8) + 0x2C), 0x1280000, 0x300000, 0x80, 0x8C417998, (t45 + 0x5A));
    FUN_8c011a08((((int)stk + 8) + 0x2C));
    FUN_8c011970((((int)stk + 0) + 0x34), 0xF00000, 0x740000, 0x80, 0x8C417998, 0x3);
    if ((*(signed char *)((a4 + 0x5C))) == 0) {
        FUN_8c0119f6((((int)stk + 48) + 0x4));
    }
    FUN_8c011a08((((int)stk + 48) + 0x4));
    FUN_8c011970((((int)stk + 40) + 0xC), 0xF00000, 0x900000, 0x80, 0x8C417998, 0x4);
    if ((*(signed char *)((a4 + 0x5C))) == 1) {
        FUN_8c0119f6((((int)stk + 48) + 0x4));
    } else {
        if ((int)(*(signed char *)(((*(int *)0x8C4CAE0C) + 0x5))) > (int)((((struct o62_short *)(a4))->v))) {
            FUN_8c0119ba((((int)stk + 48) + 0x4), 0x0, 1.0f, 0.5f, 0.5f, 0.5f);
        }
    }
    FUN_8c011a08((((int)stk + 48) + 0x4));
    FUN_8c011970((((int)stk + 40) + 0xC), 0xF00000, 0xAC0000, 0x80, 0x8C417998, 0x5);
    if ((*(signed char *)((a4 + 0x5C))) == 2) {
        FUN_8c0119f6((((int)stk + 48) + 0x4));
    }
    FUN_8c011a08((((int)stk + 48) + 0x4));
    return (FUN_8c01b61c());
}

int FUN_8c01a3ae(int a4)
{
    int stk[21];
    register int t11;
    register int t10;
    register int t27;
    register int t29;
    register int t57;
    register int t59;
    register float u15;
    int t41;
    int t70;

    FUN_8c011970((((int)stk + 24) + 0x14), 0xA00000, 0x780000, 0x0, 0x8C417910, 0x1);
    FUN_8c011b76((((int)stk + 24) + 0x14), (short)((unsigned int)((((struct o40_int *)(a4))->v)) >> 16), (short)((unsigned int)(*(int *)(((a4 + 0x40) + 0x4))) >> 16));
    FUN_8c011970((((int)stk + 16) + 0x1C), 0xA00000, 0x280000, 0x80, 0x8C4178F0, 0x1);
    FUN_8c011a08((((int)stk + 16) + 0x1C));
    FUN_8c011970((((int)stk + 8) + 0x24), 0xC80000, 0x500000, 0x80, 0x8C4178F0, 0x5);
    FUN_8c011a08((((int)stk + 8) + 0x24));
    FUN_8c011970((((int)stk + 0) + 0x2C), 0xC80000, 0x800000, 0x80, 0x8C4178F0, 0x5);
    FUN_8c011a08((((int)stk + 32) + 0xC));
    t10 = (((struct o3E_short *)(a4))->v);
    t11 = (0x1F - (unsigned short)(t10 & 0x1F));
    if ((int)(unsigned short)(t10 & 0x1F) < (int)0x10) {
        t11 = (unsigned short)(t10 & 0x1F);
    }
    u15 = (float)((t11 << 2) << 2);
    if ((int)((t11 << 2) << 2) < 0) {
        u15 = ((float)((t11 << 2) << 2) + 4.2949673e+09f);
    }
    FUN_8c011914(0xFFFFFFFF, (1.0f - (u15 / (*(float *)0x8C01A67C))));
    FUN_8c011970((((int)stk + 24) + 0x14), 0x600000, 0x500000, 0x80, 0x8C4178F0, 0x2);
    if ((*(signed char *)((a4 + 0x38))) == 0) {
        FUN_8c0119f6((((int)stk + 32) + 0xC));
    }
    FUN_8c011a08((((int)stk + 32) + 0xC));
    t27 = (((struct o3A_short *)(a4))->v);
    t29 = (int)((int)((int)((int)t27 / (int)0x64)) % (int)0xA);
    *(unsigned short *)(((int)stk + 36)) = ((int)((int)((int)((int)t27 / (int)0xA)) % (int)0xA));
    *(unsigned short *)(((int)stk + 40)) = ((int)((int)t27 % (int)0xA));
    *(unsigned int *)(((int)stk + 32)) = (short)t29;
    if ((int)(short)t29 > 0) {
        *(unsigned int *)(((int)stk + 56)) = 0xA80000;
        *(unsigned short *)(((int)stk + 46)) = (t29 + 0xA);
        FUN_8c011a08((((int)stk + 32) + 0xC));
    }
    if (((int)(*(int *)(((int)stk + 32))) <= 0) && (t41 = *(short *)(((int)stk + 36)), (int)t41 <= 0)) {
    } else {
        *(unsigned int *)(((int)stk + 56)) = 0xC80000;
        *(unsigned short *)(((int)stk + 46)) = ((*(short *)(((int)stk + 36))) + 0xA);
        FUN_8c011a08((((int)stk + 32) + 0xC));
    }
    *(unsigned int *)(((int)stk + 56)) = 0xE80000;
    *(unsigned short *)(((int)stk + 46)) = ((*(short *)(((int)stk + 40))) + 0xA);
    FUN_8c011a08((((int)stk + 32) + 0xC));
    FUN_8c011970((((int)stk + 24) + 0x14), 0x600000, 0x800000, 0x80, 0x8C4178F0, 0x3);
    if ((*(signed char *)((a4 + 0x38))) == 1) {
        FUN_8c0119f6((((int)stk + 32) + 0xC));
    }
    FUN_8c011a08((((int)stk + 32) + 0xC));
    t57 = (((struct o3C_short *)(a4))->v);
    t59 = (int)((int)((int)((int)t57 / (int)0x64)) % (int)0xA);
    *(unsigned short *)(((int)stk + 32)) = ((int)((int)((int)((int)t57 / (int)0xA)) % (int)0xA));
    *(unsigned short *)(((int)stk + 36)) = ((int)((int)t57 % (int)0xA));
    if ((int)(short)t59 > 0) {
        *(unsigned int *)(((int)stk + 56)) = 0xA80000;
        *(unsigned short *)(((int)stk + 46)) = (t59 + 0xA);
        FUN_8c011a08((((int)stk + 32) + 0xC));
    }
    if (((int)(short)t59 <= 0) && (t70 = *(short *)(((int)stk + 32)), (int)t70 <= 0)) {
    } else {
        *(unsigned int *)(((int)stk + 56)) = 0xC80000;
        *(unsigned short *)(((int)stk + 46)) = ((*(short *)(((int)stk + 32))) + 0xA);
        FUN_8c011a08((((int)stk + 32) + 0xC));
    }
    *(unsigned int *)(((int)stk + 56)) = 0xE80000;
    *(unsigned short *)(((int)stk + 46)) = ((*(short *)(((int)stk + 36))) + 0xA);
    FUN_8c011a08((((int)stk + 32) + 0xC));
    FUN_8c011970((((int)stk + 24) + 0x14), 0xA00000, 0xAC0000, 0x80, 0x8C4178F0, 0x4);
    if ((*(signed char *)((a4 + 0x38))) == 2) {
        FUN_8c0119f6((((int)stk + 32) + 0xC));
    }
    FUN_8c011a08((((int)stk + 32) + 0xC));
    FUN_8c011970((((int)stk + 24) + 0x14), 0xA00000, 0xCC0000, 0x80, 0x8C4178F0, 0x6);
    if ((*(signed char *)((a4 + 0x38))) == 3) {
        FUN_8c0119f6((((int)stk + 32) + 0xC));
    }
    return (FUN_8c011a08((((int)stk + 32) + 0xC)));
}

int FUN_8c01389c(int a4, int a5)
{
    int stk[23];
    register int t35;
    register int t29;
    register int t34;
    register int t36;
    register int t27;
    register int t28;
    register int t56;
    register int t47;
    register int t61;
    register int t6;
    register int t5;
    register int t89;
    register int t4;
    register int t49;
    register int t62;
    register int t90;
    register int t50;
    register int t51;
    register int t15;
    register int t44;
    register int t57;
    register int t58;
    register int t67;
    register int t81;
    register int t94;
    register int t99;
    register int t76;
    register int t80;
    register int t3;
    register int t46;
    register int t48;

    *(unsigned int *)(((int)stk + 4)) = a5;
    FUN_8c011838(a4);
    *(unsigned short *)((a4 + 0x4)) = (*(short *)(((*(int *)(((int)stk + 4))) + 0x0)));
    t4 = t3;
    t5 = 0x0;
    t6 = 0x0;
    for (;;) {
        if ((int)t5 >= (int)(unsigned short)(*(short *)((a4 + 0x4)))) {
            break;
        }
        t4 = (*(int *)(((int)stk + 4)));
        t4 = (FUN_8c0140aa(t4, t5));
        t5 = (t5 + 0x1);
        if (t4 != 0) {
            t6 = (t6 + 0x1);
        }
    }
    *(unsigned int *)(((int)stk + 28)) = (FUN_8c010c8c(((t6 << 2) << 1)));
    *(unsigned int *)(((int)stk + 32)) = (FUN_8c010c8c((((t6 << 1) + t6) << 2)));
    t15 = *(short *)((a4 + 0x4));
    *(unsigned int *)(((int)stk + 24)) = (FUN_8c010c8c(((((unsigned short)t15 << 2) + (unsigned short)t15) << 2)));
    if ((*(int *)(((int)stk + 28))) != 0) {
        if ((*(int *)(((int)stk + 32))) != 0) {
            if ((*(int *)(((int)stk + 24))) == 0) {
            } else {
                *(unsigned short *)((a4 + 0x6)) = t6;
                *(unsigned int *)((a4 + 0x8)) = (*(int *)(((int)stk + 28)));
                *(unsigned int *)((a4 + 0xC)) = (*(int *)(((int)stk + 24)));
                *(unsigned int *)((a4 + 0x10)) = (*(int *)(((int)stk + 32)));
                *(unsigned int *)((a4 + 0x14)) = t6;
                FUN_8c0673ec((a4 + 0x10));
                *(unsigned int *)(((int)stk + 8)) = 0x0;
                *(unsigned int *)(((int)stk + 16)) = 0x0;
                t29 = t5;
                for (;;) {
                    if ((int)(*(int *)(((int)stk + 16))) < (int)(unsigned short)(*(short *)((a4 + 0x4)))) {
                        t34 = FUN_8c0140aa((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 16))));
                        t35 = *(int *)(((int)stk + 16));
                        t36 = *(int *)(((int)stk + 24));
                        if (t34 == 0) {
                            *(unsigned short *)((((((t35 << 2) + t35) << 2) + t36) + 0x2)) = 0x0;
                            *(unsigned short *)((((((t35 << 2) + t35) << 2) + t36) + 0x0)) = 0x0;
                            *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) + 0x1);
                            continue;
                        }
                        *(unsigned int *)(((int)stk + 36)) = 0x900;
                        t29 = 0x8;
                        for (;;) {
                            if ((int)t29 >= (int)(*(short *)((t34 + 0x0)))) {
                                break;
                            }
                            t29 = (t29 + t29);
                        }
                        t28 = 0x8;
                        for (;;) {
                            if ((int)t28 >= (int)(*(short *)((t34 + 0x2)))) {
                                break;
                            }
                            t28 = (t28 + t28);
                        }
                        t27 = 0x8C062FEE;
                        *(unsigned int *)(((int)stk + 40)) = ((*(int *)(((*(int *)(((int)stk + 4))) + 0x14))) + (*(int *)((t34 + 0x4))));
                        t44 = syMalloc(((t29 * t28) << 1));
                        *(unsigned int *)(((int)stk + 12)) = t44;
                        if (t44 != 0) {
                            t47 = t46;
                            t49 = t48;
                            t50 = (t29 * 0x0);
                            t51 = 0x0;
                            for (;;) {
                                if ((int)t51 >= (int)t28) {
                                    break;
                                }
                                t47 = t50;
                                t49 = 0x0;
                                t47 = (t47 << 1);
                                t47 = (t47 + ((*(int *)(((int)stk + 12)))));
                                if ((int)t29 > 0) {
                                    for (;;) {
                                        t49 = (t49 + 0x1);
                                        *(unsigned short *)((t47 + 0x0)) = 0x0;
                                        t47 = (t47 + 0x2);
                                        if ((int)t49 >= (int)t29) {
                                            break;
                                        }
                                    }
                                }
                                t50 = (t50 + t29);
                                t51 = (t51 + 0x1);
                            }
                            *(unsigned int *)(((int)stk + 20)) = 0x0;
                            for (;;) {
                                t57 = *(int *)(((int)stk + 20));
                                t58 = *(short *)((t34 + 0x2));
                                if ((int)t57 >= (int)t58) {
                                    break;
                                }
                                t56 = (*(int *)(((int)stk + 20)));
                                t27 = 0x0;
                                t56 = (t29 * t56);
                                *(unsigned int *)(((int)stk + 44)) = t56;
                                t61 = t58;
                                t62 = t57;
                                for (;;) {
                                    t56 = (*(short *)((t34 + 0x0)));
                                    if ((int)t27 >= (int)t56) {
                                        break;
                                    }
                                    t61 = (*(int *)(((int)stk + 12)));
                                    t61 = (t61 + (((*(int *)(((int)stk + 44))) + t27) << 1));
                                    t67 = t61;
                                    *(int *)((int)stk + 0) = t67;
                                    t62 = (*(int *)(((int)stk + 20)));
                                    t61 = (*(int *)(((int)stk + 40)));
                                    t61 = (FUN_8c014144((*(short *)((((((*(short *)((t34 + 0x0))) * t62) + t27) << 1) + t61)))));
                                    t62 = t67;
                                    t27 = (t27 + 0x1);
                                    *(unsigned short *)((t62 + 0x0)) = t61;
                                }
                                t56 = (*(int *)(((int)stk + 20)));
                                t56 = (t56 + 0x1);
                                *(unsigned int *)(((int)stk + 20)) = t56;
                            }
                            t76 = t28;
                            t27 = 0x8C067300;
                            FUN_8c067300((((int)stk + 0) + 0x30), (*(int *)(((int)stk + 12))), (*(int *)(((int)stk + 36))), t29, t76);
                            *(int *)((int)stk + 0) = 0x40800000;
                            t80 = FUN_8c01181e();
                            t81 = *(int *)(((int)stk + 8));
                            FUN_8c06730e(((((t81 << 1) + t81) << 2) + (*(int *)(((int)stk + 32)))), (((int)stk + 0) + 0x30), t80, 0x40800000);
                            t27 = 0x8C066D90;
                            t27 = (FUN_8c066d90((*(int *)(((int)stk + 8)))));
                            syFree((*(int *)(((int)stk + 12))));
                            if (t27 != 1) {
                                break;
                            }
                            t89 = *(int *)(((int)stk + 8));
                            t90 = *(int *)(((int)stk + 28));
                            *(unsigned short *)(((((t89 << 2) << 1) + t90) + 0x0)) = 0x1;
                            *(unsigned short *)(((((t89 << 2) << 1) + t90) + 0x2)) = 0x10;
                            *(unsigned short *)(((((t89 << 2) << 1) + t90) + 0x4)) = t29;
                            *(unsigned short *)(((((t89 << 2) << 1) + t90) + 0x6)) = t28;
                            *(unsigned short *)((((((t35 << 2) + t35) << 2) + t36) + 0x0)) = (*(short *)((t34 + 0x0)));
                            *(unsigned short *)((((((t35 << 2) + t35) << 2) + t36) + 0x2)) = (*(short *)((t34 + 0x2)));
                            t94 = *(short *)((t34 + 0x0));
                            *(unsigned short *)((((((t35 << 2) + t35) << 2) + t36) + 0x4)) = (((int)((unsigned int)((int)((unsigned int)t94 + (unsigned int)0x0)) + ((((int)0x0 > (int)t94)) ? 1u : 0u))) >> 1);
                            t99 = *(short *)((t34 + 0x2));
                            *(unsigned short *)((((((t35 << 2) + t35) << 2) + t36) + 0x6)) = (((int)((unsigned int)((int)((unsigned int)t99 + (unsigned int)0x0)) + ((((int)0x0 > (int)t99)) ? 1u : 0u))) >> 1);
                            *(unsigned short *)((((((t35 << 2) + t35) << 2) + t36) + 0x8)) = 0x0;
                            *(unsigned short *)((((((t35 << 2) + t35) << 2) + t36) + 0xA)) = 0x0;
                            *(unsigned short *)((((((t35 << 2) + t35) << 2) + t36) + 0xC)) = ((int)((int)((*(short *)((t34 + 0x0))) << 8) / (int)t29));
                            *(unsigned short *)((((((t35 << 2) + t35) << 2) + t36) + 0xE)) = ((int)((int)((*(short *)((t34 + 0x2))) << 8) / (int)t28));
                            *(unsigned short *)((((((t35 << 2) + t35) << 2) + t36) + 0x10)) = t89;
                            *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x1);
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

void FUN_8c01e08e(int a4, int a5, int a6, int a7)
{
    int stk[12];
    register int t18;
    register int t19;
    register int t4;
    register int t5;
    register int t20;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned short *)(((int)stk + 12)) = a6;
    *(unsigned char *)(((int)stk + 0)) = a7;
    FUN_8c021708((((int)stk + 0) + 0x10));
    *(unsigned short *)(((int)stk + 30)) = (*(short *)(((int)stk + 12)));
    *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 4)));
    *(unsigned int *)(((int)stk + 20)) = (*(int *)(((int)stk + 8)));
    t4 = *(signed char *)(((int)stk + 0));
    t5 = *(short *)(((int)stk + 30));
    if ((t4 & 0x1) != 0) {
        if ((t5 & 0x2) != 0) {
            *(unsigned short *)(((int)stk + 32)) = 0x4000;
        } else {
            *(unsigned short *)(((int)stk + 32)) = 0xC000;
        }
    } else {
        if ((t5 & 0x1) != 0) {
            *(unsigned short *)(((int)stk + 32)) = 0x8000;
        } else {
            *(unsigned short *)(((int)stk + 32)) = 0x0;
        }
    }
    *(unsigned short *)(((int)stk + 34)) = 0x2;
    *(unsigned char *)(((int)stk + 38)) = 0x2;
    (((struct o24_ushort *)(((int)stk + 0)))->v) = (*(short *)(((FUN_8c01e424((*(short *)0x8C417A0C))) + 0x8)));
    t18 = *(short *)(((int)stk + 34));
    t19 = *(short *)(((int)stk + 30));
    t20 = *(short *)(((int)stk + 36));
    if ((unsigned int)(t20 - 0x90) < (unsigned int)0x27) {
        switch (((t20 - 0x90) << 1)) {
            case 0:
            case 2:
            case 4:
            case 6:
            case 8:
            case 10:
            case 12:
            case 14:
            case 16:
            case 18:
            case 22:
            case 24:
            case 26:
            {
                if ((t4 & 0x1) != 0) {
                    FUN_8c03f44c(((t18 << 2) + 0x8C099BDC), (((int)stk + 0) + 0x10));
                } else {
                    FUN_8c03f4a4(((t18 << 2) + 0x8C099BDC), (((int)stk + 0) + 0x10));
                }
            }
                break;
            case 20:
            {
            }
                break;
            case 28:
            case 30:
            case 32:
            case 34:
            {
                FUN_8c051116(((t18 << 2) + 0x8C099BDC), (((int)stk + 0) + 0x10));
            }
                break;
            case 36:
            case 38:
            {
                FUN_8c04ed90(((t18 << 2) + 0x8C099BDC), (((int)stk + 0) + 0x10));
            }
                break;
            case 40:
            case 42:
            {
                if ((t19 & 0x1) != 0) {
                    *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) + 0x40000);
                } else {
                    *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) - 0x40000);
                }
                *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) + 0x40000);
                FUN_8c0484ec((((*(short *)(((int)stk + 34))) << 2) + 0x8C099BDC), (((int)stk + 0) + 0x10));
            }
                break;
            case 44:
            {
                if ((t19 & 0x1) != 0) {
                    *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) + 0x40000);
                } else {
                    *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) - 0x40000);
                }
                *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) + 0x40000);
                FUN_8c045c34((((*(short *)(((int)stk + 34))) << 2) + 0x8C099BDC), (((int)stk + 0) + 0x10));
            }
                break;
            case 46:
            case 48:
            case 50:
            case 52:
            case 54:
            case 56:
            {
                FUN_8c04d7d4(((t18 << 2) + 0x8C099BDC), (((int)stk + 0) + 0x10));
            }
                break;
            case 58:
            case 60:
            case 62:
            case 64:
            case 66:
            case 68:
            {
                if ((t19 & 0x1) != 0) {
                    *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) + 0x40000);
                } else {
                    *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) - 0x40000);
                }
                *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) + 0x40000);
                FUN_8c03ff24((((*(short *)(((int)stk + 34))) << 2) + 0x8C099BDC), (((int)stk + 0) + 0x10));
            }
                break;
            case 70:
            {
                if ((t19 & 0x1) != 0) {
                    *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) + 0x40000);
                } else {
                    *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) - 0x40000);
                }
                *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) + 0x40000);
                FUN_8c0409c0((((*(short *)(((int)stk + 34))) << 2) + 0x8C099BDC), (((int)stk + 0) + 0x10));
            }
                break;
            case 72:
            {
                if ((t19 & 0x1) != 0) {
                    *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) + 0x40000);
                } else {
                    *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) - 0x40000);
                }
                *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) + 0x40000);
                FUN_8c041370((((*(short *)(((int)stk + 34))) << 2) + 0x8C099BDC), (((int)stk + 0) + 0x10));
            }
                break;
            case 74:
            {
                if ((t19 & 0x1) != 0) {
                    *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) + 0x40000);
                } else {
                    *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) - 0x40000);
                }
                *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) + 0x40000);
                FUN_8c041d58((((*(short *)(((int)stk + 34))) << 2) + 0x8C099BDC), (((int)stk + 0) + 0x10));
            }
                break;
            default:
            {
                FUN_8c04fbbc(((t18 << 2) + 0x8C099BDC), (((int)stk + 0) + 0x10));
            }
                break;
        }
    }
}

int FUN_8c048748(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t28;
    register int t72;
    register int t94;
    register int t18;
    int t19;
    int t73;

    FUN_8c011536((0xEC + a4));
    FUN_8c011536((0x100 + a4));
    FUN_8c011536((0x114 + a4));
    FUN_8c011536((0x128 + a4));
    FUN_8c011536((0x13C + a4));
    FUN_8c011536((0x150 + a4));
    FUN_8c0524d0((a4 + 0x44), ((((struct o78_short *)(a4))->v)));
    FUN_8c05243e((a4 + 0x44));
    FUN_8c049b58(a4);
    if ((*(signed char *)0x8C417694) == 0) {
        if ((((((struct o182_short *)(a4))->v)) == 0) && ((t18 = *(short *)((a4 + 0x18)), (t18 & 0x200) != 0) && (t19 = (((struct o74_short *)(a4))->v), t19 != 0))) {
            if ((int)((((struct o68_short *)(a4))->v)) > 0) {
                (((struct o68_ushort *)(a4))->v) = (((((struct o68_short *)(a4))->v)) - ((((struct o72_short *)(a4))->v)));
                if ((int)((((struct o68_short *)(a4))->v)) < 0) {
                    (((struct o68_ushort *)(a4))->v) = 0x0;
                }
                t28 = FUN_8c04b020();
                if ((short)t28 != 1) {
                    FUN_8c049ab8(a4, 0x5);
                }
                if (((((struct o180_short *)(a4))->v)) == 0) {
                    (((struct o180_ushort *)(a4))->v) = 0x20;
                    FUN_8c05154c(0x87, 0x2, 0xFFFFFFFF);
                }
                FUN_8c011482((0x13C + a4), 0x8C05DC38);
            } else {
                (((struct o70_ushort *)(a4))->v) = 0x20;
            }
            (((struct o78_ushort *)(a4))->v) = (((((struct o78_short *)(a4))->v)) & 0xFFF);
            (((struct o78_ushort *)(a4))->v) = (((((struct o78_short *)(a4))->v)) | ((((struct o74_short *)(a4))->v)));
        }
        (((struct o72_ushort *)(a4))->v) = 0x0;
        (((struct o74_ushort *)(a4))->v) = 0x0;
        if (((((struct o68_short *)(a4))->v)) == 0) {
            (((struct o68_ushort *)(a4))->v) = 0xFFFFFFFF;
            *(unsigned short *)((a4 + 0x1A)) = 0x3;
            FUN_8c049ab8(a4, 0x6);
        }
        if ((int)((((struct o68_short *)(a4))->v)) > 0) {
            FUN_8c04a18a(a4);
        }
        if ((*(short *)((a4 + 0x1A))) == 2) {
            (((struct o6C_ushort *)(a4))->v) = (((((struct o6C_short *)(a4))->v)) + 0x1);
            if ((int)((((struct o6C_short *)(a4))->v)) > (int)((((struct o6E_short *)(a4))->v))) {
                (((struct o6C_ushort *)(a4))->v) = ((((struct o6E_short *)(a4))->v));
            }
            t72 = FUN_8c010eb4(0x1, 0xE, 0x0, ((int)stk + 0));
            if ((t72 != 0) && (t73 = *(int *)(((int)stk + 0)), t73 == 0x280)) {
                FUN_8c04aff2(0x300);
            }
            FUN_8c0495b4(a4);
            FUN_8c04a228(a4);
            FUN_8c04a272(a4);
            FUN_8c04a35a(a4);
            FUN_8c049bb4(a4);
            FUN_8c04a1a6(a4);
        }
    }
    FUN_8c04a03c(a4);
    for (;;) {
        t94 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((0x8C05DCD4 + (((((struct oAC_short *)(a4))->v)) << 2))))))(a4, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        if (t94 == 0) {
            break;
        }
    }
    if ((int)((((struct o70_short *)(a4))->v)) > 0) {
        (((struct o70_ushort *)(a4))->v) = (((((struct o70_short *)(a4))->v)) - 1);
    }
    if ((int)((((struct oD0_short *)(a4))->v)) > 0) {
        (((struct oD0_ushort *)(a4))->v) = (((((struct oD0_short *)(a4))->v)) - 1);
    }
    if ((int)((((struct o180_short *)(a4))->v)) > 0) {
        (((struct o180_ushort *)(a4))->v) = (((((struct o180_short *)(a4))->v)) - 1);
    }
    FUN_8c01150e((0xEC + a4));
    FUN_8c01150e((0x100 + a4));
    FUN_8c01150e((0x114 + a4));
    FUN_8c01150e((0x128 + a4));
    FUN_8c01150e((0x13C + a4));
    return (FUN_8c01150e((0x150 + a4)));
}
