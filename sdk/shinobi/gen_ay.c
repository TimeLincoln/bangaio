/* Straight-line functions with calls and guards (batch gen_ay): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o264_uint { char p[0x264]; unsigned int v; };
struct o38_uchar { char p[0x38]; unsigned char v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o68_int { char p[0x68]; int v; };
struct o70_float { char p[0x70]; float v; };
struct o74_float { char p[0x74]; float v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_float { char p[0x80]; float v; };
struct o84_float { char p[0x84]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c0532b8(int, int, int);
int FUN_8c06c06c(int, int);
int FUN_8c06cd6c(int, int);
int FUN_8c06cfca(int, int);
int FUN_8c06d4b0(void);
int FUN_8c07414c(int, int);
int FUN_8c0776ac(int, int);
int FUN_8c077b86(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern int _builtin_tas(char *);
int copy_device(void);
int gdFsGetFileSize(int, int);
int gdFsOpen(int, int);
int init_sub(void);
int kdGetDeviceInfo(int);
int kdRecvFrame(void);
int kdSetCallback(int, int, int);
int kmLoadTexture(int, int, int, int);
int kmProcessVertexRenderState(int);
int kmQueryFinishLastTextureDMA(void);
int kmSetVertexRenderState(int);
int mpdrv_dpf(int, int, int, int, int);
int mpdrv_init(int, int, int, int);
int mpdrv_set_allstatreq_ns(int);
int mpdrv_set_arctrl_ns(int, int);
int mpdrv_set_dkill_ns(int);
int mpdrv_set_dreq_ns(int);
int mpdrv_set_ft4ctrl_ns(int, int);
int mpdrv_set_getcond_ns(int, int);
int mpdrv_set_getminfo_ns(int, int, int);
int mpdrv_set_setcond_ns(int, int, int, int);
int ovLibDeleteTbl(int);
int ovLibEntryTbl(int);
int sdHostCmdSet(int);
int sdModuleOpenPort(int, int);
int vmsfs_c_getstate(int);
int vmsfs_c_setfname(int, int, int);
int vmsfs_c_setfunc(int, int);
int vmsfs_c_setparam(int, int, int, int, int, int, int);
int FUN_8c07879e(void);
int sdShotOpenPort(int a4);
int kdSetDeviceKillEx(int a4, int a5, int a6, int a7);
int kdSetAllStatusRequestEx(int a4, int a5, int a6, int a7);
int kdSetDeviceRequestEx(int a4, int a5, int a6, int a7);
int kdSetARControlEx(int a4, int a5, int a6, int a7);
int kdSetFT4ControlEx(int a4, int a5, int a6, int a7);
int kdSetGetMediaInfoEx(int a4, int a5, int a6, int a7);
int kdSetGetConditionEx(int a4, int a5, int a6, int a7);
int FUN_8c078504(int a4, int a5);
int sdPstmOnMemStop(int a4);
int FUN_8c0601a0(int a4);
int kdInitSystem(int a4, int a5);
int kdSetSetConditionEx(int a4, int a5, int a6, int a7, int a8);
int pdLcdGetDirection(int a4);
int sdSndSetPanMode(int a4, int a5);
int FUN_8c0608da(int a4);
int FUN_8c060932(int a4);
int buLoadFile(int a4, int a5, int a6, int a7);
int FUN_8c06627c(int a4, int a5);
int FUN_8c066372(int a4);
int FUN_8c06c4e6(int a4, int a5, int a6);
int FUN_8c07764c(int a4);
int syTmrGenCountToMicro(int a4, int a5);
int buLoadFileEx(int a4, int a5, int a6, int a7, int a8);
int buRewriteExecFile(int a4, int a5, int a6, int a7, int a8);
void FUN_8c06cd00(int a4);

int FUN_8c07879e(void)
{
    int stk[6];
    register int t0;
    register int t4;
    register int t5;

    for (;;) {
        t0 = FUN_8c0776ac(((int)stk + 0), 0x4);
        if ((int)t0 >= 0) {
            if ((*(int *)(((int)stk + 0))) == 0x54525650) {
                FUN_8c077b86(0xFFFFFFFC, 0x1);
                t4 = FUN_8c0776ac((((int)stk + 0) + 0x8), 0x10);
                if ((int)t4 < 0) {
                    break;
                }
            } else {
                t5 = FUN_8c0776ac((((int)stk + 0) + 0x4), 0x4);
                if ((int)t5 < 0) {
                    return 0xFFFFFFFF;
                }
                FUN_8c077b86((*(int *)(((int)stk + 4))), 0x1);
            }
            if ((*(int *)(((int)stk + 0))) == 0x54525650) {
                FUN_8c077b86(0x0, 0x0);
                return (*(int *)(((int)stk + 16)));
            }
            continue;
        }
        return 0xFFFFFFFF;
    }
    return 0xFFFFFFFF;
}

int sdShotOpenPort(int a4)
{
    register int t0;
    register int t1;
    register int t4;

    t0 = *(int *)0x8C0912F0;
    t1 = 0xD000001;
    if (t0 == 0) {
    } else {
        t1 = 0x7000103;
        if (a4 == 0) {
        } else {
            t1 = 0x5000001;
            if ((*(signed char *)((t0 + 0x38))) == (*(signed char *)((t0 + 0x35)))) {
            } else {
                t0 = sdModuleOpenPort(a4, 0x544F4853);
                if (t0 == 0) {
                    t4 = *(int *)0x8C0912F0;
                    (((struct o38_uchar *)(t4))->v) = ((*(signed char *)((t4 + 0x38))) + 0x1);
                }
                t1 = t0;
            }
        }
    }
    if (t1 != 0) {
        FUN_8c06c06c(0x8C05FE64, t1);
    }
    return t1;
}

int kdSetDeviceKillEx(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C083A08)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C090630);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_dkill_ns(a4);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a5, t2);
    }
    *(unsigned char *)(((*(int *)0x8C083A08) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C4FBF28)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}

int kdSetAllStatusRequestEx(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C083A08)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C090630);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_allstatreq_ns(a4);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a5, t2);
    }
    *(unsigned char *)(((*(int *)0x8C083A08) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C4FBF28)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}

int kdSetDeviceRequestEx(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C083A08)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C090630);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_dreq_ns(a4);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a5, t2);
    }
    *(unsigned char *)(((*(int *)0x8C083A08) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C4FBF28)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}

int kdSetARControlEx(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C083A08)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C090630);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_arctrl_ns(a4, a5);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a6, t2);
    }
    *(unsigned char *)(((*(int *)0x8C083A08) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C4FBF28)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}

int kdSetFT4ControlEx(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C083A08)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C090630);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_ft4ctrl_ns(a4, a5);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a6, t2);
    }
    *(unsigned char *)(((*(int *)0x8C083A08) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C4FBF28)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}

int kdSetGetMediaInfoEx(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C083A08)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C090630);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_getminfo_ns(a4, a5, a6);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a7, t2);
    }
    *(unsigned char *)(((*(int *)0x8C083A08) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C4FBF28)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}

int kdSetGetConditionEx(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C083A08)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C090630);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_getcond_ns(a4, a5);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a6, t2);
    }
    *(unsigned char *)(((*(int *)0x8C083A08) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C4FBF28)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}

int FUN_8c078504(int a4, int a5)
{
    register int t0;

    if (a4 == 0) {
        t0 = kmLoadTexture((a5 + 0x4), (*(int *)((a5 + 0x0))), 0x0, 0x0);
        if (t0 == 0) {
            for (;;) {
                t0 = kmQueryFinishLastTextureDMA();
                if (t0 == 0) {
                    break;
                }
            }
            return 0x1;
        }
    } else {
        t0 = kmLoadTexture((a5 + 0x4), a4, 0x0, 0x0);
        if (t0 != 0) {
        } else {
            for (;;) {
                t0 = kmQueryFinishLastTextureDMA();
                if (t0 == 0) {
                    break;
                }
            }
            return 0x1;
        }
    }
    *(unsigned int *)0x8C4EEB34 = 0x8;
    return 0xFFFFFFF8;
}

int sdPstmOnMemStop(int a4)
{
    register int t0;
    register int t1;
    register int t5;
    register int t6;
    register int t3;
    register int t4;
    register int t2;

    t0 = *(int *)0x8C0912F0;
    t1 = 0xD000001;
    if (t0 != 0) {
        t2 = 0x7000103;
        if (a4 != 0) {
            t3 = *(signed char *)((a4 + 0x0));
            t4 = *(int *)((t0 + 0x4));
            (((struct o264_uint *)((t4 + ((short)t3 * (short)0x350))))->v) = 0x0;
            t0 = 0x350;
            t5 = 0x8C0912F0;
            t6 = 0x0;
            for (;;) {
                if ((int)t6 >= (int)(*(signed char *)(((t4 + ((short)t3 * (short)0x350)) + 0x9)))) {
                    break;
                }
                t5 = 0x280;
                t0 = t6;
                t0 = (t0 << 2);
                t5 = (t5 + (t4 + ((short)t3 * (short)0x350)));
                t0 = (t0 + t5);
                t6 = (t6 + 0x1);
                *(unsigned int *)((t0 + 0x0)) = 0x0;
            }
            t2 = 0x0;
        }
        t1 = t2;
    }
    if (t1 != 0) {
        FUN_8c06c06c(0x8C08F2EC, t1);
    }
    return t1;
}

int FUN_8c0601a0(int a4)
{
    register int t14;
    register int t3;

    t14 = 0xD000001;
    if ((*(int *)0x8C0912F0) == 0) {
    } else {
        t14 = 0x7000103;
        if (a4 == 0) {
        } else {
            (((struct o0_uint *)0x8C4DB964)->v) = 0x12;
            (((struct o4_uchar *)0x8C4DB964)->v) = (*(signed char *)((a4 + 0x0)));
            t3 = 0x1;
            if (((((struct o68_int *)(a4))->v)) == 0) {
                t3 = 0x0;
            }
            (((struct o5_uchar *)0x8C4DB964)->v) = t3;
            t14 = (sdHostCmdSet(0x8C4DB964));
        }
    }
    if (t14 != 0) {
        FUN_8c06c06c(0x8C0601A0, t14);
    }
    return t14;
}

int kdInitSystem(int a4, int a5)
{
    register int t0;
    register int t3;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    *(unsigned int *)0x8C083A08 = ((*(int *)0x8C083A08) | 0xA0000000);
    init_sub();
    t3 = mpdrv_init(a5, 0xC000, a4, 0xC000);
    copy_device();
    *(unsigned int *)0x8C4E60EC = 0x1;
    _builtin_set_imask(t0);
    return t3;
}

int kdSetSetConditionEx(int a4, int a5, int a6, int a7, int a8)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C083A08)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C090630);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_setcond_ns(a4, a5, a6, a7);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a8, t2);
    }
    *(unsigned char *)(((*(int *)0x8C083A08) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C4FBF28)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}

int pdLcdGetDirection(int a4)
{
    register int t3;
    register int t1;
    register int t2;

    t1 = kdGetDeviceInfo((unsigned char)(*(signed char *)((a4 + 0x8C0906D8))));
    t2 = kdGetDeviceInfo(a4);
    t3 = 0x1;
    if ((a4 != 2) && ((a4 != 8) && ((a4 != 14) && (a4 != 20)))) {
        t3 = 0x0;
    }
    return (unsigned char)(*(signed char *)((0x8C0906B0 + (((unsigned char)(*(signed char *)((t3 + (t1 + 0x12)))) << 2) + (unsigned char)(*(signed char *)(((t2 + 0x12) + 0x0)))))));
}

int sdSndSetPanMode(int a4, int a5)
{
    register int t18;

    t18 = 0xD000001;
    if ((*(int *)0x8C0912F0) == 0) {
    } else {
        (((struct o0_uint *)0x8C4DB0D4)->v) = 0x8A;
        if (a4 != 0) {
            t18 = 0x3000001;
            if (a4 != 1) {
            } else {
                (((struct o4_uchar *)0x8C4DB0D4)->v) = 0x0;
                t18 = (sdHostCmdSet(0x8C4DB0D4));
            }
        } else {
            (((struct o4_uchar *)0x8C4DB0D4)->v) = 0xFF;
            t18 = (sdHostCmdSet(0x8C4DB0D4));
        }
    }
    if (t18 != 0) {
        FUN_8c06c06c(0x8C05FA08, t18);
    }
    return t18;
}

int FUN_8c0608da(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = FUN_8c0532b8((a4 + 0x30), 0x8C08FAA4, 0x10);
    t1 = 0xFFFFFFFF;
    if (t0 == 0) {
        t0 = 0x1;
        for (;;) {
            t2 = FUN_8c0532b8((((((t0 << 2) << 2) << 1) + (a4 + 0x20)) + 0x10), 0x8C08FAB4, 0x10);
            if (t2 != 0) {
                ovLibEntryTbl(((((t0 << 2) << 2) << 1) + (a4 + 0x20)));
                t0 = (t0 + 0x1);
                continue;
            }
            break;
        }
        return 0x0;
    }
    return t1;
}

int FUN_8c060932(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = FUN_8c0532b8((a4 + 0x30), 0x8C08FAA4, 0x10);
    t1 = 0xFFFFFFFF;
    if (t0 == 0) {
        t0 = 0x1;
        for (;;) {
            t2 = FUN_8c0532b8((((((t0 << 2) << 2) << 1) + (a4 + 0x20)) + 0x10), 0x8C08FAB4, 0x10);
            if (t2 != 0) {
                ovLibDeleteTbl(((((t0 << 2) << 2) << 1) + (a4 + 0x20)));
                t0 = (t0 + 0x1);
                continue;
            }
            break;
        }
        return 0x0;
    }
    return t1;
}

int buLoadFile(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t4;

    t0 = vmsfs_c_getstate(a4);
    t4 = 0xFFFFFFFF;
    if (t0 != 0) {
    } else {
        vmsfs_c_setfunc(a4, 0xB);
        vmsfs_c_setparam(a4, a4, a5, a6, a7, 0x0, 0x0);
        vmsfs_c_setfname(a4, a5, a5);
        return 0x0;
    }
    return t4;
}

int FUN_8c06627c(int a4, int a5)
{
    (((struct o70_float *)((*(int *)0x8C4EF03C)))->v) = (*(float *)((a4 + 0x0)));
    (((struct o74_float *)((*(int *)0x8C4EF03C)))->v) = ((((struct o4_float *)(a4))->v));
    (((struct o78_float *)((*(int *)0x8C4EF03C)))->v) = ((((struct o8_float *)(a4))->v));
    (((struct o7C_float *)((*(int *)0x8C4EF03C)))->v) = ((((struct oC_float *)(a4))->v));
    (((struct o80_float *)((*(int *)0x8C4EF03C)))->v) = (*(float *)((a5 + 0x0)));
    (((struct o84_float *)((*(int *)0x8C4EF03C)))->v) = ((((struct o4_float *)(a5))->v));
    (((struct o88_float *)((*(int *)0x8C4EF03C)))->v) = ((((struct o8_float *)(a5))->v));
    (((struct o8C_float *)((*(int *)0x8C4EF03C)))->v) = ((((struct oC_float *)(a5))->v));
    return kmSetVertexRenderState((*(int *)0x8C4EF03C));
}

int FUN_8c066372(int a4)
{
    register int t1;

    *(unsigned int *)(((*(int *)0x8C4EF03C) + 0x0)) = 0x8000;
    t1 = *(int *)0x8C4EF03C;
    if (a4 != 1) {
        if (a4 != 0) {
        } else {
            (((struct o58_uint *)(t1))->v) = 0x0;
        }
    } else {
        (((struct o58_uint *)(t1))->v) = 0x1;
    }
    kmProcessVertexRenderState((*(int *)0x8C4EF03C));
    return kmSetVertexRenderState((*(int *)0x8C4EF03C));
}

int FUN_8c06c4e6(int a4, int a5, int a6)
{
    int stk[2];
    register int t0;

    *(unsigned int *)((((int)stk + 0) + 0x0)) = a5;
    *(unsigned int *)((((int)stk + 0) + 0x4)) = a6;
    t0 = FUN_8c07414c(a4, ((int)stk + 0));
    if ((t0 == 0) && (a6 != 0)) {
        if ((((int)a5 >> 28) & 0xF) != 10) {
            if ((0x1F & a5) == 0) {
                FUN_8c06cd6c(a5, a6);
            } else {
                FUN_8c06cfca(a5, a6);
            }
        }
    }
    return t0;
}

int FUN_8c07764c(int a4)
{
    register int t0;

    t0 = gdFsOpen(a4, 0x0);
    *(unsigned int *)0x8C4EF568 = t0;
    if (t0 != 0) {
        t0 = gdFsGetFileSize((*(int *)0x8C4EF568), 0x8C0914F4);
        if (t0 == 0) {
            *(unsigned int *)0x8C4EEB34 = 0x2;
            return 0xFFFFFFFE;
        }
        (((struct o4_uint *)0x8C0914EC)->v) = ((int)(((((struct o8_int *)0x8C0914EC)->v)) + 0x7FF) >> 11);
        (((struct o0_uint *)0x8C0914EC)->v) = 0x0;
        (((struct oC_uint *)0x8C0914EC)->v) = 0x0;
        (((struct o10_uint *)0x8C0914EC)->v) = 0x0;
        (((struct o14_uint *)0x8C0914EC)->v) = 0x0;
        (((struct o18_uint *)0x8C0914EC)->v) = 0x0;
        return 0x0;
    }
    *(unsigned int *)0x8C4EEB34 = 0x2;
    return 0xFFFFFFFE;
}

int syTmrGenCountToMicro(int a4, int a5)
{
    register int t6;

    t6 = 0x8;
    if ((unsigned short)a5 != 0) {
        t6 = 0x20;
        if ((unsigned short)a5 != 1) {
            t6 = 0x200;
            if ((unsigned short)a5 != 3) {
                t6 = 0x800;
                if ((unsigned short)a5 != 4) {
                    t6 = 0x80;
                }
            }
        }
    }
    return ((((int)((unsigned int)a4 / (unsigned int)0x64)) * t6) + ((int)((unsigned int)(((int)((unsigned int)a4 % (unsigned int)0x64)) * t6) / (unsigned int)0x64)));
}

int buLoadFileEx(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t4;

    t0 = vmsfs_c_getstate(a4);
    t4 = 0xFFFFFFFF;
    if (t0 != 0) {
    } else {
        vmsfs_c_setfunc(a4, 0xE);
        vmsfs_c_setparam(a4, a4, a5, a6, a7, a8, 0x0);
        vmsfs_c_setfname(a4, a5, a5);
        return 0x0;
    }
    return t4;
}

int buRewriteExecFile(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t4;

    t0 = vmsfs_c_getstate(a4);
    t4 = 0xFFFFFFFF;
    if (t0 != 0) {
    } else {
        vmsfs_c_setfunc(a4, 0x14);
        vmsfs_c_setparam(a4, a4, a5, a6, a7, a8, 0x0);
        vmsfs_c_setfname(a4, a5, a5);
        return 0x0;
    }
    return t4;
}

void FUN_8c06cd00(int a4)
{
    int stk[2];
    register int t3;
    register int t4;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned short *)(((int)stk + 4)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    FUN_8c06d4b0();
    *(volatile unsigned int *)0xFF00001C = (*(int *)(((int)stk + 0)));
    t3 = *(volatile int *)0xFF00001C;
    *(volatile unsigned int *)0xFF00001C = ((t3 & 0xFFFFF7FF) | 0x800);
    t4 = *(volatile int *)0xFF00001C;
    *(volatile unsigned int *)0xFF00001C = ((t4 & 0xFFFFFFF7) | 0x8);
    _builtin_set_imask((*(short *)(((int)stk + 4))));
}
