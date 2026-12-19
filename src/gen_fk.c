/* Straight-line functions with calls and guards (batch gen_fk): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c010c8c(int);
int FUN_8c01181e(void);
int FUN_8c014baa(int, int, int);
int FUN_8c014d5a(int, int, int);
int FUN_8c014d94(int, int);
int FUN_8c066d90(int);
int FUN_8c067300(int, int, int, int, int);
int FUN_8c06730e(int, int, int, int);
int FUN_8c0673ec(int);
int syFree(int);
int syMalloc(int);
int FUN_8c01222e(int a4, int a5);

int FUN_8c01222e(int a4, int a5)
{
    int stk[24];
    register int t105;
    register int t28;
    register int t19;
    int t18;
    register int t60;
    register int t74;
    register int t1;
    register int t100;
    register int t101;
    register int t27;
    register int t107;
    register int t65;
    register int t58;
    register int t61;
    register int t32;
    register int t34;
    register int t41;
    register int t67;
    register int t69;
    register int t103;
    register int t26;
    register int t30;
    register int t37;
    register int t63;
    register int t106;
    register int t36;
    register int t70;
    register int t110;
    register int t2;
    register int t13;
    register int t20;
    register int t22;
    register int t38;
    register int t59;
    register int t72;
    register int t108;
    register int t48;
    register int t49;
    register int t51;
    register int t55;
    register int t87;
    register int t88;
    register int t90;
    register int t94;
    register int t29;
    register int t31;
    register int t33;
    register int t35;
    register int t62;
    register int t64;
    register int t66;
    register int t68;
    register int t102;
    register int t104;

    *(unsigned int *)(((int)stk + 16)) = a4;
    *(unsigned int *)(((int)stk + 20)) = a5;
    t1 = *(int *)(((*(int *)(((int)stk + 16))) + 0x0));
    t2 = *(int *)((t1 + 0xC));
    *(unsigned int *)(((int)stk + 28)) = ((unsigned int)(t2 + 0xFF) >> 8);
    *(unsigned int *)(((int)stk + 32)) = (FUN_8c010c8c((((((unsigned int)(t2 + 0xFF) >> 8) << 1) + ((unsigned int)(t2 + 0xFF) >> 8)) << 2)));
    *(unsigned int *)(((int)stk + 8)) = (FUN_8c010c8c((((unsigned short)(*(short *)((t1 + 0x0))) * (unsigned short)(*(short *)((t1 + 0x2)))) << 2)));
    if ((*(int *)(((int)stk + 32))) != 0) {
        if ((*(int *)(((int)stk + 8))) == 0) {
        } else {
            *(unsigned int *)(((*(int *)(((int)stk + 16))) + 0x8)) = (*(int *)(((int)stk + 8)));
            t13 = *(int *)(((int)stk + 16));
            *(unsigned int *)(((t13 + 0xC) + 0x0)) = (*(int *)(((int)stk + 32)));
            *(unsigned int *)(((t13 + 0xC) + 0x4)) = (*(int *)(((int)stk + 28)));
            FUN_8c0673ec((t13 + 0xC));
            *(unsigned int *)(((int)stk + 48)) = (*(int *)((t1 + 0x10)));
            *(unsigned int *)(((int)stk + 12)) = 0x0;
            t18 = 0x0;
            for (;;) {
                t20 = *(int *)(((int)stk + 12));
                if ((int)t20 < (int)(*(int *)(((int)stk + 28)))) {
                    t22 = *(int *)(((int)stk + 12));
                    t19 = 0x80;
                    *(unsigned int *)(((int)stk + 36)) = ((((t22 << 1) + t22) << 2) + (*(int *)(((int)stk + 32))));
                    if ((int)(*(int *)(((int)stk + 20))) >= 0) {
                        t26 = syMalloc(0x4000);
                        *(unsigned int *)(((int)stk + 4)) = 0x0;
                        t30 = t29;
                        t32 = t31;
                        t34 = t33;
                        t36 = t35;
                        t37 = 0x4000;
                        for (;;) {
                            t38 = *(int *)(((int)stk + 4));
                            if ((int)t38 >= (int)t19) {
                                break;
                            }
                            t28 = (*(int *)(((int)stk + 4)));
                            t37 = 0x0;
                            t28 = (t28 << 2);
                            t28 = (t28 << 2);
                            t28 = (t28 << 2);
                            t28 = (t28 << 1);
                            *(unsigned int *)(((int)stk + 40)) = t28;
                            t41 = t38;
                            for (;;) {
                                if ((int)t37 >= (int)t19) {
                                    break;
                                }
                                t27 = t18;
                                t27 = (t27 << 2);
                                t41 = (*(int *)((t1 + 0x1C)));
                                t27 = (t27 << 2);
                                t27 = (t27 << 2);
                                t27 = (t27 + t41);
                                *(unsigned int *)(((int)stk + 44)) = t27;
                                t34 = (*(int *)(((int)stk + 40)));
                                t34 = (t34 + t37);
                                t30 = 0x0;
                                for (;;) {
                                    t41 = 0x40;
                                    if ((int)t30 >= (int)t41) {
                                        break;
                                    }
                                    t28 = (*(int *)(((int)stk + 44)));
                                    t32 = t34;
                                    t36 = 0x0;
                                    t28 = (t28 + t30);
                                    *(unsigned int *)(((int)stk + 24)) = t28;
                                    t32 = (t32 + t26);
                                    for (;;) {
                                        if ((int)t36 >= (int)0x8) {
                                            break;
                                        }
                                        t28 = (*(int *)(((int)stk + 24)));
                                        t36 = (t36 + 0x1);
                                        t28 = (t28 + 0x1);
                                        *(unsigned int *)(((int)stk + 24)) = t28;
                                        t28 = (t28 - 1);
                                        t41 = (*(signed char *)((t28 + 0x0)));
                                        *(unsigned char *)((t32 + 0x0)) = t41;
                                        t32 = (t32 + 0x1);
                                    }
                                    t30 = (t30 + 0x8);
                                    t34 = (t34 + t19);
                                }
                                t37 = (t37 + 0x8);
                                t18 = (t18 + 0x1);
                            }
                            t28 = (*(int *)(((int)stk + 4)));
                            t28 = (t28 + 0x8);
                            *(unsigned int *)(((int)stk + 4)) = t28;
                        }
                        t48 = FUN_8c014baa(t26, t19, 0x8);
                        if (t48 != 0) {
                            t49 = t19;
                            FUN_8c067300((((int)stk + 0) + 0x34), t26, 0x700, t19, t49);
                            t51 = FUN_8c01181e();
                            FUN_8c06730e((*(int *)(((int)stk + 36))), (((int)stk + 4) + 0x30), t51, 0x40800000);
                            t55 = FUN_8c066d90((*(int *)(((int)stk + 12))));
                            if (t55 == 0) {
                                break;
                            }
                            syFree(t26);
                            *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) + 0x1);
                            continue;
                        }
                        break;
                    }
                    t58 = syMalloc(0x8000);
                    *(unsigned int *)(((int)stk + 24)) = 0x0;
                    t59 = t58;
                    t63 = t62;
                    t65 = t64;
                    t67 = t66;
                    t69 = t68;
                    t70 = 0x8C062FEE;
                    for (;;) {
                        if ((int)(*(int *)(((int)stk + 24))) >= (int)t19) {
                            break;
                        }
                        *(unsigned int *)(((int)stk + 4)) = 0x0;
                        t72 = *(int *)(((int)stk + 24));
                        *(unsigned int *)(((int)stk + 40)) = ((((t72 << 2) << 2) << 2) << 1);
                        t74 = ((((t72 << 2) << 2) << 2) << 1);
                        for (;;) {
                            t61 = (*(int *)(((int)stk + 4)));
                            if ((int)t61 >= (int)t19) {
                                break;
                            }
                            t60 = t18;
                            t60 = (t60 << 2);
                            t74 = (*(int *)((t1 + 0x1C)));
                            t60 = (t60 << 2);
                            t60 = (t60 << 2);
                            t60 = (t60 + t74);
                            *(unsigned int *)(((int)stk + 44)) = t60;
                            t69 = (*(int *)(((int)stk + 40)));
                            t74 = (*(int *)(((int)stk + 4)));
                            t69 = (t69 + t74);
                            t63 = 0x0;
                            for (;;) {
                                t74 = 0x40;
                                if ((int)t63 >= (int)t74) {
                                    break;
                                }
                                t67 = (*(int *)(((int)stk + 44)));
                                t65 = t69;
                                t65 = (t65 << 1);
                                t70 = 0x0;
                                t67 = (t67 + t63);
                                t65 = (t65 + t58);
                                for (;;) {
                                    if ((int)t70 >= (int)0x8) {
                                        break;
                                    }
                                    t61 = (*(signed char *)((t67 + 0x0)));
                                    t67 = (t67 + 0x1);
                                    t70 = (t70 + 0x1);
                                    t59 = (*(int *)(((int)stk + 48)));
                                    t61 = (unsigned char)t61;
                                    t61 = (t61 << 1);
                                    t74 = (*(short *)((t61 + t59)));
                                    *(unsigned short *)((t65 + 0x0)) = t74;
                                    t65 = (t65 + 0x2);
                                }
                                t63 = (t63 + 0x8);
                                t69 = (t69 + t19);
                            }
                            t74 = (*(int *)(((int)stk + 4)));
                            t18 = (t18 + 0x1);
                            t74 = (t74 + 0x8);
                            *(unsigned int *)(((int)stk + 4)) = t74;
                        }
                        t60 = (*(int *)(((int)stk + 24)));
                        t60 = (t60 + 0x8);
                        *(unsigned int *)(((int)stk + 24)) = t60;
                    }
                    t87 = FUN_8c014baa(t58, t19, 0x10);
                    if (t87 != 0) {
                        t88 = t19;
                        FUN_8c067300((((int)stk + 0) + 0x34), t58, 0x100, t19, t88);
                        t90 = FUN_8c01181e();
                        FUN_8c06730e((*(int *)(((int)stk + 36))), (((int)stk + 4) + 0x30), t90, 0x40800000);
                        t94 = FUN_8c066d90((*(int *)(((int)stk + 12))));
                        if (t94 == 0) {
                            syFree(t58);
                            return 0x0;
                        }
                        syFree(t58);
                        *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) + 0x1);
                        continue;
                    }
                    syFree(t58);
                    return 0x0;
                }
                t101 = *(int *)((t1 + 0x18));
                t18 = 0x3FFF;
                *(unsigned int *)(((int)stk + 4)) = t101;
                t100 = t20;
                t103 = t102;
                t105 = t104;
                t106 = 0x0;
                for (;;) {
                    t108 = *(short *)((t1 + 0x2));
                    if ((int)t106 >= (int)(unsigned short)t108) {
                        break;
                    }
                    t103 = 0x0;
                    t110 = (unsigned short)t108;
                    for (;;) {
                        t101 = (*(short *)((t1 + 0x0)));
                        t101 = (unsigned short)t101;
                        if ((int)t103 >= (int)t101) {
                            break;
                        }
                        t105 = (*(short *)((t1 + 0x0)));
                        t101 = 0xFFFFFFF8;
                        t110 = (*(int *)(((int)stk + 4)));
                        t105 = (unsigned short)t105;
                        t100 = (*(short *)((t1 + 0x0)));
                        t100 = (unsigned short)t100;
                        t105 = (t105 * t106);
                        t105 = (t105 + t103);
                        t105 = (t105 << 1);
                        t105 = (*(short *)((t105 + t110)));
                        t100 = (t100 * t106);
                        t105 = (unsigned short)t105;
                        t110 = (*(int *)(((int)stk + 8)));
                        t105 = (t105 & t18);
                        t107 = t105;
                        t19 = t105;
                        t19 = (t19 & 0xF);
                        t107 = ((int)t107 << (int)t101);
                        t19 = (t19 << 8);
                        t105 = (t105 & 0xF0);
                        t101 = 0xFFFFFFFC;
                        t19 = (t19 << 2);
                        t105 = ((int)t105 << (int)t101);
                        t105 = (t105 << 2);
                        t19 = (t19 << 2);
                        t100 = (t100 + t103);
                        t107 = (t107 << 16);
                        t105 = (t105 << 2);
                        t100 = (t100 << 2);
                        t107 = (t107 | t19);
                        t107 = (t107 | t105);
                        t103 = (t103 + 0x1);
                        *(unsigned int *)((t100 + t110)) = t107;
                    }
                    t106 = (t106 + 0x1);
                }
                if ((int)(*(int *)(((int)stk + 20))) >= 0) {
                    FUN_8c014d5a((*(int *)(((int)stk + 20))), 0x100, (*(int *)(((int)stk + 48))));
                    FUN_8c014d94(((*(int *)(((int)stk + 16))) + 0xC), (*(int *)(((int)stk + 20))));
                    return 0x1;
                }
                return 0x1;
            }
            syFree(t26);
        }
    }
    return 0x0;
}
