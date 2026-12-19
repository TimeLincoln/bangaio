/* Straight-line functions with calls and guards (batch gen_dt): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o60_int { char p[0x60]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o7C_int { char p[0x7C]; int v; };
int FUN_8c06c06c(int, int);
int FUN_8c07c4a8(int, int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int kmiABSalloc(int, int);
int kmiDefaultInterruptHandler(int);
int kmiFBfree(int);
int kmiTXalloc(int, int);
int sdMemBlkCheck(int);
int sdMemBlkCpuTransfer(int, int);
int sdMemBlkDmaTransfer(int, int);
int sdMemBlkGetStat(int, int);
int sdMemBlkQueuePop(int, int);
int sdMemBlkQueuePush(int, int);
int sdSysServer_8c06b9fa(void);
int syG2DmaIsBusy(int, int);
int sdMemBlkTransfer(int a4, int a5);
int kmCreateContiguousTextureSurface(int a4, int a5, int a6, int a7, int a8);
int FUN_8c088aa0(int a4, int a5);
int kmChangeContextSRCBlendMode(int a4);

int sdMemBlkTransfer(int a4, int a5)
{
    int stk[5];
    register int t26;
    register int t0;
    register int t28;
    register int t25;
    register int t1;
    register int t13;
    register int t24;
    register int t32;
    register int t5;
    register int t7;
    register int t33;
    int t8;
    register int t9;

    *(unsigned int *)(((int)stk + 16)) = a5;
    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = sdMemBlkCheck(a4);
    t28 = 0;
    if (t1 == 0) {
        sdMemBlkGetStat(a4, (((int)stk + 0) + 0xC));
        if ((*(int *)(((int)stk + 12))) == 2) {
            t25 = t0;
            t26 = 0x6000001;
            t28 = 1;
        } else {
            *(unsigned int *)0x8C4E4820 = 0x0;
            *(unsigned int *)((a4 + 0x8)) = 0x0;
            t5 = (((struct o7C_int *)((*(int *)0x8C0912F0)))->v);
            if (t5 != 0) {
                if (t5 != 1) {
                    t25 = t0;
                    t26 = t1;
                    t28 = 1;
                } else {
                    t7 = sdMemBlkQueuePush(a4, (*(int *)(((int)stk + 16))));
                    if ((t7 == 0) && (t8 = *(int *)0x8C0912F0, t9 = (((struct o64_int *)(t8))->v), t9 == 0)) {
                        sdMemBlkQueuePop((((int)stk + 0) + 0x4), (((int)stk + 0) + 0x8));
                        t13 = sdMemBlkDmaTransfer((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8))));
                        if (t13 == 0) {
                            if ((*(int *)((a4 + 0x24))) == -1) {
                                for (;;) {
                                    syG2DmaIsBusy(((((struct o60_int *)((*(int *)0x8C0912F0)))->v)), ((int)stk + 0));
                                    sdSysServer_8c06b9fa();
                                    if ((*(int *)(((int)stk + 0))) != 1) {
                                        break;
                                    }
                                }
                            }
                            _builtin_set_imask(t0);
                            t25 = 0xFFFFFFFF;
                            t26 = t13;
                            t28 = 1;
                        } else {
                            t25 = t0;
                            t26 = t13;
                            t28 = 1;
                        }
                    } else {
                        t25 = t0;
                        t26 = t7;
                        t28 = 1;
                    }
                }
            } else {
                t24 = sdMemBlkCpuTransfer(a4, (*(int *)(((int)stk + 16))));
                if (t24 != 0) {
                    t25 = t0;
                    t26 = t24;
                    t28 = 1;
                }
            }
        }
    } else {
        t25 = t0;
        t26 = t1;
        t28 = 1;
    }
    if (t28) {
        if (t26 != 0) {
            FUN_8c06c06c(0x8C06B8D0, t26);
        }
        t32 = t25;
        t33 = t26;
    } else {
        t32 = t0;
        t33 = t24;
    }
    if ((int)t32 >= 0) {
        _builtin_set_imask(t32);
    }
    return t33;
}

int kmCreateContiguousTextureSurface(int a4, int a5, int a6, int a7, int a8)
{
    register int t2;
    register int t4;
    register int t3;
    register int t0;
    register int t6;
    register int t5;
    register int t1;

    t0 = FUN_8c07c4a8(a4, a6, a7, a8);
    t1 = t0;
    if (t0 == 0) {
        t0 = 0x4;
        if ((unsigned short)(*(int *)((a4 + 0x0))) == 3) {
        } else {
            if (((int)a5 > (int)0x1) && ((int)0x1 < (int)a5)) {
                t2 = (a4 + 0x28);
                t3 = 0x1;
                for (;;) {
                    t3 = (t3 + 0x1);
                    *(unsigned int *)((t2 + 0x0)) = (*(int *)((a4 + 0x0)));
                    *(unsigned int *)((t2 + 0x4)) = (*(int *)((a4 + 0x4)));
                    *(unsigned int *)((t2 + 0x8)) = (*(int *)((a4 + 0x8)));
                    *(unsigned int *)((t2 + 0xC)) = (*(int *)((a4 + 0xC)));
                    *(unsigned int *)((t2 + 0x10)) = (*(int *)((a4 + 0x10)));
                    *(unsigned int *)((t2 + 0x14)) = (*(int *)((a4 + 0x14)));
                    *(unsigned int *)((t2 + 0x18)) = (*(int *)((a4 + 0x18)));
                    t2 = (t2 + 0x28);
                    if ((int)t3 >= (int)a5) {
                        break;
                    }
                }
            }
            t2 = kmiTXalloc(((*(int *)((a4 + 0x14))) * a5), a4);
            if (t2 == 3) {
                kmiDefaultInterruptHandler(0x3);
                t3 = t2;
            } else {
                t4 = *(int *)((a4 + 0x1C));
                kmiFBfree(t4);
                t5 = t2;
                if ((int)a5 > 0) {
                    t2 = t4;
                    t4 = 0x0;
                    for (;;) {
                        *(unsigned int *)(((((((t4 << 2) + t4) << 2) << 1) + a4) + 0x1C)) = t2;
                        t6 = kmiABSalloc((*(int *)(((((((t4 << 2) + t4) << 2) << 1) + a4) + 0x14))), (((((t4 << 2) + t4) << 2) << 1) + a4));
                        t2 = (t2 + (((unsigned int)(*(int *)(((((((t4 << 2) + t4) << 2) << 1) + a4) + 0x14))) >> 2) << 2));
                        if (t6 == 3) {
                            break;
                        }
                        t4 = (t4 + 0x1);
                        if ((int)t4 >= (int)a5) {
                            return t6;
                        }
                    }
                    if ((int)t4 > 0) {
                        t2 = 0x0;
                        for (;;) {
                            kmiFBfree((*(int *)(((a4 + ((((t4 << 2) + t4) << 2) << 1)) + 0x1C))));
                            t2 = (t2 + 0x1);
                            if ((int)t2 >= (int)t4) {
                                break;
                            }
                        }
                    }
                    kmiDefaultInterruptHandler(0x3);
                    t5 = t6;
                }
                t3 = t5;
            }
            t0 = t3;
        }
        return t0;
    }
    return t1;
}

int FUN_8c088aa0(int a4, int a5)
{
    register int t0;

    t0 = *(int *)((a5 + 0xC));
    switch (t0) {
    case 8:
        if ((0x1 & (*(int *)((a5 + 0x18)))) != 0) {
            *(unsigned int *)((a4 + 0x0)) = 0x2000;
            *(unsigned int *)((a4 + 0x4)) = 0x80;
            *(unsigned int *)((a4 + 0x8)) = 0x20;
            *(unsigned int *)((a4 + 0xC)) = 0xFA0;
        } else {
            *(unsigned int *)((a4 + 0x0)) = 0x1000;
            *(unsigned int *)((a4 + 0x4)) = 0x80;
            *(unsigned int *)((a4 + 0x8)) = 0x20;
            *(unsigned int *)((a4 + 0xC)) = 0xF90;
        }
        break;
    case 16:
        if ((0x1 & (*(int *)((a5 + 0x18)))) != 0) {
            *(unsigned int *)((a4 + 0x0)) = 0x4000;
            *(unsigned int *)((a4 + 0x4)) = 0x80;
            *(unsigned int *)((a4 + 0x8)) = 0x60;
            t0 = 0xFE0;
        } else {
            *(unsigned int *)((a4 + 0x0)) = 0x3000;
            *(unsigned int *)((a4 + 0x4)) = 0x80;
            *(unsigned int *)((a4 + 0x8)) = 0x40;
            t0 = 0xFC0;
        }
        *(unsigned int *)((a4 + 0xC)) = t0;
        break;
    case 32:
        if ((0x1 & (*(int *)((a5 + 0x18)))) != 0) {
            *(unsigned int *)((a4 + 0x0)) = 0x6000;
            *(unsigned int *)((a4 + 0x4)) = 0x200;
            *(unsigned int *)((a4 + 0x8)) = 0x160;
            *(unsigned int *)((a4 + 0xC)) = 0xF60;
        } else {
            *(unsigned int *)((a4 + 0x0)) = 0x5000;
            *(unsigned int *)((a4 + 0x4)) = 0x100;
            *(unsigned int *)((a4 + 0x8)) = 0x100;
            *(unsigned int *)((a4 + 0xC)) = 0x1000;
        }
        break;
    case 64:
        if ((0x1 & (*(int *)((a5 + 0x18)))) != 0) {
            *(unsigned int *)((a4 + 0x0)) = 0x8000;
            *(unsigned int *)((a4 + 0x4)) = 0x800;
            *(unsigned int *)((a4 + 0x8)) = 0x560;
            *(unsigned int *)((a4 + 0xC)) = 0xD60;
        } else {
            *(unsigned int *)((a4 + 0x0)) = 0x7000;
            *(unsigned int *)((a4 + 0x4)) = 0x400;
            *(unsigned int *)((a4 + 0x8)) = 0x400;
            *(unsigned int *)((a4 + 0xC)) = 0x1000;
        }
        break;
    default:
        return 0x0;
    }
    *(unsigned int *)((a4 + 0x10)) = ((int)((unsigned int)0x800 / (unsigned int)(*(int *)((a4 + 0x4)))));
    return 0x1;
}

int kmChangeContextSRCBlendMode(int a4)
{
    if ((unsigned int)a4 < (unsigned int)0xC) {
        switch ((a4 << 1)) {
            case 0:
            {
                *(unsigned int *)0x8C4EF598 = ((0x1FFFFFFF & (*(int *)0x8C4EF598)) | 0xA0000000);
                *(unsigned int *)0x8C4EF598 = ((0xE3FFFFFF & (*(int *)0x8C4EF598)) | 0x10000000);
            }
                break;
            case 2:
            {
                *(unsigned int *)0x8C4EF598 = ((0x1FFFFFFF & (*(int *)0x8C4EF598)) | 0x80000000);
                *(unsigned int *)0x8C4EF598 = ((0xE3FFFFFF & (*(int *)0x8C4EF598)) | 0x14000000);
            }
                break;
            case 4:
            {
                *(unsigned int *)0x8C4EF598 = ((0x1FFFFFFF & (*(int *)0x8C4EF598)) | 0xC0000000);
            }
                break;
            case 6:
            {
                *(unsigned int *)0x8C4EF598 = ((0x1FFFFFFF & (*(int *)0x8C4EF598)) | 0x40000000);
            }
                break;
            case 8:
            {
                *(unsigned int *)0x8C4EF598 = ((0x1FFFFFFF & (*(int *)0x8C4EF598)) | 0xE0000000);
            }
                break;
            case 10:
            {
                *(unsigned int *)0x8C4EF598 = ((0x1FFFFFFF & (*(int *)0x8C4EF598)) | 0x60000000);
            }
                break;
            case 12:
            {
                *(unsigned int *)0x8C4EF598 = ((0x1FFFFFFF & (*(int *)0x8C4EF598)) | 0xA0000000);
            }
                break;
            case 14:
            case 18:
            {
            }
                break;
            case 16:
            {
                *(unsigned int *)0x8C4EF598 = ((0x1FFFFFFF & (*(int *)0x8C4EF598)) | 0x80000000);
            }
                break;
            case 20:
            {
                *(unsigned int *)0x8C4EF598 = ((0x1FFFFFFF & (*(int *)0x8C4EF598)) | 0x20000000);
            }
                break;
            default:
            {
                *(unsigned int *)0x8C4EF598 = (0x1FFFFFFF & (*(int *)0x8C4EF598));
            }
                break;
        }
    }
    *(unsigned int *)0x8C099620 = (*(int *)0x8C4EF598);
    return 0x0;
}
