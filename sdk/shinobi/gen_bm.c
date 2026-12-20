/* Straight-line functions with calls and guards (batch gen_bm): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o8_int { char p[0x8]; int v; };
int FUN_8c06c06c(int, int);
int FUN_8c074b94(int, int, int);
int FUN_8c078488(int);
int FUN_8c078504(int, int);
int FUN_8c08f578(int);
extern void _builtin_prefetch(void *);
int buFbrWakeupFiber(int, int);
int gdFsGetDrvStatG(int, int, int, int);
int gdFsReqDrvStatG(void);
int kdSetGunTrigger(int);
int kmFreeTexture(int);
int kmProcessVertexRenderState(int);
int kmSetVertexRenderState(int);
int game_memset(int, int, int);
int set_file_info(int, int, int, int);
int syChainAddHandler(int, int, int, int);
int syChainDeleteHandler(int);
int syG2DmaIsBusy(int, int);
int vmsfs_c_getstate(int);
int vmsfs_fcreate(int, int, int, int);
int vmsfs_fsetparam(int, int, int);
int vmsfs_xcreate(int, int, int, int);
int vmsio_ismount(int);
int search_exec_file(int a4, int a5);
int FUN_8c08f62a(int a4, int a5);
int FUN_8c065e54(int a4);
int FUN_8c0660e0(int a4);
int FUN_8c0662d4(int a4);
int kdDevGetVibrationInfo(int a4, int a5);
int vmsfs_resetwork(int a4);
int FUN_8c0783f8(int a4, int a5);
int FUN_8c07842e(int a4, int a5);
int syG2DmaSuspend(int a4);
int FUN_8c08f6ba(int a4);
int gdFsIsTrayOpenG(int a4, int a5, int a6, int a7);
int _pd_peripheral_error(int a4, int a5, int a6);
int pdGunSetTrigger(int a4);
int syTmrCountToMicro(int a4);
int buSetFileParam(int a4, int a5, int a6);
int syG2DmaResumeAll(void);
int syG2DmaSuspendAll(void);
int FUN_8c08439c(int a4, int a5, int a6);
int FUN_8c066a54(int a4);
int FUN_8c06d472(int a4, int a5);
int vmsfs_ismount(int a4);
int set_fat(int a4, int a5, int a6, int a7);
int kdDevGetFD(int a4, int a5);
int syG2DmaResume(int a4);
int buCreateFile(int a4, int a5, int a6, int a7);
int buCreateExecFile(int a4, int a5, int a6, int a7);
int vmsfs_setdevicetype(int a4);
int search_free_dir(int a4);
int open_file_handle(void);
int buFbrKillFiber(int a4, int a5);
int sdMemBlkQueueGetPushNum(int a4);

int search_exec_file(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t6;

    t1 = (*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x28)));
    t2 = 0x0;
    for (;;) {
        if ((int)t2 >= (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x30)))) {
            return 0xFFFFFFFF;
        }
        t6 = *(signed char *)((t1 + 0x0));
        if ((unsigned char)t6 == 0xCC) {
            break;
        }
        t1 = (t1 + 0x20);
        t2 = (t2 + 0x1);
    }
    set_file_info(t1, a5, ((a4 * 0x148) + 0x8C4E85A8), (unsigned char)t6);
    return t2;
}

int FUN_8c08f62a(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = (((struct o8_int *)0x8C5296C0)->v);
    if (t0 != 0) {
        t1 = a5;
        if (t0 != 1) {
        } else {
            t0 = a5;
            if (((unsigned char)(*(signed char *)(((((((struct o0_int *)0x8C5296C0)->v)) + 0x1C) + 0x0))) & 0x4) == 4) {
                t0 = 0xD;
            }
            t1 = t0;
        }
        return t1;
    } else {
        t1 = (((struct o4_int *)0x8C5296C0)->v);
        for (;;) {
            if ((unsigned char)(*(short *)((t1 + 0x1C))) != 0) {
                break;
            }
        }
        return (*(signed char *)(((t1 + 0x14) + 0x0)));
    }
    return t0;
}

int FUN_8c065e54(int a4)
{
    register int t1;

    (((struct o0_uint *)0x8C4EF03C)->v) = ((((((a4 << 1) + a4) << 2) << 2) << 2) + 0x8C4EEBBC);
    t1 = kmSetVertexRenderState(((((((a4 << 1) + a4) << 2) << 2) << 2) + 0x8C4EEBBC));
    (((struct o1C_uint *)0x8C4EF03C)->v) = ((a4 << 2) + 0x8C4EF040);
    return t1;
}

int FUN_8c0660e0(int a4)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C4DC5E4;
    if (t0 != 0) {
        t1 = syChainDeleteHandler(t0);
        *(unsigned int *)0x8C4DC5E4 = 0x0;
        t0 = t1;
    }
    t1 = t0;
    if (a4 != 0) {
        t0 = syChainAddHandler(0x900, a4, 0x58, 0x0);
        *(unsigned int *)0x8C4DC5E4 = t0;
        return t0;
    }
    return t1;
}

int FUN_8c0662d4(int a4)
{
    register int t1;

    *(unsigned int *)(((*(int *)0x8C4EF03C) + 0x0)) = 0x1;
    t1 = *(int *)0x8C4EF03C;
    if (a4 != 1) {
        if (a4 != 0) {
        } else {
            *(unsigned int *)((t1 + 0x14)) = 0x7;
        }
    } else {
        *(unsigned int *)((t1 + 0x14)) = 0x6;
    }
    kmProcessVertexRenderState((*(int *)0x8C4EF03C));
    return kmSetVertexRenderState((*(int *)0x8C4EF03C));
}

int kdDevGetVibrationInfo(int a4, int a5)
{
    register int t0;

    t0 = kdDevGetFD(a5, 0x100);
    if (t0 == 0) {
        return 0xFFFFFFFF;
    }
    *(unsigned int *)((a4 + 0x0)) = (unsigned char)(*(signed char *)((t0 + 0x0)));
    *(unsigned int *)((a4 + 0x4)) = (unsigned char)(*(signed char *)((t0 + 0x1)));
    return 0x0;
}

int vmsfs_resetwork(int a4)
{
    game_memset(((a4 * 0x148) + 0x8C4E85A8), 0x0, 0x148);
    *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C)) = ((a4 * 0x4C) + 0x8C4ED008);
    return 0x0;
}

int FUN_8c0783f8(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = FUN_8c078488(a5);
    t1 = t0;
    if ((int)t0 >= 0) {
        t0 = FUN_8c078504(0x0, a5);
        t1 = 0x1;
        if ((int)t0 < 0) {
            kmFreeTexture((a5 + 0x4));
            return t0;
        }
    }
    return t1;
}

int FUN_8c07842e(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = FUN_8c078488(a5);
    t1 = t0;
    if ((int)t0 >= 0) {
        t0 = FUN_8c078504(0x0, a5);
        t1 = 0x1;
        if ((int)t0 < 0) {
            kmFreeTexture((a5 + 0x4));
            return t0;
        }
    }
    return t1;
}

int syG2DmaSuspend(int a4)
{
    int stk[1];

    syG2DmaIsBusy(a4, ((int)stk + 0));
    if ((*(int *)(((int)stk + 0))) == 1) {
        *(unsigned int *)((((*(int *)(((*(int *)0x8C0997F4) + 0x0))) + ((((*(int *)((a4 + 0x0))) << 2) << 2) << 1)) + 0x1C)) = 0x1;
        *(unsigned int *)((a4 + 0x18)) = 0x2;
    }
    return 0x0;
}

int FUN_8c08f6ba(int a4)
{
    register int t1;
    register int t3;
    register int t0;

    t1 = a4;
    for (;;) {
        if ((*(signed char *)((t1 + 0x0))) == 0) {
            break;
        }
        t3 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        t0 = (FUN_8c08f578(t3));
    }
    return t0;
}

int gdFsIsTrayOpenG(int a4, int a5, int a6, int a7)
{
    register int t2;

    if ((*(int *)(((*(int *)0x8C091204) + 0x34))) != 1) {
        t2 = gdFsGetDrvStatG(a4, a5, a6, a7);
        if (t2 == 6) {
            *(unsigned int *)(((*(int *)0x8C091204) + 0x34)) = 0x1;
            return 0x1;
        }
        if (t2 == 0) {
            gdFsReqDrvStatG();
        }
        return 0x0;
    }
    return 0x1;
}

int _pd_peripheral_error(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(signed char *)((a6 + 0x4));
    if ((unsigned char)t0 != 0xFC) {
        if (((unsigned char)t0 != 0xFF) && (((unsigned char)t0 != 8) && (((unsigned char)t0 != 5) && (((unsigned char)t0 != 6) && ((unsigned char)t0 != 0))))) {
            return 0xFF000000;
        }
        return 0x0;
    }
    return 0xFF0000FC;
}

int pdGunSetTrigger(int a4)
{
    register int t0;
    register int t1;

    if (a4 != 0) {
        if (a4 != 6) {
            if (a4 != 12) {
                t0 = a4;
                if (a4 != 18) {
                } else {
                    t0 = (kdSetGunTrigger(0x3));
                }
                t1 = t0;
            } else {
                t1 = (kdSetGunTrigger(0x2));
            }
            t0 = t1;
        } else {
            t0 = (kdSetGunTrigger(0x1));
        }
        return t0;
    } else {
        return (kdSetGunTrigger(0x0));
    }
    return t1;
}

int syTmrCountToMicro(int a4)
{
    return (((((((int)((unsigned int)a4 / (unsigned int)0x64)) << 2) << 2) << 2) << 1) + ((int)((unsigned int)((((((int)((unsigned int)a4 % (unsigned int)0x64)) << 2) << 2) << 2) << 1) / (unsigned int)0x64)));
}

int buSetFileParam(int a4, int a5, int a6)
{
    int stk[3];
    register int t2;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned short *)(((int)stk + 4)) = a5;
    *(unsigned char *)(((int)stk + 8)) = a6;
    t2 = vmsfs_c_getstate((*(int *)(((*(int *)(((int)stk + 0))) + 0x28))));
    if (t2 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_fsetparam((*(int *)(((int)stk + 0))), (*(short *)(((int)stk + 4))), (*(signed char *)(((int)stk + 8))));
}

int syG2DmaResumeAll(void)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        syG2DmaResume((((*(int *)0x8C0997F4) + 0x4) + t0));
        t0 = (t0 + 0x34);
        if ((unsigned int)t0 >= (unsigned int)0xD0) {
            break;
        }
    }
    *(unsigned int *)0x8C4FAD28 = 0x0;
    return 0x0;
}

int syG2DmaSuspendAll(void)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        syG2DmaSuspend((((*(int *)0x8C0997F4) + 0x4) + t0));
        t0 = (t0 + 0x34);
        if ((unsigned int)t0 >= (unsigned int)0xD0) {
            break;
        }
    }
    *(unsigned int *)0x8C4FAD28 = 0x1;
    return 0x0;
}

int FUN_8c08439c(int a4, int a5, int a6)
{
    register int t9;
    register int t0;
    register int t3;

    t9 = a5;
    if ((0x2000000 & a4) != 0) {
        t0 = (a5 << 2);
        t9 = (a5 + 0x1);
        t3 = a6;
        if ((a4 & 0x400000) != 0) {
        } else {
            *(unsigned int *)(((a5 << 2) + 0x8C5271F4)) = (0xFFFF0000 & a6);
            t0 = ((a5 + 0x1) << 2);
            t9 = ((a5 + 0x1) + 0x1);
            t3 = ((unsigned short)a6 << 16);
        }
        *(unsigned int *)((t0 + 0x8C5271F4)) = t3;
    }
    return t9;
}

int FUN_8c066a54(int a4)
{
    FUN_8c074b94((*(int *)0x8C4EF03C), a4, 0xC0);
    kmSetVertexRenderState((*(int *)0x8C4EF03C));
    (((struct o0_uint *)0x8C0914B0)->v) = ((((struct o0_int *)0x8C4EF438)->v));
    (((struct o4_uint *)0x8C0914B0)->v) = ((((struct o4_int *)0x8C4EF438)->v));
    return 0x8C0914B0;
}

int FUN_8c06d472(int a4, int a5)
{
    register int t1;
    register int t2;

    t1 = (a4 & 0x9FFFFFE0);
    t2 = ((unsigned int)((unsigned int)((unsigned int)((a5 + (a4 & 0x1F)) + 0x1F) >> 2) >> 2) >> 1);
    for (;;) {
        _builtin_prefetch((void *)t1);
        t2 = (t2 - 0x1);
        t1 = (t1 + 0x20);
        if (t2 == 0) {
            break;
        }
    }
    return (a4 & 0x1F);
}

int vmsfs_ismount(int a4)
{
    register int t0;
    int t1;

    t0 = vmsio_ismount(a4);
    if ((t0 != 0) && (t1 = *(signed char *)((((a4 * 0x148) + 0x8C4E85A8) + 0x8)), t1 != 0)) {
        return 0x1;
    }
    return 0x0;
}

int set_fat(int a4, int a5, int a6, int a7)
{
    register int t3;
    register int t5;

    if ((int)a5 <= (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x0)))) {
        t3 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x24));
        t5 = *(int *)(((*(int *)0x8C4E85A4) + 0x10));
        return ((int (*)(int, int, int, int))(t5))(t3, (a5 << 1), a6, a7);
    }
    return a5;
}

int kdDevGetFD(int a4, int a5)
{
    int t0;
    register int t3;
    register int t1;
    register int t2;
    register int t4;

    t0 = *(int *)((a4 + 0x0));
    t1 = 0x0;
    t2 = (a4 + 0x4);
    t3 = 0x80000000;
    t4 = (a4 + 0x4);
    for (;;) {
        if ((t3 & t0) != 0) {
            if (a5 == t3) {
                break;
            }
            t2 = (t2 + 0x4);
            t4 = t2;
        }
        t1 = (t1 + 0x1);
        t3 = ((unsigned int)t3 >> 1);
        if ((int)t1 >= (int)0x20) {
            return 0x0;
        }
    }
    return t4;
}

int syG2DmaResume(int a4)
{
    int stk[2];

    *(unsigned int *)(((int)stk + 4)) = a4;
    syG2DmaIsBusy(a4, ((int)stk + 0));
    if ((*(int *)(((int)stk + 0))) == 1) {
        *(unsigned int *)((((*(int *)(((*(int *)0x8C0997F4) + 0x0))) + ((((*(int *)(((*(int *)(((int)stk + 4))) + 0x0))) << 2) << 2) << 1)) + 0x1C)) = 0x0;
    }
    return 0x0;
}

int buCreateFile(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_fcreate(a4, a5, a6, a7);
}

int buCreateExecFile(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = vmsfs_c_getstate(a4);
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_xcreate(a4, a5, a6, a7);
}

int vmsfs_setdevicetype(int a4)
{
    register int t1;
    register int t4;

    *(unsigned int *)(((*(int *)0x8C4E85A4) + 0x0)) = (a4 & 0x1);
    t1 = *(int *)0x8C4E85A4;
    if ((a4 & 0x1) == 1) {
        *(unsigned int *)((t1 + 0xC)) = 0x8C083A20;
        *(unsigned int *)(((*(int *)0x8C4E85A4) + 0x10)) = 0x8C083A32;
        return (a4 & 0x1);
    } else {
        *(unsigned int *)((t1 + 0xC)) = 0x8C083A2A;
        *(unsigned int *)(((*(int *)0x8C4E85A4) + 0x10)) = 0x8C083A3A;
        return 0x8C083A2A;
    }
    return t4;
}

int search_free_dir(int a4)
{
    register int t1;
    register int t2;

    t1 = 0x0;
    t2 = (*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x28)));
    for (;;) {
        if ((int)t1 >= (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x30)))) {
            return 0xFFFFFFFF;
        }
        if ((unsigned char)(*(signed char *)((t2 + 0x0))) == 0) {
            break;
        }
        t2 = (t2 + 0x20);
        t1 = (t1 + 0x1);
    }
    return t1;
}

int open_file_handle(void)
{
    register int t0;
    register int t1;

    t0 = 0x8C4ED268;
    t1 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)((((struct o0_int *)0x8C4ED4A8)->v))) {
            (((struct o4_uint *)0x8C4ED4A8)->v) = 0xFFFFFF07;
            return 0x0;
        }
        if ((*(signed char *)((t0 + 0x0))) == 0) {
            break;
        }
        t0 = (t0 + 0x48);
        t1 = (t1 + 0x1);
    }
    *(unsigned char *)((t0 + 0x0)) = 0x1;
    *(unsigned int *)((t0 + 0xC)) = t1;
    return t0;
}

int buFbrKillFiber(int a4, int a5)
{
    if ((*(int *)((((a5 * 0x124) + (0x210 + a4)) + 0xC))) == 1) {
        buFbrWakeupFiber(a4, a5);
        *(unsigned int *)((((a5 * 0x124) + (0x210 + a4)) + 0xC)) = 0x2;
        return 0x0;
    }
    return 0xFFFFFFFF;
}

int sdMemBlkQueueGetPushNum(int a4)
{
    register int t3;
    register int t0;

    t0 = *(int *)0x8C0912F0;
    t3 = 0xD000001;
    if (t0 == 0) {
    } else {
        *(unsigned int *)((a4 + 0x0)) = ((((struct o78_int *)(t0))->v));
        t3 = 0x0;
    }
    if (t3 != 0) {
        FUN_8c06c06c(0x8C08E2CC, t3);
    }
    return t3;
}
