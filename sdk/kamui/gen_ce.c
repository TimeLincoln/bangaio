/* Straight-line functions with calls and guards (batch gen_ce): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[63]; } Stk63;
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o48_int { char p[0x48]; int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_int { char p[0x60]; int v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o9C_int { char p[0x9C]; int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF8_int { char p[0xF8]; int v; };
int FUN_8c084340(int, int, int);
int FUN_8c08436a(int);
int FUN_8c084388(int, int, int);
int FUN_8c08439c(int, int, int);
int FUN_8c0843d0(int, int, int, int);
int kmiReadRegister(int);
int kmiWriteRegister(int, int);
int kmiProcessVertex_07(int a4);
int kmiProcessVertex_08(int a4);
int kmSetModifierRenderState(int a4, float f4);
int FUN_8c08c200(Stk63 s);
int kmiCreateGlobalParameter(float f4);

int kmiProcessVertex_07(int a4)
{
    int stk[4];
    register int t3;
    register int t21;
    register float u18;
    register float u20;
    register float u23;
    register float u36;
    register float u38;
    register int t39;
    register float u52;
    register float u54;
    register int t12;
    register int t16;
    register int t30;
    register int t34;
    register int t46;
    register int t50;
    register int t4;
    register int t5;
    register int t56;

    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0)) = (*(int *)((a4 + 0x8)));
    t3 = (((struct o4_int *)0x8C5272EC)->v);
    t4 = (((struct o8_int *)0x8C5272EC)->v);
    t5 = (((struct oC_int *)0x8C5272EC)->v);
    (((struct o0_uint *)0x8C5271F4)->v) = t3;
    (((struct o4_uint *)0x8C5271F4)->v) = t4;
    (((struct o8_uint *)0x8C5271F4)->v) = t5;
    (((struct oC_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x4)));
    (((struct o10_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x8)));
    (((struct o14_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    t12 = *(int *)(((((int)stk + 0) + 0x4) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = t12;
    t16 = FUN_8c0843d0(t3, 0x6, (*(int *)(((*(int *)(((int)stk + 0))) + 0x10))), (*(int *)((t12 + 0x14))));
    u18 = (((struct o18_float *)((*(int *)(((((int)stk + 0) + 0x4) + 0x0)))))->v);
    *(unsigned int *)(((t16 << 2) + 0x8C5271F4)) = ((((((int)(u18 * 255.0f) << 16) << 8) | ((int)(u18 * 255.0f) << 16)) | ((int)(u18 * 255.0f) << 8)) | (int)(u18 * 255.0f));
    u20 = (((struct o1C_float *)((*(int *)(((((int)stk + 0) + 0x4) + 0x0)))))->v);
    t21 = FUN_8c084388(t3, (t16 + 0x1), ((((((int)(u20 * 255.0f) << 16) << 8) | ((int)(u20 * 255.0f) << 16)) | ((int)(u20 * 255.0f) << 8)) | (int)(u20 * 255.0f)));
    u23 = (((struct o1C_float *)((*(int *)(((((int)stk + 0) + 0x4) + 0x0)))))->v);
    *(unsigned int *)(((t21 << 2) + 0x8C5271F4)) = ((((((int)(u23 * 255.0f) << 16) << 8) | ((int)(u23 * 255.0f) << 16)) | ((int)(u23 * 255.0f) << 8)) | (int)(u23 * 255.0f));
    *(unsigned int *)((((t21 + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x4)));
    *(unsigned int *)(((((t21 + 0x1) + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x8)));
    *(unsigned int *)((((((t21 + 0x1) + 0x1) + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0xC)));
    t30 = *(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = t30;
    t34 = FUN_8c0843d0(t3, ((((t21 + 0x1) + 0x1) + 0x1) + 0x1), (*(int *)(((*(int *)(((int)stk + 0))) + 0x10))), (*(int *)((t30 + 0x14))));
    u36 = (((struct o18_float *)((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0)))))->v);
    *(unsigned int *)(((t34 << 2) + 0x8C5271F4)) = ((((((int)(u36 * 255.0f) << 16) << 8) | ((int)(u36 * 255.0f) << 16)) | ((int)(u36 * 255.0f) << 8)) | (int)(u36 * 255.0f));
    u38 = (((struct o1C_float *)((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0)))))->v);
    t39 = FUN_8c084388(t3, (t34 + 0x1), ((((((int)(u38 * 255.0f) << 16) << 8) | ((int)(u38 * 255.0f) << 16)) | ((int)(u38 * 255.0f) << 8)) | (int)(u38 * 255.0f)));
    *(unsigned int *)(((t39 << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x4)));
    *(unsigned int *)((((t39 + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x8)));
    *(unsigned int *)(((((t39 + 0x1) + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0xC)));
    t46 = *(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = t46;
    t50 = FUN_8c0843d0(t3, (((t39 + 0x1) + 0x1) + 0x1), (*(int *)(((*(int *)(((int)stk + 0))) + 0x10))), (*(int *)((t46 + 0x14))));
    u52 = (((struct o18_float *)((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0)))))->v);
    *(unsigned int *)(((t50 << 2) + 0x8C5271F4)) = ((((((int)(u52 * 255.0f) << 16) << 8) | ((int)(u52 * 255.0f) << 16)) | ((int)(u52 * 255.0f) << 8)) | (int)(u52 * 255.0f));
    u54 = (((struct o1C_float *)((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0)))))->v);
    (((struct o0_uint *)0x8C5272EC)->v) = ((FUN_8c084388(t3, (t50 + 0x1), ((((((int)(u54 * 255.0f) << 16) << 8) | ((int)(u54 * 255.0f) << 16)) | ((int)(u54 * 255.0f) << 8)) | (int)(u54 * 255.0f)))) << 2);
    t56 = FUN_8c08436a(t3);
    FUN_8c084340(t56, 0x0, 0x0);
    (((struct o14_uint *)0x8C5272EC)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    return 0x0;
}

int kmiProcessVertex_08(int a4)
{
    int stk[3];
    register int t3;
    register float u16;
    register float u18;
    register int t19;
    register float u30;
    register float u32;
    register int t33;
    register float u44;
    register float u46;
    register int t14;
    register int t28;
    register int t42;
    register int t4;
    register int t5;
    register int t48;

    *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x0)) = (*(int *)((a4 + 0x8)));
    t3 = (((struct o4_int *)0x8C5272EC)->v);
    t4 = (((struct o8_int *)0x8C5272EC)->v);
    t5 = (((struct oC_int *)0x8C5272EC)->v);
    (((struct o0_uint *)0x8C5271F4)->v) = t3;
    (((struct o4_uint *)0x8C5271F4)->v) = t4;
    (((struct o8_uint *)0x8C5271F4)->v) = t5;
    (((struct oC_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0x4)));
    (((struct o10_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0x8)));
    (((struct o14_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0xC)));
    t14 = FUN_8c08439c(t3, 0x6, (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0x10))));
    u16 = (((struct o18_float *)((*(int *)((((int)stk + 0) + 0x0)))))->v);
    *(unsigned int *)(((t14 << 2) + 0x8C5271F4)) = ((((((int)(u16 * 255.0f) << 16) << 8) | ((int)(u16 * 255.0f) << 16)) | ((int)(u16 * 255.0f) << 8)) | (int)(u16 * 255.0f));
    u18 = (((struct o1C_float *)((*(int *)((((int)stk + 0) + 0x0)))))->v);
    t19 = FUN_8c084388(t3, (t14 + 0x1), ((((((int)(u18 * 255.0f) << 16) << 8) | ((int)(u18 * 255.0f) << 16)) | ((int)(u18 * 255.0f) << 8)) | (int)(u18 * 255.0f)));
    *(unsigned int *)(((t19 << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x4)));
    *(unsigned int *)((((t19 + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x8)));
    *(unsigned int *)(((((t19 + 0x1) + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    t28 = FUN_8c08439c(t3, (((t19 + 0x1) + 0x1) + 0x1), (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0x10))));
    u30 = (((struct o18_float *)((*(int *)(((((int)stk + 0) + 0x4) + 0x0)))))->v);
    *(unsigned int *)(((t28 << 2) + 0x8C5271F4)) = ((((((int)(u30 * 255.0f) << 16) << 8) | ((int)(u30 * 255.0f) << 16)) | ((int)(u30 * 255.0f) << 8)) | (int)(u30 * 255.0f));
    u32 = (((struct o1C_float *)((*(int *)(((((int)stk + 0) + 0x4) + 0x0)))))->v);
    t33 = FUN_8c084388(t3, (t28 + 0x1), ((((((int)(u32 * 255.0f) << 16) << 8) | ((int)(u32 * 255.0f) << 16)) | ((int)(u32 * 255.0f) << 8)) | (int)(u32 * 255.0f)));
    *(unsigned int *)(((t33 << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x8) + 0x0))) + 0x4)));
    *(unsigned int *)((((t33 + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x8) + 0x0))) + 0x8)));
    *(unsigned int *)(((((t33 + 0x1) + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x8) + 0x0))) + 0xC)));
    t42 = FUN_8c08439c(t3, (((t33 + 0x1) + 0x1) + 0x1), (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0x10))));
    u44 = (((struct o18_float *)((*(int *)(((((int)stk + 0) + 0x8) + 0x0)))))->v);
    *(unsigned int *)(((t42 << 2) + 0x8C5271F4)) = ((((((int)(u44 * 255.0f) << 16) << 8) | ((int)(u44 * 255.0f) << 16)) | ((int)(u44 * 255.0f) << 8)) | (int)(u44 * 255.0f));
    u46 = (((struct o1C_float *)((*(int *)(((((int)stk + 0) + 0x8) + 0x0)))))->v);
    (((struct o0_uint *)0x8C5272EC)->v) = ((FUN_8c084388(t3, (t42 + 0x1), ((((((int)(u46 * 255.0f) << 16) << 8) | ((int)(u46 * 255.0f) << 16)) | ((int)(u46 * 255.0f) << 8)) | (int)(u46 * 255.0f)))) << 2);
    t48 = FUN_8c08436a(t3);
    FUN_8c084340(t48, 0x0, 0x0);
    (((struct o14_uint *)0x8C5272EC)->v) = (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0xC)));
    return 0x0;
}

int kmSetModifierRenderState(int a4, float f4)
{
    int t6;
    register float u18;
    register int t96;
    register int t17;
    register int t12;

    (((struct o4_uint *)0x8C4EF5C4)->v) = ((((struct o98_int *)(a4))->v));
    (((struct o8_uint *)0x8C4EF5C4)->v) = ((((struct o9C_int *)(a4))->v));
    (((struct o10_float *)0x8C4EF5C4)->v) = ((((struct o70_float *)(a4))->v));
    (((struct o14_float *)0x8C4EF5C4)->v) = ((((struct o74_float *)(a4))->v));
    (((struct o18_float *)0x8C4EF5C4)->v) = ((((struct o78_float *)(a4))->v));
    (((struct o1C_float *)0x8C4EF5C4)->v) = ((((struct o7C_float *)(a4))->v));
    t6 = (((struct o0_int *)0x8C4EF584)->v);
    (((struct o30_uint *)0x8C4EF5C4)->v) = (*(int *)((((((((((unsigned int)((unsigned int)(0x20000000 & t6) >> 16) >> 8) | ((unsigned int)((unsigned int)((unsigned int)(0x1000000 & t6) >> 16) >> 2) >> 2)) | ((unsigned int)((unsigned int)(0x40 & t6) >> 2) >> 1)) | ((unsigned int)((unsigned int)(0x20 & t6) >> 2) >> 1)) | ((unsigned int)((unsigned int)(0x10 & t6) >> 2) >> 1)) | ((unsigned int)(0x4 & t6) >> 2)) << 2) + 0x8C099658)));
    (((struct o0_uint *)0x8C099618)->v) = ((((struct o0_int *)0x8C4EF584)->v));
    t12 = (((struct o0_int *)0x8C4EF584)->v);
    *(unsigned int *)0x8C4EF6D4 = ((unsigned int)((unsigned int)(t12 & 0x7000000) >> 16) >> 8);
    if ((((unsigned int)((unsigned int)(t12 & 0x7000000) >> 16) >> 8) & 1) != 0) {
        (((struct o4_uint *)0x8C099618)->v) = ((((struct o0_int *)0x8C4EF5C4)->v));
        t96 = 0x8C099638;
    } else {
        (((struct o4_uint *)0x8C099618)->v) = ((((struct o10_int *)0x8C4EF584)->v));
        (((struct o8_uint *)0x8C099618)->v) = ((((struct o14_int *)0x8C4EF584)->v));
        (((struct oC_uint *)0x8C099618)->v) = ((((struct o18_int *)0x8C4EF584)->v));
        t17 = (((struct o30_int *)0x8C4EF5C4)->v);
        t96 = 0x8C099638;
        if (t17 != 0) {
            if (t17 != 1) {
                if (t17 != 2) {
                    if (t17 != 3) {
                        if (t17 != 4) {
                            t96 = 0x8C099628;
                            if (t17 == 16) {
                                u18 = *(float *)0x8C07E140;
                                (((struct o10_uint *)0x8C099618)->v) = ((((((int)(((((struct o20_float *)0x8C4EF584)->v)) * u18) << 16) << 8) | ((int)(((((struct o24_float *)0x8C4EF584)->v)) * u18) << 16)) | ((int)(((((struct o28_float *)0x8C4EF584)->v)) * u18) << 8)) | (int)(((((struct o2C_float *)0x8C4EF584)->v)) * u18));
                                (((struct o14_uint *)0x8C099618)->v) = ((((((int)(((((struct o30_float *)0x8C4EF584)->v)) * u18) << 16) << 8) | ((int)(((((struct o34_float *)0x8C4EF584)->v)) * u18) << 16)) | ((int)(((((struct o38_float *)0x8C4EF584)->v)) * u18) << 8)) | (int)(((((struct o3C_float *)0x8C4EF584)->v)) * u18));
                                t96 = 0x8C099638;
                            }
                        } else {
                            (((struct o10_uint *)0x8C099618)->v) = ((((struct o4_int *)0x8C4EF5C4)->v));
                            (((struct o14_uint *)0x8C099618)->v) = ((((struct o8_int *)0x8C4EF5C4)->v));
                            (((struct o20_uint *)0x8C099618)->v) = ((((struct o20_int *)0x8C4EF584)->v));
                            (((struct o24_uint *)0x8C099618)->v) = ((((struct o24_int *)0x8C4EF584)->v));
                            (((struct o28_uint *)0x8C099618)->v) = ((((struct o28_int *)0x8C4EF584)->v));
                            (((struct o2C_uint *)0x8C099618)->v) = ((((struct o2C_int *)0x8C4EF584)->v));
                            (((struct o30_uint *)0x8C099618)->v) = ((((struct o10_int *)0x8C4EF5C4)->v));
                            (((struct o34_uint *)0x8C099618)->v) = ((((struct o14_int *)0x8C4EF5C4)->v));
                            (((struct o38_uint *)0x8C099618)->v) = ((((struct o18_int *)0x8C4EF5C4)->v));
                            (((struct o3C_uint *)0x8C099618)->v) = ((((struct o1C_int *)0x8C4EF5C4)->v));
                            t96 = 0x8C099658;
                        }
                    } else {
                        (((struct o10_uint *)0x8C099618)->v) = ((((struct o4_int *)0x8C4EF5C4)->v));
                        (((struct o14_uint *)0x8C099618)->v) = ((((struct o8_int *)0x8C4EF5C4)->v));
                        t96 = 0x8C099638;
                    }
                } else {
                    (((struct o20_uint *)0x8C099618)->v) = ((((struct o20_int *)0x8C4EF584)->v));
                    (((struct o24_uint *)0x8C099618)->v) = ((((struct o24_int *)0x8C4EF584)->v));
                    (((struct o28_uint *)0x8C099618)->v) = ((((struct o28_int *)0x8C4EF584)->v));
                    (((struct o2C_uint *)0x8C099618)->v) = ((((struct o2C_int *)0x8C4EF584)->v));
                    (((struct o30_uint *)0x8C099618)->v) = ((((struct o30_int *)0x8C4EF584)->v));
                    (((struct o34_uint *)0x8C099618)->v) = ((((struct o34_int *)0x8C4EF584)->v));
                    (((struct o38_uint *)0x8C099618)->v) = ((((struct o38_int *)0x8C4EF584)->v));
                    (((struct o3C_uint *)0x8C099618)->v) = ((((struct o3C_int *)0x8C4EF584)->v));
                    t96 = 0x8C099658;
                }
            } else {
                (((struct o10_uint *)0x8C099618)->v) = ((((struct o20_int *)0x8C4EF584)->v));
                (((struct o14_uint *)0x8C099618)->v) = ((((struct o24_int *)0x8C4EF584)->v));
                (((struct o18_uint *)0x8C099618)->v) = ((((struct o28_int *)0x8C4EF584)->v));
                (((struct o1C_uint *)0x8C099618)->v) = ((((struct o2C_int *)0x8C4EF584)->v));
                t96 = 0x8C099638;
            }
        }
    }
    (((struct o0_uint *)0x8C4EF660)->v) = (*(int *)0x8C4EF6D4);
    (((struct o4_uint *)0x8C4EF660)->v) = (t96 - 0x8C099618);
    return 0x0;
}

int FUN_8c08c200(Stk63 s)
{
    int stk[76];
    register int t70;
    register int t47;
    register int t48;

    stk[5] = s.w[0];
    stk[6] = s.w[1];
    stk[7] = s.w[2];
    stk[8] = s.w[3];
    stk[9] = s.w[4];
    stk[10] = s.w[5];
    stk[11] = s.w[6];
    stk[12] = s.w[7];
    stk[13] = s.w[8];
    stk[14] = s.w[9];
    stk[15] = s.w[10];
    stk[16] = s.w[11];
    stk[17] = s.w[12];
    stk[18] = s.w[13];
    stk[19] = s.w[14];
    stk[20] = s.w[15];
    stk[21] = s.w[16];
    stk[22] = s.w[17];
    stk[23] = s.w[18];
    stk[24] = s.w[19];
    stk[25] = s.w[20];
    stk[26] = s.w[21];
    stk[27] = s.w[22];
    stk[28] = s.w[23];
    stk[29] = s.w[24];
    stk[30] = s.w[25];
    stk[31] = s.w[26];
    stk[32] = s.w[27];
    stk[33] = s.w[28];
    stk[34] = s.w[29];
    stk[35] = s.w[30];
    stk[36] = s.w[31];
    stk[37] = s.w[32];
    stk[38] = s.w[33];
    stk[39] = s.w[34];
    stk[40] = s.w[35];
    stk[41] = s.w[36];
    stk[42] = s.w[37];
    stk[43] = s.w[38];
    stk[44] = s.w[39];
    stk[45] = s.w[40];
    stk[46] = s.w[41];
    stk[47] = s.w[42];
    stk[48] = s.w[43];
    stk[49] = s.w[44];
    stk[50] = s.w[45];
    stk[51] = s.w[46];
    stk[52] = s.w[47];
    stk[53] = s.w[48];
    stk[54] = s.w[49];
    stk[55] = s.w[50];
    stk[56] = s.w[51];
    stk[57] = s.w[52];
    stk[58] = s.w[53];
    stk[59] = s.w[54];
    stk[60] = s.w[55];
    stk[61] = s.w[56];
    stk[62] = s.w[57];
    stk[63] = s.w[58];
    stk[64] = s.w[59];
    stk[65] = s.w[60];
    stk[66] = s.w[61];
    stk[67] = s.w[62];
    (((struct o8_uint *)0x8C5271A0)->v) = ((((struct oF8_int *)((((int)stk + 4) + 0x10)))->v));
    (((struct oC_uint *)0x8C5271A0)->v) = ((((struct oF0_int *)((((int)stk + 4) + 0x10)))->v));
    (((struct o10_uint *)0x8C5271A0)->v) = ((((struct oF4_int *)((((int)stk + 4) + 0x10)))->v));
    (((struct o0_uint *)0x8C527430)->v) = ((((((((((((((struct o54_int *)((((int)stk + 4) + 0x10)))->v)) << 1) | ((((struct o50_int *)((((int)stk + 4) + 0x10)))->v))) | (((((struct o5C_int *)((((int)stk + 4) + 0x10)))->v)) << 2)) | ((((((struct o68_int *)((((int)stk + 4) + 0x10)))->v)) << 2) << 1)) | (((*(int *)(((((int)stk + 4) + 0x10) + 0x30))) << 2) << 2)) | (((((((struct o60_int *)((((int)stk + 4) + 0x10)))->v)) << 2) << 2) << 1)) | ((((*(int *)(((((int)stk + 4) + 0x10) + 0x28))) << 2) << 2) << 2)) | ((*(int *)(((((int)stk + 4) + 0x10) + 0x2C))) << 7)) | (((((struct o48_int *)((((int)stk + 4) + 0x10)))->v)) << 8)) | ((((((struct o4C_int *)((((int)stk + 4) + 0x10)))->v)) << 8) << 1));
    (((struct oC_uint *)0x8C527430)->v) = (((*(int *)(((((int)stk + 4) + 0x10) + 0x4))) & 0x7FF) | (((*(int *)(((((int)stk + 4) + 0x10) + 0x0))) & 0x7FF) << 16));
    (((struct o4_uint *)0x8C527430)->v) = (((*(int *)(((((int)stk + 4) + 0x10) + 0x4))) & 0x7FF) << 16);
    (((struct o10_uint *)0x8C527430)->v) = (((*(int *)(((((int)stk + 4) + 0x10) + 0x8))) & 0x7FF) | (((*(int *)(((((int)stk + 4) + 0x10) + 0x14))) & 0x7FF) << 16));
    (((struct o14_uint *)0x8C527430)->v) = (((*(int *)(((((int)stk + 4) + 0x10) + 0x10))) & 0x7FF) | (((*(int *)(((((int)stk + 4) + 0x10) + 0xC))) & 0x7FF) << 16));
    (((struct o8_uint *)0x8C527430)->v) = ((((((struct o74_int *)((((int)stk + 4) + 0x10)))->v)) & 0x7FF) | ((((((struct o78_int *)((((int)stk + 4) + 0x10)))->v)) & 0x7FF) << 16));
    (((struct o18_uint *)0x8C527430)->v) = (((((*(int *)(((((int)stk + 4) + 0x10) + 0x18))) & 0x7F) | (((*(int *)(((((int)stk + 4) + 0x10) + 0x1C))) & 0xF) << 8)) | (((((*(int *)(((((int)stk + 4) + 0x10) + 0x20))) & 0x3FF) << 8) << 2) << 2)) | (((*(int *)(((((int)stk + 4) + 0x10) + 0x24))) & 0x7F) << 22));
    (((struct o24_uint *)0x8C527430)->v) = ((((((((*(int *)(((((int)stk + 4) + 0x10) + 0x34))) & 0x1) | (((*(int *)(((((int)stk + 4) + 0x10) + 0x38))) & 0x1) << 1)) | (((*(int *)(((((int)stk + 4) + 0x10) + 0x3C))) & 0x1) << 2)) | (((((((struct o40_int *)((((int)stk + 4) + 0x10)))->v)) & 0x1) << 2) << 1)) | (((0xF & ((((struct o44_int *)((((int)stk + 4) + 0x10)))->v))) << 2) << 2)) | ((((((struct o6C_int *)((((int)stk + 4) + 0x10)))->v)) & 0x1) << 8)) | ((((((struct o70_int *)((((int)stk + 4) + 0x10)))->v)) & 0x3F) << 16));
    (((struct o28_uint *)0x8C527430)->v) = (((((struct o8_int *)0x8C5271A0)->v)) + ((((struct o0_int *)0x8C5271A0)->v)));
    (((struct o2C_uint *)0x8C527430)->v) = ((((((struct oC_int *)0x8C5271A0)->v)) + ((((struct o4_int *)0x8C5271A0)->v))) | ((((((struct o10_int *)0x8C5271A0)->v)) + ((((struct o4_int *)0x8C5271A0)->v))) << 16));
    if ((*(int *)0x8C52763C) != 1) {
        if ((((((struct o0_int *)0x8C527154)->v)) & 2) != 0) {
            for (;;) {
                t47 = kmiReadRegister(0x10C);
                if ((t47 & 0x3FF) != 0) {
                    break;
                }
            }
            for (;;) {
                t48 = kmiReadRegister(0x10C);
                if ((t48 & 0x3FF) == 0) {
                    break;
                }
            }
        }
    }
    kmiWriteRegister(0xE8, (((((struct o24_int *)0x8C527430)->v)) | 0x8));
    t70 = 0x0;
    if ((((((struct o18_int *)0x8C527154)->v)) & 1) != 0) {
        t70 = 0x800000;
    }
    kmiWriteRegister(0x44, t70);
    kmiWriteRegister(0x5C, 0x0);
    kmiWriteRegister(0xD0, ((((struct o0_int *)0x8C527430)->v)));
    kmiWriteRegister(0xD8, ((((struct o10_int *)0x8C527430)->v)));
    kmiWriteRegister(0xCC, ((((struct o8_int *)0x8C527430)->v)));
    kmiWriteRegister(0xD4, ((((struct oC_int *)0x8C527430)->v)));
    kmiWriteRegister(0xDC, ((((struct o14_int *)0x8C527430)->v)));
    kmiWriteRegister(0xE0, ((((struct o18_int *)0x8C527430)->v)));
    kmiWriteRegister(0xEC, ((((struct o28_int *)0x8C527430)->v)));
    kmiWriteRegister(0xF0, ((((struct o2C_int *)0x8C527430)->v)));
    return (kmiWriteRegister(0xC8, ((((struct o4_int *)0x8C527430)->v))));
}

int kmiCreateGlobalParameter(float f4)
{
    int t0;
    register int t85;
    register int t11;
    register int t89;
    register int t6;
    register float u19;

    t0 = (((struct o0_int *)0x8C4EF584)->v);
    (((struct o30_uint *)0x8C4EF5C4)->v) = (*(int *)((((((((((unsigned int)((unsigned int)(0x20000000 & t0) >> 16) >> 8) | ((unsigned int)((unsigned int)((unsigned int)(0x1000000 & t0) >> 16) >> 2) >> 2)) | ((unsigned int)((unsigned int)(0x40 & t0) >> 2) >> 1)) | ((unsigned int)((unsigned int)(0x20 & t0) >> 2) >> 1)) | ((unsigned int)((unsigned int)(0x10 & t0) >> 2) >> 1)) | ((unsigned int)(0x4 & t0) >> 2)) << 2) + 0x8C099658)));
    (((struct o0_uint *)0x8C099618)->v) = ((((struct o0_int *)0x8C4EF584)->v));
    t6 = (((struct o0_int *)0x8C4EF584)->v);
    *(unsigned int *)0x8C4EF6D4 = ((unsigned int)((unsigned int)(t6 & 0x7000000) >> 16) >> 8);
    if ((((unsigned int)((unsigned int)(t6 & 0x7000000) >> 16) >> 8) & 1) != 0) {
        (((struct o4_uint *)0x8C099618)->v) = ((((struct o0_int *)0x8C4EF5C4)->v));
        t85 = 0x40;
        t89 = 0x8C099638;
    } else {
        (((struct o4_uint *)0x8C099618)->v) = ((((struct o10_int *)0x8C4EF584)->v));
        (((struct o8_uint *)0x8C099618)->v) = ((((struct o14_int *)0x8C4EF584)->v));
        (((struct oC_uint *)0x8C099618)->v) = ((((struct o18_int *)0x8C4EF584)->v));
        t11 = (((struct o30_int *)0x8C4EF5C4)->v);
        t85 = t11;
        t89 = 0x8C099638;
        if (t11 != 0) {
            if (t11 != 1) {
                if (t11 != 2) {
                    if (t11 != 3) {
                        if (t11 != 4) {
                            t85 = t11;
                            t89 = 0x8C099628;
                            if (t11 == 16) {
                                (((struct o10_uint *)0x8C099618)->v) = ((((((int)(((((struct o20_float *)0x8C4EF584)->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o24_float *)0x8C4EF584)->v)) * 255.0f) << 16)) | ((int)(((((struct o28_float *)0x8C4EF584)->v)) * 255.0f) << 8)) | (int)(((((struct o2C_float *)0x8C4EF584)->v)) * 255.0f));
                                u19 = (((struct o3C_float *)0x8C4EF584)->v);
                                (((struct o14_uint *)0x8C099618)->v) = ((((((int)(((((struct o30_float *)0x8C4EF584)->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o34_float *)0x8C4EF584)->v)) * 255.0f) << 16)) | ((int)(((((struct o38_float *)0x8C4EF584)->v)) * 255.0f) << 8)) | (int)(u19 * 255.0f));
                                t85 = (int)(u19 * 255.0f);
                                t89 = 0x8C099638;
                            }
                        } else {
                            (((struct o10_uint *)0x8C099618)->v) = ((((struct o4_int *)0x8C4EF5C4)->v));
                            (((struct o14_uint *)0x8C099618)->v) = ((((struct o8_int *)0x8C4EF5C4)->v));
                            (((struct o20_uint *)0x8C099618)->v) = ((((struct o20_int *)0x8C4EF584)->v));
                            (((struct o24_uint *)0x8C099618)->v) = ((((struct o24_int *)0x8C4EF584)->v));
                            (((struct o28_uint *)0x8C099618)->v) = ((((struct o28_int *)0x8C4EF584)->v));
                            (((struct o2C_uint *)0x8C099618)->v) = ((((struct o2C_int *)0x8C4EF584)->v));
                            (((struct o30_uint *)0x8C099618)->v) = ((((struct o10_int *)0x8C4EF5C4)->v));
                            (((struct o34_uint *)0x8C099618)->v) = ((((struct o14_int *)0x8C4EF5C4)->v));
                            (((struct o38_uint *)0x8C099618)->v) = ((((struct o18_int *)0x8C4EF5C4)->v));
                            (((struct o3C_uint *)0x8C099618)->v) = ((((struct o1C_int *)0x8C4EF5C4)->v));
                            t85 = 0x48;
                            t89 = 0x8C099658;
                        }
                    } else {
                        (((struct o10_uint *)0x8C099618)->v) = ((((struct o4_int *)0x8C4EF5C4)->v));
                        (((struct o14_uint *)0x8C099618)->v) = ((((struct o8_int *)0x8C4EF5C4)->v));
                        t85 = 0x48;
                        t89 = 0x8C099638;
                    }
                } else {
                    (((struct o20_uint *)0x8C099618)->v) = ((((struct o20_int *)0x8C4EF584)->v));
                    (((struct o24_uint *)0x8C099618)->v) = ((((struct o24_int *)0x8C4EF584)->v));
                    (((struct o28_uint *)0x8C099618)->v) = ((((struct o28_int *)0x8C4EF584)->v));
                    (((struct o2C_uint *)0x8C099618)->v) = ((((struct o2C_int *)0x8C4EF584)->v));
                    (((struct o30_uint *)0x8C099618)->v) = ((((struct o30_int *)0x8C4EF584)->v));
                    (((struct o34_uint *)0x8C099618)->v) = ((((struct o34_int *)0x8C4EF584)->v));
                    (((struct o38_uint *)0x8C099618)->v) = ((((struct o38_int *)0x8C4EF584)->v));
                    t85 = (((struct o3C_int *)0x8C4EF584)->v);
                    (((struct o3C_uint *)0x8C099618)->v) = t85;
                    t89 = 0x8C099658;
                }
            } else {
                (((struct o10_uint *)0x8C099618)->v) = ((((struct o20_int *)0x8C4EF584)->v));
                (((struct o14_uint *)0x8C099618)->v) = ((((struct o24_int *)0x8C4EF584)->v));
                (((struct o18_uint *)0x8C099618)->v) = ((((struct o28_int *)0x8C4EF584)->v));
                t85 = (((struct o2C_int *)0x8C4EF584)->v);
                (((struct o1C_uint *)0x8C099618)->v) = t85;
                t89 = 0x8C099638;
            }
        }
    }
    (((struct o0_uint *)0x8C4EF660)->v) = (*(int *)0x8C4EF6D4);
    (((struct o4_uint *)0x8C4EF660)->v) = (t89 - 0x8C099618);
    return t85;
}
