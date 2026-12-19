/* Straight-line functions with calls and guards (batch gen_m): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o20_int { char p[0x20]; int v; };
struct o30_int { char p[0x30]; int v; };
struct o34_int { char p[0x34]; int v; };
struct o34_ushort { char p[0x34]; unsigned short v; };
struct o3E_ushort { char p[0x3E]; unsigned short v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
int FUN_8c074298(int, int, int);
int FUN_8c074314(int, int, int);
int FUN_8c074362(int, int);
int FUN_8c084094(int, int, int);
int fmcalccrc(int, int);
int thunk_FUN_8c0742be(int, int, int);
int FUN_8c074554(int a4);
int FUN_8c0897b0(void);
int FUN_8c074498(int a4);
int kmfSetTimeOutCount(int a4, int a5);

int FUN_8c074554(int a4)
{
    register int t0;
    register int t3;
    register int t4;

    t0 = 0xFFFFFFFA;
    if ((*(short *)((a4 + 0x2))) == 0) {
        (((struct o34_ushort *)(a4))->v) = (*(int *)((a4 + 0x28)));
        thunk_FUN_8c0742be((*(int *)((a4 + 0x30))), ((a4 + 0x34) + 0x2), 0x3C);
        (((struct o3E_ushort *)((a4 + 0x34)))->v) = (fmcalccrc(0x3E, (a4 + 0x34)));
        FUN_8c074298((a4 + 0x34), ((*(int *)((a4 + 0xC))) + (((((*(int *)((a4 + 0x28))) + 0x1) << 2) << 2) << 2)), 0x40);
        t0 = 0xFFFFFFF6;
        if ((int)(*(int *)((a4 + 0x10))) >= (int)(*(int *)((a4 + 0x14)))) {
        } else {
            t0 = *(int *)((a4 + 0x14));
            FUN_8c074314(((*(int *)((a4 + 0x10))) + 0x1), ((*(int *)((a4 + 0xC))) + ((((t0 + 0x1) << 2) << 2) << 2)), (*(int *)((a4 + 0x18))));
            t3 = FUN_8c084094(((*(int *)((a4 + 0x4))) + ((((t0 + 0x1) << 2) << 2) << 2)), ((*(int *)((a4 + 0xC))) + ((((t0 + 0x1) << 2) << 2) << 2)), ((((*(int *)((a4 + 0x18))) << 2) << 2) << 2));
            t0 = 0xFFFFFFFE;
            if (t3 == ((((*(int *)((a4 + 0x18))) << 2) << 2) << 2)) {
                t3 = *(int *)((a4 + 0x10));
                *(unsigned int *)((a4 + 0x10)) = ((*(int *)((a4 + 0x10))) + 0x1);
                t4 = FUN_8c084094(((*(int *)((a4 + 0x4))) + ((((t3 + 0x1) << 2) << 2) << 2)), (a4 + 0x34), 0x40);
                t3 = 0x0;
                if (t4 != 64) {
                    t3 = 0xFFFFFFFE;
                }
                return t3;
            }
        }
    }
    return t0;
}

int FUN_8c0897b0(void)
{
    int t0;
    register int t2;
    register int t1;

    t2 = 0x0;
    for (;;) {
        if (((*(int *)(((t2 << 2) + 0x8C52749C))) != 5) && (t0 = *(int *)(((t2 << 2) + 0x8C52749C)), t0 != -3)) {
            t2 = (t2 + 0x1);
            if ((int)t2 >= (int)0x4) {
                return t0;
            }
            continue;
        }
        break;
    }
    *(unsigned int *)(((t2 << 2) + 0x8C52749C)) = 0x7;
    if (((((((struct o0_int *)0x8C527170)->v)) & 0x1) != 1) && ((t1 = (((struct o0_int *)0x8C527170)->v), (t1 & 0x2C) == 32) && (0x1 != 0))) {
        *(volatile unsigned int *)0xA05F8050 = (((((struct o30_int *)0x8C527454)->v)) + ((((struct o0_int *)0x8C527368)->v)));
        *(volatile unsigned int *)0xA05F8054 = (((((struct o34_int *)0x8C527454)->v)) + ((((struct o4_int *)0x8C527368)->v)));
    } else {
        if (((((struct o14_int *)0x8C527170)->v)) != 1) {
            *(volatile unsigned int *)0xA05F8050 = ((*(int *)((((t2 & 0x1) << 2) + 0x8C527484))) + ((((struct o0_int *)0x8C527368)->v)));
            *(volatile unsigned int *)0xA05F8054 = ((*(int *)((((t2 & 0x1) << 2) + 0x8C527484))) + ((((struct o4_int *)0x8C527368)->v)));
        }
    }
    t0 = *(int *)(((t2 << 2) + 0x8C52749C));
    t1 = t0;
    if (t0 != -3) {
        t0 = (((struct o0_int *)0x8C5273F8)->v);
        t2 = t0;
        if (t0 == 1) {
            *(volatile unsigned int *)0xA05F80E8 = ((((struct o0_int *)0x8C527454)->v));
            *(volatile unsigned int *)0xA05F8044 = ((((struct o20_int *)0x8C5273F8)->v));
            (((struct o0_uint *)0x8C5273F8)->v) = 0x0;
            t2 = 0x8C527418;
        }
        return t2;
    }
    return t1;
}

int FUN_8c074498(int a4)
{
    int stk[1];

    register int v0_0;
    register int v0_2;
    register int v0_3;
    register int v0_6;
    register int v0_4;
    register int v0_1;
    register int v0_5;
    v0_2 = a4;
    v0_0 = (v0_2);
    v0_1 = ((*(int *)((v0_2 + 0x4))));
    if (((*(short *)((v0_2 + 0x2))) != 0)) goto L_8C07453E;
    v0_3 = *(int *)((v0_0 + 0xC));
    v0_4 = (FUN_8c084094(v0_1, v0_3, 0x40)) != 64;
    v0_2 = (0x8C084094);
    v0_2 = (v0_1);
    v0_3 = ((v0_3 + 0x40));
    if (v0_4) goto L_8C074534;
    v0_6 = *(int *)((v0_0 + 0x14));
    v0_4 = (0x0);
    v0_2 = ((v0_2 + 0x40));
    v0_5 = (v0_6);
    if (((int)v0_6 <= 0)) goto L_8C074502;
    L_8C0744D4:;
    if (((unsigned short)(*(short *)((v0_3 + 0x0))) == 0xFFFF)) goto L_8C0744FA;
    v0_6 = (FUN_8c074362(v0_0, v0_3)) != 0;
    if (v0_6) goto L_8C0744FA;
    v0_6 = (FUN_8c084094(v0_2, v0_3, 0x40)) != 64;
    if (v0_6) goto L_8C074534;
    v0_4 = ((v0_4 + 0x1));
    v0_2 = ((v0_2 + 0x40));
    L_8C0744FA:;
    v0_6 = (int)(v0_5 - 1) > 0;
    v0_3 = ((v0_3 + 0x40));
    v0_5 = ((v0_5 - 1));
    if (v0_6) goto L_8C0744D4;
    L_8C074502:;
    *(unsigned int *)(((int)stk + 0)) = (((((*(int *)((v0_0 + 0x14))) + 0x1) << 2) << 2) << 2);
    FUN_8c074314(v0_4, v0_3, (*(int *)((v0_0 + 0x18))));
    v0_1 = FUN_8c084094(((*(int *)(((int)stk + 0))) + v0_1), v0_3, ((((*(int *)((v0_0 + 0x18))) << 2) << 2) << 2));
    if (!((v0_1 == ((((*(int *)((v0_0 + 0x18))) << 2) << 2) << 2)))) goto L_8C074534;
    *(unsigned int *)((v0_0 + 0x10)) = v0_4;
    v0_0 = (0x0);
    goto L_8C074540;
    L_8C074534:;
    v0_0 = (0xFFFFFFFE);
    L_8C074540:;
    return v0_0;
    L_8C07453E:;
    v0_0 = (0xFFFFFFFA);
    goto L_8C074540;
}

int kmfSetTimeOutCount(int a4, int a5)
{
    int t2;

    (((struct o4_uint *)0x8C527374)->v) = a4;
    (((struct o0_uint *)0x8C527374)->v) = a5;
    if (a5 == 0) {
        *(unsigned int *)0x8C527154 = ((*(int *)0x8C527154) | 0x10);
    } else {
        t2 = *(volatile int *)0xA05F689C;
        if ((t2 != 4) && ((t2 != 5) && ((t2 != 6) && (t2 != 8)))) {
            *(unsigned int *)0x8C527154 = ((*(int *)0x8C527154) & 0xFFFFFFEF);
        } else {
            *(unsigned int *)0x8C527154 = ((*(int *)0x8C527154) | 0x10);
        }
    }
    return 0x0;
}
