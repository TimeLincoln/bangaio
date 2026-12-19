/* Straight-line functions with calls and guards (batch gen_cx): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o30_int { char p[0x30]; int v; };
struct o34_int { char p[0x34]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct oC_int { char p[0xC]; int v; };
int FUN_8c08a78e(int);
extern void _builtin_prefetch(void *);
extern float _builtin_sqrtf(float);
int kmiAddSysConfigFlag(int);
int kmiCopyFromFrameBuffer(int, int, int);
int kmiCopyToFrameBuffer(int, int, int);
int kmiCopyToPVRMemory(int, int, int);
int kmiFBalloc(int, int);
int kmiGetDisplayData(int, int, int);
int kmiGetSysConfigFlag(void);
int kmtex_GetTextureLevel(int, int);
float FUN_8c067b38(int a4, int a5);
float FUN_8c068414(int a4, int a5);
int kmCreateFrameBufferSurface(int a4, int a5, int a6, int a7, int a8);
int FUN_8c07cbae(int a4, int a5, int a6);

float FUN_8c067b38(int a4, int a5)
{
    register int t0;
    register float u2;
    register float u4;
    register float u5;
    register float u6;
    register float u0;
    register float u1;
    register float u3;
    register float u7;
    float s1;

    u0 = (((struct o4_float *)(a5))->v);
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o8_float *)(a5))->v);
    u3 = (((struct o8_float *)(a4))->v);
    u4 = *(float *)0x8C067E64;
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = ((t0 + 0x1C) - 4);
    u5 = (u0 - u1);
    u6 = (u0 - u1);
    u7 = ((u2 - u3) * (u2 - u3));
    u7 = u7 + u5 * u6;
    *(unsigned int *)((((t0 + 0x1C) - 4) + 0x0)) = (*(int *)((a4 + 0x18)));
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    s1 = _builtin_sqrtf(u7);
    u5 = ((u0 - u1) * (1.0f / s1));
    u6 = ((u2 - u3) * (1.0f / s1));
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o14_float *)(a4))->v));
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o10_float *)(a4))->v));
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o0_float *)0x8C4E4614)->v));
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    u2 = (-(u5 * u4));
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o8_float *)(a4))->v)) + u2);
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    u2 = (u6 * u4);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o4_float *)(a4))->v)) + u2);
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xE0000000;
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    _builtin_prefetch((void *)t0);
    (((struct o4_uint *)0x8C4E4614)->v) = (((t0 + 0x20) + 0x1C) - 4);
    *(unsigned int *)(((((t0 + 0x20) + 0x1C) - 4) + 0x0)) = (*(int *)((a4 + 0x18)));
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o14_float *)(a4))->v));
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o10_float *)(a4))->v));
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o0_float *)0x8C4E4614)->v));
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    u2 = (-(u5 * u4));
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o8_float *)(a4))->v)) - u2);
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    u2 = (u6 * u4);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o4_float *)(a4))->v)) - u2);
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xE0000000;
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    _builtin_prefetch((void *)t0);
    (((struct o4_uint *)0x8C4E4614)->v) = (((t0 + 0x20) + 0x1C) - 4);
    *(unsigned int *)(((((t0 + 0x20) + 0x1C) - 4) + 0x0)) = (*(int *)((a5 + 0x18)));
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o14_float *)(a5))->v));
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o10_float *)(a5))->v));
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o0_float *)0x8C4E4614)->v));
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    u2 = (-(u5 * u4));
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o8_float *)(a5))->v)) + u2);
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    u2 = (u6 * u4);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o4_float *)(a5))->v)) + u2);
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xE0000000;
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    _builtin_prefetch((void *)t0);
    (((struct o4_uint *)0x8C4E4614)->v) = (((t0 + 0x20) + 0x1C) - 4);
    *(unsigned int *)(((((t0 + 0x20) + 0x1C) - 4) + 0x0)) = (*(int *)((a5 + 0x18)));
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o14_float *)(a5))->v));
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o10_float *)(a5))->v));
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o0_float *)0x8C4E4614)->v));
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    u2 = (-(u5 * u4));
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o8_float *)(a5))->v)) - u2);
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    u2 = (u6 * u4);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o4_float *)(a5))->v)) - u2);
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xF0000000;
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    _builtin_prefetch((void *)t0);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 + 0x20);
    return (u0 - u1);
}

float FUN_8c068414(int a4, int a5)
{
    register int t0;
    register float u2;
    register float u4;
    register float u5;
    register float u6;
    register float u0;
    register float u1;
    register float u3;
    register float u7;
    float s1;

    u0 = (((struct o4_float *)(a5))->v);
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o8_float *)(a5))->v);
    u3 = (((struct o8_float *)(a4))->v);
    u4 = *(float *)0x8C0686E4;
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = ((t0 + 0x1C) - 4);
    u5 = (u0 - u1);
    u6 = (u0 - u1);
    u7 = ((u2 - u3) * (u2 - u3));
    u7 = u7 + u5 * u6;
    *(unsigned int *)((((t0 + 0x1C) - 4) + 0x0)) = (*(int *)((a4 + 0x18)));
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    s1 = _builtin_sqrtf(u7);
    u5 = ((u0 - u1) * (1.0f / s1));
    u6 = ((u2 - u3) * (1.0f / s1));
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o14_float *)(a4))->v));
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o10_float *)(a4))->v));
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o0_float *)0x8C4E46DC)->v));
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    u2 = (-(u5 * u4));
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o8_float *)(a4))->v)) + u2);
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    u2 = (u6 * u4);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o4_float *)(a4))->v)) + u2);
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xE0000000;
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    _builtin_prefetch((void *)t0);
    (((struct o4_uint *)0x8C4E46DC)->v) = (((t0 + 0x20) + 0x1C) - 4);
    *(unsigned int *)(((((t0 + 0x20) + 0x1C) - 4) + 0x0)) = (*(int *)((a4 + 0x18)));
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o14_float *)(a4))->v));
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o10_float *)(a4))->v));
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o0_float *)0x8C4E46DC)->v));
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    u2 = (-(u5 * u4));
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o8_float *)(a4))->v)) - u2);
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    u2 = (u6 * u4);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o4_float *)(a4))->v)) - u2);
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xE0000000;
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    _builtin_prefetch((void *)t0);
    (((struct o4_uint *)0x8C4E46DC)->v) = (((t0 + 0x20) + 0x1C) - 4);
    *(unsigned int *)(((((t0 + 0x20) + 0x1C) - 4) + 0x0)) = (*(int *)((a5 + 0x18)));
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o14_float *)(a5))->v));
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o10_float *)(a5))->v));
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o0_float *)0x8C4E46DC)->v));
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    u2 = (-(u5 * u4));
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o8_float *)(a5))->v)) + u2);
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    u2 = (u6 * u4);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o4_float *)(a5))->v)) + u2);
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xE0000000;
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    _builtin_prefetch((void *)t0);
    (((struct o4_uint *)0x8C4E46DC)->v) = (((t0 + 0x20) + 0x1C) - 4);
    *(unsigned int *)(((((t0 + 0x20) + 0x1C) - 4) + 0x0)) = (*(int *)((a5 + 0x18)));
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o14_float *)(a5))->v));
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o10_float *)(a5))->v));
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((((struct o0_float *)0x8C4E46DC)->v));
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    u2 = (-(u5 * u4));
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o8_float *)(a5))->v)) - u2);
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    u2 = (u6 * u4);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o4_float *)(a5))->v)) - u2);
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xF0000000;
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    _builtin_prefetch((void *)t0);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 + 0x20);
    return (u0 - u1);
}

int kmCreateFrameBufferSurface(int a4, int a5, int a6, int a7, int a8)
{
    int stk[647];
    register int t33;
    register int t36;
    register int t26;
    register int t60;
    register int t0;
    register int t3;
    register int t4;
    register int t24;
    register int t72;

    *(unsigned int *)(((int)stk + 0)) = a6;
    t0 = (((struct o4_int *)0x8C090F04)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = ((((struct o0_int *)0x8C090F04)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x4)) = t0;
    t3 = (((struct oC_int *)0x8C090F04)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x8)) = ((((struct o8_int *)0x8C090F04)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0xC)) = t3;
    t4 = (((struct o14_int *)0x8C090F04)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x10)) = ((((struct o10_int *)0x8C090F04)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x14)) = t4;
    *(unsigned int *)((((((*(int *)0x8C099B24) << 2) << 2) + 0x8C4EF614) + 0x0)) = a4;
    *(unsigned int *)((((((*(int *)0x8C099B24) << 2) << 2) + 0x8C4EF614) + 0x4)) = a5;
    *(unsigned int *)((((((*(int *)0x8C099B24) << 2) << 2) + 0x8C4EF614) + 0x8)) = (*(int *)(((int)stk + 0)));
    (((struct o0_uint *)0x8C4EF610)->v) = a7;
    *(unsigned int *)((((((*(int *)0x8C099B24) << 2) << 2) + 0x8C4EF614) + 0xC)) = a8;
    *(unsigned int *)0x8C099B24 = (((*(int *)0x8C099B24) + 0x1) & 0x1);
    (((struct o10_uint *)0x8C527174)->v) = a7;
    if (((((struct o3C_int *)0x8C4EF610)->v)) != 0) {
        kmiGetDisplayData(0xFF, a7, (*(int *)(((int)stk + 0))));
    }
    t24 = kmiGetSysConfigFlag();
    if (t24 == 0x80000000) {
        t26 = kmiFBalloc((*(int *)0x8C4EF658), a4);
        t60 = t26;
        if (t26 == 0) {
            *(unsigned int *)((a4 + 0x0)) = 0x1;
            *(unsigned int *)((a4 + 0x4)) = (*(int *)((((((((struct o0_int *)0x8C527174)->v)) << 2) + (((int)stk + 0) + 0x4)) + 0x0)));
            *(unsigned int *)((a4 + 0x8)) = ((((struct o0_int *)0x8C527174)->v));
            *(unsigned int *)((a4 + 0xC)) = ((((struct o30_int *)0x8C4EF610)->v));
            *(unsigned int *)((a4 + 0x10)) = ((((struct o34_int *)0x8C4EF610)->v));
            if (a7 == 1) {
                *(unsigned int *)((a4 + 0x18)) = 0x1;
            } else {
                *(unsigned int *)((a4 + 0x18)) = 0x0;
            }
            if (a8 == 1) {
                t33 = (((int)stk + 0) + 0x1C);
                for (;;) {
                    if ((unsigned int)t33 >= (unsigned int)((((int)stk + 0) + 0x1C) + 0xA00)) {
                        break;
                    }
                    *(unsigned int *)((t33 + 0x0)) = 0x0;
                    t33 = (t33 + 0x4);
                }
                if ((unsigned int)0x0 < (unsigned int)(*(int *)((a4 + 0x14)))) {
                    t36 = 0x0;
                    for (;;) {
                        kmiCopyToPVRMemory(((*(int *)((a4 + 0x1C))) + t36), (((int)stk + 0) + 0x1C), 0xA00);
                        t36 = (t36 + 0xA00);
                        if ((unsigned int)t36 >= (unsigned int)(*(int *)((a4 + 0x14)))) {
                            break;
                        }
                    }
                }
            }
            t60 = 0x0;
        }
        return t60;
    } else {
        kmiAddSysConfigFlag(0x200);
        return 0x0;
    }
    return t72;
}

int FUN_8c07cbae(int a4, int a5, int a6)
{
    int stk[7];
    register int t0;
    register int t5;
    register int t8;
    register int t30;
    register int t59;
    register int t3;
    register int t6;
    register int t9;
    register int t31;
    register int t60;
    register int t33;
    register int t44;
    register int t70;
    register int t7;
    register int t10;
    register int t32;
    register int t43;
    register int t45;
    register int t61;
    register int t62;
    register int t63;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = kmtex_GetTextureLevel(a6, a6);
    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0xC);
    if ((int)a6 <= (int)0x4) {
        *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0xC);
        kmiCopyFromFrameBuffer((((int)stk + 0) + 0xC), (*(int *)((a4 + 0x1C))), 0x10);
        t3 = *(int *)(((int)stk + 4));
        if (a6 == 1) {
            *(unsigned char *)(((((int)stk + 0) + 0xC) + 0x1)) = (*(signed char *)((t3 + 0x0)));
        } else {
            if (a6 == 2) {
                t5 = ((((int)stk + 0) + 0xC) + 0x2);
                t6 = t3;
                for (;;) {
                    t7 = *(signed char *)((t6 + 0x0));
                    t6 = (t6 + 0x1);
                    *(unsigned char *)((t5 + 0x0)) = t7;
                    t5 = (t5 + 0x1);
                    if ((unsigned int)t5 >= (unsigned int)((((int)stk + 0) + 0xC) + 0x4)) {
                        break;
                    }
                }
            } else {
                t8 = ((((int)stk + 0) + 0xC) + 0x4);
                t9 = t3;
                for (;;) {
                    t10 = *(signed char *)((t9 + 0x0));
                    t9 = (t9 + 0x1);
                    *(unsigned char *)((t8 + 0x0)) = t10;
                    t8 = (t8 + 0x1);
                    if ((unsigned int)t8 >= (unsigned int)((((int)stk + 0) + 0xC) + 0xC)) {
                        break;
                    }
                }
            }
        }
        *(unsigned int *)(((int)stk + 4)) = (*(int *)((a4 + 0x1C)));
        FUN_8c08a78e((((int)stk + 0) + 0xC));
        FUN_8c08a78e(((((int)stk + 0) + 0xC) + 0x20));
        t70 = (*(int *)(((int)stk + 4)));
    } else {
        *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0xC);
        kmiCopyFromFrameBuffer((*(int *)(((int)stk + 0))), ((*(int *)((a4 + 0x1C))) + ((*(int *)((0x8C0909E8 + (t0 << 2)))) - 12)), 0x10);
        t30 = ((((int)stk + 0) + 0xC) + 0xC);
        t31 = (*(int *)(((int)stk + 4)));
        for (;;) {
            t32 = *(signed char *)((t31 + 0x0));
            t31 = (t31 + 0x1);
            *(unsigned char *)((t30 + 0x0)) = t32;
            t30 = (t30 + 0x1);
            if ((unsigned int)t30 >= (unsigned int)((((int)stk + 0) + 0xC) + 0x10)) {
                break;
            }
        }
        *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0xC);
        t33 = *(int *)((a4 + 0x1C));
        *(unsigned int *)(((int)stk + 8)) = t33;
        *(unsigned int *)(((int)stk + 8)) = (t33 + ((*(int *)((0x8C0909E8 + (t0 << 2)))) - 12));
        FUN_8c08a78e((*(int *)(((int)stk + 0))));
        FUN_8c08a78e(((*(int *)(((int)stk + 0))) + 0x20));
        kmiCopyToFrameBuffer((*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 0))), 0x10);
        *(unsigned int *)(((int)stk + 0)) = 0x8C090A14;
        if ((unsigned int)((*(int *)(((t0 << 2) + 0x8C090A14))) - 16) > (unsigned int)0x0) {
            t43 = *(int *)((0x8C0909E8 + (t0 << 2)));
            t44 = *(int *)(((int)stk + 4));
            t45 = *(int *)((a4 + 0x1C));
            *(unsigned int *)(((int)stk + 8)) = (t44 + 0x4);
            kmiCopyToFrameBuffer((t45 + (t43 + 0x4)), (t44 + 0x4), ((*(int *)(((t0 << 2) + (*(int *)(((int)stk + 0)))))) - 16));
        }
        *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0xC);
        kmiCopyFromFrameBuffer((*(int *)(((int)stk + 0))), ((*(int *)((a4 + 0x1C))) + ((*(int *)((0x8C0909E8 + ((t0 + 0x1) << 2)))) - 12)), 0x10);
        t59 = (((int)stk + 0) + 0xC);
        t60 = (((*(int *)(((t0 << 2) + 0x8C090A14))) + (*(int *)(((int)stk + 4)))) - 12);
        for (;;) {
            t61 = *(signed char *)((t60 + 0x0));
            t60 = (t60 + 0x1);
            *(unsigned char *)((t59 + 0x0)) = t61;
            t59 = (t59 + 0x1);
            if ((unsigned int)t59 >= (unsigned int)((((int)stk + 0) + 0xC) + 0xC)) {
                break;
            }
        }
        t62 = *(int *)((a4 + 0x1C));
        t63 = *(int *)((0x8C0909E8 + ((t0 + 0x1) << 2)));
        FUN_8c08a78e((((int)stk + 0) + 0xC));
        FUN_8c08a78e(((((int)stk + 0) + 0xC) + 0x20));
        t70 = (t62 + (t63 - 12));
    }
    kmiCopyToFrameBuffer(t70, (((int)stk + 0) + 0xC), 0x10);
    return 0x0;
}
