/* Straight-line functions with calls and guards (batch gen_ed): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o20_int { char p[0x20]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_int { char p[0x30]; int v; };
struct o34_int { char p[0x34]; int v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_short { char p[0x40]; short v; };
struct o40_ushort { char p[0x40]; unsigned short v; };
struct o58_int { char p[0x58]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o60_int { char p[0x60]; int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
int FUN_8c06aa64(int, int, int);
int FUN_8c06c06c(int, int);
int FUN_8c077d1e(int);
int FUN_8c078802(int);
int FUN_8c0806a0(void);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int kmFreeTexture(int);
int kmiFlipVertexBuffer(int);
int kmiReadRegister(int);
int kmiWaitVlank(void);
int kmiWriteRegister_8c08aba4(int, int);
int sdMemBlkCheck(int);
int sdMemBlkGetStat(int, int);
int sdMemBlkSetStat(int, int);
int syG2DmaSetPrm(int, int, int, int, int, int, int, int, int);
int syG2DmaTrigger(int, int);
int kmResetPointer(void);
int kmSetFramebufferTexture(int a4);
int sdMemBlkDmaTransfer(int a4, int a5);
int FUN_8c06afa0(int a4, int a5, int a6);
int FUN_8c0671b0(int a4);
int kmfSetVirticalFilterMode(int a4);
int kmiGetNativeRegOBPSize(int a4);

int kmResetPointer(void)
{
    register int t1;

    if (((((struct o0_int *)0x8C527494)->v)) == 1) {
        t1 = (((struct o18_int *)0x8C527494)->v);
        kmiWriteRegister_8c08aba4(0x8, 0x1);
        kmiWriteRegister_8c08aba4(0x8, 0x0);
        kmiWriteRegister_8c08aba4(0x124, (*(int *)((((((t1 & 0x1) << 2) << 2) << 1) + 0x8C5275C8))));
        kmiWriteRegister_8c08aba4(0x12C, (*(int *)((((((t1 & 0x1) << 2) << 2) << 1) + 0x8C5275CC))));
        kmiWriteRegister_8c08aba4(0x128, (*(int *)((((((t1 & 0x1) << 2) << 2) << 1) + 0x8C5275D4))));
        kmiWriteRegister_8c08aba4(0x130, (*(int *)((((((t1 & 0x1) << 2) << 2) << 1) + 0x8C5275D8))));
        kmiWriteRegister_8c08aba4(0x164, (*(int *)((((((t1 & 0x1) << 2) << 2) << 1) + 0x8C5275D0))));
        kmiWriteRegister_8c08aba4(0x144, 0x80000000);
        kmiReadRegister(0x144);
        (((struct o28_uint *)0x8C527494)->v) = 0x0;
        (((struct o24_uint *)0x8C527494)->v) = (*(int *)0x8C5275B8);
    }
    return kmiFlipVertexBuffer((*(int *)0x8C099588));
}

int kmSetFramebufferTexture(int a4)
{
    register int t2;
    register int t1;
    register int t0;

    t0 = 0x280;
    t1 = 0x1E0;
    if (((((struct o0_int *)0x8C52716C)->v)) == 1) {
    } else {
        t2 = 0x140;
        if ((((((struct o4_int *)0x8C52716C)->v)) & 16) != 0) {
            t2 = 0x280;
        }
        t1 = 0xF0;
        if ((((((struct o4_int *)0x8C52716C)->v)) & 32) != 0) {
            t1 = 0x1E0;
        }
        t0 = t2;
    }
    t2 = (((struct o8_int *)0x8C52716C)->v);
    switch (t2) {
    case 3:
        *(unsigned int *)((a4 + 0x4)) = 0x1;
        t2 = 0x0;
        break;
    case 0:
        *(unsigned int *)((a4 + 0x4)) = 0x1;
        t2 = 0x8000000;
        break;
    case 1:
        *(unsigned int *)((a4 + 0x4)) = 0x1;
        t2 = 0x0;
        break;
    default:
        return 0x4;
    }
    *(unsigned int *)((a4 + 0x8)) = t2;
    *(unsigned int *)((a4 + 0x0)) = 0x2;
    *(unsigned int *)((a4 + 0xC)) = 0x400;
    *(unsigned int *)((a4 + 0x10)) = 0x400;
    *(unsigned int *)((a4 + 0x14)) = ((t0 * t1) << 1);
    *(unsigned int *)((a4 + 0x18)) = 0x10;
    *(unsigned int *)((a4 + 0x1C)) = (((*(int *)((((*(int *)0x8C099588) << 2) + 0x8C527484))) << 2) << 1);
    return 0x0;
}

int sdMemBlkDmaTransfer(int a4, int a5)
{
    int stk[3];
    register int t49;
    register int t11;
    register int t18;
    register int t22;
    register int t1;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 4)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    t1 = sdMemBlkCheck(a4);
    t49 = 0x7000103;
    if (t1 != 0) {
    } else {
        sdMemBlkGetStat(a4, ((int)stk + 0));
        t49 = 0x6000001;
        if ((*(int *)(((int)stk + 0))) == 2) {
        } else {
            t49 = 0x3000002;
            if (((*(int *)((a4 + 0x20))) & 31) != 0) {
            } else {
                *(unsigned int *)0x8C4E4820 = 0x0;
                *(unsigned int *)((a4 + 0x8)) = 0x0;
                t11 = syG2DmaSetPrm(((((struct o60_int *)((*(int *)0x8C0912F0)))->v)), ((*(int *)(((int)stk + 8))) + 0xA0800000), (*(int *)((a4 + 0x1C))), (*(int *)((a4 + 0x20))), 0x0, 0x1, 0x1, 0x8C08CDCC, a4);
                *(unsigned int *)0x8C4E4820 = t11;
                if (t11 != 0) {
                    FUN_8c0806a0();
                }
                t49 = sdMemBlkSetStat(a4, 0x2);
                if (t49 == 0) {
                    (((struct o64_uint *)((*(int *)0x8C0912F0)))->v) = a4;
                    t18 = *(int *)0x8C0912F0;
                    (((struct o58_uint *)(t18))->v) = (((((struct o58_int *)(t18))->v)) + 0x1);
                    t22 = syG2DmaTrigger(((((struct o60_int *)((*(int *)0x8C0912F0)))->v)), 0x0);
                    *(unsigned int *)0x8C4E4820 = t22;
                    if (t22 != 0) {
                        FUN_8c0806a0();
                    }
                    (((struct o64_uint *)((*(int *)0x8C0912F0)))->v) = a4;
                }
            }
        }
    }
    if (t49 != 0) {
        FUN_8c06c06c(0x8C0805A0, t49);
    }
    _builtin_set_imask((*(int *)(((int)stk + 4))));
    return t49;
}

int FUN_8c06afa0(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register float u0;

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
    if ((int)(a6 - 1) >= 0) {
        t0 = (int)((float)(short)((unsigned int)a4 >> 16) * u0);
        t1 = (a6 - 1);
        for (;;) {
            FUN_8c06aa64(t0, (int)((float)(short)a4 * u0), ((0x1 & ((unsigned int)a5 << (int)(-t1))) + 0x30));
            t0 = (short)t0;
            t1 = (t1 - 1);
            t0 = (int)((float)t0 + ((((struct o0_float *)0x8C4E47A8)->v)));
            if ((int)t1 < 0) {
                break;
            }
        }
    }
    t0 = (((struct o3C_int *)0x8C4E47A8)->v);
    t1 = (((struct o8_int *)0x8C4E47E8)->v);
    *(unsigned int *)(((*(int *)0x8C4EF05C) + 0x8)) = ((t0 & 0x3FFFFFF) | t1);
    return ((t0 & 0x3FFFFFF) | t1);
}

int FUN_8c0671b0(int a4)
{
    int t1;
    register int t2;
    register int t3;
    register int t4;

    if (((*(int *)((a4 + 0x10))) & 2) != 0) {
        t1 = FUN_8c078802((((unsigned int)(*(int *)((a4 + 0x18))) >> 16) & 0xFF00));
        if (t1 != 1) {
            if (((((struct o40_short *)(a4))->v)) != 0) {
                (((struct o40_ushort *)(a4))->v) = (((((struct o40_short *)(a4))->v)) - 1);
            }
            if (((((struct o40_short *)(a4))->v)) == 0) {
                kmFreeTexture((a4 + 0x18));
                *(unsigned int *)((a4 + 0x10)) = ((*(int *)((a4 + 0x10))) & 0xFFFFFFFD);
                if (((((struct o8_int *)0x8C0914A8)->v)) == (*(int *)((a4 + 0x0)))) {
                    (((struct o8_uint *)0x8C0914A8)->v) = 0xFFFFFFFF;
                }
                if ((*(int *)((a4 + 0x10))) != 0) {
                } else {
                    FUN_8c077d1e(a4);
                }
            }
        } else {
            t1 = 0x0;
            t2 = 0x0;
            t3 = 0x0;
            for (;;) {
                if ((unsigned int)t2 >= (unsigned int)((((struct o4_int *)0x8C0914A8)->v))) {
                    break;
                }
                t4 = ((((struct o0_int *)0x8C0914A8)->v));
                t4 = (t4 + t1);
                t2 = (t2 + 0x1);
                if (((*(int *)((t4 + 0x0)))) == (*(int *)((a4 + 0x0)))) {
                    t3 = (t3 + 0x1);
                }
                t1 = (t1 + 0x44);
            }
            if ((int)t3 > (int)0x1) {
                if ((0x1 & (*(int *)((a4 + 0x10)))) == 0) {
                    (((struct o40_ushort *)(a4))->v) = (((((struct o40_short *)(a4))->v)) - 1);
                    if (((((struct o40_short *)(a4))->v)) == 0) {
                        *(unsigned int *)((a4 + 0x10)) = ((*(int *)((a4 + 0x10))) & 0xFFFFFFFD);
                        FUN_8c077d1e(a4);
                    }
                }
            } else {
                (((struct o40_ushort *)(a4))->v) = (((((struct o40_short *)(a4))->v)) - 1);
                if (((((struct o40_short *)(a4))->v)) == 0) {
                    kmFreeTexture((a4 + 0x18));
                    t1 = *(int *)((a4 + 0x10));
                    *(unsigned int *)((a4 + 0x10)) = (t1 & 0xFFFFFFFD);
                    if ((0x1 & (t1 & 0xFFFFFFFD)) == 0) {
                        FUN_8c077d1e(a4);
                    }
                }
            }
        }
        return 0x1;
    } else {
        if ((((*(int *)((a4 + 0x10))) & 0x1) == 0) && (t1 = *(int *)((a4 + 0x0)), t1 != -1)) {
            FUN_8c077d1e(a4);
            return 0x1;
        } else {
            *(unsigned int *)0x8C4EEB34 = 0x1;
            return 0xFFFFFFFF;
        }
    }
    return t1;
}

int kmfSetVirticalFilterMode(int a4)
{
    register int t5;
    register int t3;
    register int t4;
    register int t7;
    register int t8;
    register int t10;
    register int t11;
    register int t9;
    register int t0;
    register int t1;
    register int t2;
    register int t6;

    t3 = (((struct o3C_int *)0x8C527170)->v);
    t4 = *(int *)0x8C5271B0;
    t5 = (((struct o24_int *)0x8C527170)->v);
    t6 = (((struct o18_int *)0x8C5273F8)->v);
    t7 = (((struct o0_int *)0x8C527450)->v);
    t8 = t5;
    t9 = ((unsigned short)t7 & 0xFF00);
    t10 = t4;
    t11 = t3;
    if (a4 != 0) {
        t8 = t5;
        t9 = (unsigned short)t7;
        t10 = t4;
        t11 = t3;
        if (a4 != 1) {
            t8 = t5;
            t9 = (unsigned short)t7;
            t10 = t4;
            t11 = t3;
            if (a4 == 2) {
                t8 = t5;
                t5 = (unsigned short)t7;
                t10 = t4;
                t11 = t3;
                if (((((((struct o0_int *)0x8C527170)->v)) & 3) == 0) && ((t0 = (((struct o0_int *)0x8C527170)->v), (t0 & 32) != 0) && ((t1 = (((struct o0_int *)0x8C527170)->v), (t1 & 0x1) == 1) || ((t2 = (((struct o0_int *)0x8C527170)->v), (t2 & 0x2C) != 32) || (0x1 == 0))))) {
                    t8 = 0xD6;
                    t5 = 0x471;
                    t10 = (t4 + 0xC);
                    t11 = (t3 + 0xC);
                }
                t9 = t5;
            }
        }
    }
    t0 = (((struct o34_int *)0x8C527170)->v);
    t1 = (((struct o34_int *)0x8C527170)->v);
    kmiWaitVlank();
    kmiWriteRegister_8c08aba4(0x44, (((((struct o20_int *)0x8C5273F8)->v)) & 0xFFFFFFFE));
    kmiWriteRegister_8c08aba4(0xE8, (((((struct o4_int *)0x8C527450)->v)) | 0x8));
    kmiWriteRegister_8c08aba4(0xF0, ((t11 + t0) | ((t10 + t1) << 16)));
    kmiWriteRegister_8c08aba4(0x5C, ((t6 & 0xFFF003FF) | (((t8 & 0x3FF) << 8) << 2)));
    kmiWriteRegister_8c08aba4(0xF4, ((t7 & 0xFFFF0000) | t9));
    (((struct o0_uint *)0x8C5273F8)->v) = 0x1;
    return 0x0;
}

int kmiGetNativeRegOBPSize(int a4)
{
    int stk[7];
    register int t7;
    register int t8;
    register int t16;
    register int t1;
    register int t3;

    t1 = (((struct o4_int *)0x8C090AC0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct o0_int *)0x8C090AC0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C090AC0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = ((((struct o8_int *)0x8C090AC0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0xC)) = t3;
    *(unsigned int *)(((int)stk + 4)) = (((unsigned int)((unsigned int)a4 >> 16) >> 1) & 0x3);
    *(unsigned int *)(((int)stk + 0)) = (((unsigned int)a4 >> 21) & 0x3);
    *(unsigned int *)(((int)stk + 8)) = (((unsigned int)a4 >> 23) & 0x3);
    t7 = (((struct o4_int *)0x8C5275AC)->v);
    t8 = (((struct o0_int *)0x8C5275AC)->v);
    t16 = (t8 * t7);
    if (((*(int *)0x8C527154) & 32) != 0) {
        t16 = ((t8 * t7) + (t8 * t7));
        if (((((struct o8_int *)0x8C5275AC)->v)) != 0) {
            t16 = ((t8 * t7) << 2);
        }
    }
    *(unsigned int *)0x8C4EF65C = ((((((((*(int *)(((((int)stk + 0) + 0xC) + ((*(int *)(((int)stk + 4))) << 2)))) + (*(int *)(((((int)stk + 0) + 0xC) + ((((unsigned int)((unsigned int)((unsigned int)a4 >> 16) >> 2) >> 1) & 0x3) << 2))))) + (*(int *)(((((int)stk + 0) + 0xC) + ((*(int *)(((int)stk + 0))) << 2))))) + (*(int *)(((((int)stk + 0) + 0xC) + ((*(int *)(((int)stk + 8))) << 2))))) + (*(int *)(((((int)stk + 0) + 0xC) + ((0x3 & ((unsigned int)((unsigned int)((unsigned int)a4 >> 16) >> 8) >> 1)) << 2))))) << 2) + 0x18) * t16);
    return ((0x3 & ((unsigned int)((unsigned int)((unsigned int)a4 >> 16) >> 8) >> 1)) << 2);
}
