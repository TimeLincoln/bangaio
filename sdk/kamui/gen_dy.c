/* Straight-line functions with calls and guards (batch gen_dy): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o234_uint { char p[0x234]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_int { char p[0x34]; int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_int { char p[0x38]; int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c068414(int, int);
int FUN_8c06aa64(int, int, int);
int FUN_8c074b94(int, int, int);
int FUN_8c084340(int, int, int);
int FUN_8c08436a(int);
extern void _builtin_prefetch(void *);
int kmfGetInternalSystemMetrics(int);
int kmiWriteRegister_8c08aba4(int, int);
int game_strlen(int);
int FUN_8c066b3c(int a4);
int FUN_8c078918(int a4, int a5);
int kmiProcessVertex_09(int a4);
int FUN_8c068a5e(int a4, int a5);
int FUN_8c08ae5c(int a4, int a5, int a6);
int FUN_8c06abd8(int a4, int a5);
int kmiProcessVertex_00(int a4);

int FUN_8c066b3c(int a4)
{
    int stk[50];
    register float u12;
    register float u23;
    register int t9;
    register int t20;
    register int t2;
    register float u18;
    register float u29;
    register int t46;
    register int t47;
    register float u15;
    register float u26;

    kmfGetInternalSystemMetrics(((int)stk + 0));
    *(unsigned int *)((a4 + 0x0)) = (*(int *)(((int)stk + 12)));
    t2 = *(int *)(((int)stk + 20));
    *(unsigned int *)((a4 + 0x4)) = t2;
    if ((unsigned int)(*(int *)((a4 + 0x8))) < (unsigned int)t2) {
        *(unsigned int *)((a4 + 0x8)) = (*(int *)(((int)stk + 20)));
    }
    FUN_8c074b94((a4 + 0xC), (0x80 + ((int)stk + 0)), 0x14);
    FUN_8c074b94((a4 + 0x20), (0x94 + ((int)stk + 0)), 0x14);
    t9 = *(int *)(((int)stk + 168));
    u12 = (float)t9;
    if ((int)t9 < 0) {
        u12 = ((float)t9 + 4.2949673e+09f);
    }
    u18 = (u12 * 1.27999997f);
    if ((u12 * 1.27999997f) > 2.14748365e+09f) {
        u15 = (u12 * 1.27999997f);
        u18 = (u15 + -4.2949673e+09f);
    }
    *(unsigned int *)((a4 + 0x34)) = (int)u18;
    t20 = *(int *)(((int)stk + 172));
    u23 = (float)t20;
    if ((int)t20 < 0) {
        u23 = ((float)t20 + 4.2949673e+09f);
    }
    u29 = (u23 * 1.27999997f);
    if ((u23 * 1.27999997f) > 2.14748365e+09f) {
        u26 = (u23 * 1.27999997f);
        u29 = (u26 + -4.2949673e+09f);
    }
    *(unsigned int *)((a4 + 0x38)) = (int)u29;
    (((struct o0_uint *)0x8C4EEBB4)->v) = ((*(int *)(((int)stk + 48))) | 0xA5000000);
    (((struct o4_uint *)0x8C4EEBB4)->v) = (0xA5000000 | (*(int *)(((int)stk + 52))));
    *(unsigned int *)((a4 + 0x3C)) = ((*(int *)(((*(int *)0x8C4EF05C) + 0x0))) - ((((struct o0_int *)0x8C4EE974)->v)));
    (((struct o40_uint *)(a4))->v) = ((*(int *)(((*(int *)0x8C4EF05C) + 0x4))) - ((((struct o4_int *)0x8C4EE974)->v)));
    (((struct o44_uint *)(a4))->v) = ((*(int *)(((*(int *)0x8C4EF05C) + 0x8))) - ((((struct o8_int *)0x8C4EE974)->v)));
    (((struct o48_uint *)(a4))->v) = ((*(int *)(((*(int *)0x8C4EF05C) + 0xC))) - ((((struct oC_int *)0x8C4EE974)->v)));
    t46 = (((struct o10_int *)0x8C4EE974)->v);
    t47 = *(int *)(((*(int *)0x8C4EF05C) + 0x10));
    (((struct o4C_uint *)(a4))->v) = (t47 - t46);
    return (t47 - t46);
}

int FUN_8c078918(int a4, int a5)
{

    register int v0_1;
    register int v0_2;
    register int v0_0;
    v0_0 = a4;
    v0_2 = a5;
    v0_1 = (v0_2);
    if ((v0_2 == 0)) goto L_8C0789A0;
    if ((v0_1 == 1)) goto L_8C0789A8;
    if ((v0_1 == 2)) goto L_8C0789B0;
    if ((v0_1 == 3)) goto L_8C0789B8;
    if ((v0_1 == 4)) goto L_8C0789C0;
    if ((v0_1 != 5)) goto L_8C078936;
    v0_1 = (0x25C);
    v0_2 = (0x8C078E48);
    L_8C078A14:;
    *(unsigned int *)((v0_0 + v0_1)) = v0_2;
    L_8C078A1E:;
    return v0_1;
    L_8C078936:;
    if ((v0_1 != 6)) goto L_8C07893E;
    v0_1 = (0x264);
    v0_2 = (0x8C078E4C);
    L_8C078A1C:;
    *(unsigned int *)((v0_0 + v0_1)) = v0_2;
    goto L_8C078A1E;
    L_8C07893E:;
    if ((v0_1 != 7)) goto L_8C078946;
    v0_1 = (0x26C);
    v0_2 = (0x8C078E50);
    goto L_8C078A14;
    L_8C078946:;
    if ((v0_1 != 8)) goto L_8C07894E;
    v0_1 = (0x274);
    v0_2 = (0x8C078E54);
    goto L_8C078A1C;
    L_8C07894E:;
    goto L_8C078A1E;
    L_8C0789C0:;
    v0_1 = (0x254);
    v0_2 = (0x8C078E44);
    goto L_8C078A1C;
    L_8C0789B8:;
    v0_1 = (0x24C);
    v0_2 = (0x8C078E40);
    goto L_8C078A14;
    L_8C0789B0:;
    v0_1 = (0x244);
    v0_2 = (0x8C078E1A);
    goto L_8C078A1C;
    L_8C0789A8:;
    v0_1 = (0x23C);
    v0_2 = (0x8C078E16);
    goto L_8C078A14;
    L_8C0789A0:;
    (((struct o234_uint *)(v0_0))->v) = 0x8C078E12;
    v0_1 = (0x234);
    goto L_8C078A1E;
}

int kmiProcessVertex_09(int a4)
{
    int stk[4];
    register int t3;
    register int t5;
    register int t31;

    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0)) = (*(int *)((a4 + 0x8)));
    t3 = (((struct o4_int *)0x8C5272EC)->v);
    *(unsigned int *)(((int)stk + 0)) = ((((struct o8_int *)0x8C5272EC)->v));
    t5 = (((struct oC_int *)0x8C5272EC)->v);
    (((struct o0_uint *)0x8C5271F4)->v) = t3;
    (((struct o4_uint *)0x8C5271F4)->v) = (*(int *)(((int)stk + 0)));
    (((struct o8_uint *)0x8C5271F4)->v) = t5;
    (((struct oC_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x4)));
    (((struct o10_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x8)));
    (((struct o14_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    (((struct o18_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x10)));
    (((struct o1C_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x4)));
    (((struct o20_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x8)));
    (((struct o24_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0xC)));
    (((struct o28_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x10)));
    (((struct o2C_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x4)));
    (((struct o30_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x8)));
    (((struct o34_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0xC)));
    (((struct o38_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x10)));
    (((struct o0_uint *)0x8C5272EC)->v) = 0x3C;
    t31 = FUN_8c08436a(t3);
    FUN_8c084340(t31, 0x0, 0x0);
    (((struct o14_uint *)0x8C5272EC)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    return 0x0;
}

int FUN_8c068a5e(int a4, int a5)
{
    register int t11;
    register int t12;
    register float u5;
    register int t28;

    (((struct o4_float *)0x8C4E4744)->v) = (*(float *)(((*(int *)((a4 + 0x0))) + 0x0)));
    (((struct o8_float *)0x8C4E4744)->v) = ((((struct o4_float *)((*(int *)((a4 + 0x0)))))->v));
    u5 = *(float *)0x8C068BCC;
    (((struct o10_float *)0x8C4E4744)->v) = ((float)(*(short *)(((*(int *)((a4 + 0x8))) + 0x0))) * u5);
    (((struct o14_float *)0x8C4E4744)->v) = ((float)(*(short *)(((*(int *)((a4 + 0x8))) + 0x2))) * u5);
    (((struct o18_uint *)0x8C4E4744)->v) = (*(int *)(((*(int *)((a4 + 0x4))) + 0x0)));
    (((struct o0_uint *)0x8C4E4744)->v) = 0xE0000000;
    { struct mv8 { int w[8]; }; *(struct mv8 *)(0x8C4E4784) = *(struct mv8 *)(0x8C4E4744); }
    t28 = 0x0;
    if ((int)0x1 < (int)a5) {
        t11 = 0x1;
        for (;;) {
            t12 = (t11 % 0x2);
            (((struct o4_float *)(((((t12 << 2) << 2) << 1) + 0x8C4E4744)))->v) = (*(float *)((((*(int *)((a4 + 0x0))) + ((t11 << 2) << 1)) + 0x0)));
            (((struct o8_float *)(((((t12 << 2) << 2) << 1) + 0x8C4E4744)))->v) = ((((struct o4_float *)((((t11 << 2) << 1) + (*(int *)((a4 + 0x0))))))->v));
            (((struct o10_float *)(((((t12 << 2) << 2) << 1) + 0x8C4E4744)))->v) = ((float)(*(short *)((((*(int *)((a4 + 0x8))) + (t11 << 2)) + 0x0))) * u5);
            (((struct o14_float *)(((((t12 << 2) << 2) << 1) + 0x8C4E4744)))->v) = ((float)(*(short *)((((*(int *)((a4 + 0x8))) + (t11 << 2)) + 0x2))) * u5);
            *(unsigned int *)((((((t12 << 2) << 2) << 1) + 0x8C4E4744) + 0x18)) = (*(int *)((((t11 << 2) + (*(int *)((a4 + 0x4)))) + 0x0)));
            *(unsigned int *)((((((t12 << 2) << 2) << 1) + 0x8C4E4744) + 0x0)) = 0xE0000000;
            FUN_8c068414(0x8C4E4744, 0x8C4E4764);
            t11 = (t11 + 0x1);
            if ((int)t11 >= (int)a5) {
                break;
            }
        }
        t28 = t12;
    }
    return FUN_8c068414(((((t28 << 2) << 2) << 1) + 0x8C4E4744), 0x8C4E4784);
}

int FUN_8c08ae5c(int a4, int a5, int a6)
{
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t22;

    kmiWriteRegister_8c08aba4(0x124, (*(int *)(((((a6 << 2) << 2) << 1) + 0x8C5275C8))));
    kmiWriteRegister_8c08aba4(0x12C, (*(int *)(((((a6 << 2) << 2) << 1) + 0x8C5275CC))));
    kmiWriteRegister_8c08aba4(0x128, (*(int *)(((((a6 << 2) << 2) << 1) + 0x8C5275D4))));
    kmiWriteRegister_8c08aba4(0x130, (*(int *)(((((a6 << 2) << 2) << 1) + 0x8C5275D8))));
    kmiWriteRegister_8c08aba4(0x13C, ((((a5 - 1) << 16) + a4) - 1));
    t10 = (((struct o4_int *)0x8C5275FC)->v);
    t11 = (((struct o8_int *)0x8C5275FC)->v);
    t12 = (((struct oC_int *)0x8C5275FC)->v);
    t13 = (((struct o10_int *)0x8C5275FC)->v);
    if ((*(int *)0x8C527150) == 6) {
        t22 = ((((((t10 & 0x3) | (((t11 & 0x3) << 2) << 2)) | ((t12 & 0x3) << 8)) | ((((t13 & 0x3) << 8) << 2) << 2)) | ((((0x1 & ((((struct o0_int *)0x8C5275FC)->v))) << 16) << 2) << 2)) | ((0x3 & ((((struct o14_int *)0x8C5275FC)->v))) << 16));
    } else {
        t22 = (((((t10 & 0x3) | (((t11 & 0x3) << 2) << 2)) | ((t12 & 0x3) << 8)) | ((((t13 & 0x3) << 8) << 2) << 2)) | ((0x1 & ((((struct o0_int *)0x8C5275FC)->v))) << 16));
    }
    kmiWriteRegister_8c08aba4(0x140, t22);
    return (kmiWriteRegister_8c08aba4(0x144, 0x80000000));
}

int FUN_8c06abd8(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    register int t4;

    *(unsigned int *)0x8C0914B0 = 0xFFFFFFFE;
    t0 = *(int *)(((*(int *)0x8C4EF05C) + 0x8));
    (((struct o0_uint *)0x8C4E47E8)->v) = t0;
    (((struct o8_uint *)0x8C4E47E8)->v) = (t0 & 0xFC000000);
    t0 = (((struct o0_int *)0x8C4E47E8)->v);
    (((struct o4_uint *)0x8C4E47E8)->v) = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF00003C = ((((struct o4_int *)0x8C4E47E8)->v));
    t0 = (((struct o0_int *)0x8C4E47E8)->v);
    (((struct o3C_uint *)0x8C4E47A8)->v) = ((((t0 & 0x3FFFFFF) | 0xE0000000) + 0x10) - 4);
    *(unsigned int *)((((((t0 & 0x3FFFFFF) | 0xE0000000) + 0x10) - 4) + 0x0)) = ((((struct o2C_int *)0x8C4E47A8)->v));
    t0 = (((struct o3C_int *)0x8C4E47A8)->v);
    (((struct o3C_uint *)0x8C4E47A8)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = ((((struct o30_int *)0x8C4E47A8)->v));
    t0 = (((struct o3C_int *)0x8C4E47A8)->v);
    (((struct o3C_uint *)0x8C4E47A8)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = ((((struct o38_int *)0x8C4E47A8)->v));
    t0 = (((struct o3C_int *)0x8C4E47A8)->v);
    (((struct o3C_uint *)0x8C4E47A8)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = ((((struct o34_int *)0x8C4E47A8)->v));
    t0 = (((struct o3C_int *)0x8C4E47A8)->v);
    _builtin_prefetch((void *)t0);
    (((struct o3C_uint *)0x8C4E47A8)->v) = (t0 + 0x20);
    u0 = (((struct o0_float *)0x8C4E47A8)->v);
    t0 = game_strlen(a5);
    if ((int)(short)t0 > 0) {
        t1 = 0x0;
        t2 = (int)((float)(short)((unsigned int)a4 >> 16) * u0);
        t3 = a5;
        for (;;) {
            t4 = *(signed char *)((t3 + 0x0));
            t3 = (t3 + 0x1);
            FUN_8c06aa64(t2, (int)((float)(short)a4 * u0), t4);
            t2 = (short)t2;
            t1 = (t1 + 0x1);
            t2 = (int)((float)t2 + ((((struct o0_float *)0x8C4E47A8)->v)));
            if ((int)(short)t1 >= (int)(short)t0) {
                break;
            }
        }
    }
    t0 = (((struct o3C_int *)0x8C4E47A8)->v);
    t1 = (((struct o8_int *)0x8C4E47E8)->v);
    *(unsigned int *)(((*(int *)0x8C4EF05C) + 0x8)) = ((t0 & 0x3FFFFFF) | t1);
    return ((t0 & 0x3FFFFFF) | t1);
}

int kmiProcessVertex_00(int a4)
{
    int stk[4];
    register int t3;
    register int t5;
    register int t31;

    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0)) = (*(int *)((a4 + 0x8)));
    t3 = (((struct o4_int *)0x8C5272EC)->v);
    *(unsigned int *)(((int)stk + 0)) = ((((struct o8_int *)0x8C5272EC)->v));
    t5 = (((struct oC_int *)0x8C5272EC)->v);
    (((struct o0_uint *)0x8C5271F4)->v) = t3;
    (((struct o4_uint *)0x8C5271F4)->v) = (*(int *)(((int)stk + 0)));
    (((struct o8_uint *)0x8C5271F4)->v) = t5;
    (((struct oC_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x4)));
    (((struct o10_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x8)));
    (((struct o14_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    (((struct o18_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x18)));
    (((struct o1C_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x4)));
    (((struct o20_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x8)));
    (((struct o24_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0xC)));
    (((struct o28_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x18)));
    (((struct o2C_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x4)));
    (((struct o30_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x8)));
    (((struct o34_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0xC)));
    (((struct o38_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x18)));
    (((struct o0_uint *)0x8C5272EC)->v) = 0x3C;
    t31 = FUN_8c08436a(t3);
    FUN_8c084340(t31, 0x0, 0x0);
    (((struct o14_uint *)0x8C5272EC)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    return 0x0;
}
