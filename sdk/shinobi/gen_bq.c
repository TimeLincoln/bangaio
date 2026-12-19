/* Straight-line functions with calls and guards (batch gen_bq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o110_int { char p[0x110]; int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o68_int { char p[0x68]; int v; };
struct o74_int { char p[0x74]; int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oFC0_int { char p[0xFC0]; int v; };
int FUN_8c0547ac(int);
int FUN_8c06c79c(int);
int FUN_8c06cd00(int);
int FUN_8c06dac4(int, int);
int FUN_8c06dc9c(void);
int FUN_8c06f81e(int, int);
int FUN_8c08db98(int);
int FUN_8c08de4c(int);
int buUnmount(int);
int gdFsGetStatG(void);
int kdRecvFrame(void);
int kdSetDriverMode(int, int);
int kdSetHandler(int, int);
int kmDiscardVertexBuffer(void);
int mpdrv_set_allstatreq(int);
int mpdrv_set_arctrl(int, int);
int mpdrv_set_dkill(int);
int mpdrv_set_dreq(int);
int mpdrv_set_dreset(int);
int mpdrv_set_ft4ctrl(int, int);
int mpdrv_set_getcond(int, int);
int mpdrv_set_getminfo(int, int, int);
int mpdrv_set_hreset(int);
int mpdrv_set_setcond(int, int, int, int);
int mpdrv_set_transagain(int);
int sdMemBlkExecuteCallback(int);
int sdMemBlkSetRealUseCallback(int, int, int);
int syCfgGetIDAddress(int, int, int);
int syFree(int);
int vmsfs_c_getstate(int);
int vmsfs_diskfree(int, int);
int vmsfs_fgetinfo(int, int, int);
int vmsfs_fgetsize(int, int);
int vmsfs_findfirst(int, int);
int vmsfs_findfirst_ex(int, int, int);
int vmsfs_findnext(int, int);
int vmsfs_findnext_ex(int, int, int);
int vmsfs_fisexist(int, int);
int vmsfs_fopen(int, int, int);
int vmsfs_getinfo(int, int);
int vmsfs_xfind(int, int);
int syG2AicaFifoWaitEmpty(void);
int FUN_8c081d90(void);
int FUN_8c077da0(int a4, int a5, int a6);
int FUN_8c06f794(int a4, int a5);
int FUN_8c06f7c6(int a4, int a5);
int FUN_8c077b86(int a4, int a5);
int FUN_8c08e8c4(int a4);
int syHwInit(void);
int pdVmsLcdBlt(int a4, int a5, int a6);
int buOpenFile(int a4, int a5, int a6);
int buFindNextFileEx(int a4, int a5, int a6);
int buFindFirstFileEx(int a4, int a5, int a6);
int buGetFileInfo(int a4, int a5, int a6);
int syCfgGetCountryCode(int a4, int a5, int a6);
int syCfgGetDefaultLanguage(int a4, int a5, int a6);
int syCfgGetBroadcastType(int a4, int a5, int a6);
int FUN_8c06f7f2(int a4, int a5);
int vmsfs_unmount(int a4);
int FUN_8c084340(int a4, int a5, int a6);
int gdFsGetDrvStatG(int a4, int a5, int a6, int a7);
void hwInit(void);
int FUN_8c075cf4(int a4, int a5, int a6, int a7);
int FUN_8c078802(int a4);
int syG2DmaSetProtect(int a4, int a5);
int gdFsGetLE4(int a4);
int syTmrInit(void);
int pdGunLeave(void);
int buGetDiskFree(int a4, int a5);
int buGetDiskInfo(int a4, int a5);
int buFindFirstFile(int a4, int a5);
int buFindNextFile(int a4, int a5);
int buFindExecFile(int a4, int a5);
int buGetLastError(int a4);
int buIsExistFile(int a4, int a5);
int buGetFileSize(int a4, int a5);
int FUN_8c06618c(void);
int FUN_8c06c896(int a4);
int FUN_8c06c870(int a4, int a5, int a6);
int kdSetDeviceRequest(int a4);
int kdSetGetMediaInfo(int a4, int a5, int a6);
int kdSetDeviceKill(int a4);
int kdSetDeviceReset(int a4);
int kdSetGetCondition(int a4, int a5);
int kdSetAllStatusRequest(int a4);
int kdSetARControl(int a4, int a5);
int kdSetFT4Control(int a4, int a5);
int kdSetSetCondition(int a4, int a5, int a6, int a7);
int kdSetResetPattern(int a4);
int kdSetTransmitAgain(int a4);
int vmsfs_c_execcallback(int a4, int a5, int a6);
void syMmuDeleteEntry(int a4, int a5, int a6);
int FUN_8c0840f8(int a4);
int gdFsExecServerG(void);
int pdGunEnter(int a4);
int FUN_8c063bc4(int a4, int a5, int a6, int a7);
int FUN_8c063be8(int a4, int a5, int a6, int a7);
int buUnmountDisk(int a4);
int syChainMasterHandler(int a4, int a5, int a6, int a7);
int kdSetCallback(int a4, int a5, int a6);
void vmsfs_c_setparam(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
void vmsfs_c_setvolume(int a4, int a5);
int DECtoBCD(int a4);
int syG2DmaIsBusy(int a4, int a5);
int FUN_8c0609ce(int a4);
int gdFsDaPause(void);
int convert_support(int a4);
int FUN_8c06531a(void);

int syG2AicaFifoWaitEmpty(void)
{
    int stk[1];
    register int t2;

    for (;;) {
        FUN_8c08db98(((int)stk + 0));
        if ((*(int *)(((int)stk + 0))) != 1) continue;
        t2 = *(int *)0x8C0997F4;
        (((struct o110_uint *)(t2))->v) = (((((struct o110_int *)(t2))->v)) + 0x1);
        if ((*(int *)(((int)stk + 0))) == 1) {
            break;
        }
    }
    return 0x0;
}

int FUN_8c081d90(void)
{
    int stk[1];
    register int t2;

    for (;;) {
        FUN_8c08de4c(((int)stk + 0));
        if ((*(int *)(((int)stk + 0))) != 1) continue;
        t2 = *(int *)0x8C0997F4;
        (((struct o10C_uint *)(t2))->v) = (((((struct o10C_int *)(t2))->v)) + 0x1);
        if ((*(int *)(((int)stk + 0))) == 1) {
            break;
        }
    }
    return 0x0;
}

int FUN_8c077da0(int a4, int a5, int a6)
{
    register int t0;

    if ((a4 != 0) && ((unsigned int)0x0 < (unsigned int)a5)) {
        t0 = 0x0;
        for (;;) {
            if ((*(int *)(((((((t0 << 2) << 2) + t0) << 2) + a4) + 0x0))) == a6) {
                break;
            }
            t0 = (t0 + 0x1);
            if ((unsigned int)t0 >= (unsigned int)a5) {
                return 0xFFFFFFFF;
            }
        }
        return t0;
    }
    return 0xFFFFFFFF;
}

int FUN_8c06f794(int a4, int a5)
{
    register int t1;
    register int t0;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t0 = 0x20;
    t1 = (a4 + 0xBA);
    t2 = a5;
    for (;;) {
        t3 = 0x6;
        for (;;) {
            t4 = 0x80;
            t5 = 0x0;
            t6 = 0x8;
            for (;;) {
                t7 = *(signed char *)((t2 + 0x0));
                t2 = (t2 + 0x1);
                if ((t7 & 8) != 0) {
                    t5 = (t5 | t4);
                }
                t4 = ((unsigned int)t4 >> 1);
                t6 = (t6 - 0x1);
                if (t6 == 0) {
                    break;
                }
            }
            *(unsigned char *)((t1 + 0x0)) = t5;
            t1 = (t1 + 0x1);
            t3 = (t3 - 0x1);
            if (t3 == 0) {
                break;
            }
        }
        t0 = (t0 - 0x1);
        t1 = (t1 - 12);
        if (t0 == 0) {
            break;
        }
    }
    return t7;
}

int FUN_8c06f7c6(int a4, int a5)
{
    register int t1;
    register int t0;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t0 = 0x20;
    t1 = (a4 + 0x5);
    t2 = a5;
    for (;;) {
        t3 = 0x6;
        for (;;) {
            t4 = 0x1;
            t5 = 0x0;
            t6 = 0x8;
            for (;;) {
                t7 = *(signed char *)((t2 + 0x0));
                t2 = (t2 + 0x1);
                if ((t7 & 8) != 0) {
                    t5 = (t5 | t4);
                }
                t4 = (t4 << 1);
                t6 = (t6 - 0x1);
                if (t6 == 0) {
                    break;
                }
            }
            *(unsigned char *)((t1 + 0x0)) = t5;
            t1 = (t1 - 1);
            t3 = (t3 - 0x1);
            if (t3 == 0) {
                break;
            }
        }
        t0 = (t0 - 0x1);
        t1 = (t1 + 0xC);
        if (t0 == 0) {
            break;
        }
    }
    return t7;
}

int FUN_8c077b86(int a4, int a5)
{
    switch (a5) {
    case 1:
        (((struct o4_uint *)0x8C0914F4)->v) = (((((struct o4_int *)0x8C0914F4)->v)) + a4);
        break;
    case 0:
        (((struct o4_uint *)0x8C0914F4)->v) = a4;
        break;
    case 2:
        (((struct o4_uint *)0x8C0914F4)->v) = (((((struct o0_int *)0x8C0914F4)->v)) - a4);
        break;
    }
    return a5;
}

int FUN_8c08e8c4(int a4)
{
    sdMemBlkSetRealUseCallback((*(int *)((a4 + 0x8))), (*(int *)(((*(int *)((a4 + 0x8))) + 0x14))), (*(int *)(((*(int *)((a4 + 0x8))) + 0x18))));
    return (sdMemBlkExecuteCallback((*(int *)((a4 + 0x8)))));
}

int syHwInit(void)
{
    hwInit();
    FUN_8c06dac4(((((struct o4_int *)0x8C08FCFC)->v)), (*(int *)0x8C091214));
    FUN_8c06dc9c();
    FUN_8c06cd00(((((struct o0_int *)0x8C08FCFC)->v)));
    return syTmrInit();
}

int pdVmsLcdBlt(int a4, int a5, int a6)
{
    if (a6 != 1) {
        if (a6 != 2) {
            if (a6 != 3) {
                return FUN_8c06f81e(a4, a5);
            }
            return FUN_8c06f7f2(a4, a5);
        }
        return FUN_8c06f794(a4, a5);
    }
    return FUN_8c06f7c6(a4, a5);
}

int buOpenFile(int a4, int a5, int a6)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_fopen(a4, a5, a6);
}

int buFindNextFileEx(int a4, int a5, int a6)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_findnext_ex(a4, a5, a6);
}

int buFindFirstFileEx(int a4, int a5, int a6)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_findfirst_ex(a4, a5, a6);
}

int buGetFileInfo(int a4, int a5, int a6)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_fgetinfo(a4, a5, a6);
}

int syCfgGetCountryCode(int a4, int a5, int a6)
{
    register int t0;

    if (a4 != 0) {
        *(unsigned int *)((a4 + 0x0)) = 0x30;
        t0 = syCfgGetIDAddress(a4, a5, a6);
        if (t0 == 0) {
            return 0xFFFFFFFF;
        }
        *(unsigned int *)((a4 + 0x0)) = (*(signed char *)((t0 + 0xA)));
        return 0x0;
    }
    return 0xFFFFFFFF;
}

int syCfgGetDefaultLanguage(int a4, int a5, int a6)
{
    register int t0;

    if (a4 != 0) {
        *(unsigned int *)((a4 + 0x0)) = 0x0;
        t0 = syCfgGetIDAddress(a4, a5, a6);
        if (t0 == 0) {
            return 0xFFFFFFFF;
        }
        *(unsigned int *)((a4 + 0x0)) = (*(signed char *)((t0 + 0xB)));
        return 0x0;
    }
    return 0xFFFFFFFF;
}

int syCfgGetBroadcastType(int a4, int a5, int a6)
{
    register int t0;

    if (a4 != 0) {
        *(unsigned int *)((a4 + 0x0)) = 0x30;
        t0 = syCfgGetIDAddress(a4, a5, a6);
        if (t0 == 0) {
            return 0xFFFFFFFF;
        }
        *(unsigned int *)((a4 + 0x0)) = (*(signed char *)((t0 + 0xC)));
        return 0x0;
    }
    return 0xFFFFFFFF;
}

int FUN_8c06f7f2(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t0 = 0x20;
    t1 = (a4 + 0xC0);
    t2 = a5;
    for (;;) {
        t3 = 0x6;
        for (;;) {
            t4 = 0x1;
            t5 = 0x0;
            t6 = 0x8;
            for (;;) {
                t7 = *(signed char *)((t2 + 0x0));
                t2 = (t2 + 0x1);
                if ((t7 & 8) != 0) {
                    t5 = (t5 | t4);
                }
                t6 = (t6 - 0x1);
                t4 = (t4 << 1);
                if ((t6 == 0)) {
                    break;
                }
            }
            *(unsigned char *)(((t1 - 0x1) + 0x0)) = t5;
            t1 = (t1 - 0x1);
            t3 = (t3 - 0x1);
            if (t3 == 0) {
                break;
            }
        }
        t0 = (t0 - 0x1);
        if (t0 == 0) {
            break;
        }
    }
    return t7;
}

int vmsfs_unmount(int a4)
{
    if ((*(signed char *)((((a4 * 0x148) + 0x8C4E85A8) + 0x2))) == 0) {
        return 0xFFFFFF01;
    }
    *(unsigned char *)((((a4 * 0x148) + 0x8C4E85A8) + 0x9)) = 0x0;
    *(unsigned char *)((((a4 * 0x148) + 0x8C4E85A8) + 0x8)) = 0x0;
    *(unsigned char *)((((a4 * 0x148) + 0x8C4E85A8) + 0xA)) = 0x0;
    *(unsigned char *)((((a4 * 0x148) + 0x8C4E85A8) + 0xB)) = 0x0;
    *(unsigned char *)((((a4 * 0x148) + 0x8C4E85A8) + 0xC)) = 0x0;
    *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x4)) = 0x0;
    return 0x0;
}

int FUN_8c084340(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    *(unsigned int *)0x8C5272FC = (((a4 & 0x7) << 16) << 8);
    if (a6 != 0) {
        t0 = *(int *)0x8C5272FC;
        *(unsigned int *)0x8C5272FC = (t0 | 0x10000000);
        t1 = (t0 | 0x10000000);
    }
    if (a5 != 0) {
        *(unsigned int *)0x8C5272FC = ((*(int *)0x8C5272FC) | 0x8000000);
    }
    return t1;
}

int gdFsGetDrvStatG(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t3;

    t3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)(((*(int *)0x8C091204) + 0xC))) + 0x20)))))(((int)stk + 0), a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    if (t3 == 0) {
        return 0xFFFFFFFF;
    }
    return (*(int *)(((int)stk + 0)));
}

void hwInit(void)
{
    register int t1;
    register int t0;

    *(volatile unsigned short *)0xFFD00000 = 0x0;
    *(volatile unsigned short *)0xFFD00004 = 0x0;
    *(volatile unsigned short *)0xFFD00008 = 0x0;
    *(volatile unsigned short *)0xFFD0000C = 0x0;
    t0 = 0xFFD00004;
    t1 = 0x8C08FD04;
    for (;;) {
        if ((*(int *)((t1 + 0x0))) != 0) {
            t0 = (*(int *)((t1 + 0x0)));
            *(unsigned int *)((t0 + 0x0)) = (*(int *)((t1 + 0x4)));
            t1 = (t1 + 0x8);
            continue;
        }
        break;
    }
}

int FUN_8c075cf4(int a4, int a5, int a6, int a7)
{
    register int t3;
    register int t5;

    t3 = 0x0;
    if (((*(int *)((((((a5 << 1) + a5) << 2) + (*(int *)((a4 + 0x0)))) + 0x4))) & 0x40000000) != 0) {
        t3 = 0x1;
    }
    t5 = *(int *)((0x8C0914D8 + (t3 << 2)));
    return ((int (*)(int, int, int, int))(t5))(a4, a5, a6, a7);
}

int FUN_8c078802(int a4)
{
    if ((a4 != 0x500) && ((a4 != 0x600) && ((a4 != 0x700) && (a4 != 0x800)))) {
        return 0x0;
    }
    return 0x1;
}

int syG2DmaSetProtect(int a4, int a5)
{
    *(volatile unsigned int *)0xA05F78BC = (((((unsigned int)((unsigned int)((unsigned int)(a4 & 0x7F00000) >> 16) >> 2) >> 2) << 8) | ((unsigned int)((unsigned int)((unsigned int)(a5 & 0x7F00000) >> 16) >> 2) >> 2)) | 0x46590000);
    *(unsigned int *)0x8C0997F0 = (((((unsigned int)((unsigned int)((unsigned int)(a4 & 0x7F00000) >> 16) >> 2) >> 2) << 8) | ((unsigned int)((unsigned int)((unsigned int)(a5 & 0x7F00000) >> 16) >> 2) >> 2)) | 0x46590000);
    return 0x0;
}

int gdFsGetLE4(int a4)
{
    return (((((unsigned char)(*(signed char *)((a4 + 0x1))) << 8) | ((unsigned char)(*(signed char *)((a4 + 0x2))) << 16)) | (((unsigned char)(*(signed char *)((a4 + 0x3))) << 16) << 8)) | (unsigned char)(*(signed char *)((a4 + 0x0))));
}

int syTmrInit(void)
{
    register int t0;

    *(volatile unsigned char *)0xFFD80000 = 0x0;
    t0 = *(volatile signed char *)0xFFD80004;
    *(volatile unsigned char *)0xFFD80004 = (t0 & 0xFE);
    *(volatile unsigned short *)0xFFD80010 = 0x2;
    *(volatile unsigned int *)0xFFD80008 = 0xFFFFFFFF;
    *(volatile unsigned int *)0xFFD8000C = 0xFFFFFFFF;
    t0 = *(volatile signed char *)0xFFD80004;
    *(volatile unsigned char *)0xFFD80004 = (t0 | 0x1);
    return (t0 | 0x1);
}

int pdGunLeave(void)
{
    register int t3;

    kdSetDriverMode(0x8, 0x0);
    kdSetDriverMode(0x9, 0x0);
    t3 = kdSetHandler((*(int *)0x8C08FBD4), 0x0);
    *(unsigned int *)0x8C4DB9F4 = 0x0;
    return t3;
}

int buGetDiskFree(int a4, int a5)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_diskfree(a4, a5);
}

int buGetDiskInfo(int a4, int a5)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_getinfo(a4, a5);
}

int buFindFirstFile(int a4, int a5)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_findfirst(a4, a5);
}

int buFindNextFile(int a4, int a5)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_findnext(a4, a5);
}

int buFindExecFile(int a4, int a5)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_xfind(a4, a5);
}

int buGetLastError(int a4)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return (*(int *)((0x8C4E6170 + (a4 << 2))));
}

int buIsExistFile(int a4, int a5)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_fisexist(a4, a5);
}

int buGetFileSize(int a4, int a5)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_fgetsize(a4, a5);
}

int FUN_8c06618c(void)
{
    register int t0;

    t0 = kmDiscardVertexBuffer();
    if ((*(int *)0x8C0914D0) == 0) {
        return syFree(((*(int *)0x8C4EF160) & 0x8FFFFFFF));
    }
    return t0;
}

int FUN_8c06c896(int a4)
{
    register int t2;
    register int t1;
    register int t0;
    register int t4;

    t1 = 0xDA;
    t2 = a4;
    for (;;) {
        if ((*(signed char *)((t2 + 0x0))) == 0) {
            break;
        }
        t4 = *(signed char *)((t2 + 0x0));
        t2 = (t2 + 0x1);
        t0 = (FUN_8c06c79c(t4));
        t0 = (unsigned char)t0;
        t1 = (t1 + t0);
    }
    return (unsigned char)((unsigned int)t1 >> 2);
}

int FUN_8c06c870(int a4, int a5, int a6)
{
    register int t2;
    register int t1;
    register int t3;

    t1 = a4;
    t2 = a6;
    t3 = 0x0;
    for (;;) {
        if ((*(signed char *)((t1 + 0x0))) == 0) {
            break;
        }
        t2 = a5;
        for (;;) {
            if ((*(signed char *)((t2 + 0x0))) == 0) {
                break;
            }
            if ((*(signed char *)((t1 + 0x0))) != ((*(signed char *)((t2 + 0x0))))) {
                t2 = (t2 + 0x1);
                continue;
            }
            return t3;
        }
        t3 = (t3 + 0x1);
        t1 = (t1 + 0x1);
    }
    return t3;
}

int kdSetDeviceRequest(int a4)
{
    register int t0;

    t0 = mpdrv_set_dreq(a4);
    if (((((struct o10E8_int *)((*(int *)0x8C4FBF28)))->v)) != 0) {
        kdRecvFrame();
    }
    return t0;
}

int kdSetGetMediaInfo(int a4, int a5, int a6)
{
    register int t0;

    t0 = mpdrv_set_getminfo(a4, a5, a6);
    if (((((struct o10E8_int *)((*(int *)0x8C4FBF28)))->v)) != 0) {
        kdRecvFrame();
    }
    return t0;
}

int kdSetDeviceKill(int a4)
{
    register int t0;

    t0 = mpdrv_set_dkill(a4);
    if (((((struct o10E8_int *)((*(int *)0x8C4FBF28)))->v)) != 0) {
        kdRecvFrame();
    }
    return t0;
}

int kdSetDeviceReset(int a4)
{
    register int t0;

    t0 = mpdrv_set_dreset(a4);
    if (((((struct o10E8_int *)((*(int *)0x8C4FBF28)))->v)) != 0) {
        kdRecvFrame();
    }
    return t0;
}

int kdSetGetCondition(int a4, int a5)
{
    register int t0;

    t0 = mpdrv_set_getcond(a4, a5);
    if (((((struct o10E8_int *)((*(int *)0x8C4FBF28)))->v)) != 0) {
        kdRecvFrame();
    }
    return t0;
}

int kdSetAllStatusRequest(int a4)
{
    register int t0;

    t0 = mpdrv_set_allstatreq(a4);
    if (((((struct o10E8_int *)((*(int *)0x8C4FBF28)))->v)) != 0) {
        kdRecvFrame();
    }
    return t0;
}

int kdSetARControl(int a4, int a5)
{
    register int t0;

    t0 = mpdrv_set_arctrl(a4, a5);
    if (((((struct o10E8_int *)((*(int *)0x8C4FBF28)))->v)) != 0) {
        kdRecvFrame();
    }
    return t0;
}

int kdSetFT4Control(int a4, int a5)
{
    register int t0;

    t0 = mpdrv_set_ft4ctrl(a4, a5);
    if (((((struct o10E8_int *)((*(int *)0x8C4FBF28)))->v)) != 0) {
        kdRecvFrame();
    }
    return t0;
}

int kdSetSetCondition(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = mpdrv_set_setcond(a4, a5, a6, a7);
    if (((((struct o10E8_int *)((*(int *)0x8C4FBF28)))->v)) != 0) {
        kdRecvFrame();
    }
    return t0;
}

int kdSetResetPattern(int a4)
{
    register int t0;

    t0 = mpdrv_set_hreset(a4);
    if (((((struct o10E8_int *)((*(int *)0x8C4FBF28)))->v)) != 0) {
        kdRecvFrame();
    }
    return t0;
}

int kdSetTransmitAgain(int a4)
{
    register int t0;

    t0 = mpdrv_set_transagain(a4);
    if (((((struct o10E8_int *)((*(int *)0x8C4FBF28)))->v)) != 0) {
        kdRecvFrame();
    }
    return t0;
}

int vmsfs_c_execcallback(int a4, int a5, int a6)
{
    register int t2;
    register int t3;

    if (((((struct o74_int *)((((((a4 << 2) << 2) << 2) << 1) + 0x8C4E6190)))->v)) != 0) {
        t2 = (((struct o74_int *)((((((a4 << 2) << 2) << 2) << 1) + 0x8C4E6190)))->v);
        t3 = (((struct o7C_int *)((((((a4 << 2) << 2) << 2) << 1) + 0x8C4E6190)))->v);
        return ((int (*)(int, int, int, int))(t2))(a4, a5, a6, t3);
    }
    return 0x74;
}

void syMmuDeleteEntry(int a4, int a5, int a6)
{
    if ((unsigned int)a4 < (unsigned int)0x40) {
        *(unsigned int *)(((0xF6000000 + (a4 << 8)) + 0x0)) = ((*(int *)((((a4 << 8) + 0xF6000000) + 0x0))) & 0xFFFFFEFF);
        *(unsigned int *)((((a4 << 8) + 0xF7000000) + 0x0)) = 0x0;
    }
}

int FUN_8c0840f8(int a4)
{
    register int t1;
    register int t0;

    t1 = a4;
    for (;;) {
        if ((*(signed char *)((t1 + 0x0))) == 0) {
            break;
        }
        t0 = (FUN_8c0547ac((*(signed char *)((t1 + 0x0)))));
        *(unsigned char *)((t1 + 0x0)) = t0;
        t1 = (t1 + 0x1);
    }
    *(unsigned char *)((t1 + 0x0)) = 0x0;
    return t0;
}

int gdFsExecServerG(void)
{
    register int t3;

    t3 = ((int (*)(void))(((((struct o40_int *)((*(int *)(((*(int *)0x8C091204) + 0xC)))))->v))))();
    if ((*(int *)(((*(int *)0x8C091204) + 0x1C))) != 0) {
        return gdFsGetStatG();
    }
    return t3;
}

int pdGunEnter(int a4)
{
    register int t2;

    if (a4 != 0) {
        kdSetDriverMode(0x8, a4);
        t2 = kdSetDriverMode(0x9, 0xFFFFFFFF);
        *(unsigned int *)0x8C4DB9F4 = a4;
    }
    return t2;
}

int FUN_8c063bc4(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(volatile signed char *)0xFFD80004;
    *(volatile unsigned char *)0xFFD80004 = (t0 & 0xFD);
    t0 = *(volatile short *)0xFFD8001C;
    *(volatile unsigned short *)0xFFD8001C = (t0 & 0xFFFFFFDF);
    t0 = *(volatile short *)0xFFD8001C;
    *(volatile unsigned short *)0xFFD8001C = (t0 & 0xFFFFFEFF);
    t0 = (((struct o0_int *)0x8C4DBFBC)->v);
    t1 = (((struct o4_int *)0x8C4DBFBC)->v);
    return ((int (*)(int, int, int, int))(t0))(t1, a5, a6, a7);
}

int FUN_8c063be8(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(volatile signed char *)0xFFD80004;
    *(volatile unsigned char *)0xFFD80004 = (t0 & 0xFB);
    t0 = *(volatile short *)0xFFD80028;
    *(volatile unsigned short *)0xFFD80028 = (t0 & 0xFFFFFFDF);
    t0 = *(volatile short *)0xFFD80028;
    *(volatile unsigned short *)0xFFD80028 = (t0 & 0xFFFFFEFF);
    t0 = (((struct o0_int *)0x8C4DBFC4)->v);
    t1 = (((struct o4_int *)0x8C4DBFC4)->v);
    return ((int (*)(int, int, int, int))(t0))(t1, a5, a6, a7);
}

int buUnmountDisk(int a4)
{
    return buUnmount(a4);
}

int syChainMasterHandler(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t1;

    t1 = 0x8C4E5838;
    t2 = (*(int *)(((((int)(short)a4 >> 4) << 2) + 0x8C4E5838)));
    for (;;) {
        if (t2 == 0) {
            break;
        }
        t1 = (((int (*)(int, int, int, int))((*(int *)((t2 + 0x0)))))((*(int *)((t2 + 0x8))), a5, a6, a7));
        t2 = (*(int *)((t2 + 0x4)));
    }
    return t1;
}

int kdSetCallback(int a4, int a5, int a6)
{
    register int t2;

    t2 = (((struct oFC0_int *)((*(int *)0x8C4FBF28)))->v);
    *(unsigned int *)((((((((a4 << 1) + t2) << 1) + ((a4 << 1) + t2)) << 2) + 0x8C4E5EAC) + 0x8)) = a5;
    *(unsigned int *)((((((((a4 << 1) + t2) << 1) + ((a4 << 1) + t2)) << 2) + 0x8C4E5EAC) + 0x4)) = a6;
    *(unsigned int *)((((((((a4 << 1) + t2) << 1) + ((a4 << 1) + t2)) << 2) + 0x8C4E5EAC) + 0x0)) = a4;
    return 0x0;
}

void vmsfs_c_setparam(int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    *(unsigned int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C4E6190) + 0x14)) = a5;
    *(unsigned int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C4E6190) + 0x18)) = a6;
    *(unsigned int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C4E6190) + 0x1C)) = a7;
    *(unsigned int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C4E6190) + 0x20)) = a8;
    *(unsigned int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C4E6190) + 0x24)) = a9;
    *(unsigned int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C4E6190) + 0x28)) = a10;
    *(unsigned int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C4E6190) + 0x4)) = 0x1;
}

void vmsfs_c_setvolume(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t3;

    t1 = ((((((a4 << 2) << 2) << 2) << 1) + 0x8C4E6190) + 0x4C);
    t2 = a5;
    for (;;) {
        t3 = *(signed char *)((t2 + 0x0));
        t2 = (t2 + 0x1);
        *(unsigned char *)((t1 + 0x0)) = t3;
        t1 = (t1 + 0x1);
        if ((unsigned int)t1 >= (unsigned int)((((((a4 << 2) << 2) << 2) << 1) + 0x8C4E6190) + 0x6C)) {
            break;
        }
    }
}

int DECtoBCD(int a4)
{
    return (((((int)((unsigned int)a4 / (unsigned int)0xA)) << 2) << 2) + ((int)((unsigned int)a4 % (unsigned int)0xA)));
}

int syG2DmaIsBusy(int a4, int a5)
{
    register int t5;

    t5 = 0x0;
    if (((*(int *)(((((((*(int *)((a4 + 0x0))) << 2) << 2) << 1) + (*(int *)(((*(int *)0x8C0997F4) + 0x0)))) + 0x18))) & 1) != 0) {
        t5 = 0x1;
    }
    *(unsigned int *)((a5 + 0x0)) = t5;
    return 0x0;
}

int FUN_8c0609ce(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = 0x0;
    t1 = (a4 + 0x1);
    t2 = 0x8C08FB74;
    for (;;) {
        t3 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        t4 = *(signed char *)((t2 + 0x0));
        t2 = (t2 + 0x1);
        if (t4 != t3) {
            break;
        }
        t0 = (t0 + 0x1);
        if ((int)t0 >= (int)0x5) {
            return 0x1;
        }
    }
    return 0x0;
}

int gdFsDaPause(void)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C091210;
    if (t0 != 0) {
        t1 = (((struct o68_int *)(t0))->v);
        return ((int (*)(void))(t1))();
    }
    return 0x0;
}

int convert_support(int a4)
{
    register int t1;
    register int t4;

    t1 = (((unsigned int)((unsigned int)a4 >> 8) >> 2) & 0x3FFF00);
    if ((0x20000 & a4) != 0) {
        t1 = ((((unsigned int)((unsigned int)a4 >> 8) >> 2) & 0x3FFF00) | 0xF0);
    }
    t4 = t1;
    if ((a4 & 0x10000) != 0) {
        return (t1 | 0xF);
    }
    return t4;
}

int FUN_8c06531a(void)
{
    register int t0;
    register int t2;

    (((struct o0_uint *)0x8C4EEB54)->v) = 0x0;
    (((struct o8_uint *)0x8C4EEB54)->v) = 0x1;
    t0 = *(int *)0x8C09148C;
    t2 = 0x8C4EEB5C;
    if (t0 != 0) {
        return (((int (*)(void))(t0))());
    }
    return t2;
}
