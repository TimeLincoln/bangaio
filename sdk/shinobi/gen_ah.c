/* Straight-line functions with calls and guards (batch gen_ah): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o1C_uchar { char p[0x1C]; unsigned char v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o244_uint { char p[0x244]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct oC_int { char p[0xC]; int v; };
int FUN_8c06cd6c(int, int);
int FUN_8c06cfca(int, int);
int FUN_8c0740d4(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
extern int _builtin_tas(char *);
int direntry(int, int);
int get_fat(int, int);
int kdRecvFrame(void);
int kdSetCallback(int, int, int);
int mpdrv_dpf(int, int, int, int, int);
int mpdrv_set_dreset_ns(int);
int search_dir(int, int, int);
int set_fat(int, int, int);
int vmsfs_write_retry(int, int, int);
int check_file_correct(int a4, int a5);
int FUN_8c06c44a(int a4, int a5, int a6, int a7);
int FUN_8c0751d6(int a4, int a5);
int syTmrInt1SetEx(int a4, int a5, int a6, int a7);
int kdSetDeviceResetEx(int a4, int a5, int a6, int a7);
int write_fat_1(int a4);
int FUN_8c075528(int a4, int a5);
int set_file_info(int a4, int a5, int a6, int a7);
void syG2DmaEndIntrruptHandler(int a4, int a5, int a6, int a7);

int check_file_correct(int a4, int a5)
{
    int stk[11];
    register int t8;
    register int t6;
    register int t5;
    register int t0;
    register int t3;
    register int t20;
    int t12;
    register int t13;

    t0 = search_dir(a4, a5, ((int)stk + 0));
    t20 = 0xFFFFFF05;
    if ((int)t0 >= 0) {
        direntry(a4, t0);
        t3 = *(int *)(((int)stk + 12));
        if ((int)t3 < (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x30)))) {
            t5 = t3;
            t6 = 0x0;
            for (;;) {
                if ((int)t6 >= (int)(*(int *)(((int)stk + 40)))) {
                    return 0x0;
                }
                t8 = get_fat(a4, t5);
                if (t6 == ((*(int *)(((int)stk + 40))) - 1)) {
                    if ((unsigned short)t8 != 0xFFFA) {
                        break;
                    }
                    t6 = (t6 + 0x1);
                    t5 = (unsigned short)t8;
                    continue;
                }
                if (((unsigned short)t8 != t5) && (((unsigned short)t8 != 0xFFFA) && (((unsigned short)t8 != 0xFFFC) && (((unsigned short)t8 != 0xFFFF) && (t12 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C)), t13 = *(int *)((t12 + 0x30)), (int)(unsigned short)t8 < (int)t13))))) {
                    t6 = (t6 + 0x1);
                    t5 = (unsigned short)t8;
                    continue;
                }
                return 0xFFFFFF41;
            }
        }
        return 0xFFFFFF41;
    }
    return t20;
}

int FUN_8c06c44a(int a4, int a5, int a6, int a7)
{
    int stk[5];

    int R6;
    int R13;
    register int v0_1;
    register int v0_0;
    register int v0_2;
    register int v0_3;
    v0_1 = a4;
    v0_2 = a5;
    R6 = a6;
    v0_3 = a7;
    *(unsigned int *)(((int)stk + 0)) = v0_2;
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = v0_1;
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x4)) = (*(int *)(((int)stk + 0)));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0xC)) = 0x0;
    R13 = (R6);
    v0_0 = ((((int)stk + 0) + 0x4));
    v0_2 = (((((int)stk + 0) + 0x4) + 0x8));
    R6 = ((0x1FFFFFFF & R6));
    if ((v0_3 != 1)) goto L_8C06C476;
    v0_1 = (0x11);
    L_8C06C480:;
    *(unsigned int *)((v0_2 + 0x0)) = R6;
    v0_1 = FUN_8c0740d4(v0_1, v0_0);
    v0_0 = (v0_1);
    if ((v0_1 == 0)) goto L_8C06C4BE;
    if (((((int)R13 >> 28) & 0xE) == 10)) goto L_8C06C4BE;
    v0_2 = (((((*(int *)(((int)stk + 0))) << 8) << 2) << 1));
    if (((0x1F & R13) != 0)) goto L_8C06C4B8;
    FUN_8c06cd6c(R13, v0_2);
    L_8C06C4BE:;
    v0_0 = (v0_0);
    L_8C06C4C0:;
    return v0_0;
    L_8C06C4B8:;
    FUN_8c06cfca(R13, v0_2);
    goto L_8C06C4BE;
    L_8C06C476:;
    if ((v0_3 != 0)) goto L_8C06C484;
    v0_1 = (0x10);
    R6 = ((R6 | 0xA0000000));
    goto L_8C06C480;
    L_8C06C484:;
    v0_0 = (0xFFFFFFEE);
    goto L_8C06C4C0;
}

int FUN_8c0751d6(int a4, int a5)
{
    int t0;

    t0 = (((struct o14_int *)0x8C4EF504)->v);
    (((struct o24_uint *)0x8C4EF504)->v) = (0xFC000000 & t0);
    *(volatile unsigned int *)0xFF00003C = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(unsigned int *)((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) + 0x0)) = ((((struct o8_int *)0x8C4EF504)->v));
    *(unsigned int *)((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) + 0x0)) = ((((struct o8_int *)0x8C4EF504)->v));
    *(unsigned int *)(((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_int *)0x8C4EF504)->v));
    *(unsigned int *)((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o0_int *)0x8C4EF504)->v));
    _builtin_prefetch((void *)((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = (*(int *)(((a5 + 0xC) + 0x0)));
    *(unsigned int *)(((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = (*(int *)((((a5 + 0xC) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((((a5 + 0xC) - 4) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((((a5 + 0xC) - 4) - 4) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((a4 + 0xC) + 0x0)));
    *(unsigned int *)(((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((a4 + 0xC) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((((a4 + 0xC) - 4) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((((a4 + 0xC) - 4) - 4) - 4) + 0x0)));
    _builtin_prefetch((void *)(((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    (((struct o28_uint *)0x8C4EF504)->v) = 0x8C4EF518;
    return ((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}

int syTmrInt1SetEx(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(volatile signed char *)0xFFD80004;
    t1 = 0xFFFFFFFF;
    if ((t0 & 2) == 0) {
        *(volatile unsigned char *)0xFFD80000 = 0x0;
        t0 = *(volatile signed char *)0xFFD80004;
        *(volatile unsigned char *)0xFFD80004 = (t0 & 0xFD);
        *(volatile unsigned short *)0xFFD8001C = a7;
        if (a5 != 0) {
            (((struct o244_uint *)(((int)_builtin_get_vbr())))->v) = 0x8C063BC4;
            (((struct o0_uint *)0x8C4DBFBC)->v) = a5;
            (((struct o4_uint *)0x8C4DBFBC)->v) = a6;
            t0 = *(volatile short *)0xFFD8001C;
            *(volatile unsigned short *)0xFFD8001C = (t0 | 0x20);
            t0 = *(volatile short *)0xFFD00004;
            *(volatile unsigned short *)0xFFD00004 = ((t0 & 0xFFFFF0FF) | 0xF00);
            t0 = *(volatile short *)0xFFD8001C;
            *(volatile unsigned short *)0xFFD8001C = (t0 & 0xFFFFFEFF);
        }
        *(volatile unsigned int *)0xFFD80014 = a4;
        *(volatile unsigned int *)0xFFD80018 = a4;
        t0 = *(volatile signed char *)0xFFD80004;
        *(volatile unsigned char *)0xFFD80004 = (t0 | 0x2);
        if (a5 == 0) {
            for (;;) {
                t0 = *(volatile short *)0xFFD8001C;
                if ((t0 & 0x100) != 0) {
                    break;
                }
            }
            t0 = *(volatile signed char *)0xFFD80004;
            *(volatile unsigned char *)0xFFD80004 = (t0 & 0xFD);
            t0 = *(volatile short *)0xFFD8001C;
            *(volatile unsigned short *)0xFFD8001C = (t0 & 0xFFFFFEFF);
        }
        return 0x0;
    }
    return t1;
}

int kdSetDeviceResetEx(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C083A08)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C090630);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_dreset_ns(a4);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a5, t2);
    }
    *(unsigned char *)(((*(int *)0x8C083A08) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C4FBF28)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}

int write_fat_1(int a4)
{
    register int t2;
    register int t1;
    register int t7;
    register int t14;

    t1 = *(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x10));
    t14 = 0x0;
    if ((int)t1 > 0) {
        t2 = 0x0;
        for (;;) {
            t7 = vmsfs_write_retry(a4, ((*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0xC))) + t2), (((t2 << 8) << 1) + (*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x24)))));
            if ((int)t7 < 0) {
                break;
            }
            set_fat(a4, ((*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0xC))) + t2), 0xFFFA);
            t2 = (t2 + 0x1);
            if ((int)t2 >= (int)t1) {
                return 0x0;
            }
        }
        set_fat(a4, ((*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0xC))) + t2), 0xFFFF);
        return t7;
    }
    return t14;
}

int FUN_8c075528(int a4, int a5)
{
    int t0;

    t0 = (((struct o14_int *)0x8C4EF504)->v);
    (((struct o24_uint *)0x8C4EF504)->v) = (0xFC000000 & t0);
    *(volatile unsigned int *)0xFF00003C = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(unsigned int *)((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) + 0x0)) = ((((struct oC_int *)0x8C4EF504)->v));
    *(unsigned int *)(((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) + 0x0)) = ((((struct o8_int *)0x8C4EF504)->v));
    *(unsigned int *)((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_int *)0x8C4EF504)->v));
    *(unsigned int *)(((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o0_int *)0x8C4EF504)->v));
    _builtin_prefetch((void *)(((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)(((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = (*(int *)(((a5 + 0xC) + 0x0)));
    *(unsigned int *)((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = (*(int *)((((a5 + 0xC) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((((a5 + 0xC) - 4) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((((a5 + 0xC) - 4) - 4) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((a4 + 0xC) + 0x0)));
    *(unsigned int *)((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((a4 + 0xC) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((((a4 + 0xC) - 4) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((((a4 + 0xC) - 4) - 4) - 4) + 0x0)));
    _builtin_prefetch((void *)((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    (((struct o28_uint *)0x8C4EF504)->v) = 0x8C4EF518;
    return (((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}

int set_file_info(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    *(unsigned int *)((a5 + 0x4)) = (unsigned char)(*(signed char *)((a4 + 0x0)));
    t0 = (a5 + 0x10);
    t1 = (a4 + 0x4);
    for (;;) {
        t2 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        *(unsigned char *)((t0 + 0x0)) = t2;
        t0 = (t0 + 0x1);
        if ((unsigned int)t0 >= (unsigned int)(a5 + 0x1C)) {
            break;
        }
    }
    (((struct o1C_uchar *)(a5))->v) = 0x0;
    t0 = (a5 + 0x20);
    t1 = (a4 + 0x10);
    for (;;) {
        t2 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        *(unsigned char *)((t0 + 0x0)) = t2;
        t0 = (t0 + 0x1);
        if ((unsigned int)t0 >= (unsigned int)(a5 + 0x28)) {
            break;
        }
    }
    *(unsigned int *)((a5 + 0xC)) = (unsigned short)(((int (*)(int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0xC)))))(a4, 0x2, a6, a7));
    *(unsigned int *)((a5 + 0x28)) = (unsigned short)(((int (*)(int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0xC)))))(a4, 0x18, a6, a7));
    *(unsigned char *)((a5 + 0xA)) = (*(signed char *)((a4 + 0x1)));
    t0 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0xC)))))(a4, 0x1A, a6, a7);
    *(unsigned short *)((a5 + 0x8)) = t0;
    return t0;
}

void syG2DmaEndIntrruptHandler(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t2;
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    *(unsigned int *)((((*(int *)((((((struct o8_int *)0x8C0997EC)->v)) + 0x0))) + ((((*(int *)((a4 + 0x0))) << 2) << 2) << 1)) + 0x14)) = 0x0;
    *(unsigned int *)((a4 + 0x2C)) = 0x0;
    *(unsigned int *)((a4 + 0x30)) = 0x1;
    t1 = (((struct o8_int *)0x8C0997EC)->v);
    t2 = *(int *)((a4 + 0x0));
    *(unsigned int *)((((t2 << 2) + (0xEC + t1)) + 0x0)) = ((*(int *)((((t2 << 2) + (0xEC + t1)) + 0x0))) + 0x1);
    *(unsigned int *)((((((struct o0_int *)0x8C0997EC)->v)) + 0x0)) = ((int)0x1 << (int)((*(int *)((a4 + 0x0))) + 0xF));
    if ((*(int *)((a4 + 0x1C))) != 0) {
        t1 = ((int (*)(int, int, int, int))((*(int *)((a4 + 0x1C)))))((*(int *)((a4 + 0x20))), 0x0, 0x8C0997F4, a7);
    }
    _builtin_set_imask(t0);
}
