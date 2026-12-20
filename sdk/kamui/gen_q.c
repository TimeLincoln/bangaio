/* Straight-line functions with calls and guards (batch gen_q): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o58_int { char p[0x58]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
int FUN_8c06c06c(int, int);
int FUN_8c087642(int, int);
int FUN_8c087834(int, int, int, int, int, int);
int FUN_8c087b32(int, int, int, int);
int FUN_8c088060(int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int kmiDMAtoTARequest(int, ...);
int kmyConvertAddress64to32(int);
int game_memset(int, int, int);
int sdHostCmd2ndBufInit(int, int);
int sdHostCmdPrimBufInit(int);
int sdHostCmdSet(int);
int sdMemBlkCheck(int);
int sdMemBlkCreate(int);
int sdMemBlkGetStat(int, int);
int sdMemBlkInit(int, int);
int sdMemBlkQueueInit(int, int);
int sdMemBlkSetStat(int, int);
int sdMemBlkSetTransferMode(int);
int sdModuleRefInit(void);
int sdMoveWrkMemToSndMem(int, int, int, int, int);
int sdSysSetSlotMax(int, int, int);
int sdDrvPstmSetPitch(int a4, int a5, int a6);
int sdSysWrkInit(void);
int sdMemBlkCpuTransfer(int a4, int a5);
int kmiReqRestOfDMA(int a4);
int sdMemBlkQueuePush(int a4, int a5);
int kmiMIPalloc(int a4, int a5);
int kmiFBalloc(int a4, int a5);

int sdDrvPstmSetPitch(int a4, int a5, int a6)
{
    int stk[1];
    register int t4;
    register int t55;
    register int t1;
    register int t5;
    register int t0;
    register int t40;
    int t3;
    register int t25;
    register int t2;

    *(unsigned char *)(((int)stk + 0)) = a5;
    t0 = *(int *)0x8C0912F0;
    t55 = 0xD000001;
    if (t0 != 0) {
        t40 = 0x7000103;
        if (a4 != 0) {
            t25 = 0x3000001;
            if (((int)(short)a6 >= (int)0xFFFFE701) && ((int)(short)a6 <= (int)0x18FF)) {
                t1 = *(signed char *)((a4 + 0x0));
                t2 = *(int *)((t0 + 0x4));
                t3 = t1;
                t4 = 0x0;
                t5 = 0x0;
                for (;;) {
                    if ((int)t4 >= (int)(*(signed char *)((((t1 * 0x350) + t2) + 0x9)))) {
                        break;
                    }
                    t3 = (*(signed char *)(((int)stk + 0)));
                    if ((t3 != t4) && (t3 != -1)) {
                        t4 = (t4 + 0x1);
                        continue;
                    }
                    t3 = 0x8C527718;
                    (((struct o0_uint *)0x8C527718)->v) = 0x28;
                    (((struct o4_uchar *)0x8C527718)->v) = (*(signed char *)((((0x21C + ((t1 * 0x350) + t2)) + t4) + 0x0)));
                    (((struct o6_uchar *)0x8C527718)->v) = (0x8000 + (short)a6);
                    (((struct o7_uchar *)0x8C527718)->v) = ((int)(0x8000 + (short)a6) >> 8);
                    t5 = (sdHostCmdSet(t3));
                    if (t5 == 0) {
                        t4 = (t4 + 0x1);
                        continue;
                    }
                    break;
                }
                t25 = t5;
            }
            t40 = t25;
        }
        t55 = t40;
    }
    if (t55 != 0) {
        FUN_8c06c06c(0x8C08EB84, t55);
    }
    return t55;
}

int sdSysWrkInit(void)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    (((struct o0_uint *)0x8C0912F0)->v) = 0x8C4F5380;
    game_memset(0x8C4F5380, 0xFF, 0x444);
    (((struct o9C_uint *)(((((struct o0_int *)0x8C0912F0)->v))))->v) = 0x0;
    sdMemBlkInit(0x8C4F57D4, 0x40);
    sdMemBlkQueueInit(0x8C4F67D4, 0x40);
    sdHostCmdPrimBufInit(0x8C4F69E0);
    sdHostCmd2ndBufInit(0x8C4F6BF4, 0x100);
    *(unsigned int *)((((((struct o0_int *)0x8C0912F0)->v)) + 0x28)) = 0x0;
    *(unsigned int *)((((((struct o0_int *)0x8C0912F0)->v)) + 0x2C)) = 0x0;
    *(unsigned int *)((((((struct o0_int *)0x8C0912F0)->v)) + 0x24)) = 0x0;
    sdModuleRefInit();
    (((struct o4_uint *)0x8C0912F0)->v) = 0x0;
    sdMemBlkSetTransferMode(0x1);
    sdMemBlkCreate((((((struct o0_int *)0x8C0912F0)->v)) + 0x43C));
    sdMemBlkCreate((((((struct o0_int *)0x8C0912F0)->v)) + 0x440));
    _builtin_set_imask(t0);
    sdSysSetSlotMax(0x30, 0x8, 0x8);
    return 0x0;
}

int sdMemBlkCpuTransfer(int a4, int a5)
{
    int stk[4];
    register int t22;
    register int t4;
    register int t6;
    register int t1;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 12)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    t1 = sdMemBlkCheck(a4);
    t22 = 0x7000103;
    if (t1 != 0) {
    } else {
        sdMemBlkGetStat(a4, ((int)stk + 4));
        t22 = 0x6000001;
        if ((*(int *)(((int)stk + 4))) == 2) {
        } else {
            *(unsigned int *)((a4 + 0x8)) = 0x0;
            t4 = sdMemBlkSetStat(a4, 0x2);
            t22 = t4;
            if (t4 == 0) {
                (((struct o64_uint *)((*(int *)0x8C0912F0)))->v) = a4;
                t6 = *(int *)0x8C0912F0;
                (((struct o58_uint *)(t6))->v) = (((((struct o58_int *)(t6))->v)) + 0x1);
                (((struct o64_uint *)((*(int *)0x8C0912F0)))->v) = a4;
                *(int *)((int)stk + 0) = a4;
                t22 = (sdMoveWrkMemToSndMem((*(int *)((a4 + 0x1C))), (*(int *)(((int)stk + 8))), (*(int *)((a4 + 0x20))), 0x8C08CDCC, a4));
            }
        }
    }
    if (t22 != 0) {
        FUN_8c06c06c(0x8C0804C0, t22);
    }
    _builtin_set_imask((*(int *)(((int)stk + 12))));
    return t22;
}


int sdMemBlkQueuePush(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = *(int *)0x8C0912F0;
    t2 = 0xD000001;
    if (t1 == 0) {
    } else {
        t2 = 0x6000101;
        if ((int)((((struct o6C_int *)(t1))->v)) <= (int)((((struct o78_int *)(t1))->v))) {
        } else {
            *(unsigned int *)(((((((((struct o70_int *)(t1))->v)) << 2) << 1) + ((((struct o68_int *)(t1))->v))) + 0x0)) = a4;
            t1 = *(int *)0x8C0912F0;
            *(unsigned int *)(((((((((struct o70_int *)(t1))->v)) << 2) << 1) + ((((struct o68_int *)(t1))->v))) + 0x4)) = a5;
            t1 = *(int *)0x8C0912F0;
            (((struct o70_uint *)(t1))->v) = (((((struct o70_int *)(t1))->v)) + 0x1);
            t1 = *(int *)0x8C0912F0;
            if (((((struct o70_int *)(t1))->v)) == ((((struct o6C_int *)(t1))->v))) {
                (((struct o70_uint *)((*(int *)0x8C0912F0)))->v) = 0x0;
            }
            t1 = *(int *)0x8C0912F0;
            (((struct o78_uint *)(t1))->v) = (((((struct o78_int *)(t1))->v)) + 0x1);
            t2 = 0x0;
        }
    }
    if (t2 != 0) {
        FUN_8c06c06c(0x8C0809AC, t2);
    }
    _builtin_set_imask(t0);
    return t2;
}

int kmiMIPalloc(int a4, int a5)
{
    int stk[12];
    register int t2;
    register int t8;
    register int t0;
    register int t12;
    register int t5;
    register int t13;
    register int t23;

    t0 = ((~(((~a4) + 0x1) & 0x1F)) + 0x1);
    if ((int)a4 >= 0) {
        t0 = (a4 & 0x1F);
    }
    t2 = a4;
    if (t0 != 0) {
        t2 = (a4 + (0x20 - t0));
    }
    t5 = FUN_8c088060(0x0, t2, a5);
    t8 = t5;
    if (t5 == 0) {
        t8 = (FUN_8c088060(0x1, t2, a5));
    }
    if (t8 != 0) {
        *(unsigned int *)((a5 + 0x1C)) = (*(int *)((t8 + 0xC)));
        *(unsigned int *)((t8 + 0x14)) = a5;
        *(unsigned short *)((t8 + 0x0)) = ((*(short *)((t8 + 0x0))) | 0x4);
        return 0x0;
    } else {
        t12 = FUN_8c087642(t2, a5);
        t23 = 0x3;
        if (t12 == -1) {
        } else {
            t13 = FUN_8c087834(0x0, t12, t2, a5, 0x1, 0x1);
            t23 = t13;
            if (t13 == 0) {
                *(int *)((int)stk + 4) = 0x0;
                *(int *)((int)stk + 0) = 0x1;
                return (FUN_8c087834(0x1, ((*(int *)0x8C099864) + t12), t2, (((int)stk + 0) + 0x8), 0x1, 0x0));
            }
        }
    }
    return t23;
}

int kmiFBalloc(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = ((~(((~a4) + 0x1) & 0x1F)) + 0x1);
    if ((int)a4 >= 0) {
        t0 = (a4 & 0x1F);
    }
    t1 = a4;
    if (t0 != 0) {
        t1 = (a4 + (0x20 - t0));
    }
    if (((((struct o20_int *)0x8C099880)->v)) != t1) {
        if (((*(int *)0x8C527154) & 4) != 0) {
            t0 = 0x0;
            if ((unsigned int)((((struct o0_int *)0x8C099880)->v)) < (unsigned int)((((struct o14_int *)0x8C099880)->v))) {
                t0 = 0x1;
            }
            t2 = (FUN_8c087b32(t0, (t1 << 1), a5, 0x8));
        } else {
            t2 = (FUN_8c087b32(0x0, (t1 << 1), a5, 0x8));
        }
        if (t2 == 0) {
            (((struct o20_uint *)0x8C099880)->v) = t1;
            (((struct o1C_uint *)0x8C099880)->v) = (*(int *)((a5 + 0x1C)));
            t0 = *(int *)((a5 + 0x1C));
            *(unsigned int *)((a5 + 0x14)) = t1;
            *(unsigned int *)((a5 + 0x1C)) = (kmyConvertAddress64to32(t0));
        }
        return t2;
    } else {
        *(unsigned int *)((a5 + 0x14)) = t1;
        *(unsigned int *)((a5 + 0x1C)) = (kmyConvertAddress64to32((((((struct o1C_int *)0x8C099880)->v)) + 0x4)));
        (((struct o20_uint *)0x8C099880)->v) = 0x0;
        (((struct o1C_uint *)0x8C099880)->v) = 0x0;
        return 0x0;
    }
    return t0;
}
