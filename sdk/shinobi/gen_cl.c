/* Straight-line functions with calls and guards (batch gen_cl): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10A8_int { char p[0x10A8]; int v; };
struct o10A8_uint { char p[0x10A8]; unsigned int v; };
struct o10AC_uint { char p[0x10AC]; unsigned int v; };
struct o10B4_uint { char p[0x10B4]; unsigned int v; };
struct o10B8_uint { char p[0x10B8]; unsigned int v; };
struct o10BC_uint { char p[0x10BC]; unsigned int v; };
struct o10C0_uint { char p[0x10C0]; unsigned int v; };
struct o10C8_uint { char p[0x10C8]; unsigned int v; };
struct o10CC_uint { char p[0x10CC]; unsigned int v; };
struct o10D0_uint { char p[0x10D0]; unsigned int v; };
struct o10D4_uint { char p[0x10D4]; unsigned int v; };
struct o10D8_uint { char p[0x10D8]; unsigned int v; };
struct o10DC_uint { char p[0x10DC]; unsigned int v; };
struct o10E0_uint { char p[0x10E0]; unsigned int v; };
struct o10E4_uint { char p[0x10E4]; unsigned int v; };
struct o10E8_uint { char p[0x10E8]; unsigned int v; };
struct o10EC_uint { char p[0x10EC]; unsigned int v; };
struct o10F0_uint { char p[0x10F0]; unsigned int v; };
struct o10F8_uint { char p[0x10F8]; unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o448_uint { char p[0x448]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oF8C_uint { char p[0xF8C]; unsigned int v; };
struct oFA8_uint { char p[0xFA8]; unsigned int v; };
struct oFAC_uint { char p[0xFAC]; unsigned int v; };
struct oFB0_uint { char p[0xFB0]; unsigned int v; };
struct oFBC_uint { char p[0xFBC]; unsigned int v; };
struct oFC4_int { char p[0xFC4]; int v; };
struct oFC8_int { char p[0xFC8]; int v; };
struct oFCC_uint { char p[0xFCC]; unsigned int v; };
struct oFD8_uint { char p[0xFD8]; unsigned int v; };
struct oFDC_uint { char p[0xFDC]; unsigned int v; };
struct oFE0_uint { char p[0xFE0]; unsigned int v; };
struct oFE4_uint { char p[0xFE4]; unsigned int v; };
int FUN_8c065368(void);
int FUN_8c0674b0(int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int kmSetSystemConfiguration(int);
int mpdrv_clear_deviceinfo(int);
int mpdrv_init_memory(void);
int mpdrv_memset_l(int, int, int);
int mpdrv_swapmode(int);
int syFree(int);
int syMalloc(int);
int mpdrv_init_globals(void);
int FUN_8c065c2e(int a4, int a5, int a6, int a7, int a8);

int mpdrv_init_globals(void)
{
    int stk[2];
    register int t35;
    register int t2;
    register int t21;
    register int t24;
    register int t34;
    register int t36;
    register int t39;
    register int t3;
    register int t4;
    register int t37;
    register int t38;
    register int t5;
    register int t7;
    register int t11;
    register int t13;
    register int t15;
    register int t32;
    register int t9;
    register int t26;
    register int t31;

    (((struct o10B4_uint *)((*(int *)0x8C4FBF28)))->v) = 0x0;
    (((struct o10B8_uint *)((*(int *)0x8C4FBF28)))->v) = 0x0;
    t2 = 0x0;
    t3 = 0x6000;
    t4 = 0x0;
    for (;;) {
        t5 = *(int *)0x8C4FBF28;
        *(unsigned int *)((((0xFE8 + t5) + t2) + 0x0)) = (((((struct oFC8_int *)(t5))->v)) + t4);
        t7 = *(int *)0x8C4FBF28;
        t9 = ((0xFE8 + t7) + t2);
        t2 = (t2 + 0x4);
        (((struct o60_uint *)(t9))->v) = (((((struct oFC8_int *)(t7))->v)) + t3);
        t3 = (t3 + 0x400);
        t4 = (t4 + 0x400);
        if ((unsigned int)t2 >= (unsigned int)0x60) {
            break;
        }
    }
    t11 = *(int *)0x8C4FBF28;
    (((struct o10A8_uint *)(t11))->v) = ((((struct oFC4_int *)(t11))->v));
    t13 = *(int *)0x8C4FBF28;
    (((struct o10AC_uint *)(t13))->v) = (((((struct oFC4_int *)(t13))->v)) + 0x3000);
    t15 = *(int *)0x8C4FBF28;
    (((struct oFCC_uint *)(t15))->v) = ((((struct o10A8_int *)(t15))->v));
    mpdrv_memset_l(((*(int *)0x8C4FBF28) + 0x4), 0x0, 0x8);
    mpdrv_memset_l(((*(int *)0x8C4FBF28) + 0x28), 0x0, 0x108);
    t21 = 0x0;
    for (;;) {
        mpdrv_clear_deviceinfo((((*(int *)0x8C4FBF28) + 0x44C) + t21));
        t21 = (t21 + 0x78);
        if ((unsigned int)t21 >= (unsigned int)0xB40) {
            break;
        }
    }
    t24 = 0x0;
    for (;;) {
        t26 = ((0xF90 + (*(int *)0x8C4FBF28)) + t24);
        t24 = (t24 + 0x1);
        *(unsigned char *)((t26 + 0x0)) = 0x0;
        if ((int)t24 >= (int)0x18) {
            break;
        }
    }
    *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x0)) = (*(signed char *)0x8C090B60);
    *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x1)) = (*(signed char *)0x8C090B61);
    *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x2)) = (*(signed char *)0x8C090B62);
    *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x3)) = (*(signed char *)0x8C090B63);
    t31 = *(volatile int *)0xA05F689C;
    t32 = 0xF;
    if ((int)(unsigned char)t31 <= (int)0x1) {
        t32 = 0x7;
    }
    *(unsigned int *)(((int)stk + 0)) = ((((int)stk + 0) + 0x4) + 0x4);
    t34 = 0xA05F689C;
    t35 = ((((int)stk + 0) + 0x4) + 0x4);
    t36 = (((int)stk + 0) + 0x4);
    t37 = 0x0;
    t38 = 0x0;
    t39 = t21;
    for (;;) {
        if (((*(signed char *)((t36 + 0x0))) & (signed char)t32) != 0) {
            t35 = t38;
            t34 = (*(int *)0x8C4FBF28);
            t35 = (t35 + 0x1);
            t39 = 0x0;
            *(unsigned char *)((((0xF90 + t34) + t37) + 0x0)) = 0x52;
            for (;;) {
                t39 = (t39 + 0x1);
                t34 = (*(int *)0x8C4FBF28);
                *(unsigned char *)((((0xF90 + t34) + t35) + 0x0)) = 0x45;
                t35 = (t35 + 0x1);
                if ((int)t39 >= (int)0x5) {
                    break;
                }
            }
        }
        t36 = (t36 + 0x1);
        t38 = (t38 + 0x6);
        t37 = (t37 + 0x6);
        if ((unsigned int)t36 >= (unsigned int)(*(int *)(((int)stk + 0)))) {
            break;
        }
    }
    (((struct o10C0_uint *)((*(int *)0x8C4FBF28)))->v) = 0xC3500000;
    (((struct oFDC_uint *)((*(int *)0x8C4FBF28)))->v) = 0x0;
    (((struct oFD8_uint *)((*(int *)0x8C4FBF28)))->v) = 0x0;
    (((struct oFE0_uint *)((*(int *)0x8C4FBF28)))->v) = 0x1;
    (((struct o10C8_uint *)((*(int *)0x8C4FBF28)))->v) = 0x0;
    (((struct o10EC_uint *)((*(int *)0x8C4FBF28)))->v) = 0x0;
    (((struct o10E8_uint *)((*(int *)0x8C4FBF28)))->v) = 0x0;
    (((struct o10CC_uint *)((*(int *)0x8C4FBF28)))->v) = 0x5;
    (((struct o10D0_uint *)((*(int *)0x8C4FBF28)))->v) = 0x0;
    (((struct o10D8_uint *)((*(int *)0x8C4FBF28)))->v) = 0xA;
    (((struct o10DC_uint *)((*(int *)0x8C4FBF28)))->v) = 0x5;
    (((struct o10E0_uint *)((*(int *)0x8C4FBF28)))->v) = 0x0;
    (((struct o10E4_uint *)((*(int *)0x8C4FBF28)))->v) = 0x0;
    (((struct oFAC_uint *)((*(int *)0x8C4FBF28)))->v) = 0x0;
    (((struct oFB0_uint *)((*(int *)0x8C4FBF28)))->v) = 0x0;
    (((struct oFBC_uint *)((*(int *)0x8C4FBF28)))->v) = 0x0;
    *(unsigned int *)(((*(int *)0x8C4FBF28) + 0x0)) = 0x54524F50;
    *(unsigned int *)(((*(int *)0x8C4FBF28) + 0x24)) = 0x20564544;
    (((struct o448_uint *)((*(int *)0x8C4FBF28)))->v) = 0x4F464E49;
    (((struct oF8C_uint *)((*(int *)0x8C4FBF28)))->v) = 0x4C424E45;
    (((struct oFA8_uint *)((*(int *)0x8C4FBF28)))->v) = 0x54415453;
    (((struct oFE4_uint *)((*(int *)0x8C4FBF28)))->v) = 0x52444152;
    (((struct o10BC_uint *)((*(int *)0x8C4FBF28)))->v) = 0x54554F54;
    (((struct o10D4_uint *)((*(int *)0x8C4FBF28)))->v) = 0x43515244;
    (((struct o10F0_uint *)((*(int *)0x8C4FBF28)))->v) = 0x434E5546;
    (((struct o10F8_uint *)((*(int *)0x8C4FBF28)))->v) = 0x20444E45;
    mpdrv_swapmode(0x0);
    return (mpdrv_init_memory());
}

int FUN_8c065c2e(int a4, int a5, int a6, int a7, int a8)
{
    register int t4;
    register float u0;
    register int t0;
    register int t3;
    register float u1;
    register int t1;
    register int t2;
    register float u2;

    *(unsigned int *)0x8C09125C = 0x0;
    if ((int)a4 < 0) {
        (((struct o0_uint *)0x8C4EF140)->v) = 0x100010;
        *(unsigned int *)0x8C4EF198 = 0x20;
        *(unsigned int *)0x8C09125C = 0x1;
        t0 = a6;
        t1 = a8;
        t2 = 0x64;
    } else {
        if ((int)a6 < 0) {
            (((struct o0_uint *)0x8C4EF140)->v) = 0x100010;
            *(unsigned int *)0x8C4EF198 = 0x22;
            *(unsigned int *)0x8C09125C = 0x2;
            t3 = 0x64;
            t4 = a8;
        } else {
            if ((int)a8 < 0) {
                (((struct o0_uint *)0x8C4EF140)->v) = 0x100010;
                *(unsigned int *)0x8C4EF198 = 0x24;
                *(unsigned int *)0x8C09125C = 0x2;
                t4 = 0x64;
            } else {
                (((struct o0_uint *)0x8C4EF140)->v) = 0x100000;
                *(unsigned int *)0x8C4EF198 = 0x0;
                t4 = a8;
            }
            t3 = a6;
        }
        t0 = t3;
        t1 = t4;
        t2 = a4;
    }
    (((struct o0_uint *)0x8C091470)->v) = t2;
    (((struct o4_uint *)0x8C091470)->v) = a5;
    (((struct o8_uint *)0x8C091470)->v) = t0;
    (((struct oC_uint *)0x8C091470)->v) = a7;
    (((struct o10_uint *)0x8C091470)->v) = t1;
    (((struct o0_uint *)0x8C0914CC)->v) = ((((a5 + t2) + t0) + a7) + t1);
    t3 = (((struct o4_int *)0x8C0914CC)->v);
    if (t3 == 0) {
        t4 = (((struct o20_int *)0x8C4EF140)->v);
        if (t4 != 0) {
            syFree((t4 & 0x8FFFFFFF));
        }
        t4 = (((struct o0_int *)0x8C0914CC)->v);
        u0 = (float)t4;
        if (0.0f > (float)t4) {
            u0 = ((float)t4 + 4.2949673e+09f);
        }
        (((struct o20_uint *)0x8C4EF140)->v) = ((syMalloc(((((((struct o0_int *)0x8C0914CC)->v)) << 2) + 0x160))) | 0x20000000);
        (((struct o24_uint *)0x8C4EF140)->v) = (((((struct o0_int *)0x8C0914CC)->v)) + 0x58);
        u1 = u0;
    } else {
        if ((unsigned int)((((struct o8_int *)0x8C0914CC)->v)) >= (unsigned int)((((((struct o0_int *)0x8C0914CC)->v)) << 2) + 0x160)) {
            t4 = (((struct o0_int *)0x8C0914CC)->v);
            u0 = (float)t4;
            if (0.0f > (float)t4) {
                u0 = ((float)t4 + 4.2949673e+09f);
            }
            (((struct o20_uint *)0x8C4EF140)->v) = t3;
            (((struct o24_uint *)0x8C4EF140)->v) = (((((struct o0_int *)0x8C0914CC)->v)) + 0x58);
            u2 = u0;
        } else {
            t3 = (((struct o0_int *)0x8C0914CC)->v);
            u0 = (float)t3;
            if (0.0f > (float)t3) {
                u0 = ((float)t3 + 4.2949673e+09f);
            }
            (((struct o20_uint *)0x8C4EF140)->v) = 0x0;
            (((struct o24_uint *)0x8C4EF140)->v) = 0x0;
            u2 = u0;
        }
        u1 = u2;
    }
    u0 = *(float *)0x8C065F20;
    (((struct o28_float *)0x8C4EF140)->v) = (((float)t2 * u0) / u1);
    (((struct o2C_float *)0x8C4EF140)->v) = (((float)a5 * u0) / u1);
    (((struct o30_float *)0x8C4EF140)->v) = (((float)t0 * u0) / u1);
    (((struct o34_float *)0x8C4EF140)->v) = (((float)a7 * u0) / u1);
    (((struct o38_float *)0x8C4EF140)->v) = (((float)t1 * u0) / u1);
    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    FUN_8c065368();
    kmSetSystemConfiguration(0x8C4EF13C);
    _builtin_set_imask(t0);
    t0 = FUN_8c0674b0(0x0);
    *(unsigned int *)0x8C4EEB28 = t0;
    return t0;
}
