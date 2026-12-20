/* Straight-line functions with calls and guards (batch gen_au): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10C4_int { char p[0x10C4]; int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int BCDtoDEC(int);
float FUN_8c05536c(float);
int FUN_8c06c06c(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
extern int _builtin_tas(char *);
int copy_device(void);
int gdFsMemcpy(int, int, int);
int init_sub(void);
int kdDevGetLCDInfo(int, int);
int kdGetDeviceInfo(int);
int kdRecvFrame(void);
int kdSetCallback(int, int, int);
int mpdrv_dpf(int, int, int, int, int);
int mpdrv_init_ex(int, int, int, int);
int mpdrv_set_bread_ns(int, int, int, int, int);
int mpdrv_set_getlerr_ns(int, int, int, int, int);
int sdSysWrkInit(void);
int game_strlen(int);
int syChainAddHandler(int, int, int, int);
int vmsfs_c_getstate(int);
int vmsfs_c_setfname(int, int, int);
int vmsfs_c_setfunc(int, int);
int vmsfs_c_setparam(int, int, int, int, int, int, int);
int vmsfs_c_settime(int, int);
int vmsfs_c_setvolume(int, int);
int gdFsSetDirG(int a4);
int sdLibInit(void);
int get_vmstime(int a4, int a5);
int FUN_8c08e690(int a4, int a5, int a6);
int buSetFileAttr(int a4, int a5, int a6, int a7);
int kdSetGetLastErrorEx(int a4, int a5, int a6, int a7, int a8, int a9);
int kdSetBlockReadEx(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c078840(void);
int pdVmsLcdIsReady(int a4);
int buFormatDisk(int a4, int a5, int a6, int a7, int a8);
int buSaveExecFile(int a4, int a5, int a6, int a7, int a8, int a9);
int buSaveFile(int a4, int a5, int a6, int a7, int a8, int a9);
int kdInitSystemEx(int a4, int a5, int a6, int a7);
int FUN_8c074c02(void);
int FUN_8c074ba4(void);
int FUN_8c075388(int a4);
int make_header(int a4, int a5);
int syG2DmaSetPrm(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);

int gdFsSetDirG(int a4)
{
    register int t1;
    register int t3;
    register int t7;
    register int t0;
    register int t2;
    register int t4;
    register int t5;
    register int t6;
    register int t8;
    register int t9;

    t0 = *(int *)((a4 + 0x0));
    t1 = *(int *)(((*(int *)0x8C091204) + 0x10));
    t2 = *(int *)((t1 + 0x4));
    t3 = *(int *)((a4 + 0x8));
    t4 = t2;
    if ((int)t2 > (int)t0) {
        t4 = t0;
    }
    *(unsigned int *)((t1 + 0x8)) = t3;
    t3 = 0x0;
    if ((int)t4 > 0) {
        t5 = (a4 + 0x10);
        t6 = (t1 + 0x10);
        t7 = 0x0;
        for (;;) {
            t8 = t6;
            t6 = (t6 + 0x2C);
            t9 = t5;
            t5 = (t5 + 0x2C);
            gdFsMemcpy(t9, t8, 0x2C);
            t7 = (t7 + 0x1);
            if ((int)t7 >= (int)t4) {
                break;
            }
        }
        t3 = t7;
    }
    *(unsigned int *)((t1 + 0x0)) = t3;
    t1 = 0x0;
    if ((int)t2 < (int)t0) {
        return 0xFFFFFFF4;
    }
    return t1;
}

int sdLibInit(void)
{
    register int t1;
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = sdSysWrkInit();
    syChainAddHandler(0x900, 0x8C06C080, 0x60, 0x0);
    game_strlen((*(int *)0x8C0902BC));
    _builtin_set_imask(t0);
    if (t1 != 0) {
        FUN_8c06c06c(0x8C06042C, t1);
    }
    return t1;
}

int get_vmstime(int a4, int a5)
{
    register int t0;

    t0 = BCDtoDEC((unsigned char)(*(signed char *)((a5 + 0x0))));
    *(unsigned short *)((a4 + 0x0)) = (((unsigned short)t0 * (unsigned short)0x64) + (BCDtoDEC((unsigned char)(*(signed char *)((a5 + 0x1))))));
    *(unsigned char *)((a4 + 0x2)) = (BCDtoDEC((unsigned char)(*(signed char *)((a5 + 0x2)))));
    *(unsigned char *)((a4 + 0x3)) = (BCDtoDEC((unsigned char)(*(signed char *)((a5 + 0x3)))));
    *(unsigned char *)((a4 + 0x4)) = (BCDtoDEC((unsigned char)(*(signed char *)((a5 + 0x4)))));
    *(unsigned char *)((a4 + 0x5)) = (BCDtoDEC((unsigned char)(*(signed char *)((a5 + 0x5)))));
    *(unsigned char *)((a4 + 0x6)) = (BCDtoDEC((unsigned char)(*(signed char *)((a5 + 0x6)))));
    t0 = *(signed char *)((0x8C090734 + ((unsigned char)(*(signed char *)((a5 + 0x7))) & 0x7)));
    *(unsigned char *)((a4 + 0x7)) = t0;
    return t0;
}

int FUN_8c08e690(int a4, int a5, int a6)
{
    register float t0;
    register float t1;
    register int t3;

    *(unsigned char *)((a6 + 0x0)) = 0x0;
    *(unsigned char *)((a5 + 0x0)) = 0x0;
    t0 = FUN_8c05536c((1411200.0f / (float)a4));
    t1 = FUN_8c05536c((1.0f + 1.0f));
    t3 = ((int)((t0 / t1) * 3072.0f) + 0x7F);
    if ((int)((int)((t0 / t1) * 3072.0f) + 0x7F) < 0) {
        t3 = (((int)((t0 / t1) * 3072.0f) + 0x7F) + 0xFF);
    }
    *(unsigned char *)((a5 + 0x0)) = ((int)t3 >> 8);
    *(unsigned char *)((a6 + 0x0)) = (-(int)((t0 / t1) * 3072.0f));
    return 0x0;
}

int buSetFileAttr(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t0;
    register int t6;
    register int t2;

    *(unsigned short *)(((int)stk + 0)) = a6;
    *(unsigned char *)(((int)stk + 4)) = a7;
    t0 = vmsfs_c_getstate(a4);
    t6 = 0xFFFFFFFF;
    if (t0 != 0) {
    } else {
        vmsfs_c_setfunc(a4, 0xA);
        t2 = *(signed char *)(((int)stk + 4));
        vmsfs_c_setparam(a4, a4, a5, (unsigned short)(*(short *)(((int)stk + 0))), (unsigned char)t2, 0x0, 0x0);
        vmsfs_c_setfname(a4, a5, a5);
        return 0x0;
    }
    return t6;
}

int kdSetGetLastErrorEx(int a4, int a5, int a6, int a7, int a8, int a9)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C083A08)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C090630);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_getlerr_ns(a4, a5, a6, a7, a8);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a9, t2);
    }
    *(unsigned char *)(((*(int *)0x8C083A08) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C4FBF28)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}

int kdSetBlockReadEx(int a4, int a5, int a6, int a7, int a8, int a9)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C083A08)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C090630);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_bread_ns(a4, a5, a6, a7, a8);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a9, t2);
    }
    *(unsigned char *)(((*(int *)0x8C083A08) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C4FBF28)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}

int FUN_8c078840(void)
{
    register int t0;
    register int t1;

    *(unsigned int *)0x8C529C80 = 0x0;
    (((struct o10_float *)0x8C529BC0)->v) = 1.0f;
    (((struct o14_float *)0x8C529BC0)->v) = 0.5f;
    (((struct o18_float *)0x8C529BC0)->v) = 0.5f;
    (((struct o1C_float *)0x8C529BC0)->v) = 0.5f;
    (((struct o20_float *)0x8C529BC0)->v) = 1.0f;
    (((struct o24_float *)0x8C529BC0)->v) = 0.5f;
    (((struct o28_float *)0x8C529BC0)->v) = 0.5f;
    (((struct o2C_float *)0x8C529BC0)->v) = 0.5f;
    (((struct o0_float *)0x8C529BC0)->v) = 1.0f;
    (((struct o4_float *)0x8C529BC0)->v) = 0.0f;
    (((struct o8_float *)0x8C529BC0)->v) = 0.0f;
    (((struct oC_float *)0x8C529BC0)->v) = 0.0f;
    (((struct o30_float *)0x8C529BC0)->v) = 6.0f;
    *(unsigned int *)0x8C529D20 = 0x0;
    t0 = 0x0;
    for (;;) {
        t1 = (0x8C529CA0 + t0);
        t0 = (t0 + 0x4);
        *(unsigned int *)((t1 + 0x0)) = 0x0;
        if ((unsigned int)t0 >= (unsigned int)0x80) {
            break;
        }
    }
    return 0x80;
}

int pdVmsLcdIsReady(int a4)
{
    int stk[5];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    int t7;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = kdGetDeviceInfo(a4);
    t1 = kdDevGetLCDInfo((((int)stk + 0) + 0x4), t0);
    if (((int)t1 >= 0) && ((t2 = *(int *)((t0 + 0x0)), t2 == 14) && ((t3 = *(short *)(((int)stk + 4)), (unsigned short)t3 == 1) && ((t4 = *(short *)(((int)stk + 6)), (unsigned short)t4 == 0xC0) && ((t5 = *(short *)(((int)stk + 8)), (unsigned short)t5 == 1) && ((t6 = *(signed char *)(((int)stk + 10)), t6 == 0) && (t7 = *(signed char *)(((int)stk + 11)), t7 == 0))))))) {
        return 0x1;
    }
    return 0x0;
}

int buFormatDisk(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    vmsfs_c_setfunc(a4, 0x3);
    vmsfs_c_setparam(a4, a4, a5, a6, a7, a8, 0x0);
    vmsfs_c_setvolume(a4, a5);
    vmsfs_c_settime(a4, a7);
    return 0x0;
}

int buSaveExecFile(int a4, int a5, int a6, int a7, int a8, int a9)
{
    register int t0;
    register int t5;

    t0 = vmsfs_c_getstate(a4);
    t5 = 0xFFFFFFFF;
    if (t0 != 0) {
    } else {
        vmsfs_c_setfunc(a4, 0xD);
        vmsfs_c_setparam(a4, a4, a5, a6, a7, a8, a9);
        vmsfs_c_setfname(a4, a5, a5);
        vmsfs_c_settime(a4, a8);
        return 0x0;
    }
    return t5;
}

int buSaveFile(int a4, int a5, int a6, int a7, int a8, int a9)
{
    register int t0;
    register int t5;

    t0 = vmsfs_c_getstate(a4);
    t5 = 0xFFFFFFFF;
    if (t0 != 0) {
    } else {
        vmsfs_c_setfunc(a4, 0xC);
        vmsfs_c_setparam(a4, a4, a5, a6, a7, a8, a9);
        vmsfs_c_setfname(a4, a5, a5);
        vmsfs_c_settime(a4, a8);
        return 0x0;
    }
    return t5;
}

int kdInitSystemEx(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t3;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    *(unsigned int *)0x8C083A08 = ((*(int *)0x8C083A08) | 0xA0000000);
    init_sub();
    t3 = mpdrv_init_ex(a4, a5, a6, a7);
    copy_device();
    *(unsigned int *)0x8C4E60EC = 0x1;
    _builtin_set_imask(t0);
    return t3;
}

int FUN_8c074c02(void)
{
    register int t15;
    register int t16;

    (((struct o90_uint *)(((((struct o0_int *)0x8C4EF03C)->v))))->v) = ((((struct o0_int *)0x8C4EF504)->v));
    (((struct o94_uint *)(((((struct o0_int *)0x8C4EF03C)->v))))->v) = ((((struct o4_int *)0x8C4EF504)->v));
    (((struct o98_uint *)(((((struct o0_int *)0x8C4EF03C)->v))))->v) = ((((struct o8_int *)0x8C4EF504)->v));
    (((struct o9C_uint *)(((((struct o0_int *)0x8C4EF03C)->v))))->v) = ((((struct oC_int *)0x8C4EF504)->v));
    *(unsigned int *)((((((struct o20_int *)0x8C4EF03C)->v)) + 0x0)) = ((((struct o10_int *)0x8C4EF504)->v));
    *(unsigned int *)((((((struct o20_int *)0x8C4EF03C)->v)) + 0x4)) = ((((struct o1C_int *)0x8C4EF504)->v));
    *(unsigned int *)((((((struct o20_int *)0x8C4EF03C)->v)) + 0xC)) = ((((struct o20_int *)0x8C4EF504)->v));
    t15 = (((struct o20_int *)0x8C4EF03C)->v);
    t16 = (((struct o14_int *)0x8C4EF504)->v);
    if (((*(int *)0x8C4EE970) & 0x4000) != 0) {
        *(unsigned int *)((t15 + 0x10)) = t16;
        *(unsigned int *)((((((struct o20_int *)0x8C4EF03C)->v)) + 0x8)) = ((((struct o18_int *)0x8C4EF504)->v));
    } else {
        *(unsigned int *)((t15 + 0x8)) = t16;
        *(unsigned int *)((((((struct o20_int *)0x8C4EF03C)->v)) + 0x10)) = ((((struct o18_int *)0x8C4EF504)->v));
    }
    return 0x9C;
}

int FUN_8c074ba4(void)
{
    register int t15;
    register int t22;

    (((struct o0_uint *)0x8C4EF504)->v) = ((((struct o90_int *)(((((struct o0_int *)0x8C4EF03C)->v))))->v));
    (((struct o4_uint *)0x8C4EF504)->v) = ((((struct o94_int *)(((((struct o0_int *)0x8C4EF03C)->v))))->v));
    (((struct o8_uint *)0x8C4EF504)->v) = ((((struct o98_int *)(((((struct o0_int *)0x8C4EF03C)->v))))->v));
    (((struct oC_uint *)0x8C4EF504)->v) = ((((struct o9C_int *)(((((struct o0_int *)0x8C4EF03C)->v))))->v));
    (((struct o10_uint *)0x8C4EF504)->v) = (*(int *)((((((struct o20_int *)0x8C4EF03C)->v)) + 0x0)));
    (((struct o1C_uint *)0x8C4EF504)->v) = (*(int *)((((((struct o20_int *)0x8C4EF03C)->v)) + 0x4)));
    (((struct o20_uint *)0x8C4EF504)->v) = (*(int *)((((((struct o20_int *)0x8C4EF03C)->v)) + 0xC)));
    t15 = (((struct o20_int *)0x8C4EF03C)->v);
    if (((*(int *)0x8C4EE970) & 0x4000) != 0) {
        (((struct o14_uint *)0x8C4EF504)->v) = (*(int *)((t15 + 0x10)));
        (((struct o18_uint *)0x8C4EF504)->v) = (*(int *)((((((struct o20_int *)0x8C4EF03C)->v)) + 0x8)));
        return 0x9C;
    } else {
        t22 = *(int *)((t15 + 0x8));
        (((struct o14_uint *)0x8C4EF504)->v) = t22;
        (((struct o18_uint *)0x8C4EF504)->v) = (*(int *)((((((struct o20_int *)0x8C4EF03C)->v)) + 0x10)));
    }
    return t22;
}

int FUN_8c075388(int a4)
{
    int t0;

    t0 = (((struct o14_int *)0x8C4EF504)->v);
    (((struct o24_uint *)0x8C4EF504)->v) = (0xFC000000 & t0);
    *(volatile unsigned int *)0xFF00003C = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(unsigned int *)((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) + 0x0)) = (*(int *)(((a4 + 0xC) + 0x0)));
    *(unsigned int *)(((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)((((a4 + 0xC) - 4) + 0x0)));
    *(unsigned int *)((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((((a4 + 0xC) - 4) - 4) + 0x0)));
    *(unsigned int *)(((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((((a4 + 0xC) - 4) - 4) - 4) + 0x0)));
    *(unsigned int *)((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_int *)0x8C4EF504)->v));
    *(unsigned int *)(((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_int *)0x8C4EF504)->v));
    *(unsigned int *)((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_int *)0x8C4EF504)->v));
    *(unsigned int *)(((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o0_int *)0x8C4EF504)->v));
    _builtin_prefetch((void *)(((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    (((struct o28_uint *)0x8C4EF504)->v) = 0x8C4EF518;
    return ((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}

int make_header(int a4, int a5)
{
    int stk[1];
    register int t13;

    *(unsigned int *)(((int)stk + 0)) = (*(int *)((a5 + 0x0)));
    if (((((struct o10C4_int *)((*(int *)0x8C4FBF28)))->v)) == 1) {
        *(unsigned char *)((a4 + 0xB)) = (*(signed char *)((((int)stk + 0) + 0x0)));
        *(unsigned char *)((a4 + 0xA)) = (*(signed char *)(((((int)stk + 0) + 0x1) + 0x0)));
        *(unsigned char *)((a4 + 0x9)) = (*(signed char *)((((((int)stk + 0) + 0x1) + 0x1) + 0x0)));
        *(unsigned char *)((a4 + 0x8)) = (*(signed char *)(((((((int)stk + 0) + 0x1) + 0x1) + 0x1) + 0x0)));
    } else {
        *(unsigned char *)((a4 + 0x8)) = (*(signed char *)((((int)stk + 0) + 0x0)));
        *(unsigned char *)((a4 + 0x9)) = (*(signed char *)(((((int)stk + 0) + 0x1) + 0x0)));
        *(unsigned char *)((a4 + 0xA)) = (*(signed char *)((((((int)stk + 0) + 0x1) + 0x1) + 0x0)));
        *(unsigned char *)((a4 + 0xB)) = (*(signed char *)(((((((int)stk + 0) + 0x1) + 0x1) + 0x1) + 0x0)));
    }
    t13 = *(signed char *)((a4 + 0x8));
    if ((unsigned char)t13 == 0xFF) {
        *(unsigned int *)((a4 + 0x14)) = 0xFFFFFFFF;
    } else {
        if ((int)(unsigned char)t13 < (int)0xE0) {
            *(unsigned int *)((a4 + 0x14)) = 0x0;
        } else {
            *(unsigned int *)((a4 + 0x14)) = (*(int *)(((a5 + 0x4) + 0x0)));
        }
    }
    return 0x0;
}

int syG2DmaSetPrm(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12)
{
    *(unsigned int *)((a4 + 0x4)) = (a5 & 0x1FFFFFE0);
    *(unsigned int *)((a4 + 0x8)) = (a6 & 0x1FFFFFE0);
    *(unsigned int *)((a4 + 0xC)) = ((a7 & 0x1FFFFE0) | 0x80000000);
    *(unsigned int *)((a4 + 0x10)) = (a8 & 0x1);
    if (a9 == 1) {
        *(unsigned int *)((a4 + 0x14)) = ((*(int *)((a4 + 0x14))) | 0x1);
    } else {
        *(unsigned int *)((a4 + 0x14)) = ((*(int *)((a4 + 0x14))) & 0xFFFFFFFD);
    }
    if (a10 == 1) {
        *(unsigned int *)((a4 + 0x14)) = ((*(int *)((a4 + 0x14))) | 0x4);
    } else {
        *(unsigned int *)((a4 + 0x14)) = ((*(int *)((a4 + 0x14))) & 0xFFFFFFFE);
    }
    *(unsigned int *)((a4 + 0x14)) = ((*(int *)((a4 + 0x14))) & 0x7);
    *(unsigned int *)((a4 + 0x1C)) = a11;
    *(unsigned int *)((a4 + 0x20)) = a12;
    *(unsigned int *)((a4 + 0x30)) = 0x0;
    return 0x0;
}
