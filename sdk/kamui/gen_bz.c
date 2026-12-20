/* Straight-line functions with calls and guards (batch gen_bz): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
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
struct o70_float { char p[0x70]; float v; };
struct o74_float { char p[0x74]; float v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o84_float { char p[0x84]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o94_int { char p[0x94]; int v; };
struct o98_int { char p[0x98]; int v; };
struct o9C_int { char p[0x9C]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c084340(int, int, int);
int FUN_8c08436a(int);
int FUN_8c084388(int, int, int);
int FUN_8c08439c(int, int, int);
int FUN_8c089e00(void);
int FUN_8c08a3d6(int, int);
int FUN_8c08a40a(int, int);
int FUN_8c08a432(void);
int FUN_8c08a794(int, int);
int kmiDMAtoTARequest(int, ...);
int kmiExecuteDMAChain(void);
int kmiFatalErrorEntry(int);
int kmiFinalizeRender(void);
int kmiGetProfileInt(int, int, int);
int kmiInitCallback(void);
int kmiInitRenderer(void);
int kmiInitializeBackGroundPlane(void);
int game_memset(int, int, int);
int kmiInitializeDriver(void);
int kmiProcessVertex_06(int a4);
int kmiInterruptHandlerSH(int a4);
int kmSetVertexRenderState(int a4, int a5, float f4);
int FUN_8c0898e0(void);

int kmiInitializeDriver(void)
{
    register int t5;
    register int t3;
    register int t4;
    register int t6;
    register int t7;
    register int t0;
    register int t8;
    register int t1;
    register int t2;

    if ((*(int *)0x8C099B1C) == 0) {
        *(unsigned int *)0x8C099B1C = 0x8C52714C;
        game_memset((*(int *)0x8C099B1C), 0x0, 0x4F4);
    }
    (((struct o18_uint *)0x8C527628)->v) = 0x3;
    (((struct o1C_uint *)0x8C527628)->v) = 0x2;
    (((struct o20_uint *)0x8C527628)->v) = 0x6;
    (((struct o24_uint *)0x8C527628)->v) = 0x0;
    (((struct o28_uint *)0x8C527628)->v) = 0x8C0998AC;
    (((struct o0_uint *)0x8C52714C)->v) = 0x8C527640;
    (((struct o38_uint *)0x8C52714C)->v) = 0x0;
    (((struct o3C_uint *)0x8C52714C)->v) = 0x0;
    (((struct o0_uint *)0x8C52718C)->v) = 0x0;
    (((struct o14_uint *)0x8C52718C)->v) = 0x0;
    (((struct o18_uint *)0x8C52718C)->v) = 0x0;
    (((struct o0_uint *)0x8C527628)->v) = 0x1F0;
    (((struct o4_uint *)0x8C527628)->v) = 0x200;
    (((struct o8_uint *)0x8C527628)->v) = 0x210;
    (((struct oC_uint *)0x8C527628)->v) = 0x220;
    (((struct o10_uint *)0x8C527628)->v) = 0x230;
    kmiInitCallback();
    (((struct o0_uint *)0x8C527358)->v) = 0x0;
    (((struct o4_uint *)0x8C527358)->v) = 0x0;
    (((struct o24_uint *)0x8C527310)->v) = ((kmiGetProfileInt(0x8C090E20, 0x8C090E28, 0x1)) - 1);
    (((struct o20_uint *)0x8C527310)->v) = ((((struct o24_int *)0x8C527310)->v));
    (((struct o14_uint *)0x8C52714C)->v) = 0x10000;
    (((struct o18_uint *)0x8C52714C)->v) = 0x800000;
    (((struct o1C_uint *)0x8C52714C)->v) = 0x800000;
    (((struct o8_uint *)0x8C527310)->v) = 0x0;
    (((struct o4_uint *)0x8C527310)->v) = 0x0;
    (((struct o0_uint *)0x8C527310)->v) = 0x0;
    (((struct o1C_uint *)0x8C527310)->v) = 0x3;
    *(unsigned int *)0x8C5273F8 = 0x1;
    kmiInitializeBackGroundPlane();
    t0 = kmiGetProfileInt(0x8C090E20, 0x8C090E34, 0x6000);
    t1 = kmiGetProfileInt(0x8C090E20, 0x8C090E40, 0x7A000);
    t2 = kmiGetProfileInt(0x8C090E20, 0x8C090E4C, 0x180000);
    t3 = kmiGetProfileInt(0x8C090E20, 0x8C090E5C, 0x180000);
    (((struct o0_uint *)0x8C5271E4)->v) = (((((unsigned int)((unsigned int)((unsigned int)t2 >> 8) >> 2) >> 1) << 8) << 2) << 1);
    (((struct o4_uint *)0x8C5271E4)->v) = (((((unsigned int)((unsigned int)((unsigned int)t3 >> 8) >> 2) >> 1) << 8) << 2) << 1);
    t4 = t3;
    t3 = 0x8C5271E4;
    t5 = 0x8C5271E8;
    t6 = 0x0;
    t7 = 0x0;
    t8 = 0x0;
    for (;;) {
        if ((unsigned int)t6 >= (unsigned int)0x20) {
            break;
        }
        t4 = 0x8C5271BC;
        *(unsigned int *)((t6 + t4)) = t7;
        t3 = t7;
        t5 = t4;
        t3 = (t3 + (((((unsigned int)((unsigned int)((unsigned int)t0 >> 8) >> 2) >> 1) << 8) << 2) << 1));
        t5 = (t5 + t6);
        *(unsigned int *)((t5 + 0x4)) = t3;
        t3 = t7;
        t5 = t4;
        t3 = (t3 + ((((((unsigned int)((unsigned int)((unsigned int)t0 >> 8) >> 2) >> 1) << 8) << 2) << 1) + (((((unsigned int)((unsigned int)((unsigned int)t1 >> 8) >> 2) >> 1) << 8) << 2) << 1)));
        t5 = (t5 + t6);
        *(unsigned int *)((t5 + 0x8)) = t3;
        t3 = ((((((unsigned int)((unsigned int)((unsigned int)t2 >> 8) >> 2) >> 1) << 8) << 2) << 1) + ((((((unsigned int)((unsigned int)((unsigned int)t0 >> 8) >> 2) >> 1) << 8) << 2) << 1) + (((((unsigned int)((unsigned int)((unsigned int)t1 >> 8) >> 2) >> 1) << 8) << 2) << 1)));
        t5 = t4;
        t5 = (t5 + t6);
        t3 = (t3 + t7);
        *(unsigned int *)((t5 + 0xC)) = t3;
        t5 = 0x7D0000;
        t4 = 0x8C5271DC;
        t5 = (t5 - t7);
        *(unsigned int *)((t8 + t4)) = t5;
        t6 = (t6 + 0x10);
        t7 = (t7 + 0x400000);
        t8 = (t8 + 0x4);
    }
    (((struct o0_uint *)0x8C527494)->v) = 0x0;
    (((struct o0_uint *)0x8C527570)->v) = 0x0;
    (((struct o8_uint *)0x8C527494)->v) = 0x0;
    (((struct oC_uint *)0x8C527494)->v) = 0xFFFFFFFF;
    (((struct o10_uint *)0x8C527494)->v) = 0xFFFFFFFF;
    (((struct o14_uint *)0x8C527494)->v) = 0xFFFFFFFF;
    (((struct o18_uint *)0x8C527494)->v) = 0x0;
    (((struct o1C_uint *)0x8C527494)->v) = 0x0;
    (((struct o20_uint *)0x8C527494)->v) = 0x0;
    (((struct oC_uint *)0x8C527570)->v) = 0x0;
    (((struct o14_uint *)0x8C527570)->v) = 0x0;
    (((struct o10_uint *)0x8C527570)->v) = 0x1;
    (((struct o20_uint *)0x8C527570)->v) = (kmiGetProfileInt(0x8C090E6C, 0x8C090E7C, 0xACC00000));
    (((struct o24_uint *)0x8C527570)->v) = (kmiGetProfileInt(0x8C090E6C, 0x8C090E88, 0x400000));
    (((struct o28_uint *)0x8C52718C)->v) = (kmiGetProfileInt(0x8C090E20, 0x8C090E94, 0x0));
    (((struct o1C_uint *)0x8C527358)->v) = (kmiGetProfileInt(0x8C090E20, 0x8C090EA4, 0xA));
    (((struct o20_uint *)0x8C527358)->v) = (kmiGetProfileInt(0x8C090E20, 0x8C090EB4, 0xA));
    (((struct o24_uint *)0x8C527358)->v) = (kmiGetProfileInt(0x8C090E20, 0x8C090EC4, 0xA));
    (((struct o14_uint *)0x8C527310)->v) = 0x0;
    (((struct o18_uint *)0x8C527310)->v) = 0x1;
    (((struct o2C_uint *)0x8C52718C)->v) = 0xF;
    (((struct o2C_uint *)0x8C52718C)->v) = (((((struct o2C_int *)0x8C52718C)->v)) | 0x0);
    (((struct o10_uint *)0x8C527358)->v) = 0x0;
    (((struct o14_uint *)0x8C527358)->v) = 0x0;
    return (kmiInitRenderer());
}

int kmiProcessVertex_06(int a4)
{
    int stk[3];
    register int t3;
    register int t15;
    register int t20;
    register int t25;
    register int t35;
    register int t40;
    register int t45;
    register int t55;
    register int t60;
    register int t14;
    register int t34;
    register int t54;
    register int t4;
    register int t5;
    register int t66;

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
    t15 = *(int *)((((int)stk + 0) + 0x0));
    *(unsigned int *)(((t14 << 2) + 0x8C5271F4)) = ((((((int)(((((struct o20_float *)(t15))->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o24_float *)(t15))->v)) * 255.0f) << 16)) | ((int)(((((struct o28_float *)(t15))->v)) * 255.0f) << 8)) | (int)(((((struct o2C_float *)(t15))->v)) * 255.0f));
    t20 = *(int *)((((int)stk + 0) + 0x0));
    t25 = FUN_8c084388(t3, (t14 + 0x1), ((((((int)(((((struct o30_float *)(t20))->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o34_float *)(t20))->v)) * 255.0f) << 16)) | ((int)(((((struct o38_float *)(t20))->v)) * 255.0f) << 8)) | (int)(((((struct o3C_float *)(t20))->v)) * 255.0f)));
    *(unsigned int *)(((t25 << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x4)));
    *(unsigned int *)((((t25 + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x8)));
    *(unsigned int *)(((((t25 + 0x1) + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    t34 = FUN_8c08439c(t3, (((t25 + 0x1) + 0x1) + 0x1), (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0x10))));
    t35 = *(int *)(((((int)stk + 0) + 0x4) + 0x0));
    *(unsigned int *)(((t34 << 2) + 0x8C5271F4)) = ((((((int)(((((struct o20_float *)(t35))->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o24_float *)(t35))->v)) * 255.0f) << 16)) | ((int)(((((struct o28_float *)(t35))->v)) * 255.0f) << 8)) | (int)(((((struct o2C_float *)(t35))->v)) * 255.0f));
    t40 = *(int *)(((((int)stk + 0) + 0x4) + 0x0));
    t45 = FUN_8c084388(t3, (t34 + 0x1), ((((((int)(((((struct o30_float *)(t40))->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o34_float *)(t40))->v)) * 255.0f) << 16)) | ((int)(((((struct o38_float *)(t40))->v)) * 255.0f) << 8)) | (int)(((((struct o3C_float *)(t40))->v)) * 255.0f)));
    *(unsigned int *)(((t45 << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x8) + 0x0))) + 0x4)));
    *(unsigned int *)((((t45 + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x8) + 0x0))) + 0x8)));
    *(unsigned int *)(((((t45 + 0x1) + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x8) + 0x0))) + 0xC)));
    t54 = FUN_8c08439c(t3, (((t45 + 0x1) + 0x1) + 0x1), (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0x10))));
    t55 = *(int *)(((((int)stk + 0) + 0x8) + 0x0));
    *(unsigned int *)(((t54 << 2) + 0x8C5271F4)) = ((((((int)(((((struct o20_float *)(t55))->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o24_float *)(t55))->v)) * 255.0f) << 16)) | ((int)(((((struct o28_float *)(t55))->v)) * 255.0f) << 8)) | (int)(((((struct o2C_float *)(t55))->v)) * 255.0f));
    t60 = *(int *)(((((int)stk + 0) + 0x8) + 0x0));
    (((struct o0_uint *)0x8C5272EC)->v) = ((FUN_8c084388(t3, (t54 + 0x1), ((((((int)(((((struct o30_float *)(t60))->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o34_float *)(t60))->v)) * 255.0f) << 16)) | ((int)(((((struct o38_float *)(t60))->v)) * 255.0f) << 8)) | (int)(((((struct o3C_float *)(t60))->v)) * 255.0f)))) << 2);
    t66 = FUN_8c08436a(t3);
    FUN_8c084340(t66, 0x0, 0x0);
    (((struct o14_uint *)0x8C5272EC)->v) = (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0xC)));
    return 0x0;
}

int kmiInterruptHandlerSH(int a4)
{
    register int t174;
    register int t0;
    register int t180;
    register int t177;
    register int t132;
    register int t131;
    register int t176;
    register int t181;
    register int t138;
    register int t150;
    register int t162;
    register int t179;
    register int t1;
    register int t30;
    register int t63;
    register int t81;
    register int t99;
    register int t117;
    register int t134;
    register int t135;
    register int t147;
    register int t29;
    register int t10;
    register int t27;
    register int t43;
    register int t49;
    register int t66;
    register int t85;
    register int t103;
    int t178;
    register int t120;
    register int t175;
    register int t41;
    register int t148;
    register int t14;
    register int t34;
    register int t144;
    register int t145;
    register int t156;
    register int t157;
    register int t160;
    register int t188;
    register int t189;
    register int t190;
    register int t191;
    register int t192;

    t0 = *(volatile int *)0xA05F6900;
    if ((t0 & 0x8) != 0) {
        t1 = FUN_8c089e00();
        t174 = t1;
        if (t1 != 0) {
            t174 = (kmiFatalErrorEntry(t1));
        }
    }
    t30 = t0;
    if ((t0 & 0x20) != 0) {
        *(volatile unsigned int *)0xA05F6900 = 0x20;
        t10 = (((struct o0_int *)0x8C527400)->v);
        (((struct o0_uint *)0x8C527400)->v) = (t10 | 0x4);
        t30 = (t10 | 0x4);
    }
    if ((t0 & 0x4) != 0) {
        *(volatile unsigned int *)0xA05F6900 = 0x7;
        *(unsigned int *)0x8C527358 = 0x0;
        (((struct o0_uint *)0x8C527658)->v) = 0x0;
        t14 = *(volatile int *)0xFFD8000C;
        (((struct o4_uint *)0x8C527698)->v) = (((((struct o0_int *)0x8C527698)->v)) - t14);
        if (((((struct o18_int *)0x8C5274B0)->v)) != 0) {
            (((struct o18_uint *)0x8C5274B0)->v) = 0x0;
            (((struct o18_uint *)0x8C527658)->v) = 0x0;
            *(volatile unsigned int *)0xA05F8048 = ((((struct o1C_int *)0x8C527400)->v));
            *(volatile unsigned int *)0xA05F804C = ((((struct o14_int *)0x8C527400)->v));
            *(volatile unsigned int *)0xA05F8068 = ((((struct o4_int *)0x8C527400)->v));
            t29 = (((struct o8_int *)0x8C527400)->v);
            *(volatile unsigned int *)0xA05F806C = t29;
            t174 = 0x8C527408;
        } else {
            *(unsigned int *)(((((((struct o0_int *)0x8C5274B0)->v)) << 2) + 0x8C52749C)) = 0x5;
            t174 = 0x8C52749C;
            t29 = 0x5;
        }
        t27 = (((struct o0_int *)0x8C527400)->v);
        (((struct o0_uint *)0x8C527400)->v) = (t27 | 0x1);
        (((struct o10_uint *)0x8C527698)->v) = 0x0;
        t30 = (t27 | 0x1);
    }
    if ((t0 & 0x80000) != 0) {
        t34 = *(volatile int *)0xFFA0002C;
        *(volatile unsigned int *)0xFFA0002C = (t34 & 0xFFFFFFFC);
        *(volatile unsigned int *)0xA05F6900 = 0x80000;
        t174 = (kmiExecuteDMAChain());
    } else {
        t131 = t29;
        t132 = t30;
        t41 = 0x80000;
    }
    if ((t0 & 0x40) != 0) {
        *(volatile unsigned int *)0xA05F6900 = 0x40;
        t43 = (((struct o0_int *)0x8C527400)->v);
        (((struct o0_uint *)0x8C527400)->v) = (t43 | 0x40);
        t132 = (t43 | 0x40);
    }
    t63 = t41;
    if ((t0 & 0x80) != 0) {
        *(volatile unsigned int *)0xA05F6900 = 0x80;
        (((struct oC_uint *)0x8C5274B0)->v) = (((((struct oC_int *)0x8C5274B0)->v)) | 0x1);
        t49 = (((struct o8_int *)0x8C5274B0)->v);
        t174 = 0x8C5274BC;
        if (t49 == ((((struct oC_int *)0x8C5274B0)->v))) {
            t174 = (kmiFinalizeRender());
        } else {
            t131 = t49;
            t132 = 0x8C5274B8;
            t63 = t41;
        }
    }
    t81 = t63;
    if ((t0 & 0x100) != 0) {
        *(volatile unsigned int *)0xA05F6900 = 0x100;
        (((struct oC_uint *)0x8C5274B0)->v) = (((((struct oC_int *)0x8C5274B0)->v)) | 0x2);
        t66 = (((struct oC_int *)0x8C5274B0)->v);
        t174 = 0x8C5274B8;
        if (((((struct o8_int *)0x8C5274B0)->v)) == t66) {
            t174 = (kmiFinalizeRender());
        } else {
            t131 = 0x8C5274BC;
            t132 = t66;
            t81 = t63;
        }
    }
    t99 = t81;
    if ((t0 & 0x200) != 0) {
        *(volatile unsigned int *)0xA05F6900 = 0x200;
        (((struct oC_uint *)0x8C5274B0)->v) = (((((struct oC_int *)0x8C5274B0)->v)) | 0x4);
        t85 = (((struct o8_int *)0x8C5274B0)->v);
        t174 = 0x8C5274BC;
        if (t85 == ((((struct oC_int *)0x8C5274B0)->v))) {
            t174 = (kmiFinalizeRender());
        } else {
            t131 = t85;
            t132 = 0x8C5274B8;
            t99 = t81;
        }
    }
    t117 = t99;
    if ((t0 & 0x400) != 0) {
        *(volatile unsigned int *)0xA05F6900 = 0x400;
        (((struct oC_uint *)0x8C5274B0)->v) = (((((struct oC_int *)0x8C5274B0)->v)) | 0x8);
        t103 = (((struct o8_int *)0x8C5274B0)->v);
        t174 = 0x8C5274BC;
        if (t103 == ((((struct oC_int *)0x8C5274B0)->v))) {
            t174 = (kmiFinalizeRender());
        } else {
            t131 = t103;
            t132 = 0x8C5274B8;
            t117 = t99;
        }
    }
    t134 = 0x200000;
    t135 = t117;
    if ((t0 & 0x200000) != 0) {
        *(volatile unsigned int *)0xA05F6900 = 0x200000;
        (((struct oC_uint *)0x8C5274B0)->v) = (((((struct oC_int *)0x8C5274B0)->v)) | 0x10);
        t120 = (((struct oC_int *)0x8C5274B0)->v);
        t174 = 0x8C5274B8;
        if (((((struct o8_int *)0x8C5274B0)->v)) == t120) {
            t174 = (kmiFinalizeRender());
        } else {
            t131 = 0x8C5274BC;
            t132 = t120;
            t134 = 0x200000;
            t135 = t117;
        }
    }
    t180 = *(volatile int *)0xA05F6908;
    t147 = t134;
    if ((0x4 & t180) != 0) {
        t138 = FUN_8c08a3d6(t134, t135);
        t174 = t138;
        if (t138 != 0) {
            t174 = (kmiFatalErrorEntry(t138));
        } else {
            t147 = t138;
        }
    } else {
        t144 = t131;
        t145 = t132;
        t148 = t135;
    }
    t178 = t147;
    if ((0x8 & t180) != 0) {
        t150 = FUN_8c08a40a(t147, t148);
        t174 = t150;
        if (t150 != 0) {
            t174 = (kmiFatalErrorEntry(t150));
        } else {
            t178 = t150;
        }
    } else {
        t156 = t144;
        t157 = t145;
        t160 = t148;
    }
    if ((t180 & 0x2) != 0) {
        t162 = FUN_8c08a432();
        t174 = t162;
        if (t162 != 0) {
            t174 = (kmiFatalErrorEntry(t162));
        } else {
            t178 = t162;
        }
    } else {
        t175 = t156;
        t176 = t157;
        t177 = 0x2;
        t179 = t160;
    }
    t181 = 0x0;
    for (;;) {
        if ((int)t181 >= (int)0xA) {
            break;
        }
        t176 = 0x8C527400;
        t178 = 0x1;
        t178 = ((int)t178 << (int)t181);
        t177 = (*(int *)((t176 + 0x0)));
        if ((t177 & t178) != 0) {
            t178 = (~t178);
            t177 = (*(int *)((t176 + 0x0)));
            t177 = (t177 & t178);
            *(unsigned int *)((t176 + 0x0)) = t177;
            t180 = t181;
            t174 = 0x8C527384;
            t180 = (t180 << 2);
            t180 = (t180 << 1);
            t179 = (*(int *)((t180 + t174)));
            t174 = (t174 - 4);
            t178 = (*(int *)((t180 + t174)));
            t174 = (FUN_8c08a794(t178, t179));
        } else {
            t188 = t175;
            t189 = t176;
            t190 = t177;
            t191 = t178;
            t192 = t179;
        }
        t175 = t188;
        t181 = (t181 + 0x1);
        t176 = t189;
        t177 = t190;
        t178 = t191;
        t179 = t192;
    }
    return 0x0;
}

int kmSetVertexRenderState(int a4, int a5, float f4)
{
    int t19;
    register int t108;
    register int t30;
    register int t25;

    (((struct o0_uint *)0x8C4EF584)->v) = ((((struct o90_int *)(a4))->v));
    (((struct o10_uint *)0x8C4EF584)->v) = ((((struct o94_int *)(a4))->v));
    (((struct o14_uint *)0x8C4EF584)->v) = ((((struct o98_int *)(a4))->v));
    if ((((unsigned int)((unsigned int)((((struct o0_int *)0x8C4EF584)->v)) >> 16) >> 8) & 7) == 0) {
        (((struct o14_uint *)0x8C4EF584)->v) = ((((((struct o14_int *)0x8C4EF584)->v)) & 0x3FFFFFF) | 0x20000000);
    }
    (((struct o18_uint *)0x8C4EF584)->v) = ((((struct o9C_int *)(a4))->v));
    (((struct o20_float *)0x8C4EF584)->v) = ((((struct o70_float *)(a4))->v));
    (((struct o24_float *)0x8C4EF584)->v) = ((((struct o74_float *)(a4))->v));
    (((struct o28_float *)0x8C4EF584)->v) = ((((struct o78_float *)(a4))->v));
    (((struct o2C_float *)0x8C4EF584)->v) = ((((struct o7C_float *)(a4))->v));
    (((struct o30_float *)0x8C4EF584)->v) = ((((struct o80_float *)(a4))->v));
    (((struct o34_float *)0x8C4EF584)->v) = ((((struct o84_float *)(a4))->v));
    (((struct o38_float *)0x8C4EF584)->v) = ((((struct o88_float *)(a4))->v));
    (((struct o3C_float *)0x8C4EF584)->v) = ((((struct o8C_float *)(a4))->v));
    (((struct o0_uint *)0x8C4EF5C4)->v) = ((((struct oA0_int *)(a4))->v));
    t19 = (((struct o0_int *)0x8C4EF584)->v);
    (((struct o30_uint *)0x8C4EF5C4)->v) = (*(int *)((((((((((unsigned int)((unsigned int)(0x20000000 & t19) >> 16) >> 8) | ((unsigned int)((unsigned int)((unsigned int)(0x1000000 & t19) >> 16) >> 2) >> 2)) | ((unsigned int)((unsigned int)(0x40 & t19) >> 2) >> 1)) | ((unsigned int)((unsigned int)(0x20 & t19) >> 2) >> 1)) | ((unsigned int)((unsigned int)(0x10 & t19) >> 2) >> 1)) | ((unsigned int)(0x4 & t19) >> 2)) << 2) + 0x8C099658)));
    (((struct o0_uint *)0x8C099618)->v) = ((((struct o0_int *)0x8C4EF584)->v));
    t25 = (((struct o0_int *)0x8C4EF584)->v);
    *(unsigned int *)0x8C4EF6D4 = ((unsigned int)((unsigned int)(t25 & 0x7000000) >> 16) >> 8);
    if ((((unsigned int)((unsigned int)(t25 & 0x7000000) >> 16) >> 8) & 1) != 0) {
        (((struct o4_uint *)0x8C099618)->v) = ((((struct o0_int *)0x8C4EF5C4)->v));
        t108 = 0x8C099638;
    } else {
        (((struct o4_uint *)0x8C099618)->v) = ((((struct o10_int *)0x8C4EF584)->v));
        (((struct o8_uint *)0x8C099618)->v) = ((((struct o14_int *)0x8C4EF584)->v));
        (((struct oC_uint *)0x8C099618)->v) = ((((struct o18_int *)0x8C4EF584)->v));
        t30 = (((struct o30_int *)0x8C4EF5C4)->v);
        t108 = 0x8C099638;
        if (t30 != 0) {
            if (t30 != 1) {
                if (t30 != 2) {
                    if (t30 != 3) {
                        if (t30 != 4) {
                            t108 = 0x8C099628;
                            if (t30 == 16) {
                                (((struct o10_uint *)0x8C099618)->v) = ((((((int)(((((struct o20_float *)0x8C4EF584)->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o24_float *)0x8C4EF584)->v)) * 255.0f) << 16)) | ((int)(((((struct o28_float *)0x8C4EF584)->v)) * 255.0f) << 8)) | (int)(((((struct o2C_float *)0x8C4EF584)->v)) * 255.0f));
                                (((struct o14_uint *)0x8C099618)->v) = ((((((int)(((((struct o30_float *)0x8C4EF584)->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o34_float *)0x8C4EF584)->v)) * 255.0f) << 16)) | ((int)(((((struct o38_float *)0x8C4EF584)->v)) * 255.0f) << 8)) | (int)(((((struct o3C_float *)0x8C4EF584)->v)) * 255.0f));
                                t108 = 0x8C099638;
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
                            t108 = 0x8C099658;
                        }
                    } else {
                        (((struct o10_uint *)0x8C099618)->v) = ((((struct o4_int *)0x8C4EF5C4)->v));
                        (((struct o14_uint *)0x8C099618)->v) = ((((struct o8_int *)0x8C4EF5C4)->v));
                        t108 = 0x8C099638;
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
                    t108 = 0x8C099658;
                }
            } else {
                (((struct o10_uint *)0x8C099618)->v) = ((((struct o20_int *)0x8C4EF584)->v));
                (((struct o14_uint *)0x8C099618)->v) = ((((struct o24_int *)0x8C4EF584)->v));
                (((struct o18_uint *)0x8C099618)->v) = ((((struct o28_int *)0x8C4EF584)->v));
                (((struct o1C_uint *)0x8C099618)->v) = ((((struct o2C_int *)0x8C4EF584)->v));
                t108 = 0x8C099638;
            }
        }
    }
    (((struct o0_uint *)0x8C4EF660)->v) = (*(int *)0x8C4EF6D4);
    (((struct o4_uint *)0x8C4EF660)->v) = (t108 - 0x8C099618);
    return 0x0;
}

