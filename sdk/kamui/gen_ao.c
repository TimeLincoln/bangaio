/* Straight-line functions with calls and guards (batch gen_ao): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c06c06c(int, int);
int FUN_8c07cbae(int, int, int);
int FUN_8c07cd4e(int, int, int);
int FUN_8c07ce20(int, int, int);
int FUN_8c07cf00(int, int, int);
int FUN_8c087642(int, int);
int FUN_8c087834(int, int, int, int, int, int);
int FUN_8c087b32(int, int, int, int);
int FUN_8c08aba0(void);
int FUN_8c08e30c(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int kmiCopyToFrameBuffer(int, int, int);
int kmiFBfree(int);
int kmiFBinit(void);
int kmiInitInterrupt(void);
int kmiInitializeDevice(void);
int kmiInitializeFog(void);
int kmiInitializeTA(void);
int kmiSetTAEnvironment(int, ...);
int kmyConvertAddress64to32(int);
int sdMemBlkCheck(int);
int sdMemBlkGetStat(int, int);
int sdMemBlkSetRealUseAdr(int, int);
int sdMemBlkSetRealUseCallback(int, int, int);
int sdMemBlkSetRealUseSz(int, int);
int sdMemBlkSetStat(int, int);
int kmChangeLatencyModel(int a4, int a5, int a6, int a7);
int kmLoadTexturePart(int a4, int a5, int a6, int a7);
int kmiInitializeDMA(void);
void sdHostCmdPrimBufFlushCallback(void);
int kmiTAallocEx(int a4, int a5, int a6);
int kmiCBalloc(int a4, int a5, int a6);
int sdMemBlkDestroy(int a4);
int sdMemBlkSetRealUsePrm(int a4, int a5, int a6, int a7, int a8);
int kmChangeContextUserClipMode(int a4);
int kmReLoadMipmap(int a4, int a5, int a6);
int kmiInitializeHardware(void);
int kmiDMAHazardReset(void);

int kmChangeLatencyModel(int a4, int a5, int a6, int a7)
{
    register int t3;
    int t5;

    (((struct o2C_uint *)0x8C527494)->v) = 0x0;
    if ((*(int *)0x8C52735C) != 0) {
        for (;;) {
            t3 = ((int (*)(int, int, int, int))(((((struct o0_int *)0x8C5273B8)->v))))(((((struct o4_int *)0x8C5273B8)->v)), a5, a6, a7);
            if (((unsigned int)((((struct o2C_int *)0x8C527494)->v)) <= (unsigned int)0xA) && (t5 = *(int *)0x8C52735C, t5 != 0)) continue;
            break;
        }
    }
    (((struct o0_uint *)0x8C527494)->v) = a4;
    (((struct o0_uint *)0x8C527570)->v) = a5;
    (((struct o4_uint *)0x8C527570)->v) = (a5 & 0xF);
    (((struct o8_uint *)0x8C527494)->v) = 0x0;
    (((struct oC_uint *)0x8C527494)->v) = 0xFFFFFFFF;
    (((struct o10_uint *)0x8C527494)->v) = 0xFFFFFFFF;
    (((struct o14_uint *)0x8C527494)->v) = 0xFFFFFFFF;
    (((struct o18_uint *)0x8C527494)->v) = 0x0;
    (((struct o1C_uint *)0x8C527494)->v) = 0x0;
    (((struct o20_uint *)0x8C527494)->v) = 0x0;
    return 0x0;
}

int kmLoadTexturePart(int a4, int a5, int a6, int a7)
{
    register int t7;
    int t4;
    register int t34;
    register int t8;
    register int t11;
    register int t10;

    t34 = 0x0;
    if ((a7 & 0xFFFFFFFC) != 0) {
        t34 = 0x4;
        if ((unsigned short)(*(int *)((a4 + 0x0))) == 3) {
        } else {
            t4 = *(int *)((a4 + 0x18));
            t7 = 0x0;
            if (((0x4 & t4) != 0) && (((0x1 & t4) != 0) && (((0x8 & t4) == 0) && ((0x20 & t4) == 0)))) {
                t7 = 0x4;
            }
            t8 = *(int *)((a4 + 0x14));
            t34 = 0x7;
            if ((unsigned int)((a6 & 0xFFFFFFFC) + t7) >= (unsigned int)t8) {
            } else {
                t10 = *(int *)((a4 + 0x1C));
                t11 = (t8 - ((a6 & 0xFFFFFFFC) + t7));
                if ((unsigned int)(t8 - ((a6 & 0xFFFFFFFC) + t7)) > (unsigned int)(a7 & 0xFFFFFFFC)) {
                    t11 = (a7 & 0xFFFFFFFC);
                }
                kmiCopyToFrameBuffer((((a6 & 0xFFFFFFFC) + t7) + t10), a5, t11);
                return 0x0;
            }
        }
    }
    return t34;
}

int kmiInitializeDMA(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(volatile int *)0xFFA0002C;
    *(volatile unsigned int *)0xFFA00020 = 0x0;
    *(volatile unsigned int *)0xFFA00024 = 0x0;
    *(volatile unsigned int *)0xFFA00028 = 0x0;
    *(volatile unsigned int *)0xFFA0002C = 0x12C0;
    *(volatile unsigned int *)0xFFA00040 = 0x8201;
    *(volatile unsigned int *)0xA05F6884 = 0x0;
    *(volatile unsigned int *)0xFF000038 = 0x10;
    *(volatile unsigned int *)0xFF00003C = 0x10;
    (((struct o0_uint *)0x8C4FC130)->v) = 0x0;
    (((struct o4_uint *)0x8C4FC130)->v) = 0x0;
    (((struct oC_uint *)0x8C4FC130)->v) = 0x0;
    (((struct o10_uint *)0x8C4FC130)->v) = 0x0;
    (((struct o8_uint *)0x8C4FC130)->v) = 0x0;
    (((struct o14_uint *)0x8C4FC130)->v) = 0x7;
    (((struct o18_uint *)0x8C4FC130)->v) = 0x1;
    t0 = 0x0;
    for (;;) {
        t1 = (0x8C4FBF30 + t0);
        t2 = (0x8C4FC030 + t0);
        t0 = (t0 + 0x20);
        *(unsigned int *)((t1 + 0x18)) = 0x0;
        *(unsigned int *)((t2 + 0x18)) = 0x8;
        if ((unsigned int)t0 >= (unsigned int)0x100) {
            break;
        }
    }
    return 0x8C4FC144;
}

void sdHostCmdPrimBufFlushCallback(void)
{
    register int t1;
    register int t0;
    register int t2;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = *(int *)0x8C0912F0;
    *(unsigned int *)((t1 + 0x2C)) = ((*(int *)((t1 + 0x2C))) + 0x1);
    FUN_8c08e30c(((((struct o8C_int *)((*(int *)0x8C0912F0)))->v)), 0x1);
    t1 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)(*(int *)(((*(int *)0x8C0912F0) + 0xC)))) {
            break;
        }
        t2 = ((t1 << 2) << 2);
        t1 = (t1 + 0x1);
        *(unsigned char *)(((t2 + (*(int *)(((*(int *)0x8C0912F0) + 0x8)))) + 0x0)) = 0x0;
    }
    *(unsigned int *)(((*(int *)0x8C0912F0) + 0xC)) = 0x0;
    *(unsigned int *)(((*(int *)0x8C0912F0) + 0x24)) = 0x0;
    _builtin_set_imask(t0);
}

int kmiTAallocEx(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = ((~(((~a4) + 0x1) & 0x1F)) + 0x1);
    if ((int)a4 >= 0) {
        t0 = (a4 & 0x1F);
    }
    t1 = a4;
    if (t0 != 0) {
        t1 = (a4 + (0x20 - t0));
    }
    t0 = FUN_8c087b32(0x0, (t1 << 1), a5, 0x2000);
    if (t0 == 0) {
        t1 = *(int *)((a5 + 0x0));
        *(unsigned int *)((a5 + 0x0)) = (kmyConvertAddress64to32(t1));
        *(unsigned int *)((a6 + 0x0)) = (kmyConvertAddress64to32((t1 + 0x4)));
    }
    return t0;
}

int kmiCBalloc(int a4, int a5, int a6)
{
    register int t2;
    register int t0;
    register int t1;

    t0 = FUN_8c087642(a4, a5);
    t1 = 0x3;
    if (t0 == -1) {
    } else {
        t2 = FUN_8c087834(0x0, t0, a4, a5, 0x1, 0x1);
        t1 = t2;
        if (t2 != 0) {
        } else {
            t2 = FUN_8c087834(0x1, ((*(int *)0x8C099864) + t0), a4, a6, 0x1, 0x1);
            if (t2 != 0) {
                kmiFBfree((*(int *)((a5 + 0x1C))));
            }
            return t2;
        }
    }
    return t1;
}

int sdMemBlkDestroy(int a4)
{
    int stk[1];
    register int t29;
    register int t1;
    register int t0;
    register int t7;

    t0 = sdMemBlkCheck(a4);
    t29 = t0;
    if (t0 == 0) {
        t1 = sdMemBlkGetStat(a4, ((int)stk + 0));
        t29 = t1;
        if (t1 == 0) {
            t29 = 0x6000001;
            if ((*(int *)(((int)stk + 0))) == 2) {
            } else {
                t29 = 0x7000102;
                if ((*(int *)((a4 + 0x0))) == 0x4B4C424D) {
                    *(unsigned int *)((a4 + 0x0)) = 0x6B6C626D;
                    t7 = *(int *)0x8C0912F0;
                    (((struct o54_uint *)(t7))->v) = (((((struct o54_int *)(t7))->v)) - 1);
                    t29 = t1;
                }
            }
        }
    }
    if (t29 != 0) {
        FUN_8c06c06c(0x8C06B6B8, t29);
    }
    return t29;
}

int sdMemBlkSetRealUsePrm(int a4, int a5, int a6, int a7, int a8)
{
    int stk[4];
    register int t14;
    register int t0;

    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    *(unsigned int *)(((int)stk + 4)) = a7;
    t0 = sdMemBlkCheck(a4);
    t14 = t0;
    if (t0 == 0) {
        sdMemBlkGetStat(a4, ((int)stk + 0));
        t14 = 0x6000001;
        if ((*(int *)(((int)stk + 0))) == 2) {
        } else {
            sdMemBlkSetRealUseAdr(a4, (*(int *)(((int)stk + 12))));
            sdMemBlkSetRealUseSz(a4, (*(int *)(((int)stk + 8))));
            sdMemBlkSetRealUseCallback(a4, (*(int *)(((int)stk + 4))), a8);
            sdMemBlkSetStat(a4, 0x0);
            t14 = t0;
        }
    }
    if (t14 != 0) {
        FUN_8c06c06c(0x8C06B840, t14);
    }
    return t14;
}

int kmChangeContextUserClipMode(int a4)
{
    register int t0;

    t0 = *(int *)0x8C4EF584;
    *(unsigned int *)0x8C4EF584 = (((t0 & 0xFFFCFFFF) | (a4 << 16)) | 0x800000);
    *(unsigned int *)0x8C099618 = (((t0 & 0xFFFCFFFF) | (a4 << 16)) | 0x800000);
    return 0x0;
}

int kmReLoadMipmap(int a4, int a5, int a6)
{
    int t35;
    int t1;
    register int t61;
    int t20;

    if (((*(int *)((a4 + 0x8))) == 0x28000000) && (t1 = *(int *)((a4 + 0x18)), (t1 & 1) != 0)) {
        return (FUN_8c07cbae(a4, a5, a6));
    } else {
        if (((*(int *)((a4 + 0x8))) == 0x30000000) && (t20 = *(int *)((a4 + 0x18)), (t20 & 1) != 0)) {
            return (FUN_8c07cd4e(a4, a5, a6));
        } else {
            if ((unsigned short)(*(int *)((a4 + 0x0))) == 3) {
                return (FUN_8c07cf00(a4, a5, a6));
            } else {
                if (((*(int *)((a4 + 0x18))) & 8) != 0) {
                    return (FUN_8c07cf00(a4, a5, a6));
                } else {
                    t35 = *(int *)((a4 + 0x18));
                    t61 = 0x4;
                    if (((0x4 & t35) != 0) && ((0x1 & t35) != 0)) {
                        return (FUN_8c07ce20(a4, a5, a6));
                    }
                }
            }
        }
    }
    return t61;
}


int kmiDMAHazardReset(void)
{
    register int t0;
    register int t1;
    register int t2;

    *(volatile unsigned int *)0xA05F6808 = 0x0;
    *(volatile unsigned int *)0xA05F8008 = 0x1;
    *(volatile unsigned int *)0xA05F8008 = 0x0;
    for (;;) {
        t0 = *(volatile int *)0xA05F6808;
        if (t0 == 0) {
            break;
        }
    }
    t0 = *(volatile int *)0xFFA0002C;
    *(volatile unsigned int *)0xFFA0002C = (t0 & 0xFFFFFFFE);
    *(volatile unsigned int *)0xA05F8008 = 0x1;
    *(volatile unsigned int *)0xA05F8008 = 0x0;
    (((struct o0_uint *)0x8C4FC130)->v) = 0x0;
    (((struct o4_uint *)0x8C4FC130)->v) = 0x0;
    (((struct oC_uint *)0x8C4FC130)->v) = 0x0;
    (((struct o10_uint *)0x8C4FC130)->v) = 0x0;
    (((struct o8_uint *)0x8C4FC130)->v) = 0x0;
    (((struct o14_uint *)0x8C4FC130)->v) = 0x7;
    (((struct o18_uint *)0x8C4FC130)->v) = 0x7;
    t0 = 0x0;
    for (;;) {
        t1 = (0x8C4FC030 + t0);
        t2 = (0x8C4FBF30 + t0);
        t0 = (t0 + 0x20);
        *(unsigned int *)((t2 + 0x18)) = 0x0;
        *(unsigned int *)((t1 + 0x18)) = 0x8;
        if ((unsigned int)t0 >= (unsigned int)0x100) {
            break;
        }
    }
    return 0x0;
}
