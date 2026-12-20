/* Straight-line functions with calls and guards (batch gen_bf): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o208_int { char p[0x208]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c074268(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int _pd_peripheral_set_null(int);
int buFbrKillFiber(int, int);
int check_fat_xross(int, int);
int gdFsSearchName(int, int, int);
int kbCfgIni(int, int, int);
int kdDevGetFD(int, int);
int kdExitSystem(void);
int kdSetBlockWrite(int, int, int, int, int, int, int);
int kmFlipFrameBuffer(void);
int kmProcessVertexRenderState(int);
int kmSetVertexRenderState(int);
int game_memcpy(int, int, int);
int game_memset(int, int, int);
int pdVmsLcdIsReady(int);
int set_fat(int, int, int);
int str_len(int);
int syG2Write(int, int, int, int, int, int);
int syMmuDeleteEntry(int);
int syTmrGetCount(void);
int vmsfs_c_getstate(int);
int vmsfs_c_setfunc(int, int);
int vmsfs_c_setparam(int, int, int, int, int, int, int);
int search_fat_backward(int a4, int a5, int a6, int a7);
int search_fat_free(int a4, int a5, int a6, int a7);
int search_fat(int a4, int a5, int a6, int a7);
int gdFsGetDirInfoG(int a4, int a5);
int syTmrGenCancelInt(void);
int pdVmsLcdWrite1(int a4, int a5);
int buWriteFile(int a4, int a5, int a6);
int buReadFile(int a4, int a5, int a6);
void syChainMasterHandlerPVR_V(int a4, int a5, int a6, int a7);
int kdDevGetSIPInfo(int a4, int a5);
int kdDevGetGunInfo(int a4, int a5);
int kdDevGetControllerInfo(int a4, int a5);
int cmp_fname(int a4, int a5);
int FUN_8c074c60(void);
int pdExitPeripheral(void);
int FUN_8c066480(int a4);
int FUN_8c07582a(int a4);
int FUN_8c077e24(int a4, int a5, int a6, int a7);
int get_data(int a4);
int FUN_8c08f72c(int a4, int a5);
int buCloseFile(int a4);
int buDeleteFileEx(int a4, int a5, int a6);
int syCfgGetIndividualID(int a4, int a5, int a6);
int FUN_8c06632c(int a4);
int FUN_8c066042(void);
int FUN_8c06dd4a(void);
int search_fat_free_xross(int a4, int a5, int a6, int a7);
int FUN_8c074e68(void);
int FUN_8c0759de(int a4);
int buDefragDisk(int a4, int a5);
int buWriteDiskImage(int a4, int a5);
int buReadDiskImage(int a4, int a5);
int syCfgIIDCheckSum(int a4);
int FUN_8c077bd8(int a4, int a5);
int buFbrKillFiberLevel(int a4, int a5);

int search_fat_backward(int a4, int a5, int a6, int a7)
{
    int stk[6];
    register int t0;
    register int t5;
    register int t7;

    *(unsigned short *)(((int)stk + 0)) = a5;
    if ((int)a7 >= (int)a6) {
        t0 = a7;
        for (;;) {
            t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0xC)))))((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x24))), (t0 << 1), a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            if ((unsigned short)t5 == (unsigned short)(*(short *)(((int)stk + 0)))) {
                break;
            }
            t0 = (t0 - 1);
            if ((int)t0 < (int)a6) {
                return 0xFFFFFFFF;
            }
        }
        return t0;
    } else {
        return 0xFFFFFFFF;
    }
    return t7;
}

int search_fat_free(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x30));
    if ((int)(t0 - 1) >= (int)a5) {
        t1 = (t0 - 1);
        for (;;) {
            t0 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0xC)))))((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x24))), (t1 << 1), a6, a7);
            if ((unsigned short)t0 == 0xFFFC) {
                break;
            }
            t1 = (t1 - 1);
            if ((int)t1 < (int)a5) {
                return 0xFFFFFFFF;
            }
        }
        return t1;
    } else {
        return 0xFFFFFFFF;
    }
    return t0;
}

int search_fat(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t2;
    register int t1;
    register int t7;
    register int t9;

    *(unsigned short *)(((int)stk + 0)) = a5;
    t1 = *(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x30));
    if ((int)(t1 - 1) >= 0) {
        t2 = (t1 - 1);
        for (;;) {
            t7 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0xC)))))((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x24))), (t2 << 1), a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            if ((unsigned short)t7 == (unsigned short)(*(short *)(((int)stk + 0)))) {
                break;
            }
            t2 = (t2 - 1);
            if ((int)t2 < 0) {
                return 0xFFFFFFFF;
            }
        }
        return t2;
    } else {
        return 0xFFFFFFFF;
    }
    return t9;
}

int gdFsGetDirInfoG(int a4, int a5)
{
    register int t2;
    register int t4;

    t2 = gdFsSearchName(a4, (*(int *)(((*(int *)0x8C091204) + 0x10))), 0x0);
    if (t2 == 0) {
        return 0xFFFFFFF8;
    }
    t4 = *(int *)(((*(int *)0x8C091204) + 0x10));
    *(unsigned int *)((a5 + 0x0)) = ((*(int *)((((t4 + 0x10) + ((t2 - 1) * 0x2C)) + 0x0))) + 0x96);
    *(unsigned int *)((a5 + 0x4)) = (*(int *)((((t4 + 0x10) + ((t2 - 1) * 0x2C)) + 0x4)));
    *(unsigned char *)((a5 + 0x8)) = (*(signed char *)((((t4 + 0x10) + ((t2 - 1) * 0x2C)) + 0x8)));
    return 0x0;
}

int syTmrGenCancelInt(void)
{
    register int t1;
    register int t0;
    register int t2;

    t0 = *(volatile signed char *)0xFFD80004;
    t1 = *(volatile signed char *)0xFFD80004;
    *(volatile unsigned char *)0xFFD80004 = (t1 & 0xFB);
    t2 = *(volatile short *)0xFFD80028;
    *(volatile unsigned short *)0xFFD80028 = (t2 & 0xFFFFFFDF);
    *(volatile unsigned char *)0xFFD80004 = t0;
    return (t1 & 0xFB);
}

int pdVmsLcdWrite1(int a4, int a5)
{
    register int t0;

    t0 = pdVmsLcdIsReady(a4);
    if (t0 == 0) {
        return 0xFFFFFFFE;
    }
    t0 = kdSetBlockWrite(a4, 0x4, 0x0, 0x0, 0x0, a5, 0x30);
    if ((int)t0 < 0) {
        return 0xFFFFFFFF;
    }
    return 0x0;
}

int buWriteFile(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t4;

    t0 = *(int *)((a4 + 0x28));
    t1 = vmsfs_c_getstate(t0);
    t4 = 0xFFFFFFFF;
    if (t1 != 0) {
    } else {
        vmsfs_c_setfunc(t0, 0x6);
        vmsfs_c_setparam(t0, a4, a5, a6, 0x0, 0x0, 0x0);
        return 0x0;
    }
    return t4;
}

int buReadFile(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t4;

    t0 = *(int *)((a4 + 0x28));
    t1 = vmsfs_c_getstate(t0);
    t4 = 0xFFFFFFFF;
    if (t1 != 0) {
    } else {
        vmsfs_c_setfunc(t0, 0x5);
        vmsfs_c_setparam(t0, a4, a5, a6, 0x0, 0x0, 0x0);
        return 0x0;
    }
    return t4;
}

void syChainMasterHandlerPVR_V(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t5;

    _builtin_set_imask(0x6);
    t2 = (*(int *)0x8C4E5A78);
    for (;;) {
        if (t2 == 0) {
            break;
        }
        t5 = ((int (*)(int, int, int, int))((*(int *)((t2 + 0x0)))))((*(int *)((t2 + 0x8))), a5, a6, a7);
        t2 = (*(int *)((t2 + 0x4)));
    }
}

int kdDevGetSIPInfo(int a4, int a5)
{
    register int t0;

    t0 = kdDevGetFD(a5, 0x10);
    if (t0 == 0) {
        return 0xFFFFFFFF;
    }
    *(unsigned int *)((a4 + 0x0)) = (((((unsigned char)(*(signed char *)((t0 + 0x1))) << 16) | ((unsigned char)(*(signed char *)((t0 + 0x2))) << 8)) | (((unsigned char)(*(signed char *)((t0 + 0x0))) << 16) << 8)) | (unsigned char)(*(signed char *)((t0 + 0x3))));
    return 0x0;
}

int kdDevGetGunInfo(int a4, int a5)
{
    register int t0;

    t0 = kdDevGetFD(a5, 0x20);
    if (t0 == 0) {
        return 0xFFFFFFFF;
    }
    *(unsigned int *)((a4 + 0x0)) = (((((unsigned char)(*(signed char *)((t0 + 0x1))) << 16) | ((unsigned char)(*(signed char *)((t0 + 0x2))) << 8)) | (((unsigned char)(*(signed char *)((t0 + 0x0))) << 16) << 8)) | (unsigned char)(*(signed char *)((t0 + 0x3))));
    return 0x0;
}

int kdDevGetControllerInfo(int a4, int a5)
{
    register int t0;

    t0 = kdDevGetFD(a5, 0x1);
    if (t0 == 0) {
        return 0xFFFFFFFF;
    }
    *(unsigned int *)((a4 + 0x0)) = (((((unsigned char)(*(signed char *)((t0 + 0x1))) << 16) | ((unsigned char)(*(signed char *)((t0 + 0x2))) << 8)) | (((unsigned char)(*(signed char *)((t0 + 0x0))) << 16) << 8)) | (unsigned char)(*(signed char *)((t0 + 0x3))));
    return 0x0;
}

int cmp_fname(int a4, int a5)
{
    register int t1;
    register int t0;
    register int t2;
    register int t3;

    t0 = str_len(a4);
    t1 = str_len(a5);
    if (t0 == t1) {
        if ((int)t0 > 0) {
            t1 = a5;
            t2 = a4;
            t3 = 0x0;
            for (;;) {
                if ((*(signed char *)((t2 + 0x0))) != (*(signed char *)((t1 + 0x0)))) {
                    break;
                }
                t3 = (t3 + 0x1);
                t1 = (t1 + 0x1);
                t2 = (t2 + 0x1);
                if ((int)t3 >= (int)t0) {
                    return 0x1;
                }
            }
            return 0x0;
        }
        return 0x1;
    }
    return 0x0;
}

int FUN_8c074c60(void)
{
    int t0;

    t0 = (((struct o10_int *)0x8C4EF504)->v);
    (((struct o24_uint *)0x8C4EF504)->v) = (0xFC000000 & t0);
    *(volatile unsigned int *)0xFF00003C = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(unsigned int *)((((((0x3FFFFFF & t0) | 0xE0000000) + 0xC) - 0x4) + 0x0)) = ((((((struct o8_int *)0x8C4EF504)->v)) & 0x3EFFFFF) | 0x20080000);
    *(unsigned int *)(((((((0x3FFFFFF & t0) | 0xE0000000) + 0xC) - 0x4) - 0x4) + 0x0)) = ((((struct o4_int *)0x8C4EF504)->v));
    *(unsigned int *)((((((((0x3FFFFFF & t0) | 0xE0000000) + 0xC) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o0_int *)0x8C4EF504)->v));
    _builtin_prefetch((void *)((((((0x3FFFFFF & t0) | 0xE0000000) + 0xC) - 0x4) - 0x4) - 0x4));
    (((struct o28_uint *)0x8C4EF504)->v) = 0x8C4EF514;
    return (((((((0x3FFFFFF & t0) | 0xE0000000) + 0xC) - 0x4) - 0x4) - 0x4) + 0x20);
}

int pdExitPeripheral(void)
{
    register int t8;
    register int t7;
    register int t9;

    if ((*(int *)0x8C4DB9F0) != 0) {
        kdExitSystem();
    }
    game_memset(0x8C4DB9F8, 0x0, 0x4E0);
    t7 = 0x8C4DBED8;
    t8 = 0x8C4DB9F8;
    for (;;) {
        t9 = _pd_peripheral_set_null(t8);
        t8 = (t8 + 0x34);
        *(unsigned int *)((t7 + 0x0)) = 0x0;
        t7 = (t7 + 0x4);
        if ((unsigned int)t8 >= (unsigned int)0x8C4DBED8) {
            break;
        }
    }
    return t9;
}

int FUN_8c066480(int a4)
{
    register int t1;

    *(unsigned int *)(((*(int *)0x8C4EF03C) + 0x0)) = 0x2;
    t1 = *(int *)0x8C4EF03C;
    switch (a4) {
    case 0:
        *(unsigned int *)((t1 + 0x18)) = 0x0;
        break;
    case 1:
        *(unsigned int *)((t1 + 0x18)) = 0x1;
        break;
    case 2:
        *(unsigned int *)((t1 + 0x18)) = 0x2;
        break;
    case 3:
        *(unsigned int *)((t1 + 0x18)) = 0x3;
        break;
    }
    kmProcessVertexRenderState((*(int *)0x8C4EF03C));
    return kmSetVertexRenderState((*(int *)0x8C4EF03C));
}

int FUN_8c07582a(int a4)
{
    register int t1;
    register int t2;
    register int t3;

    t1 = (((struct o2C_int *)0x8C4EF504)->v);
    t2 = (((struct o8_int *)0x8C4EF504)->v);
    t3 = (((struct o4_int *)0x8C4EF504)->v);
    (((struct o0_uint *)0x8C4EF504)->v) = (((((((struct o0_int *)0x8C4EF504)->v)) & 0xFDFFFF00) | (0x20000FF & a4)) | 0xC0);
    (((struct o4_uint *)0x8C4EF504)->v) = t3;
    (((struct o8_uint *)0x8C4EF504)->v) = ((t2 & 0xFFE7FFFF) | (0x180000 & a4));
    (((struct o2C_uint *)0x8C4EF504)->v) = ((t1 & 0xFFE7FFFF) | (0x180000 & a4));
    *(unsigned int *)(((*(int *)0x8C4EF058) + 0x0)) = a4;
    return 0x8C4EF058;
}

int FUN_8c077e24(int a4, int a5, int a6, int a7)
{
    register int t0;
    int t2;

    if (a4 != 0) {
        if ((unsigned int)0x0 < (unsigned int)a5) {
            t0 = 0x0;
            for (;;) {
                if (((*(int *)(((((((t0 << 2) << 2) + t0) << 2) + a4) + 0x0))) == a6) && (t2 = *(int *)(((((((t0 << 2) << 2) + t0) << 2) + a4) + 0x4)), t2 == a7)) {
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
    return 0xFFFFFFFF;
}

int get_data(int a4)
{
    register int t5;

    if ((unsigned char)(*(signed char *)((a4 + 0x7))) == 1) {
        if ((unsigned char)(*(signed char *)((a4 + 0x8))) == 5) {
            *(unsigned char *)((a4 + 0x0)) = 0x1;
        } else {
            *(unsigned char *)((a4 + 0x0)) = 0x0;
        }
    } else {
        t5 = *(signed char *)((a4 + 0x8));
        if (((unsigned char)t5 != 0xFF) && ((unsigned char)t5 != 0)) {
            *(unsigned char *)((a4 + 0x0)) = 0x1;
        } else {
            *(unsigned char *)((a4 + 0x0)) = 0x0;
        }
    }
    return 0x0;
}

int FUN_8c08f72c(int a4, int a5)
{
    int stk[3];
    register int t8;

    *(unsigned int *)(((int)stk + 8)) = a5;
    t8 = 0xF010101;
    if ((0x3 & a4) != 0) {
    } else {
        if ((int)a4 < (int)0x200000) {
            syG2Write((((int)stk + 0) + 0x8), (0xA0800000 + a4), 0x4, 0x1, 0x0, 0x0);
        }
        return 0x0;
    }
    return t8;
}

int buCloseFile(int a4)
{
    register int t0;
    register int t1;
    register int t4;

    t0 = *(int *)((a4 + 0x28));
    t1 = vmsfs_c_getstate(t0);
    t4 = 0xFFFFFFFF;
    if (t1 != 0) {
    } else {
        vmsfs_c_setfunc(t0, 0x4);
        vmsfs_c_setparam(t0, a4, 0x1, 0x0, 0x0, 0x0, 0x0);
        return 0x0;
    }
    return t4;
}

int buDeleteFileEx(int a4, int a5, int a6)
{
    register int t0;
    register int t3;

    t0 = vmsfs_c_getstate(a4);
    t3 = 0xFFFFFFFF;
    if (t0 != 0) {
    } else {
        vmsfs_c_setfunc(a4, 0x11);
        vmsfs_c_setparam(a4, a4, a5, a6, 0x0, 0x0, 0x0);
        return 0x0;
    }
    return t3;
}

int syCfgGetIndividualID(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    if (a4 == 0) {
        return 0x0;
    }
    kbCfgIni(0x0, a5, a6);
    t0 = FUN_8c074268();
    game_memcpy(a4, (t0 + 0x2), 0x6);
    t1 = syCfgIIDCheckSum(t0);
    t0 = 0x2;
    if (t1 != 0) {
        return 0x1;
    }
    return t0;
}

int FUN_8c06632c(int a4)
{
    register int t1;

    *(unsigned int *)(((*(int *)0x8C4EF03C) + 0x0)) = 0x4000;
    t1 = *(int *)0x8C4EF03C;
    switch (a4) {
    case 0:
        (((struct o54_uint *)(t1))->v) = 0x0;
        break;
    case 1:
        (((struct o54_uint *)(t1))->v) = 0x2;
        break;
    case 2:
        (((struct o54_uint *)(t1))->v) = 0x1;
        break;
    }
    kmProcessVertexRenderState((*(int *)0x8C4EF03C));
    return kmSetVertexRenderState((*(int *)0x8C4EF03C));
}

int FUN_8c066042(void)
{
    register int t4;

    (((struct o0_uint *)0x8C4EF1A4)->v) = (syTmrGetCount());
    kmFlipFrameBuffer();
    *(unsigned int *)0x8C4EE9C0 = ((*(int *)0x8C4EE9C0) + 0x1);
    (((struct o4_uint *)0x8C4EF1A4)->v) = (syTmrGetCount());
    t4 = *(int *)0x8C4EF05C;
    (((struct o0_uint *)0x8C4EE974)->v) = (*(int *)((t4 + 0x0)));
    (((struct o4_uint *)0x8C4EE974)->v) = (*(int *)((t4 + 0x4)));
    (((struct o8_uint *)0x8C4EE974)->v) = (*(int *)((t4 + 0x8)));
    (((struct oC_uint *)0x8C4EE974)->v) = (*(int *)((t4 + 0xC)));
    (((struct o10_uint *)0x8C4EE974)->v) = (*(int *)((t4 + 0x10)));
    return 0x8C4EE97C;
}

int FUN_8c06dd4a(void)
{
    register int t0;
    register int t1;

    t0 = 0x8C4E5B38;
    for (;;) {
        if ((unsigned int)t0 >= (unsigned int)0x8C4E5B78) {
            break;
        }
        t1 = *(int *)((t0 + 0x0));
        t0 = (t0 + 0x4);
        syMmuDeleteEntry(t1);
    }
    t0 = 0x8C4E5B78;
    for (;;) {
        if ((unsigned int)t0 >= (unsigned int)0x8C4E5B98) {
            break;
        }
        t1 = *(int *)((t0 + 0x0));
        t0 = (t0 + 0x4);
        syMmuDeleteEntry(t1);
    }
    return (syMmuDeleteEntry((*(int *)0x8C4E5B98)));
}

int search_fat_free_xross(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    for (;;) {
        t0 = search_fat(a4, 0xFFFC, a6, a7);
        if ((int)t0 < 0) {
            break;
        }
        t1 = check_fat_xross(a4, t0);
        if ((int)t1 < 0) {
            set_fat(a4, t0, 0xFFFA);
            continue;
        }
        return t0;
    }
    return 0xFFFFFFFF;
}

int FUN_8c074e68(void)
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
    (((struct o28_uint *)0x8C4EF504)->v) = 0x8C4EF518;
    return ((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}

int FUN_8c0759de(int a4)
{
    register int t0;

    t0 = (((struct o0_int *)0x8C0914A8)->v);
    (((struct o8_uint *)0x8C0914A8)->v) = (*(int *)(((t0 + ((((a4 << 2) << 2) + a4) << 2)) + 0x0)));
    (((struct oC_uint *)0x8C0914A8)->v) = (*(int *)(((t0 + ((((a4 << 2) << 2) + a4) << 2)) + 0x4)));
    (((struct o0_uint *)0x8C4EF50C)->v) = ((((((struct o0_int *)0x8C4EF50C)->v)) & 0xFFFFFFC0) | ((*(int *)(((t0 + ((((a4 << 2) << 2) + a4) << 2)) + 0x8))) & 0x3F));
    (((struct o4_uint *)0x8C4EF50C)->v) = (*(int *)(((((((struct o0_int *)0x8C0914A8)->v)) + ((((a4 << 2) << 2) + a4) << 2)) + 0xC)));
    t0 = *(int *)(((((((a4 << 2) << 2) + a4) << 2) + ((((struct o0_int *)0x8C0914A8)->v))) + 0x18));
    (((struct o14_uint *)0x8C0914A8)->v) = ((unsigned int)t0 >> 16);
    return ((unsigned int)t0 >> 16);
}

int buDefragDisk(int a4, int a5)
{
    register int t0;
    register int t3;

    t0 = vmsfs_c_getstate(a4);
    t3 = 0xFFFFFFFF;
    if (t0 != 0) {
    } else {
        vmsfs_c_setfunc(a4, 0x9);
        vmsfs_c_setparam(a4, a4, a5, 0x0, 0x0, 0x0, 0x0);
        return 0x0;
    }
    return t3;
}

int buWriteDiskImage(int a4, int a5)
{
    register int t0;
    register int t3;

    t0 = vmsfs_c_getstate(a4);
    t3 = 0xFFFFFFFF;
    if (t0 != 0) {
    } else {
        vmsfs_c_setfunc(a4, 0x10);
        vmsfs_c_setparam(a4, a4, a5, 0x0, 0x0, 0x0, 0x0);
        return 0x0;
    }
    return t3;
}

int buReadDiskImage(int a4, int a5)
{
    register int t0;
    register int t3;

    t0 = vmsfs_c_getstate(a4);
    t3 = 0xFFFFFFFF;
    if (t0 != 0) {
    } else {
        vmsfs_c_setfunc(a4, 0xF);
        vmsfs_c_setparam(a4, a4, a5, 0x0, 0x0, 0x0, 0x0);
        return 0x0;
    }
    return t3;
}

int syCfgIIDCheckSum(int a4)
{
    int stk[2];
    register int t2;
    register int t3;
    register int t4;
    int t10;

    *(unsigned char *)(((int)stk + 0)) = (*(signed char *)((a4 + 0x0)));
    *(unsigned char *)(((int)stk + 4)) = (*(signed char *)((a4 + 0x1)));
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        t4 = *(signed char *)(((t2 + a4) + 0x2));
        t2 = (t2 + 0x1);
        t3 = (t3 + (unsigned char)t4);
        if ((int)t2 >= (int)0x6) {
            break;
        }
    }
    if (((unsigned char)(unsigned char)t3 == (unsigned char)(*(signed char *)(((int)stk + 4)))) && (t10 = *(signed char *)(((int)stk + 0)), (unsigned char)(~(unsigned char)(unsigned char)t3) == (unsigned char)t10)) {
        return 0x1;
    }
    return 0x0;
}

int FUN_8c077bd8(int a4, int a5)
{
    register int t3;
    register int t1;
    register int t0;
    register int t2;

    (((struct o0_uint *)0x8C0914A8)->v) = a4;
    (((struct o4_uint *)0x8C0914A8)->v) = a5;
    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        if ((unsigned int)t0 >= (unsigned int)((((struct o4_int *)0x8C0914A8)->v))) {
            break;
        }
        t3 = ((((struct o0_int *)0x8C0914A8)->v));
        t2 = 0x40;
        t0 = (t0 + 0x1);
        t3 = (t3 + t1);
        *(unsigned int *)((t3 + 0x0)) = 0xFFFFFFFF;
        *(unsigned int *)(((((((struct o0_int *)0x8C0914A8)->v)) + t1) + 0x4)) = 0xFFFFFFFF;
        t3 = ((((struct o0_int *)0x8C0914A8)->v));
        t3 = (t3 + t1);
        *(unsigned int *)((t3 + 0x10)) = 0x0;
        t3 = (((((struct o0_int *)0x8C0914A8)->v)) + t1);
        t1 = (t1 + 0x44);
        *(unsigned short *)((t3 + t2)) = 0x0;
    }
    *(unsigned int *)0x8C091508 = 0x0;
    *(unsigned int *)0x8C4EEA24 = 0x0;
    return t2;
}

int buFbrKillFiberLevel(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    int t9;
    register int t15;
    register int t16;
    register int t10;

    t1 = a4;
    t2 = a5;
    t3 = 0x0;
    t4 = (0x210 + a4);
    for (;;) {
        if ((int)t3 >= (int)((((struct o208_int *)(a4))->v))) {
            break;
        }
        t0 = (*(int *)((t4 + 0xC)));
        if ((t0 != 0) && (t9 = *(int *)((t4 + 0x10)), t10 = (t0 == 0), t0 = a5, (int)t9 <= (int)t0)) {
            t2 = t3;
            t1 = a4;
            buFbrKillFiber(t1, t2);
        } else {
            t15 = t1;
            t16 = t2;
        }
        t0 = 0x124;
        t1 = t15;
        t2 = t16;
        t3 = (t3 + 0x1);
        t4 = (t4 + t0);
    }
    return 0x208;
}
