/* Straight-line functions with calls and guards (batch gen_cs): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_int { char p[0x34]; int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c084340(int, int, int);
int FUN_8c08436a(int);
int kmiAddSysConfigFlag(int);
int kmiAllocSysConfig(int);
int kmiGetSysConfigFlag(void);
int kmiSetSysConfigFlag(int);
int kmiWriteRegister_8c08aba4(int, int);
int kmiFBgetfreemem(int a4, int a5, int a6, int a7);
int kmSetUserClipLevelAdjust(int a4, int a5);
int kmActivateFrameBuffer(int a4, int a5, int a6, int a7);
int kmiProcessVertex_01(int a4);

int kmiFBgetfreemem(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t103;
    register int t102;
    register int t73;
    register int t16;
    register int t52;
    register int t71;
    register int t1;
    register int t15;
    register int t36;
    register int t51;
    register int t72;
    register int t106;
    register int t8;
    register int t28;
    register int t105;
    register int t0;
    register int t7;
    register int t13;
    register int t34;
    register int t17;
    register int t35;
    register int t47;
    register int t43;
    register int t49;
    register int t50;
    register int t70;
    register int t128;
    register int t131;
    register int t14;
    register int t11;
    register int t31;

    *(unsigned int *)(((int)stk + 28)) = 0x0;
    *(unsigned int *)(((int)stk + 16)) = 0x0;
    *(unsigned int *)(((int)stk + 24)) = 0x0;
    *(unsigned int *)(((int)stk + 20)) = 0x0;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    *(unsigned int *)(((int)stk + 4)) = 0x0;
    *(unsigned int *)(((int)stk + 12)) = 0x0;
    t0 = (((struct o8_int *)0x8C099870)->v);
    if (t0 != 0) {
        t1 = t0;
        for (;;) {
            if ((int)(*(int *)((t1 + 0x10))) > (int)(*(int *)(((int)stk + 4)))) {
                *(unsigned int *)(((int)stk + 4)) = (*(int *)((t1 + 0x10)));
            }
            t7 = *(int *)(((int)stk + 20));
            t8 = *(int *)((t1 + 0x10));
            *(unsigned int *)(((int)stk + 20)) = (t7 + t8);
            t1 = (*(int *)((t1 + 0x8)));
            if (t1 == 0) {
                break;
            }
        }
        t11 = (t7 + t8);
        t34 = t8;
    }
    t13 = (((struct o0_int *)0x8C099870)->v);
    if (t13 != 0) {
        t15 = t11;
        t16 = t13;
        for (;;) {
            t17 = *(short *)((t16 + 0x0));
            t28 = (unsigned short)t17;
            if (((unsigned short)t17 & 0x4) == 0) {
                t15 = (*(int *)((t16 + 0x10)));
                t14 = (*(int *)(((int)stk + 4)));
                if ((int)t15 > (int)t14) {
                    *(unsigned int *)(((int)stk + 4)) = (*(int *)((t16 + 0x10)));
                }
                t15 = (*(int *)(((int)stk + 16)));
                t28 = *(int *)((t16 + 0x10));
                t15 = (t15 + t28);
                *(unsigned int *)(((int)stk + 16)) = t15;
            }
            t16 = (*(int *)((t16 + 0x8)));
            if (t16 == 0) {
                break;
            }
        }
        t31 = t14;
        t34 = t28;
    }
    *(unsigned int *)(((int)stk + 0)) = 0x8C099884;
    t35 = (((struct o1C_int *)0x8C099870)->v);
    t47 = t34;
    if (t35 != 0) {
        t36 = t35;
        for (;;) {
            if ((int)(*(int *)((t36 + 0x10))) > (int)(*(int *)(((int)stk + 8)))) {
                *(unsigned int *)(((int)stk + 8)) = (*(int *)((t36 + 0x10)));
            }
            t43 = *(int *)((t36 + 0x10));
            *(unsigned int *)(((int)stk + 24)) = ((*(int *)(((int)stk + 24))) + t43);
            t36 = (*(int *)((t36 + 0x8)));
            if (t36 == 0) {
                break;
            }
        }
        t47 = t43;
    }
    t49 = *(int *)(((*(int *)(((int)stk + 0))) + 0x0));
    if (t49 != 0) {
        t50 = t31;
        t51 = t47;
        t52 = t49;
        for (;;) {
            if (((unsigned short)(*(short *)((t52 + 0x0))) & 0x4) == 0) {
                t51 = (*(int *)((t52 + 0x10)));
                t50 = (*(int *)(((int)stk + 8)));
                if ((int)t51 > (int)t50) {
                    t51 = (*(int *)((t52 + 0x10)));
                    *(unsigned int *)(((int)stk + 8)) = t51;
                }
                t51 = (*(int *)((t52 + 0x10)));
                *(unsigned int *)(((int)stk + 28)) = ((*(int *)(((int)stk + 28))) + t51);
            }
            t52 = (*(int *)((t52 + 0x8)));
            if (t52 == 0) {
                break;
            }
        }
    }
    t70 = (((struct o28_int *)0x8C099870)->v);
    if (t70 != 0) {
        t71 = 0x8C099898;
        t72 = t70;
        for (;;) {
            t73 = *(short *)((t72 + 0x0));
            t102 = 0x90;
            t103 = 0x10;
            if (((unsigned short)t73 & 0xF000) != 0x1000) {
                t102 = 0xA0;
                t103 = 0x10;
                if (((unsigned short)t73 & 0xF000) != 0x2000) {
                    t102 = 0xC0;
                    t103 = 0x10;
                    if (((unsigned short)t73 & 0xF000) != 0x3000) {
                        t102 = 0xE0;
                        t103 = 0x10;
                        if (((unsigned short)t73 & 0xF000) != 0x4000) {
                            t102 = 0x200;
                            t103 = 0x8;
                            if (((unsigned short)t73 & 0xF000) != 0x5000) {
                                t102 = 0x360;
                                t103 = 0x4;
                                if (((unsigned short)t73 & 0xF000) != 0x6000) {
                                    t102 = 0x800;
                                    t103 = 0x2;
                                    if (((unsigned short)t73 & 0xF000) != 0x7000) {
                                        t102 = 0xD60;
                                        t103 = 0x1;
                                        if (((unsigned short)t73 & 0xF000) != 0x8000) {
                                            t102 = 0x0;
                                            t103 = 0x0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            *(unsigned int *)(((int)stk + 0)) = 0x0;
            if ((int)t103 > 0) {
                t105 = (t72 + 0xC);
                t106 = 0xF000;
                for (;;) {
                    t71 = (*(int *)((t105 + 0x0)));
                    if (t71 == 0) {
                        t106 = (*(int *)(((int)stk + 12)));
                        t106 = (t106 + t102);
                        *(unsigned int *)(((int)stk + 12)) = t106;
                    }
                    t71 = (*(int *)(((int)stk + 0)));
                    t71 = (t71 + 0x1);
                    *(unsigned int *)(((int)stk + 0)) = t71;
                    t105 = (t105 + 0x4);
                    if ((int)t71 >= (int)t103) {
                        break;
                    }
                }
            }
            t72 = (*(int *)((t72 + 0x4)));
            if (t72 != 0) continue;
            break;
        }
    }
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)(((int)stk + 20))) + (*(int *)(((int)stk + 16))));
    *(unsigned int *)((a5 + 0x0)) = ((*(int *)(((int)stk + 24))) + (*(int *)(((int)stk + 28))));
    *(unsigned int *)((a6 + 0x0)) = (*(int *)(((int)stk + 12)));
    t128 = *(int *)(((int)stk + 8));
    t131 = t128;
    if ((int)(*(int *)(((int)stk + 4))) < (int)t128) {
    } else {
        t131 = (*(int *)(((int)stk + 4)));
    }
    *(unsigned int *)((a7 + 0x0)) = t131;
    return 0x0;
}

int kmSetUserClipLevelAdjust(int a4, int a5)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    if (((((struct o18_int *)0x8C527170)->v)) == 1) {
        t1 = (((struct o4_int *)0x8C527410)->v);
        t2 = (((struct o1C_int *)0x8C527170)->v);
        (((struct o0_uint *)0x8C527368)->v) = (((((struct o0_int *)0x8C527368)->v)) - (((t2 * t1) << 2) << 1));
        (((struct o4_uint *)0x8C527368)->v) = (((((struct o4_int *)0x8C527368)->v)) - (((t2 * t1) << 2) << 1));
    }
    if (a4 != 0) {
        if (a4 != 1) {
        } else {
            t1 = 0x0;
            if ((((((struct o0_int *)0x8C527170)->v)) & 0x1) == 1) {
                t1 = 0x1;
            }
            if ((t1 != 1) && (t0 = (((struct o0_int *)0x8C527170)->v), (t0 & 32) == 0)) {
                (((struct o1C_uint *)0x8C527170)->v) = 0x8;
            } else {
                (((struct o1C_uint *)0x8C527170)->v) = 0x10;
            }
            t0 = (((struct o4_int *)0x8C527410)->v);
            t1 = (((struct o1C_int *)0x8C527170)->v);
            (((struct o0_uint *)0x8C527368)->v) = (((((struct o0_int *)0x8C527368)->v)) + (((t1 * t0) << 2) << 1));
            (((struct o4_uint *)0x8C527368)->v) = ((((t1 * t0) << 2) << 1) + ((((struct o4_int *)0x8C527368)->v)));
        }
    } else {
        (((struct o1C_uint *)0x8C527170)->v) = 0x0;
    }
    t0 = (((struct o0_int *)0x8C527410)->v);
    t1 = (((struct o24_int *)0x8C527170)->v);
    t2 = 0x8C52718C;
    if ((int)((((struct o1C_int *)0x8C527170)->v)) < (int)((((struct o34_int *)0x8C527170)->v))) {
        t2 = 0x8C5271A4;
    }
    t3 = *(int *)((t2 + 0x0));
    t2 = (t1 - t3);
    if ((unsigned int)(((((struct o34_int *)0x8C527170)->v)) + (t1 - t3)) > (unsigned int)((((struct o24_int *)0x8C527170)->v))) {
        t2 = (((((struct o24_int *)0x8C527170)->v)) - ((((struct o1C_int *)0x8C527170)->v)));
    }
    if ((unsigned int)((((struct o24_int *)0x8C527170)->v)) < (unsigned int)t2) {
        (((struct o24_uint *)0x8C527170)->v) = t2;
    }
    (((struct o0_uint *)0x8C527410)->v) = ((((t2 & 0x3FF) << 8) << 2) | (t0 & 0xFFF003FF));
    kmiWriteRegister_8c08aba4(0x44, 0x0);
    kmiWriteRegister_8c08aba4(0x5C, ((((struct o0_int *)0x8C527410)->v)));
    kmiWriteRegister_8c08aba4(0x44, ((((struct o8_int *)0x8C527410)->v)));
    (((struct o18_uint *)0x8C527170)->v) = a4;
    if (a5 != 0) {
        *(unsigned int *)((a5 + 0x0)) = ((((struct o1C_int *)0x8C527170)->v));
    }
    return 0x0;
}

int kmActivateFrameBuffer(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t0;
    register int t4;

    t0 = 0xE;
    if ((a4 != 0) && (a5 != 0)) {
        (((struct o24_uint *)0x8C4EF610)->v) = a4;
        (((struct o28_uint *)0x8C4EF610)->v) = a5;
        (((struct o2C_uint *)0x8C4EF610)->v) = a7;
        (((struct o0_uint *)0x8C4EF610)->v) = a6;
        *(unsigned int *)0x8C527184 = a6;
        t0 = kmiGetSysConfigFlag();
        if (t0 != 0x80000000) {
            t0 = kmiAddSysConfigFlag(0x800);
            t2 = 0x0;
            if (t0 == 0xB00) {
                kmiSetSysConfigFlag(0x80000000);
                t2 = (kmiAllocSysConfig(((((struct o3C_int *)0x8C4EF610)->v))));
            }
            return t2;
        } else {
            t2 = 0xF;
            if ((*(int *)((a4 + 0x18))) != (*(int *)((a5 + 0x18)))) {
            } else {
                t2 = 0x10;
                if ((*(int *)((a4 + 0x14))) != (*(int *)((a5 + 0x14)))) {
                } else {
                    (((struct o0_uint *)0x8C527484)->v) = (*(int *)((a4 + 0x1C)));
                    (((struct o8_uint *)0x8C527484)->v) = 0x0;
                    (((struct o4_uint *)0x8C527484)->v) = (*(int *)((a5 + 0x1C)));
                    (((struct oC_uint *)0x8C527484)->v) = 0x0;
                    kmiWriteRegister_8c08aba4(0x50, ((((struct o28_int *)0x8C5273F8)->v)));
                    kmiWriteRegister_8c08aba4(0x54, ((((struct o28_int *)0x8C5273F8)->v)));
                    kmiWriteRegister_8c08aba4(0x60, ((((struct o0_int *)0x8C527484)->v)));
                    kmiWriteRegister_8c08aba4(0x64, ((((struct o4_int *)0x8C527484)->v)));
                    (((struct o28_uint *)0x8C5273F8)->v) = ((((struct o0_int *)0x8C527484)->v));
                    (((struct o2C_uint *)0x8C5273F8)->v) = ((((struct o4_int *)0x8C527484)->v));
                    if (a6 == 1) {
                        (((struct o30_uint *)0x8C527338)->v) = 0x0;
                        (((struct o34_uint *)0x8C527338)->v) = 0x0;
                        kmiWriteRegister_8c08aba4(0x50, ((((struct o28_int *)0x8C5273F8)->v)));
                        t4 = ((((struct o2C_int *)0x8C5273F8)->v));
                    } else {
                        kmiWriteRegister_8c08aba4(0x50, ((((struct o28_int *)0x8C5273F8)->v)));
                        t4 = ((((struct o28_int *)0x8C5273F8)->v));
                    }
                    kmiWriteRegister_8c08aba4(0x54, t4);
                    (((struct o0_uint *)0x8C5273F8)->v) = 0x1;
                    (((struct o0_uint *)0x8C527338)->v) = a7;
                    t2 = 0x0;
                }
            }
            return t2;
        }
    }
    return t0;
}

int kmiProcessVertex_01(int a4)
{
    int stk[4];
    register int t13;
    register int t24;
    register int t35;
    register int t3;
    register int t5;
    register int t40;

    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0)) = (*(int *)((a4 + 0x8)));
    t3 = (((struct o4_int *)0x8C5272EC)->v);
    *(unsigned int *)(((int)stk + 0)) = ((((struct o8_int *)0x8C5272EC)->v));
    t5 = (((struct oC_int *)0x8C5272EC)->v);
    (((struct o0_uint *)0x8C5271F4)->v) = t3;
    (((struct o4_uint *)0x8C5271F4)->v) = (*(int *)(((int)stk + 0)));
    (((struct o8_uint *)0x8C5271F4)->v) = t5;
    (((struct oC_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x4)));
    (((struct o10_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x8)));
    (((struct o14_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    t13 = *(int *)(((((int)stk + 0) + 0x4) + 0x0));
    (((struct o18_uint *)0x8C5271F4)->v) = ((((((int)(((((struct o10_float *)(t13))->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o14_float *)(t13))->v)) * 255.0f) << 16)) | ((int)(((((struct o18_float *)(t13))->v)) * 255.0f) << 8)) | (int)(((((struct o1C_float *)(t13))->v)) * 255.0f));
    (((struct o1C_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x4)));
    (((struct o20_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x8)));
    (((struct o24_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0xC)));
    t24 = *(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0));
    (((struct o28_uint *)0x8C5271F4)->v) = ((((((int)(((((struct o10_float *)(t24))->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o14_float *)(t24))->v)) * 255.0f) << 16)) | ((int)(((((struct o18_float *)(t24))->v)) * 255.0f) << 8)) | (int)(((((struct o1C_float *)(t24))->v)) * 255.0f));
    (((struct o2C_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x4)));
    (((struct o30_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x8)));
    (((struct o34_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0xC)));
    t35 = *(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0));
    (((struct o38_uint *)0x8C5271F4)->v) = ((((((int)(((((struct o10_float *)(t35))->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o14_float *)(t35))->v)) * 255.0f) << 16)) | ((int)(((((struct o18_float *)(t35))->v)) * 255.0f) << 8)) | (int)(((((struct o1C_float *)(t35))->v)) * 255.0f));
    (((struct o0_uint *)0x8C5272EC)->v) = 0x3C;
    t40 = FUN_8c08436a(t3);
    FUN_8c084340(t40, 0x0, 0x0);
    (((struct o14_uint *)0x8C5272EC)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    return 0x0;
}
