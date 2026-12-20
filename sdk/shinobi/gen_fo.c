/* Straight-line functions with calls and guards (batch gen_fo): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10C8_int { char p[0x10C8]; int v; };
struct o11_uchar { char p[0x11]; unsigned char v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o4C_short { char p[0x4C]; short v; };
struct o4C_ushort { char p[0x4C]; unsigned short v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o52_short { char p[0x52]; short v; };
struct o52_ushort { char p[0x52]; unsigned short v; };
int FUN_8c0532b8(int, int, int);
int FUN_8c06066c(int);
int FUN_8c060684(int);
int FUN_8c06c836(int, int);
int FUN_8c06c896(int);
int FUN_8c0742c8(int, int);
int FUN_8c0743b2(int);
int FUN_8c07461c(int);
int FUN_8c074674(int, int, int);
int FUN_8c084094(int, int, int);
int FUN_8c0840a8(int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int game_free(int);
int gdFsGetStat(int);
int game_malloc(int);
int mpdrv_check_port(int);
int mpdrv_make_devicedata(int, int);
int ovGetLibTbl(int);
int ovSearchLib(int);
int syCblCheckBroadcast(void);
int syCblCheckCable(void);
int syG2Read(int, int, int, int, int, int);
int syMallocChangeIF(int);
int syRtcAicaSetDateHi(int);
int syRtcAicaSetDateLo(int);
int syRtcAicaSetWriteFlag(void);
int syRtcCountToDate(int, int);
int syRtcDateToCount(int, int);
int syRtcDbgWriteLog(int);
int syRtcGetCountForce(void);
int syRtcMakeDayOfWeek(int, int, int);
int syTmrDiffCount(int, int);
int syTmrGetCount(void);
int thunk_FUN_8c06c820(int, int);
int thunk_FUN_8c0742be(int, int, int);
int vsprintf(int, int, int);
int gdFsWaitCompleteReq(int a4, int a5, int a6, int a7);
int syMalloc_default_calloc(int a4, int a5);
int fmMngFormat(int a4, int a5, int a6);
int ovLibDeleteTbl(int a4);
int fmMngExecServer(int a4, int a5, int a6);
int mpdrv_frame_recv_main(int a4);
int syRtcGetAndCheckCount(int a4, int a5, int a6, int a7);
void syMallocStat(int a4, int a5);
int gdFsSearchName(int a4, int a5, int a6);
int syRtcAicaGetCount(int a4);
int ovSearchLibByUuid(int a4);
int syRtcSetDate(int a4);
int ovLibEntryTbl(int a4);
int gdFsReopenHn(int a4, int a5, int a6, int a7);
int gdFsSeek(int a4, int a5, int a6);
int syRtcGetDate(int a4);
int syRtcMakeAgeOfMoon(int a4);
int mpdrv_dpf(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int syMallocInit(int a4, int a5);
int syCblCheck(void);
int buCalcCRC(int a4, int a5, int a6, int a7);

int gdFsWaitCompleteReq(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t4;
    register int t1;
    int t3;
    register int t2;

    t0 = a4;
    t1 = (*(int *)((a4 + 0x18)));
    t2 = (syTmrGetCount());
    for (;;) {
        t4 = ((int (*)(int, int, int, int))(((((struct o48_int *)((*(int *)(((*(int *)((a4 + 0x0))) + 0x3C)))))->v))))(t0, a5, a6, a7);
        t0 = a4;
        t3 = gdFsGetStat(t0);
        t0 = t3;
        if (t3 != 0) {
            if (t3 != 1) {
                if ((t3 != 2) && ((t3 != 3) && (t3 != 4))) {
                    break;
                }
                if (t1 != (*(int *)((a4 + 0x18)))) {
                    t2 = (syTmrGetCount());
                    t1 = (*(int *)((a4 + 0x18)));
                } else {
                    t4 = t0;
                }
                t0 = t4;
                t4 = syTmrGetCount();
                t0 = t2;
                t0 = (syTmrDiffCount(t0, t4));
                if ((unsigned int)t0 > (unsigned int)0xEE6B28) {
                    return 0xFFFFFFEB;
                }
                continue;
            }
            return 0x0;
        }
        return 0xFFFFFFE0;
    }
    t0 = 0xFFFFFFE7;
    if ((t3 == 5) || (t3 == 64)) {
        return ((((struct o52_short *)(a4))->v));
    }
    return t0;
}

int syMalloc_default_calloc(int a4, int a5)
{
    int stk[1];
    register int t3;
    register int t2;
    register int t6;
    register int t7;
    register int t8;
    register int t1;
    register int t4;
    register int t11;

    *(unsigned short *)(((int)stk + 0)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    t1 = *(short *)(((int)stk + 0));
    t2 = game_malloc((a5 * a4));
    if (t2 != 0) {
        t6 = 0x0;
        if ((unsigned int)0x0 < (unsigned int)(a5 * a4)) {
            t3 = 0x0;
            for (;;) {
                t4 = (t2 + t3);
                t3 = (t3 + 0x4);
                *(unsigned int *)((t4 + 0x0)) = 0x0;
                if ((unsigned int)t3 >= (unsigned int)(a5 * a4)) {
                    break;
                }
            }
            t6 = t3;
        }
        if ((unsigned int)(t6 - 4) < (unsigned int)((a5 * a4) & 0x3)) {
            t7 = (t6 - 4);
            t8 = (t2 + (t6 - 4));
            for (;;) {
                t7 = (t7 + 0x1);
                *(unsigned char *)((t8 + 0x0)) = 0x0;
                t8 = (t8 + 0x1);
                if ((unsigned int)t7 >= (unsigned int)((a5 * a4) & 0x3)) {
                    break;
                }
            }
        }
        _builtin_set_imask((unsigned short)t1);
        return t2;
    } else {
        _builtin_set_imask((unsigned short)t1);
        return 0x0;
    }
    return t11;
}

int fmMngFormat(int a4, int a5, int a6)
{
    register int t3;
    register int t0;
    register int t4;
    register int t1;

    t0 = *(int *)0x8C091460;
    t1 = 0xFFFFFFF5;
    if (t0 == 0) {
    } else {
        t1 = 0xFFFFFFFA;
        if ((a4 == 0) || (a4 == 1)) {
            t3 = FUN_8c0840a8((*(int *)((t0 + 0x4))), a5, a6);
            t0 = 0xFFFFFFFD;
            if (t3 != 0) {
            } else {
                t3 = *(int *)0x8C091460;
                thunk_FUN_8c0742be(0x8C090740, (t3 + 0x34), 0x10);
                *(unsigned short *)(((*(int *)0x8C091460) + 0x2)) = a4;
                (((struct o11_uchar *)((t3 + 0x34)))->v) = a4;
                (((struct o10_uchar *)((t3 + 0x34)))->v) = (*(signed char *)(((*(int *)0x8C091460) + 0x0)));
                t4 = FUN_8c084094((*(int *)(((*(int *)0x8C091460) + 0x4))), (t3 + 0x34), 0x12);
                t3 = 0xFFFFFFFE;
                if (t4 != 18) {
                } else {
                    FUN_8c0742c8((*(int *)(((*(int *)0x8C091460) + 0xC))), (*(int *)(((*(int *)0x8C091460) + 0x8))));
                    t4 = FUN_8c0743b2((*(int *)0x8C091460));
                    t3 = 0x0;
                    if (t4 != 0) {
                        t3 = t4;
                    }
                }
                t0 = t3;
            }
            return t0;
        }
    }
    return t1;
}

int ovLibDeleteTbl(int a4)
{
    int stk[3];
    register int t10;
    register int t12;
    register int t8;
    register int t1;
    register int t7;
    register int t6;
    register int t3;
    register int t22;
    register int t4;
    register int t14;
    register int t5;
    register int t9;
    register int t11;

    *(unsigned int *)(((int)stk + 8)) = a4;
    FUN_8c06066c(((int)stk + 0));
    t1 = ovGetLibTbl((((int)stk + 0) + 0x4));
    t3 = ovSearchLib((*(int *)(((int)stk + 8))));
    t22 = 0xFFFFFFFE;
    if ((int)t3 >= 0) {
        t4 = *(int *)((t1 + 0x0));
        *(unsigned int *)((t1 + 0x0)) = (t4 - 1);
        t6 = (t4 - 1);
        t7 = t3;
        t8 = t3;
        t10 = t9;
        t12 = t11;
        for (;;) {
            if ((int)t7 >= (int)(*(int *)((t1 + 0x0)))) {
                break;
            }
            t10 = t7;
            t10 = (t10 + 0x1);
            t12 = t1;
            t10 = (t10 << 2);
            t12 = (t12 + 0x8);
            t8 = t7;
            t8 = (t8 << 2);
            t6 = t12;
            t14 = t12;
            t12 = t1;
            t8 = (t8 << 1);
            t10 = (t10 << 1);
            t5 = (*(int *)(((t14 + t10) + 0x0)));
            t12 = (t12 + 0x8);
            t6 = (t6 + t8);
            t10 = (t10 + t12);
            *(unsigned int *)((t6 + 0x0)) = t5;
            t6 = (*(int *)((t10 + 0x4)));
            t8 = (t8 + t12);
            t7 = (t7 + 0x1);
            *(unsigned int *)((t8 + 0x4)) = t6;
        }
        *(unsigned int *)((((t1 + 0x8) + ((t7 << 2) << 1)) + 0x0)) = 0x0;
        *(unsigned int *)(((((t7 << 2) << 1) + (t1 + 0x8)) + 0x4)) = 0x0;
        t22 = 0x0;
    }
    FUN_8c060684(((int)stk + 0));
    return t22;
}

int fmMngExecServer(int a4, int a5, int a6)
{
    register int t2;
    register int t0;
    register int t1;

    t0 = *(int *)0x8C091460;
    t1 = 0x0;
    if (t0 == 0) {
    } else {
        t2 = *(int *)((t0 + 0x1C));
        switch (t2) {
        case 0:
            break;
        case 1:
            t2 = FUN_8c07461c(t0);
            *(unsigned int *)(((*(int *)0x8C091460) + 0x1C)) = 0x0;
            if (t2 != 0) {
                *(unsigned int *)(((*(int *)0x8C091460) + 0x20)) = 0x3;
            } else {
                *(unsigned int *)(((*(int *)0x8C091460) + 0x20)) = 0x1;
            }
            *(unsigned int *)(((*(int *)0x8C091460) + 0x2C)) = t2;
            break;
        case 2:
            t2 = FUN_8c074674(t0, a5, a6);
            if (t2 != 1) {
                *(unsigned int *)(((*(int *)0x8C091460) + 0x1C)) = 0x0;
                if (t2 != 0) {
                    *(unsigned int *)(((*(int *)0x8C091460) + 0x20)) = 0x3;
                } else {
                    *(unsigned int *)(((*(int *)0x8C091460) + 0x20)) = 0x1;
                }
                *(unsigned int *)(((*(int *)0x8C091460) + 0x2C)) = t2;
            }
            break;
        default:
            *(unsigned int *)((t0 + 0x1C)) = 0x0;
            *(unsigned int *)(((*(int *)0x8C091460) + 0x20)) = 0x0;
            break;
        }
        return (*(int *)(((*(int *)0x8C091460) + 0x20)));
    }
    return t1;
}

int mpdrv_frame_recv_main(int a4)
{
    register int t0;
    register int t2;
    register int t1;
    register int t4;
    register int t3;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;

    t0 = a4;
    t1 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)0x4) {
            break;
        }
        t2 = 0x8C090BA4;
        t3 = 0xF90;
        t4 = (*(int *)(((t1 << 2) + t2)));
        t2 = (*(int *)0x8C4FBF28);
        t3 = (t3 + t2);
        t4 = (t4 + t3);
        if ((*(signed char *)((t4 + 0x0))) != 0) {
            t4 = 0x8C082F62;
            t0 = t1;
            t2 = (mpdrv_check_port(t0));
            t0 = t1;
            t5 = 0x0;
            t0 = (t0 << 1);
            t0 = (t0 + (t1 << 2));
            t6 = t0;
            t7 = t0;
            for (;;) {
                t2 = (*(int *)0x8C4FBF28);
                t4 = (*(signed char *)((((0xF90 + t2) + t6) + 0x0)));
                if (t4 != 0) {
                    t0 = t7;
                    t2 = (mpdrv_make_devicedata(t0, t1));
                } else {
                    t8 = t4;
                    t9 = t0;
                }
                t5 = (t5 + 0x1);
                t4 = t8;
                t0 = t9;
                t7 = (t7 + 0x1);
                t6 = (t6 + 0x1);
                if ((int)t5 >= (int)0x6) {
                    break;
                }
            }
        } else {
            t2 = t3;
        }
        t3 = t2;
        t1 = (t1 + 0x1);
    }
    return 0x0;
}

int syRtcGetAndCheckCount(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t2;
    register int t8;
    register int t1;
    register int t9;
    register int t7;
    register int t18;
    register int t22;
    register int t0;

    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x4);
    t1 = (((int)stk + 0) + 0x4);
    t2 = (((int)stk + 0) + 0x4);
    for (;;) {
        if ((unsigned int)t2 >= (unsigned int)((((int)stk + 0) + 0x4) + 0x8)) {
            break;
        }
        t0 = (syRtcAicaGetCount(t2));
        if (t0 != 0) {
            *(unsigned int *)((t1 + 0x0)) = a4;
        }
        t2 = (t2 + 0x4);
        t1 = (t1 + 0x4);
    }
    t7 = *(int *)(((int)stk + 0));
    t18 = 0x0;
    if ((unsigned int)t7 < (unsigned int)((((int)stk + 0) + 0x4) + 0x4)) {
        t8 = t7;
        t9 = ((((int)stk + 0) + 0x4) + 0x4);
        for (;;) {
            if ((*(int *)((t8 + 0x0))) != (*(int *)((t9 + 0x0)))) {
                break;
            }
            t8 = (t8 + 0x4);
            t9 = (t9 + 0x4);
            if ((unsigned int)t8 >= (unsigned int)((((int)stk + 0) + 0x4) + 0x4)) {
                if (0x0 == 0) {
                    return (*(int *)(((*(int *)(((int)stk + 0))) + 0x0)));
                }
                return a4;
            }
        }
        t18 = 0x1;
    }
    t22 = a4;
    if (t18 == 0) {
        return (*(int *)(((*(int *)(((int)stk + 0))) + 0x0)));
    }
    return t22;
}

void syMallocStat(int a4, int a5)
{
    int stk[1];
    register int t3;
    register int t4;
    register int t5;
    register int t1;
    register int t8;

    *(unsigned short *)(((int)stk + 0)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    t1 = *(int *)0x8C4DBF94;
    t3 = (*(int *)((t1 + 0x0)));
    t4 = 0x0;
    t5 = 0x0;
    for (;;) {
        if ((unsigned int)(*(int *)((t3 + 0x4))) > (unsigned int)0x0) {
            t8 = *(int *)((t3 + 0x4));
            t5 = (t5 + (t8 - 1));
            if ((unsigned int)t4 < (unsigned int)(t8 - 1)) {
                t4 = (*(int *)((t3 + 0x4)));
                t4 = (t4 - 1);
            }
        }
        if (t3 != t1) {
            t3 = (*(int *)((t3 + 0x0)));
            continue;
        }
        break;
    }
    *(unsigned int *)((a4 + 0x0)) = (((t5 << 2) << 2) << 1);
    *(unsigned int *)((a5 + 0x0)) = (((t4 << 2) << 2) << 1);
    _builtin_set_imask((unsigned short)(*(short *)(((int)stk + 0))));
}

int gdFsSearchName(int a4, int a5, int a6)
{
    register int t4;
    register int t3;
    register int t5;
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((a5 + 0x0));
    t1 = FUN_8c06c896(a4);
    t2 = 0x0;
    if ((int)t0 > 0) {
        t3 = 0x0;
        t4 = (a5 + 0x10);
        for (;;) {
            if ((unsigned char)(*(signed char *)((t4 + 0x9))) == (unsigned char)t1) {
                if (a6 == 1) {
                    t5 = thunk_FUN_8c06c820(a4, (t4 + 0xA));
                    if (t5 != 1) {
                    } else {
                        break;
                    }
                } else {
                    t5 = FUN_8c06c836(a4, (t4 + 0xA));
                    if (t5 == 1) {
                        break;
                    }
                }
            }
            t3 = (t3 + 0x1);
            t4 = (t4 + 0x2C);
            if ((int)t3 >= (int)t0) {
                return 0x0;
            }
        }
        return (t3 + 0x1);
    }
    return t2;
}

int syRtcAicaGetCount(int a4)
{
    int stk[5];
    register int t0;
    register int t1;
    register int t2;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = syG2Read(0xA0710000, (((int)stk + 0) + 0xC), 0x4, 0x2, 0x1, 0x1);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    t1 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 8)) = (((int)stk + 0) + 0xC);
    t2 = *(int *)(((((int)stk + 0) + 0xC) + 0x0));
    *(unsigned int *)(((int)stk + 4)) = ((((int)stk + 0) + 0xC) + 0x4);
    *(unsigned int *)((t1 + 0x0)) = (((t2 << 16) & 0xFFFF0000) | (unsigned short)(*(int *)((((((int)stk + 0) + 0xC) + 0x4) + 0x0))));
    syRtcDbgWriteLog((*(int *)(((*(int *)(((int)stk + 8))) + 0x0))));
    syRtcDbgWriteLog((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))));
    return 0x0;
}

int ovSearchLibByUuid(int a4)
{
    int stk[2];
    register int t1;
    register int t0;
    register int t6;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = ovGetLibTbl((((int)stk + 0) + 0x4));
    t1 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)(*(int *)((t0 + 0x0)))) {
            return 0xFFFFFFFE;
        }
        t6 = FUN_8c0532b8((*(int *)(((int)stk + 0))), ((*(int *)(((((t1 << 2) << 1) + (t0 + 0x8)) + 0x0))) + 0x10), 0x10);
        if (t6 == 0) {
            break;
        }
        t1 = (t1 + 0x1);
    }
    return t1;
}

int syRtcSetDate(int a4)
{
    int stk[1];
    register int t23;
    register int t6;
    register int t1;
    register int t3;
    register int t5;
    int t8;

    syRtcDateToCount(a4, ((int)stk + 0));
    t1 = syRtcAicaSetWriteFlag();
    t23 = t1;
    if (t1 == 0) {
        t3 = syRtcAicaSetDateLo((unsigned short)(*(int *)(((int)stk + 0))));
        t23 = t3;
        if (t3 == 0) {
            t5 = syRtcAicaSetDateHi((unsigned short)((unsigned int)(*(int *)(((int)stk + 0))) >> 16));
            t23 = t5;
            if (t5 == 0) {
                t6 = syRtcGetCountForce();
                t23 = 0xFFFFFFFF;
                if ((t6 != (*(int *)(((int)stk + 0)))) && (t8 = *(int *)(((int)stk + 0)), t6 != (t8 + 0x1))) {
                } else {
                    *(unsigned int *)0x8C4DBFA4 = t6;
                    return 0x0;
                }
            }
        }
    }
    return t23;
}

int ovLibEntryTbl(int a4)
{
    int stk[3];
    register int t1;
    register int t4;
    register int t3;

    *(unsigned int *)(((int)stk + 4)) = a4;
    FUN_8c06066c(((int)stk + 0));
    t1 = ovGetLibTbl((((int)stk + 0) + 0x8));
    t3 = ovSearchLibByUuid(((*(int *)(((int)stk + 4))) + 0x10));
    if ((int)t3 < 0) {
        t4 = *(int *)((t1 + 0x0));
        *(unsigned int *)((((t1 + 0x8) + ((t4 << 2) << 1)) + 0x0)) = (*(int *)(((int)stk + 4)));
        *(unsigned int *)(((((t4 << 2) << 1) + (t1 + 0x8)) + 0x4)) = 0x0;
        *(unsigned int *)((t1 + 0x0)) = ((*(int *)((t1 + 0x0))) + 0x1);
    }
    FUN_8c060684(((int)stk + 0));
    return 0x0;
}

int gdFsReopenHn(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;

    if ((a4 != 0) && (t0 = *(int *)((a4 + 0x0)), t1 = *(int *)((t0 + 0x1C)), t1 != a4)) {
        *(unsigned int *)((a4 + 0x4)) = a5;
        *(unsigned int *)((a4 + 0x8)) = a6;
        *(unsigned int *)((a4 + 0xC)) = a7;
        *(unsigned int *)((a4 + 0x10)) = ((int)(a7 + 0x7FF) >> 11);
        *(unsigned int *)((a4 + 0x14)) = 0x0;
        *(unsigned int *)((a4 + 0x18)) = 0x0;
        *(unsigned int *)((a4 + 0x1C)) = 0x0;
        *(unsigned int *)((a4 + 0x20)) = 0x0;
        *(unsigned int *)((a4 + 0x3C)) = 0x0;
        (((struct o44_uint *)(a4))->v) = 0x0;
        (((struct o48_ushort *)(a4))->v) = 0x0;
        (((struct o4A_ushort *)(a4))->v) = 0x0;
        (((struct o4C_ushort *)(a4))->v) = 0x1;
        (((struct o50_ushort *)(a4))->v) = 0x0;
        (((struct o52_ushort *)(a4))->v) = 0x0;
        return a4;
    }
    return 0x0;
}

int gdFsSeek(int a4, int a5, int a6)
{
    register int t6;
    register int t4;

    if (a4 != 0) {
        if (((((struct o4C_short *)(a4))->v)) == 0) {
            return 0xFFFFFFF6;
        }
        t4 = *(int *)((a4 + 0x10));
        switch (a6) {
        case 0:
            t6 = a5;
            break;
        case 1:
            t6 = ((*(int *)((a4 + 0x14))) + a5);
            break;
        case 2:
            t6 = (a5 + t4);
            break;
        default:
            return 0xFFFFFFF0;
        }
        if (((int)t6 >= 0) && ((int)t6 <= (int)t4)) {
            *(unsigned int *)((a4 + 0x14)) = t6;
            return 0x0;
        }
        return 0xFFFFFFEF;
    }
    return 0xFFFFFFF6;
}

int syRtcGetDate(int a4)
{
    register int t1;

    if ((((((struct o4_int *)0x8C4DBFA4)->v)) & 0x1) == 1) {
        t1 = syRtcGetCountForce();
        syRtcCountToDate(t1, a4);
        (((struct o0_uint *)0x8C4DBFA4)->v) = t1;
    } else {
        syRtcCountToDate(((((struct o0_int *)0x8C4DBFA4)->v)), a4);
    }
    *(unsigned char *)((a4 + 0x7)) = (syRtcMakeDayOfWeek((*(short *)((a4 + 0x0))), (*(signed char *)((a4 + 0x2))), (*(signed char *)((a4 + 0x3)))));
    *(unsigned char *)((a4 + 0x8)) = (syRtcMakeAgeOfMoon(a4));
    return ((((struct o4_int *)0x8C4DBFA4)->v));
}

int syRtcMakeAgeOfMoon(int a4)
{
    int stk[1];
    register int t9;

    syRtcDateToCount(a4, ((int)stk + 0));
    if ((unsigned int)(*(int *)(((int)stk + 0))) >= (unsigned int)0x5CB417D1) {
        t9 = ((int)((unsigned int)((*(int *)(((int)stk + 0))) + 0xA34BE82F) % (unsigned int)0x26EE7F));
    } else {
        t9 = (0x26EE7F - ((int)((unsigned int)(0x5CB417D1 - (*(int *)(((int)stk + 0)))) % (unsigned int)0x26EE7F)));
    }
    return ((int)((unsigned int)t9 / (unsigned int)0x15180));
}

int mpdrv_dpf(int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    int stk[14];
    register int t10;
    register int t2;
    register int t5;

    stk[3] = a8;
    stk[4] = a9;
    stk[5] = a10;
    t10 = 0x10C8;
    if (((((struct o10C8_int *)((*(int *)0x8C4FBF28)))->v)) != 0) {
        t2 = ((((int)stk + 4) + 0x8) + 0x4);
        if ((0x3 & ((((int)stk + 4) + 0x8) + 0x4)) != 0) {
            t2 = ((((int)stk + 4) + 0x8) + 0x8);
        }
        t10 = vsprintf(0x8C4FAD2C, a8, t2);
        t5 = *(int *)0x8C0997F8;
        if (t5 != 0) {
            return (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t5))(0x8C4FAD2C, a5, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24)));
        }
    }
    return t10;
}

int syMallocInit(int a4, int a5)
{
    register int t1;

    (((struct o24_uint *)0x8C4DBF74)->v) = ((a4 + 0x1F) & 0xFFFFFFE0);
    (((struct o2C_uint *)0x8C4DBF74)->v) = ((a4 + 0x1F) & 0xFFFFFFE0);
    (((struct o28_uint *)0x8C4DBF74)->v) = (a5 & 0xFFFFFFE0);
    (((struct o20_uint *)0x8C4DBF74)->v) = 0x8C4DBF74;
    (((struct o0_uint *)0x8C4DBF74)->v) = 0x8C4DBF74;
    (((struct o4_uint *)0x8C4DBF74)->v) = 0x0;
    syMallocChangeIF(0x0);
    t1 = (((struct o24_int *)0x8C4DBF74)->v);
    *(unsigned int *)((t1 + 0x4)) = ((unsigned int)((unsigned int)((unsigned int)(a5 & 0xFFFFFFE0) >> 2) >> 2) >> 1);
    return game_free((t1 + 0x20));
}

int syCblCheck(void)
{
    register int t0;
    int t1;

    t0 = syCblCheckCable();
    t1 = syCblCheckBroadcast();
    if (t0 == 0) {
        return 0x1;
    }
    if ((t1 != 1) && (t1 != 3)) {
        return 0x0;
    }
    return 0x2;
}

int buCalcCRC(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t1;

    t2 = 0x0;
    t3 = 0x0;
    t4 = a7;
    t5 = a4;
    t6 = 0x0;
    for (;;) {
        if ((unsigned int)t6 >= (unsigned int)a5) {
            break;
        }
        t1 = *(signed char *)((t5 + 0x0));
        t5 = (t5 + 0x1);
        t4 = 0x8;
        t1 = (t1 << 8);
        t2 = (t2 ^ t1);
        for (;;) {
            t3 = t2;
            t3 = (t3 << 1);
            if (((t2) & 0x8000) != 0) {
                t2 = t3;
                t2 = (t2 ^ 0x1021);
            } else {
                t2 = t3;
            }
            t4 = (t4 - 0x1);
            if (t4 == 0) {
                break;
            }
        }
        t6 = (t6 + 0x1);
    }
    return t2;
}
