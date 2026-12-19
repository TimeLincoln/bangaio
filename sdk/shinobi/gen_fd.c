/* Straight-line functions with calls and guards (batch gen_fd): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
int FUN_8c074ba4(void);
int FUN_8c074c02(void);
int FUN_8c074c60(void);
int FUN_8c074d32(void);
int FUN_8c075770(int);
int FUN_8c0757d8(int);
int kmProcessVertexRenderState(int);
int kmSetUserClipping(int, int, int, int, int, int);
int kmSetVertexRenderState(int);
int FUN_8c066676(int a4, int a5);

int FUN_8c066676(int a4, int a5)
{
    register float u0;
    register int t0;
    register int t1;

    t0 = (((struct o0_int *)0x8C09125C)->v);
    if (t0 == 1) {
        FUN_8c074ba4();
        FUN_8c0757d8(0x80012);
        t1 = FUN_8c074c60();
        FUN_8c075770(t1);
        FUN_8c074c02();
    } else {
        if (t0 == 2) {
            FUN_8c074ba4();
            FUN_8c0757d8(0x2100012);
            t0 = FUN_8c074d32();
            FUN_8c075770(t0);
            FUN_8c074c02();
        }
    }
    if (((((struct o0_int *)0x8C091470)->v)) != 0) {
        kmSetUserClipping(0x8C4EF05C, 0x0, (int)((((struct oC_float *)0x8C09125C)->v)), (int)((((struct o10_float *)0x8C09125C)->v)), (int)((((struct o14_float *)0x8C09125C)->v)), (int)((((struct o18_float *)0x8C09125C)->v)));
    }
    if (((((struct o4_int *)0x8C091470)->v)) != 0) {
        kmSetUserClipping(0x8C4EF05C, 0x1, (int)((((struct oC_float *)0x8C09125C)->v)), (int)((((struct o10_float *)0x8C09125C)->v)), (int)((((struct o14_float *)0x8C09125C)->v)), (int)((((struct o18_float *)0x8C09125C)->v)));
    }
    if (((((struct o8_int *)0x8C091470)->v)) != 0) {
        kmSetUserClipping(0x8C4EF05C, 0x2, (int)((((struct oC_float *)0x8C09125C)->v)), (int)((((struct o10_float *)0x8C09125C)->v)), (int)((((struct o14_float *)0x8C09125C)->v)), (int)((((struct o18_float *)0x8C09125C)->v)));
    }
    if (((((struct oC_int *)0x8C091470)->v)) != 0) {
        kmSetUserClipping(0x8C4EF05C, 0x3, (int)((((struct oC_float *)0x8C09125C)->v)), (int)((((struct o10_float *)0x8C09125C)->v)), (int)((((struct o14_float *)0x8C09125C)->v)), (int)((((struct o18_float *)0x8C09125C)->v)));
    }
    if (((((struct o10_int *)0x8C091470)->v)) != 0) {
        kmSetUserClipping(0x8C4EF05C, 0x4, (int)((((struct oC_float *)0x8C09125C)->v)), (int)((((struct o10_float *)0x8C09125C)->v)), (int)((((struct o14_float *)0x8C09125C)->v)), (int)((((struct o18_float *)0x8C09125C)->v)));
    }
    *(unsigned int *)(((*(int *)0x8C4EF03C) + 0x0)) = 0x10000000;
    (((struct oBC_uint *)((*(int *)0x8C4EF03C)))->v) = a4;
    kmProcessVertexRenderState((*(int *)0x8C4EF03C));
    kmSetVertexRenderState((*(int *)0x8C4EF03C));
    if (((((struct o0_int *)0x8C091470)->v)) != 0) {
        kmSetUserClipping(0x8C4EF05C, 0x0, (int)(*(float *)((a5 + 0x0))), (int)((((struct o4_float *)(a5))->v)), (int)((((struct o8_float *)(a5))->v)), (int)((((struct o4_float *)((a5 + 0x8)))->v)));
    }
    if (((((struct o4_int *)0x8C091470)->v)) != 0) {
        kmSetUserClipping(0x8C4EF05C, 0x1, (int)(*(float *)((a5 + 0x0))), (int)((((struct o4_float *)(a5))->v)), (int)((((struct o8_float *)(a5))->v)), (int)((((struct o4_float *)((a5 + 0x8)))->v)));
    }
    if (((((struct o8_int *)0x8C091470)->v)) != 0) {
        kmSetUserClipping(0x8C4EF05C, 0x2, (int)(*(float *)((a5 + 0x0))), (int)((((struct o4_float *)(a5))->v)), (int)((((struct o8_float *)(a5))->v)), (int)((((struct o4_float *)((a5 + 0x8)))->v)));
    }
    if (((((struct oC_int *)0x8C091470)->v)) != 0) {
        kmSetUserClipping(0x8C4EF05C, 0x3, (int)(*(float *)((a5 + 0x0))), (int)((((struct o4_float *)(a5))->v)), (int)((((struct o8_float *)(a5))->v)), (int)((((struct o4_float *)((a5 + 0x8)))->v)));
    }
    if (((((struct o10_int *)0x8C091470)->v)) != 0) {
        kmSetUserClipping(0x8C4EF05C, 0x4, (int)(*(float *)((a5 + 0x0))), (int)((((struct o4_float *)(a5))->v)), (int)((((struct o8_float *)(a5))->v)), (int)((((struct o4_float *)((a5 + 0x8)))->v)));
    }
    { struct mv2 { int w[2]; }; *(struct mv2 *)(0x8C091268) = *(struct mv2 *)(a5); }
    { struct mv2 { int w[2]; }; *(struct mv2 *)(0x8C091270) = *(struct mv2 *)((a5 + 0x8)); }
    if (a4 == 2) {
        (((struct o18_float *)0x8C4EE92C)->v) = ((*(float *)((a5 + 0x0))) * 32.0f);
        (((struct o1C_float *)0x8C4EE92C)->v) = (((((struct o4_float *)(a5))->v)) * 32.0f);
        u0 = 31.0f;
        u0 = u0 + 32.0f * ((((struct o8_float *)(a5))->v));
        (((struct o20_float *)0x8C4EE92C)->v) = u0;
        u0 = 31.0f;
        u0 = u0 + 32.0f * ((((struct o4_float *)((a5 + 0x8)))->v));
        (((struct o24_float *)0x8C4EE92C)->v) = u0;
    } else {
        (((struct o18_float *)0x8C4EE92C)->v) = 0.0f;
        (((struct o1C_float *)0x8C4EE92C)->v) = 0.0f;
        (((struct o20_float *)0x8C4EE92C)->v) = (((((struct o0_float *)0x8C4EE92C)->v)) + -1.0f);
        (((struct o24_float *)0x8C4EE92C)->v) = (((((struct o4_float *)0x8C4EE92C)->v)) + -1.0f);
    }
    return 0x4;
}
