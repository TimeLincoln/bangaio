/* Straight-line functions with calls and guards (batch gen_da): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o34_int { char p[0x34]; int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_int { char p[0x38]; int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c0882a0(void);
int FUN_8c08a78e(int);
int kmiAllocSysConfig(int);
int kmiChkActiveListType(int, int, int, int, int);
int kmiCopyFromFrameBuffer(int, int, int);
int kmiCopyToFrameBuffer(int, int, int);
int kmiFBreset(void);
int kmiGetDisplayData(int, int, int);
int kmiGetNativeRegOBPSize(int);
int kmiGetPackOBPParam(int, int, int, int, int, int);
int kmiGetProfileInt(int, int, int);
int kmiSetTAEnvironment(int, ...);
int kmiTAallocEx(int, int, int);
int kmiWriteRegister_8c08aba4(int, int);
int kmtex_GetTextureLevel(int, int);
int kmCreateTABuffer(int a4, int a5);
int FUN_8c07cf00(int a4, int a5, int a6);
int kmiFBinit(void);

int kmCreateTABuffer(int a4, int a5)
{
    int stk[7];
    register int t27;
    register int t0;
    register int t1;
    register int t34;
    register int t40;
    register int t53;

    (((struct o0_uint *)0x8C4EF64C)->v) = 0x2;
    (((struct o0_uint *)0x8C4EF5F8)->v) = a4;
    (((struct o4_uint *)0x8C4EF64C)->v) = a5;
    t0 = (((struct o0_int *)0x8C099758)->v);
    *(unsigned int *)(((int)stk + 8)) = t0;
    if (t0 != 0x80000000) {
        t1 = (((struct o0_int *)0x8C099758)->v);
        (((struct o0_uint *)0x8C099758)->v) = (t1 | 0x100);
        if ((t1 | 0x100) == 0xB00) {
            (((struct o0_uint *)0x8C099758)->v) = 0x80000000;
            return (kmiAllocSysConfig(((((struct o0_int *)0x8C4EF64C)->v))));
        }
    } else {
        (((struct o4_uint *)0x8C099758)->v) = 0x1;
        (((struct o8_uint *)0x8C5274AC)->v) = ((((struct o0_int *)0x8C5274AC)->v));
        *(unsigned int *)(((((((struct o0_int *)0x8C5274AC)->v)) << 2) + 0x8C52749C)) = 0x2;
        *(unsigned int *)0x8C52735C = 0x0;
        (((struct o18_uint *)0x8C5274AC)->v) = 0x1;
        *(unsigned int *)(((((int)stk + 8) + 0x4) + 0x0)) = ((*(int *)((a4 + 0x10))) & 0x1);
        *(unsigned int *)((((((int)stk + 8) + 0x4) + 0x4) + 0x0)) = (0x2 & (*(int *)((a4 + 0x10))));
        *(unsigned int *)((((((int)stk + 8) + 0x4) + 0x8) + 0x0)) = ((*(int *)((a4 + 0x10))) & 0x4);
        *(unsigned int *)((((((int)stk + 8) + 0x4) + 0xC) + 0x0)) = ((*(int *)((a4 + 0x10))) & 0x8);
        kmiChkActiveListType((*(int *)(((((int)stk + 8) + 0x4) + 0x0))), (*(int *)((((((int)stk + 8) + 0x4) + 0x4) + 0x0))), (*(int *)((((((int)stk + 8) + 0x4) + 0x8) + 0x0))), (*(int *)((((((int)stk + 8) + 0x4) + 0xC) + 0x0))), 0x0);
        t27 = kmiGetPackOBPParam((*(int *)(((((int)stk + 8) + 0x4) + 0x0))), (*(int *)((((((int)stk + 8) + 0x4) + 0x4) + 0x0))), (*(int *)((((((int)stk + 8) + 0x4) + 0x8) + 0x0))), (*(int *)((((((int)stk + 8) + 0x4) + 0xC) + 0x0))), 0x0, 0x1);
        kmiGetNativeRegOBPSize(t27);
        (((struct o4_uint *)0x8C4EF64C)->v) = ((unsigned int)((((struct o4_int *)0x8C4EF64C)->v)) >> 1);
        kmiGetDisplayData(0xFF, ((((struct o18_int *)0x8C4EF5F8)->v)), ((((struct o24_int *)0x8C4EF5F8)->v)));
        t34 = (((struct oC_int *)0x8C4EF64C)->v);
        if ((unsigned int)((((struct o4_int *)0x8C4EF64C)->v)) > (unsigned int)((-t34) + 0x200000)) {
            (((struct o4_uint *)0x8C4EF64C)->v) = ((-t34) + 0x200000);
        }
        t53 = kmiTAallocEx(((((struct o4_int *)0x8C4EF64C)->v)), 0x8C4EF6D8, 0x8C4EF6DC);
        if (t53 == 0) {
            *(unsigned int *)0x8C5275A8 = ((((struct o4_int *)0x8C4EF64C)->v));
            *(int *)((int)stk + 4) = 0x0;
            t40 = (((struct o18_int *)0x8C4EF5F8)->v);
            *(int *)((int)stk + 0) = (t27 & (~t40));
            *(volatile int *)0x8C5271C8;
            *(volatile int *)0x8C5271C4;
            *(volatile int *)0x8C5271C0;
            *(volatile int *)0x8C5271BC;
            kmiSetTAEnvironment((t27 & (~t40)), 0x0);
            *(unsigned int *)0x8C52735C = 0x1;
        }
    }
    return t53;
}

int FUN_8c07cf00(int a4, int a5, int a6)
{
    int stk[6];
    register int t0;
    register int t6;
    register int t20;
    register int t46;
    register int t7;
    register int t21;
    register int t47;
    register int t4;
    register int t33;
    register int t54;
    register int t8;
    register int t22;
    register int t31;
    register int t32;
    register int t48;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = kmtex_GetTextureLevel(a6, a6);
    if (a6 != 1) {
        *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x8);
        if ((int)a6 <= (int)0x4) {
            *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x8);
            kmiCopyFromFrameBuffer((*(int *)(((int)stk + 0))), ((*(int *)((a4 + 0x1C))) + 0x800), 0x10);
            t4 = *(int *)(((int)stk + 4));
            if (a6 == 2) {
                *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x1)) = (*(signed char *)((t4 + 0x0)));
            } else {
                t6 = ((((int)stk + 0) + 0x8) + 0x2);
                t7 = t4;
                for (;;) {
                    t8 = *(signed char *)((t7 + 0x0));
                    t7 = (t7 + 0x1);
                    *(unsigned char *)((t6 + 0x0)) = t8;
                    t6 = (t6 + 0x1);
                    if ((unsigned int)t6 >= (unsigned int)((((int)stk + 0) + 0x8) + 0x6)) {
                        break;
                    }
                }
            }
            t54 = ((*(int *)((a4 + 0x1C))) + 0x800);
        } else {
            *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x8);
            kmiCopyFromFrameBuffer((*(int *)(((int)stk + 0))), ((*(int *)((a4 + 0x1C))) + ((*(int *)((0x8C090964 + ((t0 - 1) << 2)))) + 0x7FA)), 0x10);
            t20 = ((((int)stk + 0) + 0x8) + 0x6);
            t21 = (*(int *)(((int)stk + 4)));
            for (;;) {
                t22 = *(signed char *)((t21 + 0x0));
                t21 = (t21 + 0x1);
                *(unsigned char *)((t20 + 0x0)) = t22;
                t20 = (t20 + 0x1);
                if ((unsigned int)t20 >= (unsigned int)((((int)stk + 0) + 0x8) + 0x10)) {
                    break;
                }
            }
            *(unsigned int *)(((int)stk + 0)) = (*(int *)((a4 + 0x1C)));
            *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + ((*(int *)((0x8C090964 + ((t0 - 1) << 2)))) + 0x7FA));
            FUN_8c08a78e((((int)stk + 0) + 0x8));
            FUN_8c08a78e(((((int)stk + 0) + 0x8) + 0x20));
            kmiCopyToFrameBuffer((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x8), 0x10);
            if ((unsigned int)((*(int *)(((t0 << 2) + 0x8C090938))) - 16) > (unsigned int)0x0) {
                t31 = *(int *)((0x8C090964 + ((t0 - 1) << 2)));
                t32 = *(int *)((a4 + 0x1C));
                t33 = *(int *)(((int)stk + 4));
                *(unsigned int *)(((int)stk + 0)) = (t33 + 0xA);
                kmiCopyToFrameBuffer((t32 + (t31 + 0x80A)), (t33 + 0xA), ((*(int *)(((t0 << 2) + 0x8C090938))) - 16));
            }
            *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x8);
            kmiCopyFromFrameBuffer((*(int *)(((int)stk + 0))), ((*(int *)((a4 + 0x1C))) + ((*(int *)((0x8C090964 + (t0 << 2)))) + 0x7FA)), 0x10);
            t46 = (((int)stk + 0) + 0x8);
            t47 = (((*(int *)(((t0 << 2) + 0x8C090938))) + (*(int *)(((int)stk + 4)))) - 6);
            for (;;) {
                t48 = *(signed char *)((t47 + 0x0));
                t47 = (t47 + 0x1);
                *(unsigned char *)((t46 + 0x0)) = t48;
                t46 = (t46 + 0x1);
                if ((unsigned int)t46 >= (unsigned int)((((int)stk + 0) + 0x8) + 0x6)) {
                    break;
                }
            }
            t54 = ((*(int *)((a4 + 0x1C))) + ((*(int *)((0x8C090964 + (t0 << 2)))) + 0x7FA));
        }
        FUN_8c08a78e((((int)stk + 0) + 0x8));
        FUN_8c08a78e(((((int)stk + 0) + 0x8) + 0x20));
        kmiCopyToFrameBuffer(t54, (((int)stk + 0) + 0x8), 0x10);
    }
    return 0x0;
}

int kmiFBinit(void)
{
    register int t1;
    register int t0;

    if (((((struct o0_int *)0x8C099858)->v)) == 1) {
        t0 = kmiGetProfileInt(0x8C090DDC, 0x8C090DE8, 0x0);
        if (t0 == 1) {
            *(unsigned int *)0x8C527164 = 0x1000000;
            (((struct o4_uint *)0x8C099858)->v) = 0x1000000;
            (((struct o8_uint *)0x8C099858)->v) = 0x0;
            (((struct oC_uint *)0x8C099858)->v) = 0x1000000;
            (((struct o10_uint *)0x8C099858)->v) = 0x1000000;
            (((struct o14_uint *)0x8C099858)->v) = 0x0;
            kmiWriteRegister_8c08aba4(0xE4, 0x0);
        } else {
            *(unsigned int *)0x8C527164 = 0x800000;
            (((struct o4_uint *)0x8C099858)->v) = 0x800000;
            (((struct o8_uint *)0x8C099858)->v) = 0x0;
            (((struct oC_uint *)0x8C099858)->v) = 0x800000;
            (((struct o10_uint *)0x8C099858)->v) = 0x800000;
            (((struct o14_uint *)0x8C099858)->v) = 0x0;
            kmiWriteRegister_8c08aba4(0xE4, 0x0);
        }
        kmiFBreset();
        (((struct o28_uint *)0x8C099858)->v) = ((((struct oC_int *)0x8C099858)->v));
        (((struct o3C_uint *)0x8C099858)->v) = ((((struct o14_int *)0x8C099858)->v));
        t0 = FUN_8c0882a0();
        t1 = 0x3;
        if (t0 == 0) {
        } else {
            *(unsigned int *)((t0 + 0xC)) = ((((struct o8_int *)0x8C099858)->v));
            *(unsigned int *)((t0 + 0x10)) = ((((struct oC_int *)0x8C099858)->v));
            *(unsigned int *)((t0 + 0x8)) = ((((struct o20_int *)0x8C099858)->v));
            (((struct o20_uint *)0x8C099858)->v) = t0;
            *(unsigned int *)((t0 + 0x4)) = ((((struct o24_int *)0x8C099858)->v));
            (((struct o24_uint *)0x8C099858)->v) = t0;
            t1 = 0x0;
        }
        return t1;
    } else {
        t1 = kmiGetProfileInt(0x8C090DDC, 0x8C090DE8, 0x0);
        if (t1 == 1) {
            *(unsigned int *)0x8C527164 = 0x1000000;
            (((struct o4_uint *)0x8C099858)->v) = 0x800000;
            (((struct o8_uint *)0x8C099858)->v) = 0x0;
            (((struct oC_uint *)0x8C099858)->v) = 0x800000;
            (((struct o10_uint *)0x8C099858)->v) = 0x800000;
            (((struct o14_uint *)0x8C099858)->v) = 0x800000;
            kmiWriteRegister_8c08aba4(0xE4, 0x0);
        } else {
            *(unsigned int *)0x8C527164 = 0x800000;
            (((struct o4_uint *)0x8C099858)->v) = 0x400000;
            (((struct o8_uint *)0x8C099858)->v) = 0x0;
            (((struct oC_uint *)0x8C099858)->v) = 0x400000;
            (((struct o10_uint *)0x8C099858)->v) = 0x400000;
            (((struct o14_uint *)0x8C099858)->v) = 0x400000;
            kmiWriteRegister_8c08aba4(0xE4, 0x0);
        }
        kmiFBreset();
        (((struct o28_uint *)0x8C099858)->v) = ((((struct oC_int *)0x8C099858)->v));
        (((struct o3C_uint *)0x8C099858)->v) = ((((struct o14_int *)0x8C099858)->v));
        t1 = FUN_8c0882a0();
        t0 = 0x3;
        if (t1 != 0) {
            *(unsigned int *)((t1 + 0xC)) = ((((struct o8_int *)0x8C099858)->v));
            *(unsigned int *)((t1 + 0x10)) = ((((struct oC_int *)0x8C099858)->v));
            *(unsigned int *)((t1 + 0x8)) = ((((struct o20_int *)0x8C099858)->v));
            (((struct o20_uint *)0x8C099858)->v) = t1;
            *(unsigned int *)((t1 + 0x4)) = ((((struct o24_int *)0x8C099858)->v));
            (((struct o24_uint *)0x8C099858)->v) = t1;
            t1 = FUN_8c0882a0();
            t0 = 0x3;
            if (t1 == 0) {
            } else {
                *(unsigned int *)((t1 + 0xC)) = ((((struct o10_int *)0x8C099858)->v));
                *(unsigned int *)((t1 + 0x10)) = ((((struct o14_int *)0x8C099858)->v));
                *(unsigned int *)((t1 + 0x8)) = ((((struct o34_int *)0x8C099858)->v));
                (((struct o34_uint *)0x8C099858)->v) = t1;
                *(unsigned int *)((t1 + 0x4)) = ((((struct o38_int *)0x8C099858)->v));
                (((struct o38_uint *)0x8C099858)->v) = t1;
                return 0x0;
            }
        }
    }
    return t0;
}
