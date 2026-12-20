/* Straight-line functions with calls and guards (batch gen_en): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o44_int { char p[0x44]; int v; };
struct o48_int { char p[0x48]; int v; };
struct o7A_short { char p[0x7A]; short v; };
struct o7C_int { char p[0x7C]; int v; };
int FUN_8c02038e(int, int);
int FUN_8c021288(int, int, int, int);
int _div64(int, int, int, int);
int _mult64(int, int, int, int);
int _power(int, int, int);
int _rnd(int, int);
int _rsfts(int, int, int);
int _setsbit(int, int, int);
int game_memcpy(int, int, int);
int _calcnpw(int a4, int a5, int a6, int a7);
int FUN_8c03e430(int a4);
int FUN_8c03933a(int a4);

int _calcnpw(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t14;
    register int t12;
    register int t16;
    register int t10;
    register int t19;
    register int t20;

    *(unsigned short *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a7;
    *(unsigned short *)(((int)stk + 16)) = 0x8;
    if ((int)a6 > 0) {
        _power(a6, ((int)stk + 0), (((int)stk + 0) + 0x14));
        _div64(((int)stk + 0), (((int)stk + 0) + 0x14), (*(short *)(((int)stk + 4))), (*(int *)(((int)stk + 8))));
    } else {
        _power((-a6), ((int)stk + 0), (((int)stk + 0) + 0x14));
        _mult64(((int)stk + 0), (((int)stk + 0) + 0x14), (*(short *)(((int)stk + 4))), (*(int *)(((int)stk + 8))));
    }
    t10 = *(short *)(((int)stk + 0));
    t12 = (int)(short)((short)(0x3F - t10) / (short)(*(short *)(((int)stk + 16))));
    _setsbit((((int)stk + 0) + 0x14), 0x9, (0x42 - (short)(0x3F - t10)));
    t16 = 0x8;
    if ((int)0x8 >= (int)(short)t12) {
        t14 = 0x8;
        for (;;) {
            t14 = (short)t14;
            *(unsigned char *)(((((int)stk + 0) + 0x14) + t14)) = (*(signed char *)(((((short)t14 - (short)t12) + (((int)stk + 0) + 0x14)) + 0x0)));
            t14 = (t14 - 1);
            if ((int)(short)t14 < (int)(short)t12) {
                break;
            }
        }
        t16 = t14;
    }
    if ((int)(short)t16 >= 0) {
        t19 = t16;
        t20 = (((short)t16 + (((int)stk + 0) + 0x14)) + 0x1);
        for (;;) {
            t19 = (t19 - 1);
            *(unsigned char *)(((t20 - 0x1) + 0x0)) = 0x0;
            t20 = (t20 - 0x1);
            if ((int)(short)t19 < 0) {
                break;
            }
        }
    }
    _rsfts((((int)stk + 0) + 0x14), 0x9, ((0x3F - t10) - ((t12 << 2) << 1)));
    *(unsigned short *)(((int)stk + 0)) = 0x3F;
    _rnd((((int)stk + 0) + 0x14), 0x40);
    return (game_memcpy((*(int *)(((int)stk + 12))), (((int)stk + 0) + 0x14), 0x8));
}

int FUN_8c03e430(int a4)
{
    register int t1;
    register int t0;
    register int t2;
    int t3;
    register int t4;

    t0 = (((struct o7C_int *)(a4))->v);
    t1 = (((struct o44_int *)(a4))->v);
    t2 = (((struct o48_int *)(a4))->v);
    t3 = *(signed char *)((a4 + 0xA8));
    if ((t3 != 0) && (t3 != 1)) {
        *(unsigned int *)((t0 + 0x0)) = (FUN_8c02038e(t1, (0xFFF80000 + t2)));
        *(unsigned int *)(((t0 + 0x4) + 0x0)) = (FUN_8c02038e(t1, t2));
        t3 = t1;
        t4 = (0x80000 + t2);
    } else {
        *(unsigned int *)((t0 + 0x0)) = (FUN_8c02038e((0xFFF80000 + t1), t2));
        *(unsigned int *)(((t0 + 0x4) + 0x0)) = (FUN_8c02038e(t1, t2));
        t3 = (0x80000 + t1);
        t4 = t2;
    }
    *(unsigned int *)(((t0 + 0x8) + 0x0)) = (FUN_8c02038e(t3, t4));
    t1 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)((((struct o7A_short *)(a4))->v))) {
            break;
        }
        FUN_8c021288(((t1 << 2) + t0), 0x1, (*(signed char *)((a4 + 0x1D))), (*(short *)((a4 + 0x1E))));
        t1 = (t1 + 0x1);
    }
    return 0x7A;
}

int FUN_8c03933a(int a4)
{
    register int t0;
    register int t2;
    register int t1;

    t0 = *(int *)(((a4 + 0x44) + 0x4));
    t1 = (((struct o44_int *)(a4))->v);
    t2 = (((struct o7C_int *)(a4))->v);
    *(unsigned int *)((t2 + 0x0)) = (FUN_8c02038e((0xFFFC0000 + t1), (0xFFFC0000 + t0)));
    *(unsigned int *)((t2 + 0x4)) = (FUN_8c02038e((0x40000 + t1), (0xFFFC0000 + t0)));
    *(unsigned int *)((t2 + 0x8)) = (FUN_8c02038e((0xFFFC0000 + t1), (0x40000 + t0)));
    *(unsigned int *)((t2 + 0xC)) = (FUN_8c02038e((0x40000 + t1), (0x40000 + t0)));
    t0 = 0x0;
    for (;;) {
        if ((int)t0 >= (int)((((struct o7A_short *)(a4))->v))) {
            break;
        }
        FUN_8c021288(((t0 << 2) + t2), 0x1, 0xFFFFFFFF, (*(short *)((a4 + 0x1E))));
        t0 = (t0 + 0x1);
    }
    return 0x7A;
}
