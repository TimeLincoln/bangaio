/* Straight-line functions with calls and guards (batch gen_eq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
int syTmrInt1SetEx(int, int, int, int);
int vmsfs_c_dispatch(int, int, int, int);
int FUN_8c08f4ac(void);
int vmsfs_c_fiber6(int a4, int a5, int a6, int a7);
int syTmrInt1Set(int a4, int a5, int a6);
int vmsfs_c_fiber0(int a4, int a5, int a6, int a7);
int vmsfs_c_fiber1(int a4, int a5, int a6, int a7);
int vmsfs_c_fiber2(int a4, int a5, int a6, int a7);
int vmsfs_c_fiber5(int a4, int a5, int a6, int a7);
int vmsfs_c_fiber4(int a4, int a5, int a6, int a7);
int vmsfs_c_fiber3(int a4, int a5, int a6, int a7);
int vmsfs_c_fiber7(int a4, int a5, int a6, int a7);

int FUN_8c08f4ac(void)
{
    int stk[3];
    register int t16;
    register int t24;
    register int t2;
    register int t0;
    register int t1;

    t0 = *(volatile signed char *)0xFFC00004;
    *(volatile unsigned char *)0xFFC00004 = (t0 & 0xFE);
    t1 = *(volatile signed char *)0xFFC00004;
    *(unsigned int *)(((int)stk + 0)) = (unsigned char)t1;
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    for (;;) {
        if ((int)(*(int *)(((int)stk + 0))) >= (int)0x50000) {
            break;
        }
        t2 = (*(int *)(((int)stk + 0)));
        t2 = (t2 + 0x1);
        *(unsigned int *)(((int)stk + 0)) = t2;
    }
    if (((unsigned char)(*(signed char *)(((((((struct o0_int *)0x8C5296C0)->v)) + 0x1C) + 0x0))) & 4) != 0) {
        (((struct o8_uint *)0x8C5296C0)->v) = 0x0;
    } else {
        (((struct o8_uint *)0x8C5296C0)->v) = 0x1;
    }
    if (((((struct o8_int *)0x8C5296C0)->v)) != 0) {
        
        (((struct o0_uint *)0x8C5296C0)->v) = 0xFFE00000;
        *(volatile unsigned char *)0xFFE00008 = 0x0;
        *(unsigned char *)(((((((struct o0_int *)0x8C5296C0)->v)) + 0x8) + 0x0)) = 0x0;
        *(unsigned char *)((((((struct o0_int *)0x8C5296C0)->v)) + 0x0)) = 0x0;
        *(unsigned char *)(((((((struct o0_int *)0x8C5296C0)->v)) + 0x4) + 0x0)) = 0x28;
        *(unsigned int *)(((int)stk + 4)) = 0x0;
        t16 = 0xFFE00008;
        for (;;) {
            if ((int)(*(int *)(((int)stk + 4))) >= (int)0x80000) {
                break;
            }
            t16 = (*(int *)(((int)stk + 4)));
            t16 = (t16 + 0x1);
            *(unsigned int *)(((int)stk + 4)) = t16;
        }
        *(unsigned char *)(((((((struct o0_int *)0x8C5296C0)->v)) + 0x8) + 0x0)) = 0x30;
    } else {
        (((struct o4_uint *)0x8C5296C0)->v) = 0xFFE80000;
        *(volatile unsigned short *)0xFFE80008 = 0x0;
        *(unsigned short *)(((((((struct o4_int *)0x8C5296C0)->v)) + 0x18) + 0x0)) = 0x6;
        *(unsigned short *)(((((((struct o4_int *)0x8C5296C0)->v)) + 0x8) + 0x0)) = 0x0;
        *(unsigned short *)((((((struct o4_int *)0x8C5296C0)->v)) + 0x0)) = 0x0;
        *(unsigned char *)(((((((struct o4_int *)0x8C5296C0)->v)) + 0x4) + 0x0)) = 0x28;
        *(unsigned int *)(((int)stk + 8)) = 0x0;
        t24 = 0xFFE80008;
        for (;;) {
            if ((int)(*(int *)(((int)stk + 8))) >= (int)0x80000) {
                break;
            }
            t24 = (*(int *)(((int)stk + 8)));
            t24 = (t24 + 0x1);
            *(unsigned int *)(((int)stk + 8)) = t24;
        }
        *(unsigned short *)(((((((struct o4_int *)0x8C5296C0)->v)) + 0x18) + 0x0)) = 0x308;
        *(unsigned short *)(((((((struct o4_int *)0x8C5296C0)->v)) + 0x8) + 0x0)) = 0x30;
    }
    return ((((struct o8_int *)0x8C5296C0)->v));
}

int vmsfs_c_fiber6(int a4, int a5, int a6, int a7)
{
    return vmsfs_c_dispatch(0x6, a5, a6, a7);
}

int syTmrInt1Set(int a4, int a5, int a6)
{
    return syTmrInt1SetEx(a4, a5, a6, 0x2);
}

int vmsfs_c_fiber0(int a4, int a5, int a6, int a7)
{
    return vmsfs_c_dispatch(0x0, a5, a6, a7);
}

int vmsfs_c_fiber1(int a4, int a5, int a6, int a7)
{
    return vmsfs_c_dispatch(0x1, a5, a6, a7);
}

int vmsfs_c_fiber2(int a4, int a5, int a6, int a7)
{
    return vmsfs_c_dispatch(0x2, a5, a6, a7);
}

int vmsfs_c_fiber5(int a4, int a5, int a6, int a7)
{
    return vmsfs_c_dispatch(0x5, a5, a6, a7);
}

int vmsfs_c_fiber4(int a4, int a5, int a6, int a7)
{
    return vmsfs_c_dispatch(0x4, a5, a6, a7);
}

int vmsfs_c_fiber3(int a4, int a5, int a6, int a7)
{
    return vmsfs_c_dispatch(0x3, a5, a6, a7);
}

int vmsfs_c_fiber7(int a4, int a5, int a6, int a7)
{
    return vmsfs_c_dispatch(0x7, a5, a6, a7);
}
