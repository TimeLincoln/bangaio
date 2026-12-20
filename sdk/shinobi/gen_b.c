/* Straight-line functions with calls and guards (batch gen_b): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o204_int { char p[0x204]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o48_int { char p[0x48]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_int { char p[0x60]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
int FUN_8c0740d4(int, int);
int FUN_8c074124(int, int);
int FUN_8c074138(int, int);
int FUN_8c074268(int);
int FUN_8c074b94(int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int buFbrCreateFiber(int, int, int, int);
int buFbrCreateServer(int);
int buMount(int);
int kbCfgIni(int, int, int);
int kdGetGunLatchedPort(void);
int kdSetHandler(int, int);
int kmRender(void);
int game_memcpy(int, int, int);
int game_memset(int, int, int);
int mpdrv_get_device(int);
int syChainDeleteHandler(int);
int vmsfs_c_exit(void);
int vmsfs_c_getstate(int);
int vmsfs_read_retry(int, int, int);
int vmsfs_setwork(int, int, int);
int vmsfs_unmount(int);
int vmsfs_write_retry(int, int, int);
int vmsio_exit(void);
int buUnmount(int a4);
int buMountDisk(int a4, int a5, int a6);
int FUN_8c066a34(int a4);
int FUN_8c06c73e(int a4, int a5, int a6, int a7);
int get_fat(int a4, int a5, int a6, int a7);
int vmsfs_memcmp(int a4, int a5);
int buFbrInit(void);
int gdFsFinish(void);
int buExitForce(void);
int FUN_8c06534a(void);
int FUN_8c06c5fe(int a4);
int FUN_8c06c6ce(int a4);
int FUN_8c06c75e(int a4);
int FUN_8c066024(void);
int FUN_8c08436a(int a4);
int pdGunGetLatchedPort(void);
int FUN_8c06c4ca(int a4, int a5);
int FUN_8c06c6ec(int a4, int a5);
int FUN_8c06c650(int a4, int a5);
int vmsfs_c_setcompletecallback(int a4);
int vmsfs_c_setprogresscallback(int a4);
int vmsfs_c_setcallbackparam(int a4);
int FUN_8c0843d0(int a4, int a5, int a6, int a7);
int buFbrWakeupFiber(int a4, int a5);
int FUN_8c060cbe(int a4);
void p2_cache_set(void);
int syTmrMicroToCount(int a4);
int syTmrGenSetCount(int a4);
int buStat(int a4);
int syCfgGetIDAddress(int a4, int a5, int a6);
int vmsfs_c_settime(int a4, int a5);
int str_len(int a4);
int direntry_dirty(int a4, int a5);
int mpdrv_stat_8c082610(int a4, int a5);
void FUN_8c06066c(int a4);
int gdFsOpenFast(int a4, int a5, int a6, int a7);
int gdFsOpenRange(int a4, int a5, int a6, int a7);
int gdFsGetToc(int a4, int a5, int a6, int a7);
int gdFsGetDrvStat(int a4, int a5, int a6, int a7);
int gdFsReqDrvStat(int a4, int a5, int a6, int a7);
int gdFsDaPlay(int a4, int a5, int a6, int a7);
int gdFsDaPlaySct(int a4, int a5, int a6, int a7);
int gdFsDaStop(int a4, int a5, int a6, int a7);
int gdFsDaRelease(int a4, int a5, int a6, int a7);
int vmsfs_exit(void);
int write_sys(int a4);
int direntry(int a4, int a5);
int BCDtoDEC(int a4);
int read_sys(int a4);
int vmsfb_create(int a4, int a5, int a6);
void FUN_8c060684(int a4);
void FUN_8c060ce6(int a4);
int gdFsCreateHn(int a4, int a5, int a6, int a7);
int gdFsLoadDirFast(int a4, int a5, int a6, int a7);
int gdFsLoadDir(int a4, int a5, int a6, int a7);
int gdFsSetDir(int a4, int a5, int a6, int a7);
int gdFsOpen(int a4, int a5, int a6, int a7);
int gdFsGetDirInfo(int a4, int a5, int a6, int a7);
int gdFsGetWorkHn(int a4, int a5, int a6, int a7);
int gdFsGetSysHn(int a4, int a5, int a6, int a7);
void gdFsExecServer(int a4, int a5, int a6, int a7);
void gdFsEntryErrFuncAll(int a4, int a5, int a6, int a7);
int amMemSh4Free(void);
int vmsfb_init(void);
int syTmrInt1Cancel(void);
int FUN_8c06c79c(int a4);
int FUN_8c084388(int a4, int a5, int a6);

int buUnmount(int a4)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_unmount(a4);
}

int buMountDisk(int a4, int a5, int a6)
{
    register int t0;

    t0 = vmsfs_setwork(a4, a5, a6);
    if (t0 == 0) {
        return buMount(a4);
    }
    return t0;
}

int FUN_8c066a34(int a4)
{
    register int t3;

    FUN_8c074b94(a4, (*(int *)0x8C4EF03C), 0xC0);
    (((struct o0_uint *)0x8C4EF438)->v) = ((((struct o0_int *)0x8C0914B0)->v));
    t3 = (((struct o4_int *)0x8C0914B0)->v);
    (((struct o4_uint *)0x8C4EF438)->v) = t3;
    return t3;
}

int FUN_8c06c73e(int a4, int a5, int a6, int a7)
{
    int stk[4];

    *(unsigned int *)((((int)stk + 0) + 0x0)) = a4;
    *(unsigned int *)((((int)stk + 0) + 0x4)) = a5;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = a6;
    *(unsigned int *)((((int)stk + 0) + 0xC)) = a7;
    return (FUN_8c0740d4(0x24, ((int)stk + 0)));
}

int get_fat(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t2;

    t1 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x24));
    t2 = *(int *)(((*(int *)0x8C4E85A4) + 0xC));
    return ((int (*)(int, int, int, int))(t2))(t1, (a5 << 1), a6, a7);
}

int vmsfs_memcmp(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = a4;
    t1 = a5;
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        t2 = (t2 + 0x1);
        if ((*(signed char *)((t0 + 0x0))) != (*(signed char *)((t1 + 0x0)))) {
            t3 = 0xFFFFFFFF;
        }
        t0 = (t0 + 0x1);
        t1 = (t1 + 0x1);
        if ((int)t2 >= (int)0x200) {
            break;
        }
    }
    return t3;
}

int buFbrInit(void)
{
    game_memset(0x8C527758, 0x0, 0x1AF8);
    (((struct o0_uint *)0x8C529250)->v) = 0x0;
    (((struct o4_uint *)0x8C529250)->v) = 0x0;
    (((struct o8_uint *)0x8C529250)->v) = 0x0;
    return 0x8C529258;
}

int gdFsFinish(void)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C091210;
    if (t0 != 0) {
        t1 = ((int (*)(void))((*(int *)((t0 + 0x14)))))();
        *(unsigned int *)0x8C091210 = 0x0;
        return t1;
    }
    return t0;
}

int buExitForce(void)
{
    *(unsigned int *)0x8C09121C = 0x0;
    kdSetHandler((*(int *)0x8C09006C), 0x0);
    vmsfs_c_exit();
    return vmsfs_exit();
}

int FUN_8c06534a(void)
{
    register int t3;

    if ((*(int *)0x8C4EEB5C) != 0) {
        t3 = (syChainDeleteHandler((*(int *)0x8C4DC5E8)));
    }
    *(unsigned int *)0x8C091258 = ((*(int *)0x8C091258) + 0x1);
    return t3;
}

int FUN_8c06c5fe(int a4)
{
    int stk[2];

    *(unsigned int *)((((int)stk + 0) + 0x0)) = a4;
    *(unsigned int *)((((int)stk + 0) + 0x4)) = 0x0;
    return (FUN_8c0740d4(0x1B, ((int)stk + 0)));
}

int FUN_8c06c6ce(int a4)
{
    int stk[2];

    *(unsigned int *)((((int)stk + 0) + 0x0)) = a4;
    *(unsigned int *)((((int)stk + 0) + 0x4)) = 0x0;
    return (FUN_8c0740d4(0x17, ((int)stk + 0)));
}

int FUN_8c06c75e(int a4)
{
    int stk[2];

    *(unsigned int *)((((int)stk + 0) + 0x0)) = a4;
    *(unsigned int *)((((int)stk + 0) + 0x4)) = 0x0;
    return (FUN_8c0740d4(0x28, ((int)stk + 0)));
}

int FUN_8c066024(void)
{
    register int t0;

    *(unsigned int *)0x8C4EEB54 = 0x1;
    t0 = kmRender();
    (((struct o0_uint *)0x8C4EE998)->v) = 0x0;
    (((struct o4_uint *)0x8C4EE998)->v) = 0x0;
    (((struct o8_uint *)0x8C4EE998)->v) = 0x0;
    return t0;
}

int FUN_8c08436a(int a4)
{
    register int t0;
    register int t5;

    t5 = 0x1;
    if ((0x2000000 & a4) != 0) {
        t0 = 0x2;
        if ((0x1000000 & a4) != 0) {
            t0 = 0x3;
        }
        t5 = t0;
        if ((a4 & 0x400000) == 0) {
            return (t0 + 0x1);
        }
    }
    return t5;
}

int pdGunGetLatchedPort(void)
{
    register int t0;
    register int t4;

    t0 = kdGetGunLatchedPort();
    t4 = t0;
    if ((int)t0 > 0) {
        return (*(int *)(((t0 << 2) + 0x8C08FBE8)));
    }
    return t4;
}

int FUN_8c06c4ca(int a4, int a5)
{
    int stk[2];

    *(unsigned int *)((((int)stk + 0) + 0x0)) = a4;
    *(unsigned int *)((((int)stk + 0) + 0x4)) = a5;
    return (FUN_8c0740d4(0x1C, ((int)stk + 0)));
}

int FUN_8c06c6ec(int a4, int a5)
{
    int stk[2];

    *(unsigned int *)((((int)stk + 0) + 0x0)) = a4;
    *(unsigned int *)((((int)stk + 0) + 0x4)) = a5;
    return (FUN_8c0740d4(0x13, ((int)stk + 0)));
}

int FUN_8c06c650(int a4, int a5)
{
    register int t0;

    t0 = FUN_8c074124(a4, a5);
    if (t0 == 1) {
        return 0x0;
    }
    return 0x1;
}

int vmsfs_c_setcompletecallback(int a4)
{
    register int t0;

    t0 = 0x8C4E6190;
    for (;;) {
        (((struct o74_uint *)(t0))->v) = a4;
        t0 = (t0 + 0x80);
        if ((unsigned int)t0 >= (unsigned int)0x8C4E6590) {
            break;
        }
    }
    return 0x74;
}

int vmsfs_c_setprogresscallback(int a4)
{
    register int t0;

    t0 = 0x8C4E6190;
    for (;;) {
        (((struct o78_uint *)(t0))->v) = a4;
        t0 = (t0 + 0x80);
        if ((unsigned int)t0 >= (unsigned int)0x8C4E6590) {
            break;
        }
    }
    return 0x78;
}

int vmsfs_c_setcallbackparam(int a4)
{
    register int t0;

    t0 = 0x8C4E6190;
    for (;;) {
        (((struct o7C_uint *)(t0))->v) = a4;
        t0 = (t0 + 0x80);
        if ((unsigned int)t0 >= (unsigned int)0x8C4E6590) {
            break;
        }
    }
    return 0x7C;
}

int FUN_8c0843d0(int a4, int a5, int a6, int a7)
{
    register int t3;

    t3 = a5;
    if ((a4 & 0x2000000) != 0) {
        *(unsigned int *)(((a5 << 2) + 0x8C5271F4)) = a6;
        *(unsigned int *)((((a5 + 0x1) << 2) + 0x8C5271F4)) = a7;
        return ((a5 + 0x1) + 0x1);
    }
    return t3;
}

int buFbrWakeupFiber(int a4, int a5)
{
    register int t2;

    if ((*(int *)((((a5 * 0x124) + (0x210 + a4)) + 0xC))) != 0) {
        *(unsigned int *)((((a5 * 0x124) + (0x210 + a4)) + 0x14)) = ((((struct o204_int *)(a4))->v));
        return 0x204;
    }
    return t2;
}

int FUN_8c060cbe(int a4)
{
    register int t0;
    register int t5;
    register int t6;
    int t1;

    t0 = *(int *)((a4 + 0x1C));
    t5 = 0x0;
    t6 = 0x0;
    if ((t0 != 0) && (t1 = *(int *)((t0 + 0x2C)), t1 != 0)) {
        t5 = (*(int *)((t0 + 0x2C)));
        t6 = (*(int *)((t0 + 0x30)));
    }
    return FUN_8c074138(t5, t6);
}

void p2_cache_set(void)
{
    register int t0;

    *(volatile unsigned int *)0xFF00001C = 0x0;
    t0 = 0xF4000000;
    for (;;) {
        *(unsigned int *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x20);
        if ((int)t0 >= (int)0xF4004000) {
            break;
        }
    }
    *(volatile unsigned int *)0xFF00001C = 0x800;
    *(volatile unsigned int *)0xFF00001C = 0x0;
}

int syTmrMicroToCount(int a4)
{
    return (((unsigned int)((0x7F & a4) * 0x64) >> 7) + (((unsigned int)a4 >> 7) * 0x64));
}

int syTmrGenSetCount(int a4)
{
    register int t1;
    register int t0;

    t0 = *(volatile signed char *)0xFFD80004;
    t1 = *(volatile signed char *)0xFFD80004;
    *(volatile unsigned char *)0xFFD80004 = (t1 & 0xFB);
    *(volatile unsigned int *)0xFFD80020 = 0xFFFFFFFF;
    *(volatile unsigned int *)0xFFD80024 = (-a4);
    *(volatile unsigned char *)0xFFD80004 = t0;
    return (t1 & 0xFB);
}

int buStat(int a4)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return 0x0;
}

int syCfgGetIDAddress(int a4, int a5, int a6)
{
    register int t0;

    t0 = kbCfgIni(0x0, a5, a6);
    if (t0 != 0) {
        return 0x0;
    }
    return FUN_8c074268(t0);
}

int vmsfs_c_settime(int a4, int a5)
{
    return game_memcpy(((((((a4 << 2) << 2) << 2) << 1) + 0x8C4E6190) + 0x6C), a5, 0x8);
}

int str_len(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = a4;
    t1 = 0x0;
    t2 = 0x0;
    for (;;) {
        if ((*(signed char *)((t0 + 0x0))) != 0) {
            t2 = (t2 + 0x1);
            t1 = (t1 + 0x1);
            t0 = (t0 + 0x1);
            if ((int)t2 >= (int)0xC) {
                break;
            }
            continue;
        }
        break;
    }
    return t1;
}

int direntry_dirty(int a4, int a5)
{
    *(unsigned char *)(((((int)a5 >> 4) + (((a4 * 0x148) + 0x8C4E85A8) + 0x48)) + 0x0)) = 0x1;
    return (((a4 * 0x148) + 0x8C4E85A8) + 0x48);
}

int mpdrv_stat_8c082610(int a4, int a5)
{
    register int t1;

    t1 = *(int *)(((mpdrv_get_device(a4)) + 0x20));
    return (((t1 == a5)) ? 1 : 0);
}

void FUN_8c06066c(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
}

int gdFsOpenFast(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C091210;
    if (t0 != 0) {
        t1 = (((struct o40_int *)(t0))->v);
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsOpenRange(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C091210;
    if (t0 != 0) {
        t1 = (((struct o44_int *)(t0))->v);
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsGetToc(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C091210;
    if (t0 != 0) {
        t1 = (((struct o50_int *)(t0))->v);
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsGetDrvStat(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C091210;
    if (t0 != 0) {
        t1 = (((struct o54_int *)(t0))->v);
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsReqDrvStat(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C091210;
    if (t0 != 0) {
        t1 = (((struct o58_int *)(t0))->v);
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsDaPlay(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C091210;
    if (t0 != 0) {
        t1 = (((struct o5C_int *)(t0))->v);
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsDaPlaySct(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C091210;
    if (t0 != 0) {
        t1 = (((struct o60_int *)(t0))->v);
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsDaStop(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C091210;
    if (t0 != 0) {
        t1 = (((struct o64_int *)(t0))->v);
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsDaRelease(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C091210;
    if (t0 != 0) {
        t1 = (((struct o6C_int *)(t0))->v);
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int vmsfs_exit(void)
{
    game_memset(0x8C4E85A8, 0x0, 0xA40);
    vmsio_exit();
    return 0x0;
}

int write_sys(int a4)
{
    return vmsfs_write_retry(a4, (*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x8))), (*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x20))));
}

int direntry(int a4, int a5)
{
    return ((((a5 << 2) << 2) << 1) + (*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x28))));
}

int BCDtoDEC(int a4)
{
    return ((((((unsigned int)((unsigned int)a4 >> 2) >> 2) << 2) + ((unsigned int)((unsigned int)a4 >> 2) >> 2)) << 1) + (a4 & 0xF));
}

int read_sys(int a4)
{
    return vmsfs_read_retry(a4, (*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x8))), (*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x20))));
}

int vmsfb_create(int a4, int a5, int a6)
{
    return buFbrCreateFiber((*(int *)0x8C4FBF2C), a4, a5, a6);
}

void FUN_8c060684(int a4)
{
    _builtin_set_imask((*(int *)((a4 + 0x0))));
}

void FUN_8c060ce6(int a4)
{
    int t0;

    if ((a4 != 0) && (t0 = *(int *)((a4 + 0x0)), (int)t0 >= (int)0x2)) {
        *(unsigned int *)(((a4 + 0x10) + 0x2C)) = (*(int *)(((a4 + 0x10) + 0x0)));
    }
}

int gdFsCreateHn(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C091210;
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0x38));
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsLoadDirFast(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C091210;
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0x24));
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsLoadDir(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C091210;
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0x20));
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsSetDir(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C091210;
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0x28));
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsOpen(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C091210;
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0x3C));
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsGetDirInfo(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C091210;
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0x2C));
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsGetWorkHn(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C091210;
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0x30));
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

int gdFsGetSysHn(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C091210;
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0x34));
        return ((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7);
    }
    return 0x0;
}

void gdFsExecServer(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = *(int *)0x8C091210;
    if (t0 != 0) {
        ((int (*)(int, int, int, int))(((((struct o48_int *)(t0))->v))))(a4, a5, a6, a7);
    return;
    }
}

void gdFsEntryErrFuncAll(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = *(int *)0x8C091210;
    if (t0 != 0) {
        ((int (*)(int, int, int, int))(((((struct o74_int *)(t0))->v))))(a4, a5, a6, a7);
    return;
    }
}

int amMemSh4Free(void)
{
    register int t0;
    register int t2;

    t0 = *(int *)0x8C091488;
    if (t0 != 0) {
        return (((int (*)(void))(t0))());
    }
    return t2;
}

int vmsfb_init(void)
{
    register int t1;

    buFbrInit();
    t1 = buFbrCreateServer(0x8);
    *(unsigned int *)0x8C4FBF2C = t1;
    return t1;
}

int syTmrInt1Cancel(void)
{
    register int t0;
    register int t1;

    t0 = *(volatile signed char *)0xFFD80004;
    *(volatile unsigned char *)0xFFD80004 = (t0 & 0xFD);
    t1 = *(volatile short *)0xFFD8001C;
    *(volatile unsigned short *)0xFFD8001C = (t1 & 0xFFFFFFDF);
    return (t0 & 0xFD);
}

int FUN_8c06c79c(int a4)
{
    register int t1;

    t1 = a4;
    if (((int)(signed char)a4 >= (int)0x61) && ((int)(signed char)a4 <= (int)0x7A)) {
        return (a4 - 32);
    }
    return t1;
}

int FUN_8c084388(int a4, int a5, int a6)
{
    register int t2;

    t2 = a5;
    if ((a4 & 0x1000000) != 0) {
        *(unsigned int *)(((a5 << 2) + 0x8C5271F4)) = a6;
        return (a5 + 0x1);
    }
    return t2;
}
