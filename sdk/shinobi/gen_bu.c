/* Straight-line functions with calls and guards (batch gen_bu): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o118_int { char p[0x118]; int v; };
struct o20C_int { char p[0x20C]; int v; };
struct o20C_uint { char p[0x20C]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
int FUN_8c0740d4(int, int);
extern void _builtin_set_imask(int);
int kdGetGunPosition(int, int);
int kmProcessVertexRenderState(int);
int kmSetVertexRenderState(int);
int mpdrv_stat_8c082610(int, int);
void syChainMasterHandlerPVR_H(int a4, int a5, int a6, int a7);
int FUN_8c06630a(int a4);
int FUN_8c06c67a(int a4, int a5, int a6);
int FUN_8c06c69c(int a4, int a5, int a6);
int FUN_8c06c708(int a4, int a5, int a6);
int FUN_8c06f81e(int a4, int a5);
int vmsfs_c_progress(int a4, int a5, int a6, int a7);
int _destructFiber(int a4, int a5, int a6, int a7);
int pdGunGetPosition(int a4, int a5);
int kdGetStatus(int a4, int a5);

void syChainMasterHandlerPVR_H(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t5;

    _builtin_set_imask(0x6);
    t2 = (*(int *)0x8C4E5A80);
    for (;;) {
        if (t2 == 0) {
            break;
        }
        t5 = ((int (*)(int, int, int, int))((*(int *)((t2 + 0x0)))))((*(int *)((t2 + 0x8))), a5, a6, a7);
        t2 = (*(int *)((t2 + 0x4)));
    }
}

int FUN_8c06630a(int a4)
{
    *(unsigned int *)(((*(int *)0x8C4EF03C) + 0x0)) = 0x10000;
    (((struct o5C_uint *)((*(int *)0x8C4EF03C)))->v) = a4;
    kmProcessVertexRenderState((*(int *)0x8C4EF03C));
    return kmSetVertexRenderState((*(int *)0x8C4EF03C));
}

int FUN_8c06c67a(int a4, int a5, int a6)
{
    int stk[4];

    *(unsigned int *)((((int)stk + 0) + 0x0)) = a4;
    *(unsigned int *)((((int)stk + 0) + 0x4)) = a5;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = a6;
    *(unsigned int *)((((int)stk + 0) + 0xC)) = 0x0;
    return (FUN_8c0740d4(0x14, ((int)stk + 0)));
}

int FUN_8c06c69c(int a4, int a5, int a6)
{
    int stk[4];

    *(unsigned int *)((((int)stk + 0) + 0x0)) = a4;
    *(unsigned int *)((((int)stk + 0) + 0x4)) = a5;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = a6;
    *(unsigned int *)((((int)stk + 0) + 0xC)) = 0x0;
    return (FUN_8c0740d4(0x15, ((int)stk + 0)));
}

int FUN_8c06c708(int a4, int a5, int a6)
{
    int stk[4];

    *(unsigned int *)((((int)stk + 0) + 0x0)) = a4;
    *(unsigned int *)((((int)stk + 0) + 0x4)) = a5;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = a6;
    *(unsigned int *)((((int)stk + 0) + 0xC)) = 0x0;
    return (FUN_8c0740d4(0x22, ((int)stk + 0)));
}

int FUN_8c06f81e(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t0 = 0xC0;
    t1 = a4;
    t2 = a5;
    for (;;) {
        t3 = 0x80;
        t4 = 0x0;
        t5 = 0x8;
        for (;;) {
            t6 = *(signed char *)((t2 + 0x0));
            t2 = (t2 + 0x1);
            if ((t6 & 8) != 0) {
                t4 = (t4 | t3);
            }
            t3 = ((unsigned int)t3 >> 1);
            t5 = (t5 - 0x1);
            if (t5 == 0) {
                break;
            }
        }
        *(unsigned char *)((t1 + 0x0)) = t4;
        t0 = (t0 - 0x1);
        t1 = (t1 + 0x1);
        if (t0 == 0) {
            break;
        }
    }
    return t6;
}

int vmsfs_c_progress(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (((((struct o78_int *)((((((a4 << 2) << 2) << 2) << 1) + 0x8C4E6190)))->v)) != 0) {
        t2 = (((struct o78_int *)((((((a4 << 2) << 2) << 2) << 1) + 0x8C4E6190)))->v);
        return ((int (*)(int, int, int, int))(t2))(a4, a5, a6, a7);
    }
    return 0x78;
}

int _destructFiber(int a4, int a5, int a6, int a7)
{
    register int t2;

    (((struct o20C_uint *)(a4))->v) = (((((struct o20C_int *)(a4))->v)) - 1);
    *(unsigned int *)((a5 + 0xC)) = 0x0;
    if (((((struct o118_int *)(a5))->v)) != 0) {
        t2 = (((struct o118_int *)(a5))->v);
        return ((int (*)(int, int, int, int))(t2))(a4, a5, a6, a7);
    }
    return 0x118;
}

int pdGunGetPosition(int a4, int a5)
{
    return kdGetGunPosition(a4, a5);
}

int kdGetStatus(int a4, int a5)
{
    return mpdrv_stat_8c082610(a4, a5);
}
