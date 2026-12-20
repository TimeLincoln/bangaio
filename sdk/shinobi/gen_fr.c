/* Straight-line functions with calls and guards (batch gen_fr): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10B0_int { char p[0x10B0]; int v; };
struct o10C0_int { char p[0x10C0]; int v; };
struct o10C0_uint { char p[0x10C0]; unsigned int v; };
struct o10C4_int { char p[0x10C4]; int v; };
struct o10C4_uint { char p[0x10C4]; unsigned int v; };
struct o10C8_int { char p[0x10C8]; int v; };
struct o10C8_uint { char p[0x10C8]; unsigned int v; };
struct o10CC_int { char p[0x10CC]; int v; };
struct o10CC_uint { char p[0x10CC]; unsigned int v; };
struct o10D0_int { char p[0x10D0]; int v; };
struct o10D0_uint { char p[0x10D0]; unsigned int v; };
struct o10D8_int { char p[0x10D8]; int v; };
struct o10D8_uint { char p[0x10D8]; unsigned int v; };
struct o10DC_int { char p[0x10DC]; int v; };
struct o10DC_uint { char p[0x10DC]; unsigned int v; };
struct o10E0_uint { char p[0x10E0]; unsigned int v; };
struct o10E4_int { char p[0x10E4]; int v; };
struct o10E4_uint { char p[0x10E4]; unsigned int v; };
struct o10F4_int { char p[0x10F4]; int v; };
struct o208_int { char p[0x208]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4A_short { char p[0x4A]; short v; };
struct o4C_short { char p[0x4C]; short v; };
struct o4C_ushort { char p[0x4C]; unsigned short v; };
struct o4E_ushort { char p[0x4E]; unsigned short v; };
struct o50_short { char p[0x50]; short v; };
struct o52_short { char p[0x52]; short v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oFAC_uint { char p[0xFAC]; unsigned int v; };
struct oFB0_int { char p[0xFB0]; int v; };
struct oFBC_int { char p[0xFBC]; int v; };
struct oFBC_uint { char p[0xFBC]; unsigned int v; };
struct oFC0_int { char p[0xFC0]; int v; };
struct oFC0_uint { char p[0xFC0]; unsigned int v; };
struct oFCC_int { char p[0xFCC]; int v; };
struct oFCC_uint { char p[0xFCC]; unsigned int v; };
struct oFD8_int { char p[0xFD8]; int v; };
struct oFD8_uint { char p[0xFD8]; unsigned int v; };
struct oFDC_int { char p[0xFDC]; int v; };
struct oFDC_uint { char p[0xFDC]; unsigned int v; };
int FUN_8c06066c(int);
int FUN_8c060684(int);
int FUN_8c074268(void);
extern int _builtin_tas(char *);
int _destructFiber(int, int, int, int);
int gdFsLoadDir(int, int);
int gdFsStopRd(int);
int kbCfgIni(int, int, int);
int game_memset(int, int, int);
int mpdrv_dpf(int, int, int, int, int);
int mpdrv_setcmd(int, int, int, int, int, int);
int ovSearchLibByUuid(int);
int syChainAddHandler(int, int, int, int);
int syChainDeleteHandler(int);
int syG2Write(int, int, int, int, int, int);
int syRtcDateToCount(int, int);
int syRtcGetAndCheckCount(int);
int syRtcGetCountForce(void);
int mpdrv_insertnop(int a4);
int mpdrv_frame_recv_pre(int a4, int a5, int a6, int a7);
int ovSearchLib(int a4);
int buCalcBackupFileSize(int a4, int a5, int a6);
int fmMngWrite(int a4, int a5);
int buFbrDestroyServer(int a4, int a5, int a6, int a7);
int syRtcMakeDayOfWeek(int a4, int a5, int a6);
int fmMngRead(int a4, int a5);
int syCblCheckBroadcast(int a4, int a5, int a6);
int mpdrv_hreset(int a4);
int ovLibClose(int a4);
int gdFsClose(int a4);
int fmcalccrc(int a4, int a5, int a6, int a7);
int syRtcCompareDate(int a4, int a5);
int syBtExit(int a4, int a5, int a6, int a7);
int mpdrv_set_bwrite_ns(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int mpdrv_set_bread_ns(int a4, int a5, int a6, int a7, int a8);
int mpdrv_set_getlerr_ns(int a4, int a5, int a6, int a7, int a8);
int syRtcInit(void);
int syRtcExecServer(void);
int ovGetLibTbl(int a4);
int gdFsCheckEof(int a4, int a5);
int syRtcAicaSetWriteFlag(void);
int syRtcAicaSetDateLo(int a4);
int syRtcAicaSetDateHi(int a4);
int mpdrv_set_getminfo_ns(int a4, int a5, int a6);
int mpdrv_set_arctrl_ns(int a4, int a5);
int mpdrv_set_ft4ctrl_ns(int a4, int a5);
int mpdrv_set_setcond_ns(int a4, int a5, int a6, int a7);
int syRtcDbgWriteLog(int a4, int a5, int a6);
int mpdrv_set_getcond_ns(int a4, int a5);
int gdFsGetFileSize(int a4, int a5);
int gdFsGetFileSctSize(int a4, int a5);
int gdFsGetFileFad(int a4, int a5);
int gdFsSetTmode(int a4, int a5);
int gdFsGetTransStat(int a4);
int gdFsGetStat(int a4);
int gdFsGetErrStat(int a4);
void gdFsMemcpy(int a4, int a5, int a6);
int mpdrv_get_version(int a4, int a5);
int mpdrv_set_dreq_ns(int a4);
int mpdrv_set_dkill_ns(int a4);
int mpdrv_set_dreset_ns(int a4);
int mpdrv_set_allstatreq_ns(int a4);
int mpdrv_set_transagain_ns(int a4);
int gdFsTell(int a4);
int gdFsGetNumRd(int a4);
int mpdrv_frame_recv_post(void);
int mpdrv_memset_l(int a4, int a5, int a6);
int syMallocChangeIF(int a4);
int game_realloc(void);
int syRtcDbgSetLogAddr(int a4, int a5);
int mpdrv_set_end_ns(void);
int syCblCheckCable(void);
int mpdrv_get_deviceinfo(int a4);
int mpdrv_get_device(int a4);
int mpdrv_get_timeout(void);
int mpdrv_optimize(int a4);
int syRtcFinish(void);
int mpdrv_get_portstatus(int a4);
int mpdrv_swapmode(int a4);
int gdFsCreateDirhn(int a4, int a5);
int syCblCheckCableType(void);
int mpdrv_timeout(int a4);
void ovInit(int a4, int a5);
int syMalloc(int a4, int a5, int a6, int a7);
int syFree(int a4, int a5, int a6, int a7);
int syRealloc(int a4, int a5, int a6, int a7);
int game_calloc(int a4, int a5, int a6, int a7);
int mpdrv_get_swapmode(void);
int mpdrv_nopcount(int a4);
int mpdrv_get_nopcount(void);
int mpdrv_get_speed(void);
int mpdrv_speed(int a4);
int mpdrv_get_debugmode(void);
int mpdrv_debugmode(int a4);
int mpdrv_dreqcount(int a4);
int mpdrv_get_dreqcount(void);
int mpdrv_get_optimize(void);
int mpdrv_get_gunmode(void);
int mpdrv_gunmode(int a4);
int mpdrv_get_rootplay(void);
int mpdrv_rootplay(int a4);
int mpdrv_autoflash(int a4);
int mpdrv_get_autoflash(void);
int mpdrv_get_lastsendaddr(void);
int gdFsChangeDir(int a4);
int syRtcGetStat(void);
void syRtcSetServerMode(int a4);
int mpdrv_v2p(int a4);
void ovFinish(void);
void syMallocFinish(void);
int mpdrv_set_hreset_ns(int a4);
int mpdrv_set_hreset(int a4);
int mpdrv_p2v(int a4);

int mpdrv_insertnop(int a4)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C4FBF28;
    (((struct oFCC_uint *)(t0))->v) = (((((struct oFCC_int *)(t0))->v)) + (((((struct oFD8_int *)(t0))->v)) << 2));
    t0 = (((struct oFCC_int *)((*(int *)0x8C4FBF28)))->v);
    if ((int)a4 > 0) {
        t1 = t0;
        t0 = 0x0;
        for (;;) {
            t0 = (t0 + 0x1);
            *(unsigned int *)((t1 + 0x0)) = 0x700;
            t1 = (t1 + 0x4);
            if ((int)t0 >= (int)a4) {
                break;
            }
        }
    }
    (((struct oFD8_uint *)((*(int *)0x8C4FBF28)))->v) = a4;
    t0 = *(int *)0x8C4FBF28;
    (((struct oFDC_uint *)(t0))->v) = (((((struct oFDC_int *)(t0))->v)) + (a4 << 2));
    return 0x0;
}

int mpdrv_frame_recv_pre(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = *(int *)0x8C4FBF28;
    if (((((struct oFC0_int *)(t0))->v)) != 0) {
        return 0xFFFFFFFD;
    }
    if (((*(int *)((((((struct o10F4_int *)(t0))->v)) + 0x18))) & 1) != 0) {
        return 0xFFFFFFFF;
    }
    if (_builtin_tas((char *)(*(int *)0x8C083A08)) == 0) {
        mpdrv_dpf(t0, a5, a6, a7, 0x8C090B38);
        return 0xFFFFFFFE;
    }
    return 0x0;
}

int ovSearchLib(int a4)
{
    int stk[2];
    register int t1;
    register int t0;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = ovGetLibTbl((((int)stk + 0) + 0x4));
    t1 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)(*(int *)((t0 + 0x0)))) {
            return 0xFFFFFFFD;
        }
        if ((*(int *)(((int)stk + 0))) == (*(int *)(((((t1 << 2) << 1) + (t0 + 0x8)) + 0x0)))) {
            break;
        }
        t1 = (t1 + 0x1);
    }
    return t1;
}

int buCalcBackupFileSize(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;

    if ((a4 != 0) && (((unsigned int)a4 <= (unsigned int)0x3) && ((unsigned int)a5 <= (unsigned int)0x3))) {
        t0 = *(int *)(((a4 << 2) + 0x8C091220));
        t1 = *(int *)(((a5 << 2) + 0x8C091230));
        t2 = 0x0;
        if ((0x1FF & (0x80 + ((t0 + t1) + a6))) != 0) {
            t2 = 0x1;
        }
        return (t2 + ((unsigned int)((unsigned int)(0x80 + ((t0 + t1) + a6)) >> 8) >> 1));
    }
    return 0xFFFFFF00;
}

int fmMngWrite(int a4, int a5)
{
    register int t0;
    int t5;

    t0 = *(int *)0x8C091460;
    if (t0 == 0) {
        return 0xFFFFFFF5;
    }
    if ((*(int *)((t0 + 0x1C))) != 0) {
        return 0xFFFFFFF7;
    }
    if (((int)a4 >= 0) && (t5 = *(int *)((t0 + 0x14)), (int)a4 < (int)t5)) {
        *(unsigned int *)((t0 + 0x1C)) = 0x2;
        *(unsigned int *)(((*(int *)0x8C091460) + 0x20)) = 0x2;
        *(unsigned int *)(((*(int *)0x8C091460) + 0x28)) = a4;
        *(unsigned int *)(((*(int *)0x8C091460) + 0x30)) = a5;
        *(unsigned int *)(((*(int *)0x8C091460) + 0x24)) = 0x0;
        return 0x0;
    }
    return 0xFFFFFFFB;
}

int buFbrDestroyServer(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t3;
    register int t2;
    register int t0;
    register int t11;

    t1 = a4;
    t2 = 0x0;
    t3 = (0x210 + a4);
    for (;;) {
        if ((int)t2 >= (int)((((struct o208_int *)(a4))->v))) {
            break;
        }
        t0 = (*(int *)((t3 + 0xC)));
        if (t0 != 0) {
            t1 = a4;
            _destructFiber(t1, t3, a6, a7);
        } else {
            t11 = t1;
        }
        t0 = 0x124;
        t1 = t11;
        t2 = (t2 + 0x1);
        t3 = (t3 + t0);
    }
    return game_memset(a4, 0x0, 0xD7C);
}

int syRtcMakeDayOfWeek(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = a4;
    t1 = a5;
    if ((int)(unsigned char)a5 <= (int)0x2) {
        t0 = (a4 - 1);
        t1 = (a5 + 0xC);
    }
    return ((int)((int)(((((((unsigned short)t0 >> 1) >> 1) + ((int)((int)(((unsigned short)(unsigned char)t1 * (unsigned short)0xD) + 0x8) / (int)0x5))) + (unsigned short)t0) + (unsigned char)a6) - 15) % (int)0x7));
}

int fmMngRead(int a4, int a5)
{
    register int t0;
    int t5;

    t0 = *(int *)0x8C091460;
    if (t0 == 0) {
        return 0xFFFFFFF5;
    }
    if ((*(int *)((t0 + 0x1C))) != 0) {
        return 0xFFFFFFF7;
    }
    if (((int)a4 >= 0) && (t5 = *(int *)((t0 + 0x14)), (int)a4 < (int)t5)) {
        *(unsigned int *)((t0 + 0x1C)) = 0x1;
        *(unsigned int *)(((*(int *)0x8C091460) + 0x20)) = 0x2;
        *(unsigned int *)(((*(int *)0x8C091460) + 0x28)) = a4;
        *(unsigned int *)(((*(int *)0x8C091460) + 0x30)) = a5;
        return 0x0;
    }
    return 0xFFFFFFFB;
}

int syCblCheckBroadcast(int a4, int a5, int a6)
{
    register int t2;
    register int t8;

    kbCfgIni(0x0, a5, a6);
    t2 = *(signed char *)(((FUN_8c074268()) + 0xC));
    t8 = 0x1;
    if (t2 != 49) {
        t8 = 0x2;
        if (t2 != 50) {
            t8 = 0x3;
            if (t2 != 51) {
                return 0x0;
            }
        }
    }
    return t8;
}

int mpdrv_hreset(int a4)
{
    register int t0;

    t0 = *(int *)0x8C4FBF28;
    (((struct oFCC_uint *)(t0))->v) = (((((struct oFCC_int *)(t0))->v)) + (((((struct oFD8_int *)(t0))->v)) << 2));
    *(unsigned int *)((((((struct oFCC_int *)((*(int *)0x8C4FBF28)))->v)) + 0x0)) = ((a4 << 16) | 0x300);
    (((struct oFD8_uint *)((*(int *)0x8C4FBF28)))->v) = 0x1;
    t0 = *(int *)0x8C4FBF28;
    (((struct oFDC_uint *)(t0))->v) = (((((struct oFDC_int *)(t0))->v)) + 0x4);
    return 0x0;
}

int ovLibClose(int a4)
{
    int stk[4];
    register int t3;
    register int t4;

    *(unsigned int *)(((int)stk + 8)) = a4;
    FUN_8c06066c(((int)stk + 0));
    *(unsigned int *)(((int)stk + 12)) = (ovGetLibTbl((((int)stk + 0) + 0x4)));
    t3 = ovSearchLibByUuid((*(int *)(((int)stk + 8))));
    if ((int)t3 >= 0) {
        t4 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((((t3 << 2) << 1) + (t4 + 0x8)) + 0x4)) = ((*(int *)(((((t3 << 2) << 1) + (t4 + 0x8)) + 0x4))) - 1);
    }
    return (FUN_8c060684(((int)stk + 0)));
}

int gdFsClose(int a4)
{
    int t0;

    if (a4 != 0) {
        if (((((struct o4C_short *)(a4))->v)) != 0) {
            t0 = (((struct o50_short *)(a4))->v);
            if ((t0 != 2) && ((t0 != 3) && (t0 != 4))) {
            } else {
                gdFsStopRd(a4);
            }
            (((struct o4C_ushort *)(a4))->v) = 0x0;
        }
        return 0x4C;
    }
    return t0;
}

int fmcalccrc(int a4, int a5, int a6, int a7)
{
    register int t6;
    register int t0;
    register int t3;
    register int t4;
    register int t5;
    register int t7;

    t4 = a4;
    t5 = a5;
    t6 = 0xFFFF;
    t7 = a7;
    for (;;) {
        t4 = (t4 - 1);
        if ((int)t4 < 0) {
            break;
        }
        t7 = (unsigned short)t6;
        t0 = t7;
        t3 = 0xFFFFFFF8;
        t0 = ((int)t0 << (int)t3);
        t3 = (*(signed char *)((t5 + 0x0)));
        t5 = (t5 + 0x1);
        t6 = t7;
        t6 = (t6 << 8);
        t3 = (unsigned char)t3;
        t0 = (t0 ^ t3);
        t0 = (t0 << 1);
        t6 = (t6 ^ ((*(short *)((0x8C090BDC + t0)))));
    }
    return (unsigned short)(~(unsigned short)t6);
}

int syRtcCompareDate(int a4, int a5)
{
    int stk[3];
    register int t4;
    register int t10;

    *(unsigned int *)(((int)stk + 8)) = a5;
    syRtcDateToCount(a4, (((int)stk + 0) + 0x4));
    syRtcDateToCount((*(int *)(((int)stk + 8))), ((int)stk + 0));
    t4 = *(int *)(((int)stk + 0));
    t10 = 0x0;
    if ((*(int *)(((int)stk + 4))) == t4) {
    } else {
        t10 = 0xFFFFFFFF;
        if ((unsigned int)(*(int *)(((int)stk + 4))) > (unsigned int)t4) {
            return 0x1;
        }
    }
    return t10;
}

int syBtExit(int a4, int a5, int a6, int a7)
{
    register int t0;

    if ((unsigned char)(*(signed char *)0x8C0080FC) == 1) {
        if ((unsigned char)(*(signed char *)0x8C0080FE) == 1) {
            return ((int (*)(void))(0x8C008300))();
        }
        *(unsigned int *)0x8C000064 = 0x8C008000;
        t0 = *(int *)0x8C0000E0;
        return ((int (*)(int, int, int, int))(t0))(0x3, a5, a6, a7);
    }
    t0 = *(int *)0x8C0000E0;
    return ((int (*)(int, int, int, int))(t0))(0x1, a5, a6, a7);
}

int mpdrv_set_bwrite_ns(int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    int stk[4];

    *(unsigned int *)((((int)stk + 8) + 0x0)) = a5;
    *(unsigned int *)((((int)stk + 8) + 0x4)) = ((((a6 << 16) << 8) | (a7 << 16)) | a8);
    *(int *)((int)stk + 4) = a10;
    *(int *)((int)stk + 0) = a9;
    return (mpdrv_setcmd(a4, 0xC, ((int)stk + 8), 0x2, a9, a10));
}

int mpdrv_set_bread_ns(int a4, int a5, int a6, int a7, int a8)
{
    int stk[4];

    *(unsigned int *)((((int)stk + 8) + 0x0)) = a5;
    *(unsigned int *)((((int)stk + 8) + 0x4)) = ((((a6 << 16) << 8) | (a7 << 16)) | a8);
    *(int *)((int)stk + 4) = 0x0;
    *(int *)((int)stk + 0) = 0x0;
    return (mpdrv_setcmd(a4, 0xB, ((int)stk + 8), 0x2, 0x0, 0x0));
}

int mpdrv_set_getlerr_ns(int a4, int a5, int a6, int a7, int a8)
{
    int stk[4];

    *(unsigned int *)((((int)stk + 8) + 0x0)) = a5;
    *(unsigned int *)((((int)stk + 8) + 0x4)) = ((((a6 << 16) << 8) | (a7 << 16)) | a8);
    *(int *)((int)stk + 4) = 0x0;
    *(int *)((int)stk + 0) = 0x0;
    return (mpdrv_setcmd(a4, 0xD, ((int)stk + 8), 0x2, 0x0, 0x0));
}

int syRtcInit(void)
{
    (((struct o0_uint *)0x8C4DBFA4)->v) = (syRtcGetCountForce());
    (((struct o4_uint *)0x8C4DBFA4)->v) = 0x0;
    syRtcExecServer();
    (((struct o8_uint *)0x8C4DBFA4)->v) = (syChainAddHandler(0x900, 0x8C06338C, 0x5C, 0x0));
    return 0x0;
}

int syRtcExecServer(void)
{
    register int t0;
    register int t1;

    if ((((((struct o4_int *)0x8C4DBFA4)->v)) & 1) == 0) {
        (((struct o0_uint *)0x8C4DBFA4)->v) = (syRtcGetAndCheckCount(((((struct o0_int *)0x8C4DBFA4)->v))));
    }
    t0 = (((struct o4_int *)0x8C4DBFA4)->v);
    t1 = t0;
    if ((t0 & 2) != 0) {
        t0 = syRtcGetCountForce();
        (((struct o0_uint *)0x8C4DBFA4)->v) = t0;
        return t0;
    }
    return t1;
}

int ovGetLibTbl(int a4)
{
    register int t7;

    if (((((struct o0_int *)0x8C00FFF0)->v)) == 0) {
        ovInit(0x8C00FC00, 0x78);
    }
    t7 = (((struct o0_int *)0x8C00FFF0)->v);
    *(unsigned int *)((a4 + 0x0)) = ((((struct o4_int *)0x8C00FFF0)->v));
    return t7;
}

int gdFsCheckEof(int a4, int a5)
{
    if (a4 != 0) {
        if (((((struct o4C_short *)(a4))->v)) == 0) {
            return 0xFFFFFFF6;
        }
        if ((int)(*(int *)((a4 + 0x14))) >= (int)(*(int *)((a4 + 0x10)))) {
            *(unsigned int *)((a5 + 0x0)) = 0x1;
        } else {
            *(unsigned int *)((a5 + 0x0)) = 0x0;
        }
        return 0x0;
    }
    return 0xFFFFFFF6;
}

int syRtcAicaSetWriteFlag(void)
{
    int stk[3];

    *(unsigned short *)(((int)stk + 8)) = 0x1;
    syG2Write((((int)stk + 0) + 0x8), 0xA0710008, 0x4, 0x1, 0x0, 0x0);
    return 0x0;
}

int syRtcAicaSetDateLo(int a4)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 8)) = a4;
    syG2Write((((int)stk + 0) + 0x8), 0xA0710004, 0x4, 0x1, 0x0, 0x0);
    return 0x0;
}

int syRtcAicaSetDateHi(int a4)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 8)) = a4;
    syG2Write((((int)stk + 0) + 0x8), 0xA0710000, 0x4, 0x1, 0x0, 0x0);
    return 0x0;
}

int mpdrv_set_getminfo_ns(int a4, int a5, int a6)
{
    int stk[4];

    *(unsigned int *)((((int)stk + 8) + 0x0)) = a5;
    *(unsigned int *)((((int)stk + 8) + 0x4)) = ((a6 << 16) << 8);
    *(int *)((int)stk + 4) = 0x0;
    *(int *)((int)stk + 0) = 0x0;
    return (mpdrv_setcmd(a4, 0xA, ((int)stk + 8), 0x2, 0x0, 0x0));
}

int mpdrv_set_arctrl_ns(int a4, int a5)
{
    int stk[4];
    register int t1;

    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 8)) = 0x20;
    *(int *)((int)stk + 4) = 0x1;
    t1 = (*(int *)(((int)stk + 12)));
    *(int *)((int)stk + 0) = t1;
    return (mpdrv_setcmd(a4, 0x10, (((int)stk + 0) + 0x8), 0x1, t1, 0x1));
}

int mpdrv_set_ft4ctrl_ns(int a4, int a5)
{
    int stk[4];
    register int t1;

    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 8)) = 0x10;
    *(int *)((int)stk + 4) = 0x1;
    t1 = (*(int *)(((int)stk + 12)));
    *(int *)((int)stk + 0) = t1;
    return (mpdrv_setcmd(a4, 0xF, (((int)stk + 0) + 0x8), 0x1, t1, 0x1));
}

int mpdrv_set_setcond_ns(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t1;
    register int t3;

    *(unsigned int *)(((int)stk + 12)) = a6;
    *(unsigned int *)(((int)stk + 16)) = a7;
    *(unsigned int *)(((int)stk + 8)) = a5;
    t1 = (*(int *)(((int)stk + 16)));
    *(int *)((int)stk + 4) = t1;
    t3 = (*(int *)(((int)stk + 12)));
    *(int *)((int)stk + 0) = t3;
    return (mpdrv_setcmd(a4, 0xE, (((int)stk + 0) + 0x8), 0x1, t3, t1));
}

int syRtcDbgWriteLog(int a4, int a5, int a6)
{
    register int t0;
    int t1;
    register int t2;

    t0 = (((struct o0_int *)0x8C4DBFA8)->v);
    if (((t0 & 8) != 0) && (t1 = (((struct o10_int *)0x8C4DBFA8)->v), t2 = (((struct oC_int *)0x8C4DBFA8)->v), (unsigned int)t2 < (unsigned int)t1)) {
        *(unsigned int *)((t2 + 0x0)) = a4;
        (((struct oC_uint *)0x8C4DBFA8)->v) = (((((struct oC_int *)0x8C4DBFA8)->v)) + 0x4);
    }
    return t0;
}

int mpdrv_set_getcond_ns(int a4, int a5)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(int *)((int)stk + 4) = 0x0;
    *(int *)((int)stk + 0) = 0x0;
    return (mpdrv_setcmd(a4, 0x9, (((int)stk + 0) + 0x8), 0x1, 0x0, 0x0));
}

int gdFsGetFileSize(int a4, int a5)
{
    if (a4 != 0) {
        if (((((struct o4C_short *)(a4))->v)) == 0) {
            return 0x0;
        }
        *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0xC)));
        return 0x1;
    }
    return 0x0;
}

int gdFsGetFileSctSize(int a4, int a5)
{
    if (a4 != 0) {
        if (((((struct o4C_short *)(a4))->v)) == 0) {
            return 0x0;
        }
        *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x10)));
        return 0x1;
    }
    return 0x0;
}

int gdFsGetFileFad(int a4, int a5)
{
    if (a4 != 0) {
        if (((((struct o4C_short *)(a4))->v)) == 0) {
            return 0x0;
        }
        *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x8)));
        return 0x1;
    }
    return 0x0;
}

int gdFsSetTmode(int a4, int a5)
{
    if (a4 != 0) {
        if (((((struct o4C_short *)(a4))->v)) == 0) {
            return 0xFFFFFFF6;
        }
        (((struct o4E_ushort *)(a4))->v) = a5;
        return 0x0;
    }
    return 0xFFFFFFF6;
}

int gdFsGetTransStat(int a4)
{
    if (a4 != 0) {
        if (((((struct o4C_short *)(a4))->v)) == 0) {
            return 0xFFFFFFF6;
        }
        return ((((struct o4A_short *)(a4))->v));
    }
    return 0xFFFFFFF6;
}

int gdFsGetStat(int a4)
{
    if (a4 != 0) {
        if (((((struct o4C_short *)(a4))->v)) == 0) {
            return 0xFFFFFFF6;
        }
        return ((((struct o50_short *)(a4))->v));
    }
    return 0xFFFFFFF6;
}

int gdFsGetErrStat(int a4)
{
    if (a4 != 0) {
        if (((((struct o4C_short *)(a4))->v)) == 0) {
            return 0x0;
        }
        return ((((struct o52_short *)(a4))->v));
    }
    return 0x0;
}

void gdFsMemcpy(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((int)a6 > 0) {
        t0 = a5;
        t1 = a6;
        t2 = a4;
        for (;;) {
            t3 = *(signed char *)((t2 + 0x0));
            t2 = (t2 + 0x1);
            t1 = (t1 - 1);
            *(unsigned char *)((t0 + 0x0)) = t3;
            t0 = (t0 + 0x1);
            if ((int)t1 <= 0) {
                break;
            }
        }
    }
}

int mpdrv_get_version(int a4, int a5)
{
    register int t5;

    if (a4 != 0) {
        *(unsigned int *)((a4 + 0x0)) = ((((struct o0_int *)0x8C090BB4)->v));
    }
    if (a5 != 0) {
        t5 = (((struct o4_int *)0x8C090BB4)->v);
        *(unsigned int *)((a5 + 0x0)) = t5;
    }
    return t5;
}

int mpdrv_set_dreq_ns(int a4)
{
    return (mpdrv_setcmd(a4, 0x1, 0x0, 0x0, 0x0, 0x0));
}

int mpdrv_set_dkill_ns(int a4)
{
    return (mpdrv_setcmd(a4, 0x4, 0x0, 0x0, 0x0, 0x0));
}

int mpdrv_set_dreset_ns(int a4)
{
    return (mpdrv_setcmd(a4, 0x3, 0x0, 0x0, 0x0, 0x0));
}

int mpdrv_set_allstatreq_ns(int a4)
{
    return (mpdrv_setcmd(a4, 0x2, 0x0, 0x0, 0x0, 0x0));
}

int mpdrv_set_transagain_ns(int a4)
{
    return (mpdrv_setcmd(a4, 0xFC, 0x0, 0x0, 0x0, 0x0));
}

int gdFsTell(int a4)
{
    if (a4 != 0) {
        if (((((struct o4C_short *)(a4))->v)) == 0) {
            return 0x0;
        }
        return (*(int *)((a4 + 0x14)));
    }
    return 0x0;
}

int gdFsGetNumRd(int a4)
{
    if (a4 != 0) {
        if (((((struct o4C_short *)(a4))->v)) == 0) {
            return 0x0;
        }
        return (*(int *)((a4 + 0x18)));
    }
    return 0x0;
}

int mpdrv_frame_recv_post(void)
{
    (((struct oFC0_uint *)((*(int *)0x8C4FBF28)))->v) = 0x1;
    *(unsigned char *)(((*(int *)0x8C083A08) + 0x0)) = 0x0;
    return 0x0;
}

int mpdrv_memset_l(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    if ((int)a6 > 0) {
        t0 = a4;
        t1 = 0x0;
        for (;;) {
            t1 = (t1 + 0x1);
            *(unsigned int *)((t0 + 0x0)) = a5;
            t0 = (t0 + 0x4);
            if ((int)t1 >= (int)a6) {
                break;
            }
        }
    }
    return a6;
}

int syMallocChangeIF(int a4)
{
    register int t0;

    t0 = *(int *)0x8C4DBF70;
    if (a4 == 0) {
        *(unsigned int *)0x8C4DBF70 = 0x8C08FC00;
    } else {
        *(unsigned int *)0x8C4DBF70 = a4;
    }
    return t0;
}

int game_realloc(void)
{
    register int t1;

    t1 = *(int *)(((*(int *)0x8C4DBF70) + 0xC));
    return ((int (*)(void))(t1))();
}

int syRtcDbgSetLogAddr(int a4, int a5)
{
    register int t0;

    t0 = (((struct o0_int *)0x8C4DBFA8)->v);
    if ((t0 & 8) != 0) {
        (((struct oC_uint *)0x8C4DBFA8)->v) = a4;
        (((struct o10_uint *)0x8C4DBFA8)->v) = a5;
    }
    return t0;
}

int mpdrv_set_end_ns(void)
{
    register int t1;

    t1 = (((struct oFCC_int *)((*(int *)0x8C4FBF28)))->v);
    *(unsigned int *)((t1 + 0x0)) = ((*(int *)((t1 + 0x0))) | 0x80000000);
    return 0x0;
}

int syCblCheckCable(void)
{
    register int t0;

    t0 = syCblCheckCableType();
    return (0x3 & ((unsigned int)t0 >> 8));
}

int mpdrv_get_deviceinfo(int a4)
{
    return (((*(int *)0x8C4FBF28) + 0x44C) + (a4 * 0x78));
}

int mpdrv_get_device(int a4)
{
    return (((*(int *)0x8C4FBF28) + 0x28) + (a4 * 0x2C));
}

int mpdrv_get_timeout(void)
{
    return (unsigned short)(short)((unsigned int)((((struct o10C0_int *)((*(int *)0x8C4FBF28)))->v)) >> 16);
}

int mpdrv_optimize(int a4)
{
    (((struct o10E0_uint *)((*(int *)0x8C4FBF28)))->v) = a4;
    (((struct o10E4_uint *)((*(int *)0x8C4FBF28)))->v) = a4;
    return 0x10E4;
}

int syRtcFinish(void)
{
    (((struct o0_uint *)0x8C4DBFA4)->v) = 0x0;
    return syChainDeleteHandler(((((struct o8_int *)0x8C4DBFA4)->v)));
}

int mpdrv_get_portstatus(int a4)
{
    return (((*(int *)0x8C4FBF28) + 0x4) + ((a4 << 2) << 1));
}

int mpdrv_swapmode(int a4)
{
    (((struct o10C4_uint *)((*(int *)0x8C4FBF28)))->v) = (a4 & 0x1);
    return 0x10C4;
}

int gdFsCreateDirhn(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x0)) = 0x0;
    *(unsigned int *)((a4 + 0x4)) = a5;
    *(unsigned int *)((a4 + 0x8)) = 0x0;
    return a4;
}

int syCblCheckCableType(void)
{
    register int t0;

    t0 = *(volatile short *)0xFF800030;
    return ((unsigned short)t0 & 0x300);
}

int mpdrv_timeout(int a4)
{
    (((struct o10C0_uint *)((*(int *)0x8C4FBF28)))->v) = (a4 << 16);
    return 0x10C0;
}

void ovInit(int a4, int a5)
{
    (((struct o0_uint *)0x8C00FFF0)->v) = a4;
    (((struct o4_uint *)0x8C00FFF0)->v) = a5;
}

int syMalloc(int a4, int a5, int a6, int a7)
{
    register int t1;

    t1 = *(int *)(((*(int *)0x8C4DBF70) + 0x0));
    return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
}

int syFree(int a4, int a5, int a6, int a7)
{
    register int t1;

    t1 = *(int *)(((*(int *)0x8C4DBF70) + 0x4));
    return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
}

int syRealloc(int a4, int a5, int a6, int a7)
{
    register int t1;

    t1 = *(int *)(((*(int *)0x8C4DBF70) + 0xC));
    return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
}

int game_calloc(int a4, int a5, int a6, int a7)
{
    register int t1;

    t1 = *(int *)(((*(int *)0x8C4DBF70) + 0x8));
    return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
}

int mpdrv_get_swapmode(void)
{
    return ((((struct o10C4_int *)((*(int *)0x8C4FBF28)))->v));
}

int mpdrv_nopcount(int a4)
{
    (((struct o10CC_uint *)((*(int *)0x8C4FBF28)))->v) = a4;
    return 0x10CC;
}

int mpdrv_get_nopcount(void)
{
    return ((((struct o10CC_int *)((*(int *)0x8C4FBF28)))->v));
}

int mpdrv_get_speed(void)
{
    return ((((struct o10D0_int *)((*(int *)0x8C4FBF28)))->v));
}

int mpdrv_speed(int a4)
{
    (((struct o10D0_uint *)((*(int *)0x8C4FBF28)))->v) = a4;
    return 0x10D0;
}

int mpdrv_get_debugmode(void)
{
    return ((((struct o10C8_int *)((*(int *)0x8C4FBF28)))->v));
}

int mpdrv_debugmode(int a4)
{
    (((struct o10C8_uint *)((*(int *)0x8C4FBF28)))->v) = a4;
    return 0x10C8;
}

int mpdrv_dreqcount(int a4)
{
    (((struct o10D8_uint *)((*(int *)0x8C4FBF28)))->v) = a4;
    return 0x10D8;
}

int mpdrv_get_dreqcount(void)
{
    return ((((struct o10D8_int *)((*(int *)0x8C4FBF28)))->v));
}

int mpdrv_get_optimize(void)
{
    return ((((struct o10E4_int *)((*(int *)0x8C4FBF28)))->v));
}

int mpdrv_get_gunmode(void)
{
    return ((((struct oFB0_int *)((*(int *)0x8C4FBF28)))->v));
}

int mpdrv_gunmode(int a4)
{
    (((struct oFAC_uint *)((*(int *)0x8C4FBF28)))->v) = a4;
    return 0xFAC;
}

int mpdrv_get_rootplay(void)
{
    return ((((struct o10DC_int *)((*(int *)0x8C4FBF28)))->v));
}

int mpdrv_rootplay(int a4)
{
    (((struct o10DC_uint *)((*(int *)0x8C4FBF28)))->v) = a4;
    return 0x10DC;
}

int mpdrv_autoflash(int a4)
{
    (((struct oFBC_uint *)((*(int *)0x8C4FBF28)))->v) = a4;
    return 0xFBC;
}

int mpdrv_get_autoflash(void)
{
    return ((((struct oFBC_int *)((*(int *)0x8C4FBF28)))->v));
}

int mpdrv_get_lastsendaddr(void)
{
    return ((((struct o10B0_int *)((*(int *)0x8C4FBF28)))->v));
}

int gdFsChangeDir(int a4)
{
    return gdFsLoadDir(a4, 0x0);
}

int syRtcGetStat(void)
{
    return (*(int *)0x8C4DBFA8);
}

void syRtcSetServerMode(int a4)
{
    *(unsigned int *)0x8C4DBFA8 = a4;
}

int mpdrv_v2p(int a4)
{
    return (0xFFFFFFF & a4);
}

void ovFinish(void)
{
    
}

void syMallocFinish(void)
{
    
}

int mpdrv_set_hreset_ns(int a4)
{
    return mpdrv_hreset(a4);
}

int mpdrv_set_hreset(int a4)
{
    return mpdrv_set_hreset_ns(a4);
}

int mpdrv_p2v(int a4)
{
    return a4;
}
