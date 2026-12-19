/* Straight-line functions with calls and guards (batch gen_cr): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_int { char p[0x34]; int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
int FUN_8c06c06c(int, int);
int FUN_8c0882a0(void);
int FUN_8c0882f2(int, int, int);
int FUN_8c08d004(int, int);
int FUN_8c08d07c(int, int);
int FUN_8c08d100(int, int);
int FUN_8c08d184(int, int);
int kmiWriteRegister_8c08aba4(int, int);
int kmytex_FBDeQueueEntry(int, int, int);
int FUN_8c0794fc(int a4, int a5);
int sdMidiServer(int a4);
int FUN_8c087b32(int a4, int a5, int a6, int a7);

int FUN_8c0794fc(int a4, int a5)
{
    int t0;
    register int t3;
    register int t4;
    register int t1;
    register int t6;
    register int t2;

    t1 = 0x12;
    if ((int)(((((struct o38_int *)0x8C527170)->v)) + a4) > (int)0xA) {
        if (((((struct o30_int *)0x8C527170)->v)) != a4) {
            (((struct o30_uint *)0x8C527170)->v) = a4;
            (((struct o0_uint *)0x8C527458)->v) = (((((struct o38_int *)0x8C527170)->v)) + ((((struct o30_int *)0x8C527170)->v)));
            kmiWriteRegister_8c08aba4(0xEC, ((((struct o0_int *)0x8C527458)->v)));
        }
        t1 = 0x0;
    }
    t2 = 0x12;
    if (((int)(((((struct o3C_int *)0x8C527170)->v)) + a5) <= 0) && (t0 = *(int *)0x8C5271B0, (int)(t0 + a5) <= 0)) {
    } else {
        if (((((struct o34_int *)0x8C527170)->v)) == a5) {
        } else {
            (((struct o4_uint *)0x8C527458)->v) = ((((((struct o3C_int *)0x8C527170)->v)) + a5) | (((*(int *)0x8C5271B0) + a5) << 16));
            kmiWriteRegister_8c08aba4(0xF0, ((((struct o4_int *)0x8C527458)->v)));
            t0 = (((struct o0_int *)0x8C527410)->v);
            if ((int)a5 > 0) {
                t3 = (((struct o24_int *)0x8C527170)->v);
                t4 = (t3 - a5);
                if ((int)((((struct o1C_int *)0x8C527170)->v)) < (int)a5) {
                } else {
                    t4 = (t3 - ((((struct o1C_int *)0x8C527170)->v)));
                }
                t3 = t4;
                if ((unsigned int)(a5 + t4) > (unsigned int)((((struct o24_int *)0x8C527170)->v))) {
                    t3 = (((((struct o24_int *)0x8C527170)->v)) - ((((struct o1C_int *)0x8C527170)->v)));
                }
                if ((unsigned int)((((struct o24_int *)0x8C527170)->v)) < (unsigned int)t3) {
                    (((struct o24_uint *)0x8C527170)->v) = t3;
                }
                t4 = t3;
            } else {
                t3 = 0x1DE;
                if (((((((struct o0_int *)0x8C527170)->v)) & 0x1) != 1) || (0x1 == 0)) {
                    t3 = 0xEE;
                    if ((((((struct o0_int *)0x8C527170)->v)) & 0x42) == 66) {
                        t6 = *(int *)(((((((struct o10_int *)0x8C527170)->v)) << 2) + 0x8C527628));
                        t3 = ((((int)((unsigned int)((int)((unsigned int)t6 + (unsigned int)0x0)) + ((((int)0x0 > (int)t6)) ? 1u : 0u))) >> 1) - 2);
                    }
                }
                t4 = t3;
            }
            (((struct o34_uint *)0x8C527170)->v) = a5;
            (((struct o0_uint *)0x8C527410)->v) = ((((t4 & 0x3FF) << 8) << 2) | (t0 & 0xFFF003FF));
            kmiWriteRegister_8c08aba4(0x44, (((((struct o8_int *)0x8C527410)->v)) & 0xFFFFFFFE));
            kmiWriteRegister_8c08aba4(0x5C, ((((struct o0_int *)0x8C527410)->v)));
            kmiWriteRegister_8c08aba4(0x44, ((((struct o8_int *)0x8C527410)->v)));
        }
        return t1;
    }
    return t2;
}

int sdMidiServer(int a4)
{
    int t0;
    register int t27;
    register int t19;
    int t3;
    register int t20;
    int t5;
    register int t23;
    int t7;
    register int t17;
    register int t25;
    register int t28;
    register int t32;
    register int t33;
    int t13;
    register int t18;
    int t15;
    register int t22;
    register int t21;
    register int t26;
    register int t1;
    register int t4;
    register int t6;
    register int t8;
    register int t9;
    int t24;
    register int t10;
    register int t11;
    register int t12;
    register int t14;
    register int t16;
    register int t2;

    t17 = *(int *)0x8C0912F0;
    t18 = 0xD000001;
    if (t17 == 0) {
    } else {
        t19 = 0x8C0912F0;
        t20 = t17;
        t17 = a4;
        t21 = 0x0;
        t22 = 0x0;
        for (;;) {
            if ((unsigned int)t22 < (unsigned int)0x380) {
                t20 = 0x8C0912F0;
                t23 = 0x6C;
                t19 = 0xE0;
                t17 = (*(int *)((t20 + 0x0)));
                t24 = (*(int *)((t17 + 0x0)));
                t24 = (t24 + t19);
                t24 = (t24 + t22);
                t24 = (*(int *)((t23 + t24)));
                t25 = t17;
                if (t24 != 1) {
                    t26 = t23;
                    t27 = t19;
                    t28 = t20;
                } else {
                    t20 = 0xE0;
                    t24 = 0x44;
                    t27 = (*(int *)((t17 + 0x0)));
                    t27 = (t27 + t20);
                    t27 = (t27 + t21);
                    t19 = (*(int *)((t27 + t24)));
                    if (t19 != 0) {
                        t23 = (*(int *)((t27 + 0x24)));
                        t19 = (*(int *)((t27 + t24)));
                        t23 = (t23 + t19);
                        *(unsigned int *)((t27 + 0x24)) = t23;
                        t19 = (*(int *)((t27 + t24)));
                        if (((int)t19 < 0) && (t0 = *(int *)((t27 + 0x24)), t23 = t0, t1 = *(int *)((t27 + 0x4)), t2 = ((int)t19 >= 0), t19 = t1, (int)t23 <= (int)t19)) {
                            *(unsigned int *)((t27 + t24)) = 0x0;
                            t19 = (*(int *)((t27 + 0x4)));
                            *(unsigned int *)((t27 + 0x24)) = t19;
                        }
                        t20 = (*(int *)((t27 + t24)));
                        if (((int)t20 > 0) && (t3 = *(int *)((t27 + 0x4)), t19 = t3, t4 = *(int *)((t27 + 0x24)), t23 = t4, (int)t19 <= (int)t23)) {
                            *(unsigned int *)((t27 + t24)) = 0x0;
                            t20 = (*(int *)((t27 + 0x4)));
                            *(unsigned int *)((t27 + 0x24)) = t20;
                        }
                        t19 = 0x8C052DF0;
                        t23 = (*(int *)((t27 + 0x24)));
                        t24 = 0x100;
                        t24 = ((int)((int)t23 / (int)t24));
                        t20 = 0x8C08D184;
                        t17 = t27;
                        t24 = (FUN_8c08d184(t17, t24));
                    } else {
                        t28 = t23;
                        t25 = t19;
                        t32 = t20;
                        t33 = t17;
                    }
                    t24 = 0x48;
                    t23 = t28;
                    t19 = t25;
                    t20 = t32;
                    t17 = t33;
                    t19 = (*(int *)((t27 + t24)));
                    if (t19 != 0) {
                        t19 = (*(int *)((t27 + 0x28)));
                        t20 = (*(int *)((t27 + t24)));
                        t19 = (t19 + t20);
                        *(unsigned int *)((t27 + 0x28)) = t19;
                        t23 = (*(int *)((t27 + t24)));
                        if (((int)t23 < 0) && (t5 = *(int *)((t27 + 0x28)), t20 = t5, t6 = *(int *)((t27 + 0x8)), t19 = t6, (int)t20 <= (int)t19)) {
                            *(unsigned int *)((t27 + t24)) = 0x0;
                            t20 = (*(int *)((t27 + 0x8)));
                            *(unsigned int *)((t27 + 0x28)) = t20;
                        }
                        t19 = (*(int *)((t27 + t24)));
                        if (((int)t19 > 0) && (t7 = *(int *)((t27 + 0x8)), t20 = t7, t8 = *(int *)((t27 + 0x28)), t23 = t8, (int)t20 <= (int)t23)) {
                            *(unsigned int *)((t27 + t24)) = 0x0;
                            t20 = (*(int *)((t27 + 0x8)));
                            *(unsigned int *)((t27 + 0x28)) = t20;
                        }
                        t23 = (*(int *)((t27 + 0x28)));
                        t24 = 0x100;
                        t24 = ((int)((int)t23 / (int)t24));
                        t20 = 0x8C08D004;
                        t17 = t27;
                        t24 = (FUN_8c08d004(t17, t24));
                    } else {
                        t28 = t23;
                        t25 = t19;
                        t32 = t20;
                        t33 = t17;
                    }
                    t24 = 0x60;
                    t23 = t28;
                    t19 = t25;
                    t20 = t32;
                    t17 = t33;
                    t19 = (*(int *)((t27 + t24)));
                    if (t19 != 0) {
                        t20 = 0x60;
                        t20 = (t20 + t27);
                        t24 = 0x40;
                        t20 = (*(int *)((t20 + 0x0)));
                        t19 = (*(int *)((t27 + t24)));
                        t19 = (t19 + t20);
                        *(unsigned int *)((t27 + t24)) = t19;
                        t24 = 0x60;
                        t23 = (*(int *)((t27 + t24)));
                        if (((int)t23 < 0) && (t24 = 0x40, t9 = *(int *)((t27 + 0x20)), t19 = t9, t10 = *(int *)((t27 + t24)), t20 = t10, (int)t20 <= (int)t19)) {
                            t24 = 0x60;
                            *(unsigned int *)((t27 + t24)) = 0x0;
                            t24 = 0x40;
                            t20 = (*(int *)((t27 + 0x20)));
                            *(unsigned int *)((t27 + t24)) = t20;
                        }
                        t24 = 0x60;
                        t19 = (*(int *)((t27 + t24)));
                        if (((int)t19 > 0) && (t24 = 0x40, t11 = *(int *)((t27 + 0x20)), t20 = t11, t12 = *(int *)((t27 + t24)), t23 = t12, (int)t20 <= (int)t23)) {
                            t24 = 0x60;
                            *(unsigned int *)((t27 + t24)) = 0x0;
                            t24 = 0x40;
                            t20 = (*(int *)((t27 + 0x20)));
                            *(unsigned int *)((t27 + t24)) = t20;
                        }
                        t24 = 0x40;
                        t23 = (*(int *)((t27 + t24)));
                        t24 = 0x100;
                        t24 = ((int)((int)t23 / (int)t24));
                        t20 = 0x8C08D100;
                        t17 = t27;
                        t24 = (FUN_8c08d100(t17, t24));
                    } else {
                        t28 = t23;
                        t25 = t19;
                        t32 = t20;
                        t33 = t17;
                    }
                    t24 = 0x5C;
                    t23 = t28;
                    t19 = t25;
                    t20 = t32;
                    t17 = t33;
                    t19 = (*(int *)((t27 + t24)));
                    if (t19 != 0) {
                        t19 = (*(int *)((t27 + 0x3C)));
                        t20 = (*(int *)((t27 + t24)));
                        t19 = (t19 + t20);
                        *(unsigned int *)((t27 + 0x3C)) = t19;
                        t23 = (*(int *)((t27 + t24)));
                        if (((int)t23 < 0) && (t13 = *(int *)((t27 + 0x3C)), t20 = t13, t14 = *(int *)((t27 + 0x1C)), t19 = t14, (int)t20 <= (int)t19)) {
                            *(unsigned int *)((t27 + t24)) = 0x0;
                            t20 = (*(int *)((t27 + 0x1C)));
                            *(unsigned int *)((t27 + 0x3C)) = t20;
                        }
                        t19 = (*(int *)((t27 + t24)));
                        if (((int)t19 > 0) && (t15 = *(int *)((t27 + 0x1C)), t20 = t15, t16 = *(int *)((t27 + 0x3C)), t23 = t16, (int)t20 <= (int)t23)) {
                            *(unsigned int *)((t27 + t24)) = 0x0;
                            t20 = (*(int *)((t27 + 0x1C)));
                            *(unsigned int *)((t27 + 0x3C)) = t20;
                        }
                        t23 = (*(int *)((t27 + 0x3C)));
                        t24 = 0x100;
                        t24 = ((int)((int)t23 / (int)t24));
                        t20 = 0x8C08D07C;
                        t17 = t27;
                        t24 = (FUN_8c08d07c(t17, t24));
                    } else {
                        t24 = t23;
                        t27 = t19;
                        t28 = t20;
                        t25 = t17;
                    }
                    t26 = t24;
                }
                t23 = t26;
                t22 = (t22 + 0x70);
                t19 = t27;
                t20 = t28;
                t17 = t25;
                t21 = (t21 + 0x70);
                continue;
            }
            break;
        }
        t18 = 0x0;
    }
    if (t18 != 0) {
        FUN_8c06c06c(0x8C080EC4, t18);
    }
    return t18;
}

int FUN_8c087b32(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t4;
    register int t3;
    register int t0;
    register int t1;

    t0 = ((~(((~a5) + 0x1) & 0x1F)) + 0x1);
    if ((int)a5 >= 0) {
        t0 = (a5 & 0x1F);
    }
    t1 = a5;
    if (t0 != 0) {
        t1 = (a5 + (0x20 - t0));
    }
    t0 = *(int *)(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870) + 0x8));
    t2 = 0x0;
    if (t0 != 0) {
        t3 = t0;
        t0 = 0x0;
        for (;;) {
            if ((int)(*(int *)((t3 + 0x10))) >= (int)t1) {
                t0 = t3;
                t3 = 0x0;
            } else {
                t3 = (*(int *)((t3 + 0x8)));
            }
            if (t3 == 0) {
                break;
            }
        }
        t2 = t0;
    }
    t0 = 0x3;
    if (t2 == 0) {
    } else {
        if ((*(int *)((t2 + 0x10))) == t1) {
            kmytex_FBDeQueueEntry(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870) + 0x8), ((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870) + 0xC), t2);
            FUN_8c0882f2((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870), ((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870) + 0x4), t2);
            *(unsigned short *)((t2 + 0x0)) = 0x1;
            if ((short)a7 != 8) {
                t3 = 0x3;
                if ((short)a7 != 0x2000) {
                } else {
                    *(unsigned int *)((a6 + 0x0)) = (*(int *)((t2 + 0xC)));
                    *(unsigned int *)((t2 + 0x14)) = a6;
                    *(unsigned short *)((t2 + 0x0)) = ((*(short *)((t2 + 0x0))) | 0x2000);
                    *(unsigned short *)((t2 + 0x0)) = ((*(short *)((t2 + 0x0))) | 0x4);
                    *(unsigned int *)(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870) + 0x10)) = ((*(int *)(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870) + 0x10))) - (*(int *)((t2 + 0x10))));
                    t3 = 0x0;
                }
                t4 = t3;
            } else {
                *(unsigned int *)((a6 + 0x1C)) = (*(int *)((t2 + 0xC)));
                *(unsigned int *)((t2 + 0x14)) = a6;
                *(unsigned short *)((t2 + 0x0)) = ((*(short *)((t2 + 0x0))) | 0x8);
                *(unsigned short *)((t2 + 0x0)) = ((*(short *)((t2 + 0x0))) | 0x4);
                *(unsigned int *)(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870) + 0x10)) = ((*(int *)(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870) + 0x10))) - (*(int *)((t2 + 0x10))));
                t4 = 0x0;
            }
            t3 = t4;
        } else {
            t4 = FUN_8c0882a0();
            t3 = 0x3;
            if (t4 != 0) {
                *(unsigned int *)((t4 + 0xC)) = (*(int *)((t2 + 0xC)));
                *(unsigned int *)((t4 + 0x10)) = t1;
                *(unsigned int *)((t2 + 0x10)) = ((*(int *)((t2 + 0x10))) - t1);
                *(unsigned int *)((t2 + 0xC)) = (t1 + (*(int *)((t2 + 0xC))));
                FUN_8c0882f2((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870), ((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870) + 0x4), t4);
                if ((short)a7 != 8) {
                    t1 = 0x3;
                    if ((short)a7 != 0x2000) {
                    } else {
                        *(unsigned int *)((a6 + 0x0)) = (*(int *)((t4 + 0xC)));
                        *(unsigned int *)((t4 + 0x14)) = a6;
                        *(unsigned short *)((t4 + 0x0)) = ((*(short *)((t4 + 0x0))) | 0x2000);
                        *(unsigned short *)((t4 + 0x0)) = ((*(short *)((t4 + 0x0))) | 0x4);
                        *(unsigned int *)(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870) + 0x10)) = ((*(int *)(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870) + 0x10))) - (*(int *)((t4 + 0x10))));
                        t1 = 0x0;
                    }
                    t2 = t1;
                } else {
                    *(unsigned int *)((a6 + 0x1C)) = (*(int *)((t4 + 0xC)));
                    *(unsigned int *)((t4 + 0x14)) = a6;
                    *(unsigned short *)((t4 + 0x0)) = ((*(short *)((t4 + 0x0))) | 0x8);
                    *(unsigned short *)((t4 + 0x0)) = ((*(short *)((t4 + 0x0))) | 0x4);
                    *(unsigned int *)(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870) + 0x10)) = ((*(int *)(((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870) + 0x10))) - (*(int *)((t4 + 0x10))));
                    t2 = 0x0;
                }
                t3 = t2;
            }
        }
        return t3;
    }
    return t0;
}
