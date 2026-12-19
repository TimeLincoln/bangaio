/* Straight-line functions with calls and guards (batch gen_al): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o4C_int { char p[0x4C]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o94_int { char p[0x94]; int v; };
int FUN_8c06c06c(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int sdMemBlkCheck(int);
int sdMemBlkGetStat(int, int);
int sdMemBlkSetRealUsePrm(int, int, int, int, int);
int sdMemBlkSetStat(int, int);
int sdMemBlkSetUserSetAdr(int, int);
int sdMemBlkSetUserSetCallback(int, int, int);
int sdMemBlkSetUserSetSz(int, int);
int sdMemBlkTransfer(int, int);
int sdMemBlkSetPrm(int a4, int a5, int a6, int a7, int a8);
int sdMemBlkCreate(int a4, int a5, int a6, int a7);
int sdMemBlkSetUserSetPrm(int a4, int a5, int a6, int a7, int a8);
int kmChangeContextZWriteDisable(int a4);
int sdHostCmdPrimBufFlush(void);
int FUN_8c07aa88(int a4);
int kmChangeContextFogMode(int a4);

int sdMemBlkSetPrm(int a4, int a5, int a6, int a7, int a8)
{
    register int t4;
    register int t1;
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = sdMemBlkSetRealUsePrm(a4, a5, a6, a7, a8);
    t4 = t1;
    if (t1 == 0) {
        t4 = (sdMemBlkSetUserSetPrm(a4, a5, a6, a7, a8));
    }
    _builtin_set_imask(t0);
    if (t4 != 0) {
        FUN_8c06c06c(0x8C06B7B4, t4);
    }
    return t4;
}

int sdMemBlkCreate(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)0x8C0912F0;
    t1 = (((struct o4C_int *)(t0))->v);
    t2 = 0xD000001;
    if (t0 == 0) {
    } else {
        t0 = t1;
        t1 = 0x0;
        for (;;) {
            if ((*(int *)((t0 + 0x0))) == 0x4B4C424D) {
                t1 = (t1 + 0x1);
                t0 = (t0 + 0x40);
                if ((int)t1 >= (int)0x40) {
                    break;
                }
                continue;
            }
            *(unsigned int *)((t0 + 0x0)) = 0x4B4C424D;
            *(unsigned int *)((a4 + 0x0)) = t0;
            t1 = 0x0;
            sdMemBlkSetStat(t0, t1);
            t1 = 0x0;
            t0 = (*(int *)((a4 + 0x0)));
            sdMemBlkSetPrm(t0, t1, 0x0, 0x0, 0x0);
            t3 = *(int *)0x8C0912F0;
            (((struct o54_uint *)(t3))->v) = (((((struct o54_int *)(t3))->v)) + 0x1);
            if (0x0 != 0) {
                t0 = 0x8C06B620;
                t1 = 0x0;
                FUN_8c06c06c(0x8C06B620, t1);
                return 0x0;
            }
            return 0x0;
        }
        *(unsigned int *)((a4 + 0x0)) = 0x0;
        t2 = 0x7000101;
    }
    if (t2 != 0) {
        FUN_8c06c06c(0x8C06B620, t2);
    }
    return t2;
}

int sdMemBlkSetUserSetPrm(int a4, int a5, int a6, int a7, int a8)
{
    int stk[4];
    register int t18;
    register int t1;

    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    *(unsigned int *)(((int)stk + 4)) = a7;
    t18 = 0xD000001;
    if ((*(int *)0x8C0912F0) == 0) {
    } else {
        t1 = sdMemBlkCheck(a4);
        t18 = t1;
        if (t1 == 0) {
            sdMemBlkGetStat(a4, ((int)stk + 0));
            t18 = 0x6000001;
            if ((*(int *)(((int)stk + 0))) == 2) {
            } else {
                sdMemBlkSetUserSetAdr(a4, (*(int *)(((int)stk + 12))));
                sdMemBlkSetUserSetSz(a4, (*(int *)(((int)stk + 8))));
                sdMemBlkSetUserSetCallback(a4, (*(int *)(((int)stk + 4))), a8);
                sdMemBlkSetStat(a4, 0x0);
                t18 = t1;
            }
        }
    }
    if (t18 != 0) {
        FUN_8c06c06c(0x8C080B88, t18);
    }
    return t18;
}

int kmChangeContextZWriteDisable(int a4)
{

    if (a4 != 0) {
        *(unsigned int *)0x8C4EF594 = ((*(int *)0x8C4EF594) | 0x4000000);
    } else {
        *(unsigned int *)0x8C4EF594 = ((*(int *)0x8C4EF594) & 0xFBFFFFFF);
    }
    *(unsigned int *)0x8C09961C = (*(int *)0x8C4EF594);
    return 0x0;
}

int sdHostCmdPrimBufFlush(void)
{
    register int t0;
    register int t1;
    register int t3;

    t0 = *(int *)0x8C0912F0;
    t1 = 0x0;
    if ((*(int *)((t0 + 0xC))) != 0) {
        if (((*(int *)((t0 + 0xC))) & 1) != 0) {
            *(unsigned int *)((t0 + 0xC)) = ((*(int *)((t0 + 0xC))) + 0x1);
        }
        t0 = sdMemBlkSetPrm((*(int *)(((*(int *)0x8C0912F0) + 0x30))), (*(int *)(((*(int *)0x8C0912F0) + 0x8))), (((*(int *)(((*(int *)0x8C0912F0) + 0xC))) << 2) << 2), 0x8C08CCBC, ((*(int *)0x8C0912F0) + 0x8));
        t1 = t0;
        if (t0 == 0) {
            t0 = sdMemBlkTransfer((*(int *)(((*(int *)0x8C0912F0) + 0x30))), ((((struct o94_int *)((*(int *)0x8C0912F0)))->v)));
            if (t0 == 0) {
                t3 = *(int *)0x8C0912F0;
                *(unsigned int *)((t3 + 0x28)) = ((*(int *)((t3 + 0x28))) + 0x1);
            }
            t1 = t0;
        }
    }
    if (t1 != 0) {
        FUN_8c06c06c(0x8C08CC48, t1);
    }
    return t1;
}

int FUN_8c07aa88(int a4)
{
    register int t12;
    register int t5;

    if (((*(int *)((a4 + 0x18))) & 4) == 0) {
        if ((*(int *)((a4 + 0x4))) != 1) {
            return 0x4;
        }
        t5 = *(int *)((a4 + 0x8));
        t12 = 0x3;
        if ((t5 & 0x38000000) != 0) {
            t12 = 0x1;
            if ((t5 & 0x38000000) != 0x8000000) {
                t12 = 0x2;
                if ((t5 & 0x38000000) != 0x10000000) {
                    t12 = a4;
                }
            }
        }
        *(unsigned int *)0x8C4EF56C = (((*(int *)0x8C52741C) & 0xFFFFFFF8) | t12);
        return 0x0;
    }
    return 0x4;
}

int kmChangeContextFogMode(int a4)
{
    *(unsigned int *)0x8C4EF598 = (((*(int *)0x8C4EF598) & 0xFF3FFFFF) | (a4 << 22));
    *(unsigned int *)0x8C099620 = (*(int *)0x8C4EF598);
    return 0x0;
}
