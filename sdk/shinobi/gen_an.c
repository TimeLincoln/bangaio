/* Straight-line functions with calls and guards (batch gen_an): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o248_uint { char p[0x248]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o4C_short { char p[0x4C]; short v; };
struct o4C_ushort { char p[0x4C]; unsigned short v; };
struct o4E_ushort { char p[0x4E]; unsigned short v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o52_ushort { char p[0x52]; unsigned short v; };
struct o8_float { char p[0x8]; float v; };
struct oA8_uchar { char p[0xA8]; unsigned char v; };
struct oA9_uchar { char p[0xA9]; unsigned char v; };
struct oC_float { char p[0xC]; float v; };
int FUN_8c010a40(void);
int FUN_8c066ccc(int);
int FUN_8c066dc6(int, int);
int FUN_8c06c06c(int, int);
int FUN_8c074b94(int, int, int);
int FUN_8c07755e(int);
int FUN_8c077fae(int, int, int, int);
int FUN_8c084124(int, int, int, int);
extern void _builtin_set_imask(int);
int gdFsChangeDir(int);
int gdFsClose(int);
int gdFsGetFileSctSize(int, int);
int gdFsOpen(int, int);
int gdFsRead(int, int, int);
int kdDevGetFD(int, int);
int kdExecGun(void);
int kdGetDevice(int);
int kdGetDeviceInfo(int);
int kdIsChanged(int);
int kdRecvFrame(void);
int kmCreateTextureSurface(int, int, int, int);
int kmSetBackGroundPlane(int, int, int, int);
int mpdrv_get_autoflash(void);
int mpdrv_get_debugmode(void);
int mpdrv_get_dreqcount(void);
int mpdrv_get_gunmode(void);
int mpdrv_get_nopcount(void);
int mpdrv_get_optimize(void);
int mpdrv_get_rootplay(void);
int mpdrv_get_speed(void);
int mpdrv_get_swapmode(void);
int mpdrv_get_timeout(void);
int sdHostCmdSet(int);
int syBtExit(void);
int vmsfs_write_retry(int, int, int);
int FUN_8c077e6c(int a4, int a5, int a6);
int gdFsCreateHnG(int a4, int a5, int a6, int a7);
int FUN_8c066116(int a4, int a5, int a6);
int kdGetDriverMode(int a4);
int syTmrGenSetInt(int a4, int a5);
int kdDevGetLCDInfo(int a4, int a5);
int search_dir_by_startfat(int a4, int a5, int a6, int a7);
int vmsfs_write_disk_image(int a4, int a5);
int sdGddaSetPan(int a4, int a5);
int LoadLoader(int a4, int a5);
int FUN_8c078488(int a4);
int vmsio_ismount(int a4);
int FUN_8c0842ac(int a4, int a5, int a6);
int sdSndSetFxPrg(int a4, int a5);
void kdDmaEndHandler0(int a4, int a5, int a6, int a7);
int FUN_8c078560(int a4, int a5);

int FUN_8c077e6c(int a4, int a5, int a6)
{
    register int t6;
    register int t0;
    register int t7;
    register int t1;
    register int t5;
    register int t2;
    register int t3;
    register int t4;
    register int t8;
    register int t9;
    register int t10;
    register int t14;

    t0 = 0x0;
    t1 = a5;
    t2 = a6;
    t3 = 0x0;
    t4 = 0x0;
    for (;;) {
        if ((unsigned int)t3 >= (unsigned int)((((struct o4_int *)0x8C0914A8)->v))) {
            break;
        }
        t6 = ((((struct o0_int *)0x8C0914A8)->v));
        t6 = (t6 + t4);
        t7 = (*(int *)((t6 + 0x0)));
        t8 = t0;
        t9 = t1;
        t10 = t2;
        if (t7 == a4) {
            *(unsigned int *)((t6 + 0x10)) = ((*(int *)((t6 + 0x10))) | a5);
            t7 = a6;
            *(unsigned int *)((t6 + 0x14)) = t7;
            if ((a5 & 0x2) != 0) {
                t5 = 0x40;
                *(unsigned short *)((t6 + t5)) = 0x1;
                t0 = t6;
                t5 = (FUN_8c07755e(t0));
                t1 = (*(int *)((t6 + 0x4)));
                t0 = t6;
                t5 = (FUN_8c066dc6(t0, t1));
            } else {
                t6 = t7;
                t8 = t0;
                t9 = t1;
                t10 = t2;
            }
            t14 = t6;
        } else {
            t14 = t7;
        }
        t7 = t14;
        t4 = (t4 + 0x44);
        t0 = t8;
        t1 = t9;
        t2 = t10;
        t3 = (t3 + 0x1);
    }
    return t5;
}

int gdFsCreateHnG(int a4, int a5, int a6, int a7)
{
    if (((((struct o4C_short *)(a4))->v)) != 0) {
        return 0x0;
    }
    *(unsigned int *)((a4 + 0x4)) = a5;
    *(unsigned int *)((a4 + 0x8)) = a6;
    *(unsigned int *)((a4 + 0xC)) = a7;
    *(unsigned int *)((a4 + 0x10)) = ((int)(a7 + 0x7FF) >> 11);
    *(unsigned int *)((a4 + 0x14)) = 0x0;
    *(unsigned int *)((a4 + 0x18)) = 0x0;
    *(unsigned int *)((a4 + 0x1C)) = 0x0;
    *(unsigned int *)((a4 + 0x20)) = 0x0;
    *(unsigned int *)((a4 + 0x24)) = 0x0;
    *(unsigned int *)((a4 + 0x2C)) = 0x0;
    *(unsigned int *)((a4 + 0x34)) = 0x0;
    *(unsigned int *)((a4 + 0x3C)) = 0x0;
    (((struct o40_uint *)(a4))->v) = 0x0;
    (((struct o44_uint *)(a4))->v) = 0x0;
    (((struct o48_ushort *)(a4))->v) = 0x0;
    (((struct o4A_ushort *)(a4))->v) = 0x0;
    (((struct o4C_ushort *)(a4))->v) = 0x1;
    (((struct o4E_ushort *)(a4))->v) = (*(short *)0x8C08FB70);
    (((struct o50_ushort *)(a4))->v) = 0x0;
    (((struct o52_ushort *)(a4))->v) = 0x0;
    return a4;
}

int FUN_8c066116(int a4, int a5, int a6)
{
    int stk[27];
    register float u0;

    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = 0xE0000000;
    (((struct o4_float *)((((int)stk + 0) + 0xC)))->v) = 0.0f;
    (((struct o8_float *)((((int)stk + 0) + 0xC)))->v) = 0.0f;
    u0 = *(float *)0x8C066230;
    (((struct oC_float *)((((int)stk + 0) + 0xC)))->v) = u0;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x18)) = a4;
    *(unsigned int *)((((((int)stk + 0) + 0xC) + 0x20) + 0x0)) = 0xE0000000;
    (((struct o4_float *)(((((int)stk + 0) + 0xC) + 0x20)))->v) = ((((struct o0_float *)0x8C4EE92C)->v));
    (((struct o8_float *)(((((int)stk + 0) + 0xC) + 0x20)))->v) = 0.0f;
    (((struct oC_float *)(((((int)stk + 0) + 0xC) + 0x20)))->v) = u0;
    *(unsigned int *)((((((int)stk + 0) + 0xC) + 0x20) + 0x18)) = a5;
    (((struct o40_uint *)((((int)stk + 0) + 0xC)))->v) = 0xF0000000;
    (((struct o4_float *)(((((int)stk + 0) + 0xC) + 0x40)))->v) = 0.0f;
    (((struct o8_float *)(((((int)stk + 0) + 0xC) + 0x40)))->v) = ((((struct o4_float *)0x8C4EE92C)->v));
    (((struct oC_float *)(((((int)stk + 0) + 0xC) + 0x40)))->v) = u0;
    *(unsigned int *)((((((int)stk + 0) + 0xC) + 0x40) + 0x18)) = a6;
    *(unsigned int *)((((int)stk + 0) + 0x0)) = (((int)stk + 0) + 0xC);
    *(unsigned int *)((((int)stk + 0) + 0x4)) = ((((int)stk + 0) + 0xC) + 0x20);
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((int)stk + 0) + 0xC) + 0x40);
    return (kmSetBackGroundPlane(((int)stk + 0), 0x0, 0x20, (((int)stk + 0) + 0xC)));
}

int kdGetDriverMode(int a4)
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
                                        return mpdrv_get_autoflash();
                                    }
                                    return mpdrv_get_gunmode();
                                }
                                return mpdrv_get_rootplay();
                            }
                            return mpdrv_get_optimize();
                        }
                        return mpdrv_get_swapmode();
                    }
                    return mpdrv_get_debugmode();
                }
                return mpdrv_get_speed();
            }
            return mpdrv_get_dreqcount();
        }
        return mpdrv_get_timeout();
    }
    return mpdrv_get_nopcount();
}

int syTmrGenSetInt(int a4, int a5)
{
    int stk[1];
    register int t1;
    register int t5;
    register int t17;
    register int t15;
    register int t0;
    register int t3;
    register int t4;
    register int t13;
    register int t14;
    register int t16;

    t0 = *(volatile signed char *)0xFFD80004;
    *(unsigned char *)(((int)stk + 0)) = t0;
    t1 = *(volatile signed char *)0xFFD80004;
    *(volatile unsigned char *)0xFFD80004 = (t1 & 0xFB);
    t17 = (t1 & 0xFB);
    if (a4 != 0) {
        (((struct o248_uint *)(((int)_builtin_get_vbr())))->v) = 0x8C063BE8;
        (((struct o0_uint *)0x8C4DBFC4)->v) = a4;
        (((struct o4_uint *)0x8C4DBFC4)->v) = a5;
        t3 = *(volatile short *)0xFFD80028;
        *(volatile unsigned short *)0xFFD80028 = (t3 | 0x20);
        t4 = *(volatile short *)0xFFD00004;
        *(volatile unsigned short *)0xFFD00004 = ((t4 & 0xFFFFFF0F) | 0xF0);
        t5 = *(volatile short *)0xFFD80028;
        *(volatile unsigned short *)0xFFD80028 = (t5 & 0xFFFFFEFF);
        t17 = (t5 & 0xFFFFFEFF);
    }
    *(volatile unsigned char *)0xFFD80004 = (*(signed char *)(((int)stk + 0)));
    if (a4 == 0) {
        *(volatile unsigned char *)0xFFD80000 = 0x0;
        t13 = *(volatile signed char *)0xFFD80004;
        *(volatile unsigned char *)0xFFD80004 = (t13 | 0x4);
        for (;;) {
            t14 = *(volatile short *)0xFFD80028;
            if ((t14 & 0x100) != 0) {
                break;
            }
        }
        t15 = *(volatile signed char *)0xFFD80004;
        *(volatile unsigned char *)0xFFD80004 = (t15 & 0xFB);
        t16 = *(volatile short *)0xFFD80028;
        *(volatile unsigned short *)0xFFD80028 = (t16 & 0xFFFFFEFF);
        return (t15 & 0xFB);
    }
    return t17;
}

int kdDevGetLCDInfo(int a4, int a5)
{
    register int t0;

    t0 = kdDevGetFD(a5, 0x4);
    if (t0 == 0) {
        return 0xFFFFFFFF;
    }
    *(unsigned short *)((a4 + 0x0)) = ((unsigned char)(*(signed char *)((t0 + 0x0))) + 0x1);
    *(unsigned short *)((a4 + 0x2)) = (((((unsigned char)(*(signed char *)((t0 + 0x1))) + 0x1) << 2) << 2) << 1);
    *(unsigned short *)((a4 + 0x4)) = (((unsigned int)((unsigned int)(unsigned char)(*(signed char *)((t0 + 0x2))) >> 2) >> 2) & 0xF);
    *(unsigned char *)((a4 + 0x6)) = (((unsigned int)((unsigned int)((unsigned int)(unsigned char)(*(signed char *)(((t0 + 0x3) + 0x0))) >> 2) >> 2) >> 2) & 0x3);
    *(unsigned char *)((a4 + 0x7)) = (((unsigned int)((unsigned int)((unsigned int)(unsigned char)(*(signed char *)(((t0 + 0x3) + 0x0))) >> 2) >> 2) >> 1) & 0x1);
    return 0x0;
}

int search_dir_by_startfat(int a4, int a5, int a6, int a7)
{
    register int t3;
    register int t2;
    register int t1;

    t2 = 0x0;
    t3 = (*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x28)));
    for (;;) {
        if ((int)t2 >= (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x30)))) {
            t1 = 0x0;
            return t1;
        }
        if ((unsigned char)(*(signed char *)((t3 + 0x0))) != 0) {
            t1 = (((int (*)(int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0xC)))))(t3, 0x2, a6, a7));
            t1 = (unsigned short)t1;
            if (t1 == a5) {
                break;
            }
            t3 = (t3 + 0x20);
            t2 = (t2 + 0x1);
            continue;
        }
        t3 = (t3 + 0x20);
        t2 = (t2 + 0x1);
    }
    return t3;
}

int vmsfs_write_disk_image(int a4, int a5)
{
    register int t3;
    register int t2;
    register int t0;
    register int t6;

    *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x30)) = 0x1;
    t0 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x4));
    *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x34)) = (*(int *)((((((t0 << 2) + t0) << 2) << 2) + 0x8C091360)));
    t2 = a5;
    t3 = 0x0;
    for (;;) {
        if ((int)t3 >= (int)((*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x0))) + 0x1)) {
            return 0x0;
        }
        t6 = vmsfs_write_retry(a4, t3, t2);
        if ((int)t6 < 0) {
            break;
        }
        t3 = (t3 + 0x1);
        t2 = (t2 + 0x200);
    }
    return t6;
}

int sdGddaSetPan(int a4, int a5)
{
    int stk[2];
    register int t10;
    register int t1;
    register int t2;

    *(unsigned char *)(((int)stk + 4)) = a4;
    *(unsigned char *)(((int)stk + 0)) = a5;
    t10 = 0xD000001;
    if ((*(int *)0x8C0912F0) == 0) {
    } else {
        t1 = *(signed char *)(((int)stk + 4));
        t2 = *(signed char *)(((int)stk + 0));
        (((struct o0_uint *)0x8C4DB8EC)->v) = 0x36;
        (((struct o4_uchar *)0x8C4DB8EC)->v) = (t1 + 0x80);
        (((struct o5_uchar *)0x8C4DB8EC)->v) = (0x80 + t2);
        sdHostCmdSet(0x8C4DB8EC);
        (((struct oA8_uchar *)((*(int *)0x8C0912F0)))->v) = (*(signed char *)(((int)stk + 4)));
        (((struct oA9_uchar *)((*(int *)0x8C0912F0)))->v) = (*(signed char *)(((int)stk + 0)));
        t10 = 0x0;
    }
    if (t10 != 0) {
        FUN_8c06c06c(0x8C05FD38, t10);
    }
    return t10;
}

int LoadLoader(int a4, int a5)
{
    int stk[3];
    register int t2;
    register int t11;
    register int t6;
    register int t18;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    gdFsChangeDir(0x8C08F9AC);
    t2 = gdFsOpen((*(int *)(((int)stk + 8))), 0x0);
    t11 = 0xFFFFFFFF;
    if (t2 != 0) {
        gdFsGetFileSctSize(t2, ((int)stk + 0));
        t6 = gdFsRead(t2, (*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))));
        t11 = 0x0;
        if (t6 != 0) {
            t11 = 0xFFFFFFFF;
        }
        gdFsClose(t2);
    }
    FUN_8c010a40();
    if (t11 != 0) {
        syBtExit();
    }
    t18 = ((int (*)(void))((*(int *)(((int)stk + 4)))))();
    return 0x1;
}

int FUN_8c078488(int a4)
{
    register int t3;
    register int t0;
    register int t1;
    register int t2;
    register int t4;

    t0 = *(int *)((a4 + 0x4));
    t1 = *(int *)((a4 + 0x14));
    t2 = *(int *)((a4 + 0x10));
    if (((unsigned int)t0 >> 16) != 0xE00) {
        t3 = (0x200 | (unsigned char)((unsigned int)t0 >> 16));
        if (((unsigned int)t0 >> 16) != 0xF00) {
            t3 = ((unsigned int)t0 >> 16);
        }
        t4 = t3;
    } else {
        t3 = 0x900;
        if (t2 == t1) {
            t3 = 0x100;
        }
        t4 = (t3 | (unsigned char)((unsigned int)t0 >> 16));
    }
    t3 = kmCreateTextureSurface((a4 + 0x4), t2, t1, t4);
    if (t3 != 0) {
        *(unsigned int *)0x8C4EEB34 = 0x6;
        return 0xFFFFFFFA;
    } else {
        *(unsigned int *)((a4 + 0x4)) = ((*(int *)((a4 + 0x4))) | t0);
        return 0x1;
    }
    return t1;
}

int vmsio_ismount(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    int t5;

    t0 = *(int *)(((a4 << 2) + 0x8C090BBC));
    t1 = kdGetDevice(t0);
    t2 = kdGetDeviceInfo(t0);
    if ((*(signed char *)((t1 + 0x0))) != 0) {
        t4 = kdIsChanged(t0);
        if ((t4 == 0) && (t5 = *(int *)((t2 + 0x0)), (t5 & 2) != 0)) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c0842ac(int a4, int a5, int a6)
{
    int stk[6];
    register int t0;
    register int t13;
    int t4;

    *(unsigned int *)(((int)stk + 12)) = a4;
    *(unsigned int *)(((int)stk + 16)) = a5;
    *(unsigned int *)(((int)stk + 20)) = a6;
    t0 = FUN_8c084124((((int)stk + 0) + 0x4), (((int)stk + 0) + 0x8), ((int)stk + 0), a6);
    if ((int)t0 < 0) {
        return t0;
    }
    if (((*(int *)(((int)stk + 0))) == 0xE00) && (t4 = *(int *)(((int)stk + 16)), (t4 & 0x400000) != 0)) {
        *(unsigned int *)(((int)stk + 0)) = ((unsigned char)(*(int *)(((int)stk + 0))) | 0xF00);
    }
    t13 = FUN_8c077fae(((*(int *)(((int)stk + 12))) + 0x4), (*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 0))));
    if (t13 != 1) {
        *(unsigned int *)0x8C4EEB34 = 0x6;
        return 0xFFFFFFFA;
    }
    return 0x1;
}

int sdSndSetFxPrg(int a4, int a5)
{
    int stk[1];
    register int t16;
    register int t3;
    int t2;

    *(unsigned char *)(((int)stk + 0)) = a5;
    t16 = 0xD000001;
    if ((*(int *)0x8C0912F0) == 0) {
    } else {
        t16 = 0x3000001;
        if (((int)(signed char)a4 >= 0) && (t2 = *(signed char *)(((int)stk + 0)), (int)t2 >= 0)) {
            (((struct o0_uint *)0x8C4DB0C0)->v) = 0x84;
            (((struct o4_uchar *)0x8C4DB0C0)->v) = a4;
            t3 = sdHostCmdSet(0x8C4DB0C0);
            t16 = t3;
            if (t3 == 0) {
                (((struct o0_uint *)0x8C4DB0C0)->v) = 0x82;
                (((struct o4_uchar *)0x8C4DB0C0)->v) = (*(signed char *)(((int)stk + 0)));
                t16 = (sdHostCmdSet(0x8C4DB0C0));
            }
        }
    }
    if (t16 != 0) {
        FUN_8c06c06c(0x8C05F97C, t16);
    }
    return t16;
}

void kdDmaEndHandler0(int a4, int a5, int a6, int a7)
{
    register int t3;
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t5;

    _builtin_set_imask(0xF);
    if (((((struct o0_int *)0x8C4E611C)->v)) == 0) {
        *(unsigned int *)0x8C4E5E78 = ((*(int *)0x8C4E5E78) + 0x1);
        kdRecvFrame();
        kdExecGun();
        t0 = 0x8C4E5BAC;
        t1 = 0x8C4E5BAC;
        t2 = 0x8C4E5BAC;
        t3 = 0x8C4E5BAC;
        for (;;) {
            if ((*(int *)((t3 + 0x0))) != 0) {
                t4 = ((int (*)(int, int, int, int))(((*(int *)((t2 + 0x0))))))(t0, t1, a6, a7);
            } else {
                t4 = t0;
                t5 = t1;
            }
            t3 = (t3 + 0x4);
            t0 = t4;
            t1 = t5;
            t2 = (t2 + 0x4);
            if ((unsigned int)t3 >= (unsigned int)0x8C4E5C2C) {
                break;
            }
        }
    } else {
        (((struct o0_uint *)0x8C4E611C)->v) = 0x0;
        (((struct o4_uint *)0x8C4E611C)->v) = (((((struct o4_int *)0x8C4E611C)->v)) + 0x1);
    }
}

int FUN_8c078560(int a4, int a5)
{
    register int t0;
    register int t2;
    register int t1;

    t0 = *(int *)((a5 + 0x4));
    t1 = FUN_8c077fae((a5 + 0x4), (*(int *)((a5 + 0x10))), (*(int *)((a5 + 0x14))), ((unsigned int)t0 >> 16));
    if (t1 != 1) {
        *(unsigned int *)0x8C4EEB34 = 0x4;
        return 0xFFFFFFFC;
    } else {
        *(unsigned int *)((a5 + 0x4)) = ((*(int *)((a5 + 0x4))) | t0);
        t0 = *(int *)((a5 + 0x18));
        t2 = FUN_8c066ccc(t0);
        if (t2 == 0) {
            *(unsigned int *)0x8C4EEB34 = 0x7;
            return 0xFFFFFFF9;
        } else {
            FUN_8c074b94(t2, (*(int *)((a5 + 0x0))), t0);
            *(unsigned int *)((a5 + 0x0)) = t2;
            return t2;
        }
    }
    return t1;
}
