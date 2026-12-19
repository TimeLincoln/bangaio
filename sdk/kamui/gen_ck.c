/* Straight-line functions with calls and guards (batch gen_ck): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_int { char p[0x30]; int v; };
struct o34_int { char p[0x34]; int v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c06aa64(int, int, int);
int FUN_8c084340(int, int, int);
int FUN_8c08436a(int);
int FUN_8c084388(int, int, int);
int FUN_8c08439c(int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int kmiCreateRegionArray(int, int, int, int, int, int);
int FUN_8c06ad38(int a4, int a5, int a6);
int kmiProcessVertex_14(int a4);
int kmiDMAtoTARequest(int a4, int a5, int a6, int a7, int a8);
int FUN_8c089b8a(void);

int FUN_8c06ad38(int a4, int a5, int a6)
{
    int stk[1];
    register int t33;
    register int t93;
    register int t31;
    register int t32;
    register float u13;
    register int t1;
    register int t2;
    register int t4;
    register int t6;
    register int t8;
    register int t10;
    register int t12;
    register int t20;
    register int t21;
    register int t97;
    register int t118;
    register int t120;
    register float u17;

    *(unsigned int *)0x8C0914B0 = 0xFFFFFFFE;
    t1 = *(int *)(((*(int *)0x8C4EF05C) + 0x8));
    (((struct o0_uint *)0x8C4E47E8)->v) = t1;
    (((struct o8_uint *)0x8C4E47E8)->v) = (t1 & 0xFC000000);
    t2 = (((struct o0_int *)0x8C4E47E8)->v);
    (((struct o4_uint *)0x8C4E47E8)->v) = (((unsigned int)((unsigned int)t2 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t2 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF00003C = ((((struct o4_int *)0x8C4E47E8)->v));
    t4 = (((struct o0_int *)0x8C4E47E8)->v);
    (((struct o3C_uint *)0x8C4E47A8)->v) = ((((t4 & 0x3FFFFFF) | 0xE0000000) + 0x10) - 4);
    *(unsigned int *)((((((t4 & 0x3FFFFFF) | 0xE0000000) + 0x10) - 4) + 0x0)) = ((((struct o2C_int *)0x8C4E47A8)->v));
    t6 = (((struct o3C_int *)0x8C4E47A8)->v);
    (((struct o3C_uint *)0x8C4E47A8)->v) = (t6 - 4);
    *(unsigned int *)(((t6 - 4) + 0x0)) = ((((struct o30_int *)0x8C4E47A8)->v));
    t8 = (((struct o3C_int *)0x8C4E47A8)->v);
    (((struct o3C_uint *)0x8C4E47A8)->v) = (t8 - 4);
    *(unsigned int *)(((t8 - 4) + 0x0)) = ((((struct o38_int *)0x8C4E47A8)->v));
    t10 = (((struct o3C_int *)0x8C4E47A8)->v);
    (((struct o3C_uint *)0x8C4E47A8)->v) = (t10 - 4);
    *(unsigned int *)(((t10 - 4) + 0x0)) = ((((struct o34_int *)0x8C4E47A8)->v));
    t12 = (((struct o3C_int *)0x8C4E47A8)->v);
    _builtin_prefetch((void *)t12);
    (((struct o3C_uint *)0x8C4E47A8)->v) = (t12 + 0x20);
    u13 = (((struct o0_float *)0x8C4E47A8)->v);
    *(unsigned short *)(((int)stk + 0)) = (int)((float)(short)a4 * u13);
    t20 = (int)((float)(short)((unsigned int)a4 >> 16) * u13);
    t21 = a5;
    if ((int)a5 < 0) {
        FUN_8c06aa64((int)((float)(short)((unsigned int)a4 >> 16) * u13), (*(short *)(((int)stk + 0))), 0x2D);
        u17 = (float)(short)(int)((float)(short)((unsigned int)a4 >> 16) * u13);
        t20 = (int)(u17 + ((((struct o0_float *)0x8C4E47A8)->v)));
        t21 = (-a5);
    }
    if ((int)a6 <= 0) {
    } else {
        t31 = a6;
        t32 = t20;
        t33 = t21;
        for (;;) {
            if (t31 != 1) {
                if (t31 != 2) {
                    if (t31 != 3) {
                        if (t31 != 4) {
                            if (t31 != 5) {
                                if (t31 != 6) {
                                    if (t31 != 7) {
                                        if (t31 != 8) {
                                            if (t31 != 9) {
                                                t93 = (int)((int)t33 / (int)0x3B9ACA00);
                                                t33 = (t33 - (t93 * 0x3B9ACA00));
                                            } else {
                                                t93 = (int)((int)t33 / (int)0x5F5E100);
                                                t33 = (t33 - (t93 * 0x5F5E100));
                                            }
                                        } else {
                                            t93 = (int)((int)t33 / (int)0x989680);
                                            t33 = (t33 - (t93 * 0x989680));
                                        }
                                    } else {
                                        t93 = (int)((int)t33 / (int)0xF4240);
                                        t33 = (t33 - (t93 * 0xF4240));
                                    }
                                } else {
                                    t93 = (int)((int)t33 / (int)0x186A0);
                                    t33 = (t33 - (t93 * 0x186A0));
                                }
                            } else {
                                t93 = (int)((int)t33 / (int)0x2710);
                                t33 = (t33 - (t93 * 0x2710));
                            }
                        } else {
                            t93 = (int)((int)t33 / (int)0x3E8);
                            t33 = (t33 - (t93 * 0x3E8));
                        }
                    } else {
                        t93 = (int)((int)t33 / (int)0x64);
                        t33 = (t33 - (t93 * 0x64));
                    }
                } else {
                    t93 = (int)((int)t33 / (int)0xA);
                    t33 = (t33 - (((t93 << 2) + t93) << 1));
                }
            } else {
                t93 = ((int)((int)t33 % (int)0xA));
            }
            t97 = t93;
            if ((int)t93 > (int)0x9) {
                t97 = 0x0;
            }
            FUN_8c06aa64(t32, (*(short *)(((int)stk + 0))), (t97 + 0x30));
            t32 = (short)t32;
            t31 = (t31 - 1);
            t32 = (int)((float)t32 + ((((struct o0_float *)0x8C4E47A8)->v)));
            if ((int)t31 > 0) continue;
            break;
        }
    }
    t118 = (((struct o3C_int *)0x8C4E47A8)->v);
    t120 = (((struct o8_int *)0x8C4E47E8)->v);
    *(unsigned int *)(((*(int *)0x8C4EF05C) + 0x8)) = ((t118 & 0x3FFFFFF) | t120);
    return ((t118 & 0x3FFFFFF) | t120);
}

int kmiProcessVertex_14(int a4)
{
    int stk[3];
    register float u17;
    register int t3;
    register float u16;
    register float u19;
    register int t20;
    register float u31;
    register float u33;
    register int t34;
    register float u45;
    register float u47;
    register int t14;
    register int t29;
    register int t43;
    register int t4;
    register int t5;
    register int t49;

    *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x0)) = (*(int *)((a4 + 0x8)));
    t3 = (((struct o4_int *)0x8C5272EC)->v);
    t4 = (((struct o8_int *)0x8C5272EC)->v);
    t5 = (((struct oC_int *)0x8C5272EC)->v);
    (((struct o0_uint *)0x8C5271F4)->v) = t3;
    (((struct o4_uint *)0x8C5271F4)->v) = t4;
    (((struct o8_uint *)0x8C5271F4)->v) = t5;
    (((struct oC_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0x4)));
    (((struct o10_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0x8)));
    (((struct o14_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0xC)));
    t14 = FUN_8c08439c(t3, 0x6, (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0x10))));
    u16 = (((struct o18_float *)((*(int *)((((int)stk + 0) + 0x0)))))->v);
    u17 = *(float *)0x8C086234;
    *(unsigned int *)(((t14 << 2) + 0x8C5271F4)) = ((((((int)(u16 * u17) << 16) << 8) | ((int)(u16 * u17) << 16)) | ((int)(u16 * u17) << 8)) | (int)(u16 * u17));
    u19 = (((struct o1C_float *)((*(int *)((((int)stk + 0) + 0x0)))))->v);
    t20 = FUN_8c084388(t3, (t14 + 0x1), ((((((int)(u19 * u17) << 16) << 8) | ((int)(u19 * u17) << 16)) | ((int)(u19 * u17) << 8)) | (int)(u19 * u17)));
    *(unsigned int *)(((t20 << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x4)));
    *(unsigned int *)((((t20 + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x8)));
    *(unsigned int *)(((((t20 + 0x1) + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    t29 = FUN_8c08439c(t3, (((t20 + 0x1) + 0x1) + 0x1), (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x10))));
    u31 = (((struct o18_float *)((*(int *)(((((int)stk + 0) + 0x4) + 0x0)))))->v);
    *(unsigned int *)(((t29 << 2) + 0x8C5271F4)) = ((((((int)(u31 * u17) << 16) << 8) | ((int)(u31 * u17) << 16)) | ((int)(u31 * u17) << 8)) | (int)(u31 * u17));
    u33 = (((struct o1C_float *)((*(int *)(((((int)stk + 0) + 0x4) + 0x0)))))->v);
    t34 = FUN_8c084388(t3, (t29 + 0x1), ((((((int)(u33 * u17) << 16) << 8) | ((int)(u33 * u17) << 16)) | ((int)(u33 * u17) << 8)) | (int)(u33 * u17)));
    *(unsigned int *)(((t34 << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x8) + 0x0))) + 0x4)));
    *(unsigned int *)((((t34 + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x8) + 0x0))) + 0x8)));
    *(unsigned int *)(((((t34 + 0x1) + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x8) + 0x0))) + 0xC)));
    t43 = FUN_8c08439c(t3, (((t34 + 0x1) + 0x1) + 0x1), (*(int *)(((*(int *)(((((int)stk + 0) + 0x8) + 0x0))) + 0x10))));
    u45 = (((struct o18_float *)((*(int *)(((((int)stk + 0) + 0x8) + 0x0)))))->v);
    *(unsigned int *)(((t43 << 2) + 0x8C5271F4)) = ((((((int)(u45 * u17) << 16) << 8) | ((int)(u45 * u17) << 16)) | ((int)(u45 * u17) << 8)) | (int)(u45 * u17));
    u47 = (((struct o1C_float *)((*(int *)(((((int)stk + 0) + 0x8) + 0x0)))))->v);
    (((struct o0_uint *)0x8C5272EC)->v) = ((FUN_8c084388(t3, (t43 + 0x1), ((((((int)(u47 * u17) << 16) << 8) | ((int)(u47 * u17) << 16)) | ((int)(u47 * u17) << 8)) | (int)(u47 * u17)))) << 2);
    t49 = FUN_8c08436a(t3);
    FUN_8c084340(t49, 0x0, 0x0);
    (((struct o14_uint *)0x8C5272EC)->v) = (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0xC)));
    return 0x0;
}

int kmiDMAtoTARequest(int a4, int a5, int a6, int a7, int a8)
{
    int t0;
    register int t3;
    register int t5;
    register int t6;
    register int t1;
    register int t2;

    t1 = _builtin_get_imask();
    _builtin_set_imask(0xE);
    if (a6 == 0) {
        _builtin_set_imask(t1);
        return 0x103;
    } else {
        t3 = *(int *)(((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 2) + 0x8C4FC130));
        t2 = 0x100;
        t5 = a6;
        if (((*(int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C4FBF30) + (((t3 << 2) << 2) << 1)) + 0x18))) & 3) == 0) {
            t6 = a5;
            if ((0x1F & a5) != 0) {
                t6 = ((a5 + 0x1F) & 0xFFFFFFE0);
            }
            t5 = a6;
            if ((0x1F & a6) != 0) {
                t5 = ((a6 + 0x1F) & 0xFFFFFFE0);
            }
            *(unsigned int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C4FBF30) + (((t3 << 2) << 2) << 1)) + 0x0)) = ((((struct o0_int *)0x8C4FC138)->v));
            *(unsigned int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C4FBF30) + (((t3 << 2) << 2) << 1)) + 0x4)) = t6;
            *(unsigned int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C4FBF30) + (((t3 << 2) << 2) << 1)) + 0xC)) = a4;
            *(unsigned int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C4FBF30) + (((t3 << 2) << 2) << 1)) + 0x14)) = t5;
            *(unsigned int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C4FBF30) + (((t3 << 2) << 2) << 1)) + 0x18)) = (a7 | 0x1);
            *(unsigned int *)((a8 + 0x0)) = (((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C4FBF30) + (((t3 << 2) << 2) << 1));
            *(unsigned int *)((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 2) + 0x8C4FC130) + 0x0)) = (((*(int *)((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 2) + 0x8C4FC130) + 0x0))) + 0x1) & 0x7);
            (((struct o0_uint *)0x8C4FC138)->v) = (((((struct o0_int *)0x8C4FC138)->v)) + 0x1);
            t2 = 0x0;
        }
        if (t2 == 0x100) {
            t6 = (((t1 & 0xF) << 2) << 2);
        } else {
            if ((((*(int *)(((((((((struct o10_int *)0x8C4FC138)->v)) << 8) + 0x8C4FBF30) + (((((((struct oC_int *)0x8C4FC138)->v)) << 2) << 2) << 1)) + 0x18))) & 3) == 0) && (t0 = *(int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C4FBF30) + (((t3 << 2) << 2) << 1)) + 0x18)), (t0 & 0x3) == 1)) {
                *(unsigned int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C4FBF30) + (((t3 << 2) << 2) << 1)) + 0x18)) = (((*(int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C4FBF30) + (((t3 << 2) << 2) << 1)) + 0x18))) & 0xFFFFFFFC) | 0x2);
                *(volatile unsigned int *)0xFFA00020 = (*(int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C4FBF30) + (((t3 << 2) << 2) << 1)) + 0x4)));
                *(volatile unsigned int *)0xFFA00024 = (((*(int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C4FBF30) + (((t3 << 2) << 2) << 1)) + 0xC))) + 0xF0000000) << 1);
                *(volatile unsigned int *)0xFFA00028 = ((unsigned int)((unsigned int)((unsigned int)t5 >> 2) >> 2) >> 1);
                t0 = 0x241;
                if (((*(int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C4FBF30) + (((t3 << 2) << 2) << 1)) + 0x18))) & 4) == 0) {
                    t0 = 0x2C1;
                }
                t5 = t0;
                if (((*(int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C4FBF30) + (((t3 << 2) << 2) << 1)) + 0x18))) & 16) != 0) {
                    t5 = (t0 | 0x1000);
                }
                *(volatile unsigned int *)0xFFA0002C = t5;
                *(volatile unsigned int *)0xA05F6800 = (*(int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C4FBF30) + (((t3 << 2) << 2) << 1)) + 0xC)));
                *(volatile unsigned int *)0xA05F6804 = (*(int *)(((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 8) + 0x8C4FBF30) + (((t3 << 2) << 2) << 1)) + 0x14)));
                *(volatile unsigned int *)0xA05F6808 = 0x1;
                (((struct oC_uint *)0x8C4FC138)->v) = t3;
                (((struct o10_uint *)0x8C4FC138)->v) = ((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1);
                *(unsigned int *)((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 2) + 0x8C4FC13C) + 0x0)) = (((*(int *)((((((unsigned int)((unsigned int)(0x8 & a7) >> 2) >> 1) << 2) + 0x8C4FC13C) + 0x0))) + 0x1) & 0x7);
            }
            t6 = (((t1 & 0xF) << 2) << 2);
        }
        _builtin_set_imask(((unsigned int)t6 >> 4));
    }
    return t2;
}

int FUN_8c089b8a(void)
{
    register int t1;
    register int t0;
    register int t2;

    t1 = 0x0;
    for (;;) {
        t2 = *(int *)((0x8C52749C + (t1 << 2)));
        if (t2 != 3) {
            t1 = (t1 + 0x1);
            if ((int)t1 < (int)0x4) continue;
            return t2;
        }
        if (((*(int *)(((0x8C527358) + 0x0)))) != 0) {
            t1 = (t1 + 0x1);
            if ((int)t1 < (int)0x4) continue;
            return t2;
        }
        break;
    }
    if ((((t1 & 0x1) + 0x1) & ((((struct o10_int *)0x8C527300)->v))) != 0) {
        kmiCreateRegionArray(((((struct o0_int *)0x8C5275AC)->v)), ((((struct o4_int *)0x8C5275AC)->v)), 0x0, 0x1, (t1 & 0x1), ((~(*(int *)0x8C5271B8)) & 0x1));
        (((struct o10_uint *)0x8C527300)->v) = (((~((t1 & 0x1) + 0x1)) & ((((struct o10_int *)0x8C527300)->v))) & 0x3);
    }
    *(unsigned int *)0x8C527358 = 0x1;
    *(unsigned int *)(((t1 << 2) + 0x8C52749C)) = 0x4;
    if ((((((struct o0_int *)0x8C527154)->v)) & 16) != 0) {
        *(volatile unsigned int *)0xA05F8008 = 0x2;
        *(volatile unsigned int *)0xA05F8008 = 0x0;
    }
    *(volatile unsigned int *)0xA05F802C = (*(int *)((((((t1 & 0x1) << 2) << 2) << 1) + 0x8C5275C0)));
    *(volatile unsigned int *)0xA05F8020 = (*(int *)((((((t1 & 0x1) << 2) << 2) << 1) + 0x8C5275D4)));
    if (((((struct o30_int *)0x8C527154)->v)) != 1) {
        if (((((((struct o1C_int *)0x8C527154)->v)) & 0x1) != 1) && ((t0 = (((struct o1C_int *)0x8C527154)->v), (t0 & 0x2C) == 32) && (0x1 != 0))) {
            t0 = (*(int *)(((((((struct o18_int *)0x8C527698)->v)) << 2) + 0x8C527484)));
        } else {
            t0 = (*(int *)((((t1 & 0x1) << 2) + 0x8C527484)));
        }
        *(volatile unsigned int *)0xA05F8060 = t0;
    }
    *(volatile unsigned int *)0xA05F808C = ((((struct o4_int *)0x8C527300)->v));
    *(volatile unsigned int *)0xA05F8088 = (((((struct o0_int *)0x8C527300)->v)) & 0xFFFFFFF0);
    *(volatile unsigned int *)0xA05F8068 = ((((struct o0_int *)0x8C527404)->v));
    *(volatile unsigned int *)0xA05F806C = ((((struct o4_int *)0x8C527404)->v));
    *(volatile unsigned int *)0xA05F804C = ((((struct o10_int *)0x8C527404)->v));
    *(volatile unsigned int *)0xA05F8048 = ((((struct o18_int *)0x8C527404)->v));
    *(unsigned int *)0x8C527658 = 0x0;
    if ((((((struct o1C_int *)0x8C527154)->v)) & 0xFFFFFFED) == 32) {
        if (((((struct o18_int *)0x8C527698)->v)) == 0) {
            t0 = (*(int *)0x8C527450);
            t2 = 0x20000;
        } else {
            t0 = (*(int *)0x8C527450);
            t2 = 0x60000;
        }
        *(volatile unsigned int *)0xA05F80F4 = (t0 | t2);
    }
    t0 = *(volatile int *)0xFFD8000C;
    (((struct o0_uint *)0x8C527698)->v) = t0;
    *(unsigned int *)0x8C5274B0 = t1;
    (((struct o14_uint *)0x8C527698)->v) = 0x1;
    *(volatile unsigned int *)0xA05F8014 = 0xFFFFFFFF;
    return 0x8C5274B0;
}
