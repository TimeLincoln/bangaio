/* Straight-line functions with calls and guards (batch gen_fp): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o40_int { char p[0x40]; int v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4C_short { char p[0x4C]; short v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
int FUN_8c061f94(int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int gdFsReqRd32(int, int, int);
int gdFsWaitCompleteReq(int);
int gdFsMovePickup(int a4, int a5, int a6, int a7);
int gdFsRead(int a4, int a5, int a6);

int gdFsMovePickup(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t3;
    register int t1;
    register int t4;

    t1 = 0xFFFFFFF6;
    if ((a4 != 0) && (t0 = (((struct o4C_short *)(a4))->v), t0 != 0)) {
        t0 = 0xFFFFFFF3;
        if ((*(int *)(((*(int *)((a4 + 0x0))) + 0x1C))) == 0) {
            t0 = _builtin_get_imask();
            _builtin_set_imask(0xF);
            t3 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)(((*(int *)((a4 + 0x0))) + 0xC))) + 0x18)))))(((*(int *)((a4 + 0x8))) + (*(int *)((a4 + 0x14)))), a5, a6, a7);
            if (t3 != 0) {
                *(unsigned int *)((a4 + 0x3C)) = t3;
                (((struct o50_ushort *)(a4))->v) = 0x3;
                (((struct o48_ushort *)(a4))->v) = 0x2;
                *(unsigned int *)(((*(int *)((a4 + 0x0))) + 0x1C)) = a4;
                t4 = ((int (*)(void))(((((struct o40_int *)((*(int *)(((*(int *)((a4 + 0x0))) + 0xC)))))->v))))();
            }
            _builtin_set_imask(t0);
            t0 = 0xFFFFFFF3;
            if (t3 != 0) {
                t0 = (gdFsWaitCompleteReq(a4));
            }
        }
        return t0;
    }
    return t1;
}

int gdFsRead(int a4, int a5, int a6)
{
    int t0;
    register int t5;
    register int t6;
    register int t1;
    register int t7;
    register int t8;
    register int t3;
    register int t4;
    register int t2;

    t3 = 0x0;
    if ((0x1F & a6) == 0) {
        t3 = 0x1;
    }
    t4 = 0x1F;
    t5 = 0x0;
    t6 = a5;
    t7 = 0x0;
    for (;;) {
        if ((int)t7 >= (int)0x4E20) {
            break;
        }
        t8 = t3;
        if (t8 == 1) {
            t6 = a5;
            t5 = a4;
            t8 = (gdFsReqRd32(t5, t6, a6));
        } else {
            t6 = a5;
            t5 = a4;
            t8 = (FUN_8c061f94(t5, t6, a6));
        }
        t5 = t8;
        if ((t5 == 0) && ((a5 != 0) && (t0 = *(int *)((a4 + 0x14)), t1 = t0, t2 = *(int *)((a4 + 0x10)), t4 = t2, (int)t1 < (int)t4))) {
            t6 = 0xC350;
            for (;;) {
                if (t6 == 0) {
                    break;
                }
                t6 = (t6 - 1);
            }
            t7 = (t7 + 0x1);
            continue;
        }
        break;
    }
    t0 = 0xFFFFFFEB;
    if (t7 == 0x4E20) {
    } else {
        t1 = t5;
        if ((int)t5 >= 0) {
            t1 = (gdFsWaitCompleteReq(a4));
        }
        return t1;
    }
    return t0;
}
