/* Straight-line functions with calls and guards (batch gen_t): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o3A_short { char p[0x3A]; short v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int gdFsReopenHn(int, int, int, int);
int game_memset(int, int, int);
int mpdrv_autoflash(int);
int mpdrv_debugmode(int);
int mpdrv_dreqcount(int);
int mpdrv_gunmode(int);
int mpdrv_nopcount(int);
int mpdrv_optimize(int);
int mpdrv_rootplay(int);
int mpdrv_speed(int);
int mpdrv_swapmode(int);
int mpdrv_timeout(int);
int syChainAddHandler(int, int, int, int);
int syChainMasterHandler(int, int, int, int);
int gdFsDaStopG(void);
int syChainClx1Handler(int a4, int a5, int a6, int a7);
int kdSetDriverMode(int a4, int a5);
int init_sub(void);

int gdFsDaStopG(void)
{
    register int t2;
    register int t3;
    register int t5;
    register int t1;
    register int t4;

    t2 = gdFsReopenHn((*(int *)(((*(int *)0x8C091204) + 0x14))), 0x0, 0x0, 0x0);
    t3 = 0xFFFFFFF3;
    if (t2 != 0) {
        t4 = _builtin_get_imask();
        _builtin_set_imask(0xF);
        t5 = ((int (*)(void))((*(int *)(((*(int *)(((*(int *)0x8C091204) + 0xC))) + 0x30)))))();
        if (t5 != 0) {
            *(unsigned int *)((t2 + 0x3C)) = t5;
            (((struct o50_ushort *)(t2))->v) = 0x4;
            if ((((((struct o3A_short *)((*(int *)0x8C091204)))->v)) != 0) && (t3 = *(int *)0x8C091204, t1 = *(int *)((t3 + 0x2C)), (int)t1 >= (int)0x10001)) {
                *(unsigned int *)((t2 + 0x4)) = 0x8C4DB9E8;
                (((struct o48_ushort *)(t2))->v) = 0x8;
            } else {
                (((struct o48_ushort *)(t2))->v) = 0x6;
            }
            *(unsigned int *)(((*(int *)((t2 + 0x0))) + 0x1C)) = t2;
            t3 = ((int (*)(void))(((((struct o40_int *)((*(int *)(((*(int *)0x8C091204) + 0xC)))))->v))))();
        }
        _builtin_set_imask(t4);
        t3 = 0x0;
        if (t5 == 0) {
            return 0xFFFFFFF3;
        }
    }
    return t3;
}

int syChainClx1Handler(int a4, int a5, int a6, int a7)
{
    register int t6;
    register int t20;
    int t2;
    register int t5;
    register int t18;
    register int t21;
    register int t7;
    register int t1;
    int t15;
    int t16;
    register int t3;
    register int t4;
    register int t17;
    register int t19;
    register int t39;
    register int t30;
    register int t50;
    register int t10;
    register int t12;
    register int t13;
    register int t25;
    register int t26;
    register int t27;
    register int t28;

    t50 = ((int)(short)a4 >> 4);
    if (((int)(short)a4 >> 4) != 50) {
        if (((int)(short)a4 >> 4) != 54) {
            t39 = ((int)(short)a4 >> 4);
        } else {
            _builtin_set_imask(0x4);
            t1 = *(volatile int *)0xA05F6900;
            t2 = *(volatile int *)0xA05F6920;
            if (((unsigned int)((unsigned int)((unsigned int)(t1 & t2) >> 8) >> 2) >> 2) != 0) {
                t3 = 0xA05F6900;
                t4 = 0xFFFFFF0F;
                t5 = t2;
                t6 = 0x0;
                t7 = 0x0;
                for (;;) {
                    if (((int)0x1 << (int)t7) == 0x80) {
                        break;
                    }
                    t5 = 0x1;
                    t5 = ((int)t5 << (int)t7);
                    if ((t5 & ((unsigned int)((unsigned int)((unsigned int)(t1 & t2) >> 8) >> 2) >> 2)) != 0) {
                        t6 = t7;
                        t6 = (t6 << 2);
                        t6 = (t6 << 2);
                        t6 = (t6 << 1);
                        t6 = (t6 + 0xA00);
                        t3 = (syChainMasterHandler(t6, a5, a6, a7));
                    } else {
                        t10 = t4;
                        t12 = t5;
                        t13 = t6;
                    }
                    t4 = t10;
                    t7 = (t7 + 0x1);
                    t5 = t12;
                    t6 = t13;
                }
                t30 = t3;
            } else {
                t15 = *(volatile int *)0xA05F6904;
                t16 = *(volatile int *)0xA05F6924;
                t17 = 0xA05F6924;
                t18 = 0xA05F6904;
                t19 = t16;
                t20 = 0x0;
                t21 = 0x0;
                for (;;) {
                    if (((int)0x1 << (int)t21) == 16) {
                        break;
                    }
                    t18 = 0x1;
                    t18 = ((int)t18 << (int)t21);
                    if ((t18 & (t15 & t16)) != 0) {
                        t20 = t21;
                        t20 = (t20 << 2);
                        t20 = (t20 << 2);
                        t20 = (t20 << 1);
                        t20 = (t20 + 0xB00);
                        syChainMasterHandler(t20, a5, a6, a7);
                    } else {
                        t25 = t17;
                        t26 = t18;
                        t27 = t19;
                        t28 = t20;
                    }
                    t17 = t25;
                    t21 = (t21 + 0x1);
                    t18 = t26;
                    t19 = t27;
                    t20 = t28;
                }
                t30 = ((int)0x1 << (int)t21);
            }
            t39 = t30;
        }
        return t39;
    }
    return t50;
}

int kdSetDriverMode(int a4, int a5)
{
    if (a4 != 1) {
        if (a4 != 2) {
            if (a4 != 4) {
                if (a4 != 3) {
                    if (a4 != 6) {
                        if (a4 != 5) {
                            if (a4 != 0) {
                                if (a4 != 7) {
                                    if (a4 != 8) {
                                        if (a4 != 9) {
                                            return 0xFFFFFFFF;
                                        }
                                        mpdrv_autoflash(a5);
                                        return 0x0;
                                    }
                                    mpdrv_gunmode(a5);
                                    return 0x0;
                                }
                                mpdrv_rootplay(a5);
                                return 0x0;
                            }
                            mpdrv_optimize(a5);
                            return 0x0;
                        }
                        mpdrv_swapmode(a5);
                        return 0x0;
                    }
                    mpdrv_debugmode(a5);
                    return 0x0;
                }
                mpdrv_speed(a5);
                return 0x0;
            }
            mpdrv_dreqcount(a5);
            return 0x0;
        }
        mpdrv_timeout(a5);
        return 0x0;
    }
    mpdrv_nopcount(a5);
    return 0x0;
}

int init_sub(void)
{
    (((struct o0_uint *)0x8C4E5B9C)->v) = (syChainAddHandler(0x900, 0x8C06E2CC, ((((struct o0_int *)0x8C090618)->v)), 0x0));
    (((struct o4_uint *)0x8C4E5B9C)->v) = (syChainAddHandler(0xA00, 0x8C06E2D8, ((((struct o4_int *)0x8C090618)->v)), 0x0));
    (((struct o8_uint *)0x8C4E5B9C)->v) = (syChainAddHandler(0xA00, 0x8C06E3B2, ((((struct o8_int *)0x8C090618)->v)), 0x0));
    (((struct oC_uint *)0x8C4E5B9C)->v) = (syChainAddHandler(0xA20, 0x8C06E3BA, ((((struct oC_int *)0x8C090618)->v)), 0x0));
    *(unsigned int *)0x8C4E5EA4 = 0x0;
    (((struct o0_uint *)0x8C4E60F0)->v) = 0x0;
    (((struct o4_uint *)0x8C4E60F0)->v) = 0x0;
    (((struct o8_uint *)0x8C4E60F0)->v) = 0x0;
    (((struct oC_uint *)0x8C4E60F0)->v) = 0x0;
    (((struct o14_uint *)0x8C4E60F0)->v) = 0x0;
    (((struct o10_uint *)0x8C4E60F0)->v) = 0xFFFFFFFF;
    (((struct o28_uint *)0x8C4E60F0)->v) = 0x0;
    (((struct o2C_uint *)0x8C4E60F0)->v) = 0x0;
    (((struct o30_uint *)0x8C4E60F0)->v) = 0x0;
    game_memset(0x8C4E5E6C, 0x0, 0x38);
    game_memset(0x8C4E5C2C, 0x0, 0x240);
    game_memset(0x8C4E5EAC, 0x0, 0x240);
    return (game_memset(0x8C4E5BAC, 0x0, 0x80));
}
