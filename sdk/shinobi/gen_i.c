/* Straight-line functions with calls and guards (batch gen_i): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10F4_uint { char p[0x10F4]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
int FUN_8c0608da(int);
int FUN_8c060932(int);
int FUN_8c06c820(int, int);
int FUN_8c06d4b0(void);
int LoadLoader(int, int);
int buExecServer(int, int, int, int);
int buMount(int);
int gdFsClose(int);
int gdFsExecServerG(int, int, int, int);
int gdFsInitOvl_8c062600(int, int, int, int);
int gdFsLoadDirG(int, int);
int gdFsOpenG(int, int);
int kdGetDriverMode(int);
int kdSendFrame(void);
int kdSetDriverMode(int, int);
int game_memset(int, int, int);
int mpdrv_get_device(int);
int mpdrv_get_deviceinfo(int);
int mpdrv_get_portstatus(int);
int mpdrv_get_version(int, int);
int p2_cache_set(void);
int syChainInit(void);
int syG2SysInit(void);
int vmsfs_c_setcallbackparam(int);
int vmsfs_c_setcompletecallback(int);
int vmsfs_c_setprogresscallback(int);
int vmsfs_isformat_8c0727e6(int);
int vmsfs_ismount(int);
void FUN_8c065368(void);
int FUN_8c08de60(int a4, int a5);
int syCfgInit(int a4);
int FUN_8c0652b4(int a4, int a5, int a6, int a7);
int kdGetDevice(int a4);
void pdLcdExit(void);
int vmsfs_c_exit(void);
int FUN_8c075770(int a4);
int syHwCacheFinish(void);
int syTmrGenStart(void);
int syHwInit2(void);
int FUN_8c06c61c(void);
int FUN_8c06c6be(void);
int kdSetHandler(int a4, int a5);
int vmsfs_c_getstate(int a4);
void vmsfs_c_setfunc(int a4, int a5);
int mpdrv_ischanged_8c08262a(int a4);
int mpdrv_recognize_8c08263a(int a4);
void FUN_8c083a10(int a4, int a5, int a6);
int FUN_8c060cd8(int a4, int a5, int a6, int a7);
int pdGetOptimize(void);
int pdGunGetFlashColor(void);
int FUN_8c06c43c(int a4, int a5);
int FUN_8c06c66c(int a4, int a5);
int FUN_8c06c72a(int a4, int a5);
int kdGetDeviceInfo(int a4);
int kdGetPortStatus(int a4);
int FUN_8c074b74(int a4, int a5, int a6);
int FUN_8c074b94(int a4, int a5, int a6);
int FUN_8c08de4c(int a4);
int pdGetPeripheral(int a4);
int pdSetMode(int a4);
int pdSetOptimize(int a4);
int pdGunSetFlashColor(int a4);
int FUN_8c06537c(int a4);
void kdGetGunPosition(int a4, int a5);
int kdVbInHandler(void);
int FUN_8c0740d4(int a4, int a5);
int FUN_8c0740e8(int a4, int a5);
int FUN_8c0740fc(int a4, int a5);
int FUN_8c074110(int a4, int a5);
int FUN_8c074124(int a4, int a5);
int FUN_8c074138(int a4, int a5);
int FUN_8c07414c(int a4, int a5);
int FUN_8c074160(int a4, int a5);
int FUN_8c074174(int a4, int a5);
int FUN_8c074188(int a4, int a5);
int mpdrv_init_memory(void);
int gdFsSetGlobalErrG(int a4);
int pdGetPeripheralError(int a4);
int pdGetPeripheralInfo(int a4);
void pdSetThreshold(int a4, int a5);
int syTmrGetCount(void);
int syTmrGenStop(void);
int syTmrGenGetCount(void);
int syCfgExit(void);
int FUN_8c083a20(int a4, int a5);
int FUN_8c084080(int a4, int a5, int a6);
int FUN_8c084094(int a4, int a5, int a6);
int FUN_8c08406c(int a4, int a5, int a6);
int FUN_8c0840a8(int a4, int a5, int a6);
int FUN_8c05f8d0(void);
int _INITLIBH(void);
int gdFsGetGlobalErrG(void);
int gdFsGetWorkHnG(void);
int gdFsGetSysHnG(void);
int SwitchToPassport(void);
void FUN_8c06533c(void);
void FUN_8c0654d6(int a4);
int kdDmaEndHandler1(void);
void kdSetGunTrigger(int a4);
int vmsfs_setretry(int a4);
int close_file_handle(int a4);
void FUN_8c074974(void);
int FUN_8c0776a4(void);
int FUN_8c083a2a(int a4, int a5);
void FUN_8c083a32(int a4, int a5, int a6);
void vmsio_init(void);
int gdFsInit(int a4, int a5, int a6, int a7);
int pdGetMode(void);
int pdGunCheck(void);
int syTmrDiffCount(int a4, int a5);
int buSetCompleteCallback(int a4);
int buSetProgressCallback(int a4);
int buSetCallbackParam(int a4);
int buGetVersion(void);
void buSetPrintFunc(int a4);
int buIsReady(int a4);
int buSetRetryCount(int a4);
int syCfgConvLang(int a4);
void FUN_8c065344(int a4);
void FUN_8c0652e4(int a4);
void FUN_8c065f12(int a4);
void FUN_8c065f18(int a4);
int FUN_8c066186(void);
int buIsFormat(int a4);
int FUN_8c06c5f8(int a4, int a5);
int FUN_8c06c77c(void);
int FUN_8c06c738(int a4, int a5);
int kdGetVersion(int a4, int a5);
int kdGetSystemInfo(void);
int kdGetGunLatchedPort(void);
int kdRecognizeChanged(int a4);
void kdSetGunCallback(int a4);
int kdIsChanged(int a4);
int FUN_8c075ce8(void);
void FUN_8c075c86(int a4);
void FUN_8c083a3a(int a4, int a5, int a6);
int gdFsOpenFastG(int a4, int a5);
int gdFsLoadDirFastG(int a4, int a5);
int buRemount(int a4);
int buInterruptHandler(int a4, int a5, int a6, int a7);
int thunk_FUN_8c06c820(int a4, int a5);
void pdLcdInit(void);
int vmsfs_stat(void);
int check_isopen(void);
void vmsio_exit(void);

void FUN_8c065368(void)
{
    register int t0;

    for (;;) {
        t0 = *(volatile int *)0xA05F810C;
        if ((t0 & 0x3FF) != 0) {
            break;
        }
    }
    for (;;) {
        t0 = *(volatile int *)0xA05F810C;
        if ((t0 & 0x3FF) == 0) {
            break;
        }
    }
}

int FUN_8c08de60(int a4, int a5)
{
    register int t2;
    register int t0;
    register int t1;

    t0 = a4;
    t1 = a5;
    for (;;) {
        t2 = *(int *)((t0 + 0x0));
        t1 = (t1 - 0x1);
        *(unsigned int *)((t0 + 0x0)) = ((((unsigned int)((((unsigned int)((((unsigned int)t2) & 0xFFFF0000) | ((((unsigned int)t2) & 0xFF) << 8) | ((((unsigned int)t2) >> 8) & 0xFF))) << 16) | (((unsigned int)((((unsigned int)t2) & 0xFFFF0000) | ((((unsigned int)t2) & 0xFF) << 8) | ((((unsigned int)t2) >> 8) & 0xFF))) >> 16))) & 0xFFFF0000) | ((((unsigned int)((((unsigned int)((((unsigned int)t2) & 0xFFFF0000) | ((((unsigned int)t2) & 0xFF) << 8) | ((((unsigned int)t2) >> 8) & 0xFF))) << 16) | (((unsigned int)((((unsigned int)t2) & 0xFFFF0000) | ((((unsigned int)t2) & 0xFF) << 8) | ((((unsigned int)t2) >> 8) & 0xFF))) >> 16))) & 0xFF) << 8) | ((((unsigned int)((((unsigned int)((((unsigned int)t2) & 0xFFFF0000) | ((((unsigned int)t2) & 0xFF) << 8) | ((((unsigned int)t2) >> 8) & 0xFF))) << 16) | (((unsigned int)((((unsigned int)t2) & 0xFFFF0000) | ((((unsigned int)t2) & 0xFF) << 8) | ((((unsigned int)t2) >> 8) & 0xFF))) >> 16))) >> 8) & 0xFF));
        t0 = (t0 + 0x4);
        if (t1 == 0) {
            break;
        }
    }
    return 0x0;
}

int syCfgInit(int a4)
{
    if (a4 == 0) {
        return 0xFFFFFFFF;
    }
    *(unsigned int *)0x8C091240 = a4;
    return 0x0;
}

int FUN_8c0652b4(int a4, int a5, int a6, int a7)
{
    register int t1;

    FUN_8c06d4b0();
    t1 = *(int *)0x8C0000E0;
    return ((int (*)(int, int, int, int))(t1))(0x2, a5, a6, a7);
}

int kdGetDevice(int a4)
{
    return (((((a4 << 1) + a4) << 2) << 1) + 0x8C4E5C2C);
}

void pdLcdExit(void)
{
    
}

int vmsfs_c_exit(void)
{
    game_memset(0x8C4E6190, 0x0, 0x400);
    return 0x0;
}

int FUN_8c075770(int a4)
{
    register int t1;

    t1 = (((struct o0_int *)0x8C4EF528)->v);
    *(unsigned int *)((((((struct o4_int *)0x8C4EF528)->v)) + 0x0)) = ((a4 & 0x3FFFFFF) | t1);
    return t1;
}

int syHwCacheFinish(void)
{
    return p2_cache_set();
}

int syTmrGenStart(void)
{
    register int t0;

    *(volatile unsigned char *)0xFFD80000 = 0x0;
    t0 = *(volatile signed char *)0xFFD80004;
    *(volatile unsigned char *)0xFFD80004 = (t0 | 0x4);
    return (t0 | 0x4);
}

int syHwInit2(void)
{
    syChainInit();
    return syG2SysInit();
}

int FUN_8c06c61c(void)
{
    return (FUN_8c0740d4(0x18, 0x0));
}

int FUN_8c06c6be(void)
{
    return (FUN_8c0740d4(0x16, 0x0));
}

int kdSetHandler(int a4, int a5)
{
    register int t0;

    if ((unsigned int)a4 <= (unsigned int)0x1F) {
        *(unsigned int *)(((a4 << 2) + 0x8C4E5BAC)) = a5;
        return 0x8C4E5BAC;
    }
    return t0;
}

int vmsfs_c_getstate(int a4)
{
    return (*(int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C4E6190) + 0x4)));
}

void vmsfs_c_setfunc(int a4, int a5)
{
    *(unsigned int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C4E6190) + 0x8)) = a5;
}

int mpdrv_ischanged_8c08262a(int a4)
{
    return (unsigned char)(*(signed char *)(((mpdrv_get_device(a4)) + 0xC)));
}

int mpdrv_recognize_8c08263a(int a4)
{
    *(unsigned char *)(((mpdrv_get_device(a4)) + 0xD)) = 0x1;
    return 0x1;
}

void FUN_8c083a10(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = a4;
    t1 = a5;
    t2 = ((unsigned int)a6 >> 2);
    for (;;) {
        t3 = *(int *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        t2 = (t2 - 0x1);
        *(unsigned int *)((t0 + 0x0)) = t3;
        t0 = (t0 + 0x4);
        if (t2 == 0) {
            break;
        }
    }
}

int FUN_8c060cd8(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = *(int *)((a4 + 0x20));
    if (t0 != 1) {
        return gdFsExecServerG(a4, a5, a6, a7);
    }
    return t0;
}

int pdGetOptimize(void)
{
    return (kdGetDriverMode(0x0));
}

int pdGunGetFlashColor(void)
{
    return (kdGetDriverMode(0x9));
}

int FUN_8c06c43c(int a4, int a5)
{
    FUN_8c074110(a4, a5);
    return 0x1;
}

int FUN_8c06c66c(int a4, int a5)
{
    return (FUN_8c074160(a4, a5));
}

int FUN_8c06c72a(int a4, int a5)
{
    FUN_8c0740fc(a4, a5);
    return 0x1;
}

int kdGetDeviceInfo(int a4)
{
    return (mpdrv_get_deviceinfo(a4));
}

int kdGetPortStatus(int a4)
{
    return (mpdrv_get_portstatus(a4));
}

int FUN_8c074b74(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = a4;
    t1 = a5;
    t2 = a6;
    for (;;) {
        t3 = *(int *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        t2 = (t2 - 0x1);
        *(unsigned int *)((t0 + 0x0)) = t3;
        t0 = (t0 + 0x4);
        if (t2 == 0) {
            break;
        }
    }
    return t3;
}

int FUN_8c074b94(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = a4;
    t1 = a5;
    t2 = a6;
    for (;;) {
        t3 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        t2 = (t2 - 0x1);
        *(unsigned char *)((t0 + 0x0)) = t3;
        t0 = (t0 + 0x1);
        if (t2 == 0) {
            break;
        }
    }
    return t3;
}

int FUN_8c08de4c(int a4)
{
    register int t0;

    t0 = *(volatile int *)0xA05F688C;
    *(unsigned int *)((a4 + 0x0)) = ((((t0 & 16) == 0)) ? 1 : 0);
    return 0x0;
}

int pdGetPeripheral(int a4)
{
    return ((a4 * 0x34) + 0x8C4DB9F8);
}

int pdSetMode(int a4)
{
    return kdSetDriverMode(0x5, a4);
}

int pdSetOptimize(int a4)
{
    return kdSetDriverMode(0x0, a4);
}

int pdGunSetFlashColor(int a4)
{
    return kdSetDriverMode(0x9, a4);
}

int FUN_8c06537c(int a4)
{
    register int t0;

    t0 = *(volatile int *)0xA05F688C;
    *(unsigned int *)((a4 + 0x0)) = ((((t0 & 32) == 0)) ? 1 : 0);
    return t0;
}

void kdGetGunPosition(int a4, int a5)
{
    *(unsigned int *)((a4 + 0x0)) = ((((struct o0_int *)0x8C4E6108)->v));
    *(unsigned int *)((a5 + 0x0)) = ((((struct o4_int *)0x8C4E6108)->v));
}

int kdVbInHandler(void)
{
    *(unsigned int *)0x8C4E5E74 = ((*(int *)0x8C4E5E74) + 0x1);
    return kdSendFrame();
}

int FUN_8c0740d4(int a4, int a5)
{
    register int t0;

    t0 = *(int *)0x8C0000BC;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, 0x0, 0x0);
}

int FUN_8c0740e8(int a4, int a5)
{
    register int t0;

    t0 = *(int *)0x8C0000BC;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, 0x0, 0x1);
}

int FUN_8c0740fc(int a4, int a5)
{
    register int t0;

    t0 = *(int *)0x8C0000BC;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, 0x0, 0x2);
}

int FUN_8c074110(int a4, int a5)
{
    register int t0;

    t0 = *(int *)0x8C0000BC;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, 0x0, 0x3);
}

int FUN_8c074124(int a4, int a5)
{
    register int t0;

    t0 = *(int *)0x8C0000BC;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, 0x0, 0x4);
}

int FUN_8c074138(int a4, int a5)
{
    register int t0;

    t0 = *(int *)0x8C0000BC;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, 0x0, 0x5);
}

int FUN_8c07414c(int a4, int a5)
{
    register int t0;

    t0 = *(int *)0x8C0000BC;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, 0x0, 0x6);
}

int FUN_8c074160(int a4, int a5)
{
    register int t0;

    t0 = *(int *)0x8C0000BC;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, 0x0, 0x7);
}

int FUN_8c074174(int a4, int a5)
{
    register int t0;

    t0 = *(int *)0x8C0000BC;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, 0x0, 0x8);
}

int FUN_8c074188(int a4, int a5)
{
    register int t0;

    t0 = *(int *)0x8C0000BC;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, 0x0, 0x9);
}

int mpdrv_init_memory(void)
{
    (((struct o10F4_uint *)((*(int *)0x8C4FBF28)))->v) = 0xA05F6C00;
    return 0x10F4;
}

int gdFsSetGlobalErrG(int a4)
{
    *(unsigned int *)(((*(int *)0x8C091204) + 0x30)) = a4;
    return 0x1;
}

int pdGetPeripheralError(int a4)
{
    return (*(int *)((0x8C4DBED8 + (a4 << 2))));
}

int pdGetPeripheralInfo(int a4)
{
    return kdGetDeviceInfo(a4);
}

void pdSetThreshold(int a4, int a5)
{
    (((struct o0_uchar *)0x8C4DBF3C)->v) = a4;
    (((struct o1_uchar *)0x8C4DBF3C)->v) = a5;
}

int syTmrGetCount(void)
{
    register int t0;

    t0 = *(volatile int *)0xFFD8000C;
    return (0xFFFFFFFF - t0);
}

int syTmrGenStop(void)
{
    register int t0;

    t0 = *(volatile signed char *)0xFFD80004;
    *(volatile unsigned char *)0xFFD80004 = (t0 & 0xFB);
    return (t0 & 0xFB);
}

int syTmrGenGetCount(void)
{
    register int t0;

    t0 = *(volatile int *)0xFFD80024;
    return (0xFFFFFFFF - t0);
}

int syCfgExit(void)
{
    *(unsigned int *)0x8C091240 = 0x0;
    return 0x0;
}

int FUN_8c083a20(int a4, int a5)
{
    register int t0;

    t0 = *(short *)(((a4 + a5) + 0x0));
    return (unsigned short)((((unsigned int)t0) & 0xFFFF0000) | ((((unsigned int)t0) & 0xFF) << 8) | ((((unsigned int)t0) >> 8) & 0xFF));
}

int FUN_8c084080(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(int *)0x8C0000B8;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, a6, 0x1);
}

int FUN_8c084094(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(int *)0x8C0000B8;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, a6, 0x2);
}

int FUN_8c08406c(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(int *)0x8C0000B8;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, a6, 0x0);
}

int FUN_8c0840a8(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(int *)0x8C0000B8;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, a6, 0x3);
}

int FUN_8c05f8d0(void)
{
    return FUN_8c060932((*(int *)0x8C08F880));
}

int _INITLIBH(void)
{
    return FUN_8c0608da((*(int *)0x8C08F880));
}

int gdFsGetGlobalErrG(void)
{
    return (*(int *)(((*(int *)0x8C091204) + 0x30)));
}

int gdFsGetWorkHnG(void)
{
    return (*(int *)(((*(int *)0x8C091204) + 0x1C)));
}

int gdFsGetSysHnG(void)
{
    return (*(int *)(((*(int *)0x8C091204) + 0x14)));
}

int SwitchToPassport(void)
{
    return LoadLoader(0x8C08F9B0, 0x8C008300);
}

void FUN_8c06533c(void)
{
    *(unsigned int *)0x8C4EEB58 = 0x0;
}

void FUN_8c0654d6(int a4)
{
    *(unsigned int *)((a4 + 0x4)) = (*(int *)0x8C4EEB60);
}

int kdDmaEndHandler1(void)
{
    *(volatile unsigned int *)0xA05F6900 = 0x1000;
    return 0x1000;
}

void kdSetGunTrigger(int a4)
{
    *(unsigned int *)0x8C4E60FC = (a4 + 0x1);
}

int vmsfs_setretry(int a4)
{
    *(unsigned int *)0x8C4E616C = a4;
    return a4;
}

int close_file_handle(int a4)
{
    return game_memset(a4, 0x0, 0x48);
}

void FUN_8c074974(void)
{
    *(unsigned int *)0x8C091460 = 0x0;
}

int FUN_8c0776a4(void)
{
    return gdFsClose((*(int *)0x8C4EF568));
}

int FUN_8c083a2a(int a4, int a5)
{
    return (unsigned short)(*(short *)(((a4 + a5) + 0x0)));
}

void FUN_8c083a32(int a4, int a5, int a6)
{
    *(unsigned short *)(((a4 + a5) + 0x0)) = ((((unsigned int)a6) & 0xFFFF0000) | ((((unsigned int)a6) & 0xFF) << 8) | ((((unsigned int)a6) >> 8) & 0xFF));
}

void vmsio_init(void)
{
    *(unsigned int *)0x8C09980C = 0x0;
}

int gdFsInit(int a4, int a5, int a6, int a7)
{
    return gdFsInitOvl_8c062600(a4, a5, a6, a7);
}

int pdGetMode(void)
{
    return kdGetDriverMode(0x5);
}

int pdGunCheck(void)
{
    return kdGetDriverMode(0x8);
}

int syTmrDiffCount(int a4, int a5)
{
    return (a5 - a4);
}

int buSetCompleteCallback(int a4)
{
    return vmsfs_c_setcompletecallback(a4);
}

int buSetProgressCallback(int a4)
{
    return vmsfs_c_setprogresscallback(a4);
}

int buSetCallbackParam(int a4)
{
    return vmsfs_c_setcallbackparam(a4);
}

int buGetVersion(void)
{
    return (*(int *)0x8C091218);
}

void buSetPrintFunc(int a4)
{
    *(unsigned int *)0x8C0912FC = a4;
}

int buIsReady(int a4)
{
    return vmsfs_ismount(a4);
}

int buSetRetryCount(int a4)
{
    return vmsfs_setretry(a4);
}

int syCfgConvLang(int a4)
{
    return (a4 - 48);
}

void FUN_8c065344(int a4)
{
    *(unsigned int *)0x8C4EE9D8 = a4;
}

void FUN_8c0652e4(int a4)
{
    *(unsigned int *)0x8C091468 = a4;
}

void FUN_8c065f12(int a4)
{
    *(unsigned int *)0x8C091488 = a4;
}

void FUN_8c065f18(int a4)
{
    *(unsigned int *)0x8C09148C = a4;
}

int FUN_8c066186(void)
{
    return (*(int *)0x8C091250);
}

int buIsFormat(int a4)
{
    return vmsfs_isformat_8c0727e6(a4);
}

int FUN_8c06c5f8(int a4, int a5)
{
    return FUN_8c074174(a4, a5);
}

int FUN_8c06c77c(void)
{
    return 0x8C0904EC;
}

int FUN_8c06c738(int a4, int a5)
{
    return FUN_8c074188(a4, a5);
}

int kdGetVersion(int a4, int a5)
{
    return mpdrv_get_version(a4, a5);
}

int kdGetSystemInfo(void)
{
    return 0x8C4E5E6C;
}

int kdGetGunLatchedPort(void)
{
    return (*(int *)0x8C4E6100);
}

int kdRecognizeChanged(int a4)
{
    return mpdrv_recognize_8c08263a(a4);
}

void kdSetGunCallback(int a4)
{
    *(unsigned int *)0x8C4E5EA8 = a4;
}

int kdIsChanged(int a4)
{
    return mpdrv_ischanged_8c08262a(a4);
}

int FUN_8c075ce8(void)
{
    return (*(int *)0x8C0914B0);
}

void FUN_8c075c86(int a4)
{
    *(unsigned int *)0x8C4EE9BC = a4;
}

void FUN_8c083a3a(int a4, int a5, int a6)
{
    *(unsigned short *)(((a4 + a5) + 0x0)) = a6;
}

int gdFsOpenFastG(int a4, int a5)
{
    return gdFsOpenG(a4, a5);
}

int gdFsLoadDirFastG(int a4, int a5)
{
    return gdFsLoadDirG(a4, a5);
}

int buRemount(int a4)
{
    return buMount(a4);
}

int buInterruptHandler(int a4, int a5, int a6, int a7)
{
    return buExecServer(a4, a5, a6, a7);
}

int thunk_FUN_8c06c820(int a4, int a5)
{
    return FUN_8c06c820(a4, a5);
}

void pdLcdInit(void)
{
    
}

int vmsfs_stat(void)
{
    return 0x0;
}

int check_isopen(void)
{
    return 0x0;
}

void vmsio_exit(void)
{
    
}
