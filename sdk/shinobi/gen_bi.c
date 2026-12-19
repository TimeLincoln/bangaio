/* Straight-line functions with calls and guards (batch gen_bi): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o14_int { char p[0x14]; int v; };
struct o20_ushort { char p[0x20]; unsigned short v; };
struct o22_ushort { char p[0x22]; unsigned short v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
int FUN_8c06c06c(int, int);
int FUN_8c06c79c(int);
int FUN_8c06dd4a(void);
int FUN_8c08cfb4(int, int);
int FUN_8c08f578(int);
int FUN_8c08f72c(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int gdFsRead(int, int, int);
int gdFsReopenHn(int, int, int, int);
int kdDevGetFD(int, int);
int kdGetDevice(int);
int kdGetDeviceInfo(int);
int kdSetHandler(int, int);
int kmProcessVertexRenderState(int);
int kmSetVertexRenderState(int);
int syG2Read(int, int, int, int, int, int);
int syG2Write(int, int, int, int, int, int);
int syHwCacheFinish(void);
int vmsfs_c_getstate(int);
int vmsfs_c_setfunc(int, int);
int vmsfs_c_setparam(int, int, int, int, int, int, int);
int vsprintf(int, int, int);
int FUN_8c077ee0(void);
int FUN_8c065494(int a4);
int copy_device(void);
int FUN_8c074d32(void);
int sdMemBlkExecuteCallback(int a4, int a5, int a6, int a7);
int FUN_8c08e30c(int a4, int a5);
void gdFsEntryErrFuncAllG(int a4, int a5);
int vmsio_isready(int a4);
int gdFsReadWG(int a4, int a5, int a6);
int _pd_peripheral_set_null(int a4);
void syHwFinish(void);
void buDisableServer(void);
int buMount(int a4);
int buConnect(int a4);
int vmsfs_dpf(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int vmsfs_init_work_new(int a4);
int FUN_8c077dd0(int a4, int a5, int a6);
int FUN_8c08f6f0(int a4);
int syTmrGenSetClock(int a4);
int FUN_8c06659c(int a4);
int FUN_8c0665e8(int a4);
int FUN_8c066562(int a4);
int FUN_8c06c836(int a4, int a5);
int kdDevGetTimerInfo(int a4, int a5);
int vmsfs_isready(void);

int FUN_8c077ee0(void)
{
    register int t1;
    register int t5;
    register int t3;
    register int t2;
    register int t4;
    register int t0;

    t1 = *(int *)0x8C091508;
    t2 = (((struct o0_int *)0x8C0914A8)->v);
    t3 = *(int *)((t2 + ((((t1 << 2) << 2) + t1) << 2)));
    t4 = t1;
    if (t3 == -1) {
    } else {
        t1 = t3;
        t3 = 0x8C0914A8;
        t5 = 0x0;
        for (;;) {
            if (((unsigned int)t5 >= (unsigned int)((((struct o4_int *)0x8C0914A8)->v))) || (t1 = t5, t1 = (t1 << 2), t1 = (t1 << 2), t3 = t5, t1 = (t1 + t3), t1 = (t1 << 2), t0 = *(int *)((t2 + t1)), t1 = t0, t1 == -1)) {
                break;
            }
            t5 = (t5 + 0x1);
        }
        t4 = t5;
    }
    return ((((((t4 << 2) << 2) + t4) << 2) + t2) + 0x14);
}

int FUN_8c065494(int a4)
{
    int stk[6];

    *(unsigned int *)(((int)stk + 20)) = a4;
    syG2Read(0xA0702C00, (((int)stk + 8) + 0x8), 0x4, 0x1, 0x0, 0x0);
    *(unsigned int *)(((int)stk + 16)) = (((*(int *)(((int)stk + 16))) & 0xFFFFFCFF) | (*(int *)(((int)stk + 20))));
    *(int *)((int)stk + 4) = 0x0;
    *(int *)((int)stk + 0) = 0x0;
    return (syG2Write((((int)stk + 0) + 0x10), 0xA0702C00, 0x4, 0x1, 0x0, 0x0));
}

int copy_device(void)
{
    register int t1;
    register int t2;
    register int t3;
    register int t12;

    t1 = ((*(int *)0x8C4FBF28) + 0x28);
    t2 = 0x8C4E5C2C;
    t3 = 0x0;
    for (;;) {
        t3 = (t3 + 0x1);
        *(unsigned char *)((t2 + 0x0)) = (*(signed char *)((t1 + 0x0)));
        *(unsigned char *)((t2 + 0x1)) = (*(signed char *)((t1 + 0x1)));
        *(unsigned char *)((t2 + 0x2)) = (*(signed char *)((t1 + 0x2)));
        *(unsigned char *)((t2 + 0x3)) = (*(signed char *)((t1 + 0x3)));
        *(unsigned int *)((t2 + 0x8)) = (*(int *)((t1 + 0x10)));
        *(unsigned char *)((t2 + 0x4)) = (*(signed char *)((t1 + 0x8)));
        *(unsigned char *)((t2 + 0x5)) = (*(signed char *)((t1 + 0x9)));
        *(unsigned char *)((t2 + 0x6)) = (*(signed char *)((t1 + 0xA)));
        t12 = *(signed char *)((t1 + 0xB));
        *(unsigned char *)((t2 + 0x7)) = t12;
        *(unsigned int *)((t2 + 0xC)) = (*(int *)((t1 + 0x14)));
        t2 = (t2 + 0x18);
        t1 = (t1 + 0x2C);
        if ((int)t3 >= (int)0x18) {
            break;
        }
    }
    return t12;
}

int FUN_8c074d32(void)
{
    int t0;

    t0 = (((struct o14_int *)0x8C4EF504)->v);
    (((struct o24_uint *)0x8C4EF504)->v) = (0xFC000000 & t0);
    *(volatile unsigned int *)0xFF00003C = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(unsigned int *)((((((0x3FFFFFF & t0) | 0xE0000000) + 0xC) - 0x4) + 0x0)) = ((((struct o8_int *)0x8C4EF504)->v));
    *(unsigned int *)(((((((0x3FFFFFF & t0) | 0xE0000000) + 0xC) - 0x4) - 0x4) + 0x0)) = ((((struct o4_int *)0x8C4EF504)->v));
    *(unsigned int *)((((((((0x3FFFFFF & t0) | 0xE0000000) + 0xC) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o0_int *)0x8C4EF504)->v));
    _builtin_prefetch((void *)((((((0x3FFFFFF & t0) | 0xE0000000) + 0xC) - 0x4) - 0x4) - 0x4));
    (((struct o28_uint *)0x8C4EF504)->v) = 0x8C4EF518;
    return (((((((0x3FFFFFF & t0) | 0xE0000000) + 0xC) - 0x4) - 0x4) - 0x4) + 0x20);
}

int sdMemBlkExecuteCallback(int a4, int a5, int a6, int a7)
{
    register int t19;
    register int t7;

    t19 = 0x7000103;
    if (a4 == 0) {
    } else {
        if ((*(int *)((a4 + 0x24))) != 0) {
            if ((*(int *)((a4 + 0x24))) == -1) {
                *(unsigned int *)((a4 + 0x8)) = 0x1;
            } else {
                t7 = ((int (*)(int, int, int, int))((*(int *)((a4 + 0x24)))))((*(int *)((a4 + 0x28))), a5, a6, a7);
            }
        }
        t19 = 0x0;
    }
    if (t19 != 0) {
        FUN_8c06c06c(0x8C08E27C, t19);
    }
    return t19;
}

int FUN_8c08e30c(int a4, int a5)
{
    int stk[3];

    *(unsigned char *)(((int)stk + 0)) = a5;
    if ((int)a4 < (int)0x200000) {
        *(unsigned int *)(((int)stk + 4)) = (0x3 & a4);
        FUN_8c08cfb4((a4 & 0xFFFFFFFC), (((int)stk + 0) + 0x8));
        *(unsigned char *)(((((int)stk + 0) + 0x8) + (*(int *)(((int)stk + 4))))) = (*(signed char *)(((int)stk + 0)));
        FUN_8c08f72c((a4 & 0xFFFFFFFC), (*(int *)(((((int)stk + 0) + 0x8) + 0x0))));
    }
    return 0x0;
}

void gdFsEntryErrFuncAllG(int a4, int a5)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    *(unsigned int *)(((*(int *)0x8C091204) + 0x24)) = a4;
    *(unsigned int *)(((*(int *)0x8C091204) + 0x28)) = a5;
    _builtin_set_imask(t0);
}

int vmsio_isready(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    int t4;

    t0 = *(int *)(((a4 << 2) + 0x8C090BBC));
    t1 = kdGetDevice(t0);
    t2 = kdGetDeviceInfo(t0);
    if (((*(signed char *)((t1 + 0x0))) != 0) && (t4 = *(int *)((t2 + 0x0)), (t4 & 2) != 0)) {
        return 0x1;
    }
    return 0x0;
}

int gdFsReadWG(int a4, int a5, int a6)
{
    register int t3;

    t3 = gdFsReopenHn((*(int *)(((*(int *)0x8C091204) + 0x14))), 0x0, a4, (((a5 << 8) << 2) << 1));
    if (t3 == 0) {
        return 0xFFFFFFF3;
    }
    return (gdFsRead(t3, a5, a6));
}

int _pd_peripheral_set_null(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = 0x0;
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    if ((*(int *)0x8C4DBF38) == 0) {
        *(unsigned int *)((a4 + 0x8)) = 0x0;
        *(unsigned int *)((a4 + 0xC)) = 0xFFFFFFFF;
        *(unsigned int *)((a4 + 0x10)) = 0x0;
        *(unsigned int *)((a4 + 0x14)) = 0x0;
    } else {
        *(unsigned int *)((a4 + 0x8)) = 0xFFFFFFFF;
        *(unsigned int *)((a4 + 0xC)) = 0x0;
        *(unsigned int *)((a4 + 0x10)) = 0xFFFFFFFF;
        *(unsigned int *)((a4 + 0x14)) = 0xFFFFFFFF;
    }
    *(unsigned short *)((a4 + 0x18)) = 0x0;
    *(unsigned short *)((a4 + 0x1A)) = 0x0;
    (((struct o22_ushort *)(a4))->v) = 0x0;
    (((struct o20_ushort *)(a4))->v) = 0x0;
    *(unsigned short *)((a4 + 0x1E)) = 0x0;
    *(unsigned short *)((a4 + 0x1C)) = 0x0;
    *(unsigned int *)((a4 + 0x28)) = 0x0;
    *(unsigned int *)((a4 + 0x24)) = 0x8C08FBDC;
    return 0x0;
}

void syHwFinish(void)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    FUN_8c06dd4a();
    syHwCacheFinish();
    _builtin_set_imask(t0);
}

void buDisableServer(void)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    kdSetHandler((*(int *)0x8C09006C), 0x0);
    _builtin_set_imask(t0);
}

int buMount(int a4)
{
    register int t0;
    register int t3;

    t0 = vmsfs_c_getstate(a4);
    t3 = 0xFFFFFFFF;
    if (t0 != 0) {
    } else {
        vmsfs_c_setfunc(a4, 0x1);
        vmsfs_c_setparam(a4, a4, 0x0, 0x0, 0x0, 0x0, 0x0);
        return 0x0;
    }
    return t3;
}

int buConnect(int a4)
{
    register int t0;
    register int t3;

    t0 = vmsfs_c_getstate(a4);
    t3 = 0xFFFFFFFF;
    if (t0 != 0) {
    } else {
        vmsfs_c_setfunc(a4, 0x12);
        vmsfs_c_setparam(a4, a4, 0x0, 0x0, 0x0, 0x0, 0x0);
        return 0x0;
    }
    return t3;
}

int vmsfs_dpf(int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    int stk[14];
    register int t0;
    register int t3;
    register int t5;

    stk[3] = a8;
    stk[4] = a9;
    stk[5] = a10;
    t0 = ((((int)stk + 4) + 0x8) + 0x4);
    if ((0x3 & ((((int)stk + 4) + 0x8) + 0x4)) != 0) {
        t0 = ((((int)stk + 4) + 0x8) + 0x8);
    }
    t5 = vsprintf(0x8C4EE4B4, a8, t0);
    t3 = *(int *)0x8C0912FC;
    if (t3 != 0) {
        return (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(t3))(0x8C4EE4B4, a5, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24)));
    }
    return t5;
}

int vmsfs_init_work_new(int a4)
{
    register int t0;

    t0 = *(int *)0x8C4E85A4;
    if (a4 != 15) {
        if (a4 != 33) {
            if (a4 != 65) {
                if (a4 != 122) {
                    return 0xFFFFFF00;
                }
                *(unsigned int *)((t0 + 0x4)) = 0x3;
                return 0x0;
            }
            *(unsigned int *)((t0 + 0x4)) = 0x2;
            return 0x0;
        }
        *(unsigned int *)((t0 + 0x4)) = 0x1;
        return 0x0;
    }
    *(unsigned int *)((t0 + 0x4)) = 0x0;
    return 0x0;
}

int FUN_8c077dd0(int a4, int a5, int a6)
{
    register int t1;

    if ((a6 != 0) && (a4 != 0)) {
        if (((int)((unsigned int)(a6 - a4) % (unsigned int)0x44)) == 0) {
            t1 = (int)((unsigned int)(a6 - a4) / (unsigned int)0x44);
            if ((unsigned int)t1 >= (unsigned int)a5) {
                return 0xFFFFFFFF;
            }
            return t1;
        }
        return 0xFFFFFFFF;
    }
    return 0xFFFFFFFF;
}

int FUN_8c08f6f0(int a4)
{
    register int t0;
    register int t1;
    register int t3;

    t0 = 0x1C;
    for (;;) {
        t1 = ((0xF & ((unsigned int)a4 << (int)(-t0))) + 0x30);
        if ((int)(unsigned char)(0xF & ((unsigned int)a4 << (int)(-t0))) >= (int)0xA) {
            t1 = ((0xF & ((unsigned int)a4 << (int)(-t0))) + 0x37);
        }
        t3 = FUN_8c08f578(t1);
        t0 = (t0 - 4);
        if ((int)t0 < 0) {
            break;
        }
    }
    return t3;
}

int syTmrGenSetClock(int a4)
{
    register int t1;
    register int t3;
    register int t2;
    register int t4;

    t1 = a4;
    if (((unsigned short)a4 != 0) && (((unsigned short)a4 != 1) && (((unsigned short)a4 != 2) && (((unsigned short)a4 != 3) && ((unsigned short)a4 != 4))))) {
        t1 = 0x2;
    }
    t2 = *(volatile signed char *)0xFFD80004;
    t3 = *(volatile signed char *)0xFFD80004;
    *(volatile unsigned char *)0xFFD80004 = (t3 & 0xFB);
    t4 = *(volatile short *)0xFFD80028;
    *(volatile unsigned short *)0xFFD80028 = ((t4 & 0xFFFFFFF8) | t1);
    *(volatile unsigned char *)0xFFD80004 = t2;
    return (t3 & 0xFB);
}

int FUN_8c06659c(int a4)
{
    register int t1;

    *(unsigned int *)(((*(int *)0x8C4EF03C) + 0x0)) = 0x400;
    t1 = *(int *)0x8C4EF03C;
    if (a4 != 1) {
        if (a4 != 0) {
        } else {
            (((struct o44_uint *)(t1))->v) = 0x0;
        }
    } else {
        (((struct o44_uint *)(t1))->v) = 0x1;
    }
    kmProcessVertexRenderState((*(int *)0x8C4EF03C));
    return kmSetVertexRenderState((*(int *)0x8C4EF03C));
}

int FUN_8c0665e8(int a4)
{
    register int t1;

    *(unsigned int *)(((*(int *)0x8C4EF03C) + 0x0)) = 0x800;
    t1 = *(int *)0x8C4EF03C;
    if (a4 != 1) {
        if (a4 != 0) {
        } else {
            (((struct o48_uint *)(t1))->v) = 0x0;
        }
    } else {
        (((struct o48_uint *)(t1))->v) = 0x1;
    }
    kmProcessVertexRenderState((*(int *)0x8C4EF03C));
    return kmSetVertexRenderState((*(int *)0x8C4EF03C));
}

int FUN_8c066562(int a4)
{
    register int t1;

    *(unsigned int *)(((*(int *)0x8C4EF03C) + 0x0)) = 0x200;
    t1 = *(int *)0x8C4EF03C;
    if (a4 != 1) {
        if (a4 != 0) {
        } else {
            (((struct o40_uint *)(t1))->v) = 0x0;
        }
    } else {
        (((struct o40_uint *)(t1))->v) = 0x1;
    }
    kmProcessVertexRenderState((*(int *)0x8C4EF03C));
    return kmSetVertexRenderState((*(int *)0x8C4EF03C));
}

int FUN_8c06c836(int a4, int a5)
{
    register int t3;
    register int t1;
    register int t0;
    register int t2;
    register int t4;

    t0 = a5;
    t1 = a4;
    for (;;) {
        if ((*(signed char *)((t1 + 0x0))) == 0) {
            break;
        }
        t2 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        t3 = (FUN_8c06c79c(t2));
        t2 = (signed char)t3;
        t4 = *(signed char *)((t0 + 0x0));
        t0 = (t0 + 0x1);
        t3 = (FUN_8c06c79c(t4));
        t3 = (signed char)t3;
        if (t2 == t3) continue;
        t3 = 0x0;
        return t3;
    }
    t1 = 0x1;
    if ((*(signed char *)((t0 + 0x0))) != 0) {
        return 0x0;
    }
    return t1;
}

int kdDevGetTimerInfo(int a4, int a5)
{
    register int t0;

    t0 = kdDevGetFD(a5, 0x8);
    if (t0 == 0) {
        return 0xFFFFFFFF;
    }
    *(unsigned char *)((a4 + 0x0)) = (*(signed char *)((t0 + 0x0)));
    *(unsigned char *)((a4 + 0x1)) = (*(signed char *)((t0 + 0x1)));
    *(unsigned char *)((a4 + 0x2)) = (*(signed char *)((t0 + 0x2)));
    *(unsigned char *)((a4 + 0x3)) = (*(signed char *)((t0 + 0x3)));
    return 0x0;
}

int vmsfs_isready(void)
{
    register int t2;
    register int t0;
    register int t1;
    register int t3;

    t0 = 0x0;
    t1 = 0x1;
    t2 = 0x0;
    for (;;) {
        t3 = vmsio_isready(t2);
        t2 = (t2 + 0x1);
        if (t3 != 0) {
            t0 = (t0 | t1);
        }
        t1 = (t1 << 1);
        if ((int)t2 >= (int)0x8) {
            break;
        }
    }
    return t0;
}
