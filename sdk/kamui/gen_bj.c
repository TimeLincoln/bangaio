/* Straight-line functions with calls and guards (batch gen_bj): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct oC_int { char p[0xC]; int v; };
int FUN_8c066dc6(int, int);
int FUN_8c06abd8(int, int);
int FUN_8c06c06c(int, int);
int FUN_8c077da0(int, int, int);
int FUN_8c07c880(int);
int FUN_8c07c8d4(int);
int FUN_8c07c932(int);
int FUN_8c07c9bc(int);
int FUN_8c087834(int, int, int, int, int, int);
int FUN_8c088480(int, int);
int FUN_8c08852c(int, int, int);
int FUN_8c08a760(int, int, int);
int kmGetFreeTextureMem(int, int);
int kmProcessVertexRenderState(int);
int kmSetPaletteMode(int);
int kmSetVertexRenderState(int);
int kmiWriteRegister_8c08aba4(int, int);
int syG2Read(int, int, int, int, int, int);
int vsprintf(int, int, int);
int FUN_8c074314(int a4, int a5, int a6);
int FUN_8c066e28(int a4, int a5);
int nwEditWinPrintf(int a4, int a5, int a6, int a7, int a8);
int sdUtilCalculationFade(int a4, int a5, int a6, int a7);
int kmiFBSortQueue(void);
int FUN_8c088e40(int a4);
int FUN_8c066e6a(int a4);
int FUN_8c07c826(int a4);
int kmChangeContextFilterMode(int a4);
int FUN_8c080c2c(int a4, int a5);
int kmiABSalloc(int a4, int a5);
void kmiDACControl(void);
int FUN_8c08cfb4(int a4, int a5);
int FUN_8c0674b0(int a4);
int sdMemBlkCheck(int a4);
int kmiFBGarbageCollect(void);
int FUN_8c08ae20(int a4);
int FUN_8c066a8c(int a4);
int FUN_8c079700(int a4);
int kmiPutGlobalParam(void);
int kmiCopyTextureToTexture(void);

int FUN_8c074314(int a4, int a5, int a6)
{
    register int t3;
    register int t4;
    register int t5;
    register int t1;
    register int t0;

    t1 = (((a6 << 2) << 2) << 2);
    t3 = a4;
    t4 = a5;
    t5 = a6;
    for (;;) {
        if ((int)t1 <= 0) {
            break;
        }
        if ((int)t3 >= (int)0x8) {
            *(unsigned char *)((t4 + 0x0)) = 0x0;
            t4 = (t4 + 0x1);
            t3 = (t3 - 8);
        } else {
            if ((int)t3 > 0) {
                t0 = 0x8;
                for (;;) {
                    t5 = (t5 << 1);
                    if ((int)t3 > 0) {
                        t3 = (t3 - 1);
                    } else {
                        t5 = (t5 | (0x1));
                    }
                    t0 = (t0 - 0x1);
                    if (t0 == 0) {
                        break;
                    }
                }
                *(unsigned char *)((t4 + 0x0)) = t5;
            } else {
                *(unsigned char *)((t4 + 0x0)) = 0xFFFFFFFF;
            }
            t4 = (t4 + 0x1);
        }
        t1 = (t1 - 1);
    }
    return 0x0;
}

int FUN_8c066e28(int a4, int a5)
{
    register int t2;

    t2 = FUN_8c077da0(((((struct o0_int *)0x8C0914A8)->v)), ((((struct o4_int *)0x8C0914A8)->v)), a4);
    if ((int)t2 >= 0) {
        return FUN_8c066dc6((((((t2 << 2) << 2) + t2) << 2) + ((((struct o0_int *)0x8C0914A8)->v))), a5);
    }
    return t2;
}

int nwEditWinPrintf(int a4, int a5, int a6, int a7, int a8)
{
    int stk[44];
    register int t0;

    stk[35] = a8;
    *(unsigned int *)(((int)stk + 4)) = a4;
    t0 = ((0x88 + ((int)stk + 4)) + 0x4);
    if ((0x3 & ((0x88 + ((int)stk + 4)) + 0x4)) != 0) {
        t0 = ((0x88 + ((int)stk + 4)) + 0x8);
    }
    vsprintf((((int)stk + 4) + 0x4), a8, t0);
    return (FUN_8c06abd8((*(int *)(((int)stk + 4))), (((int)stk + 4) + 0x4)));
}

int sdUtilCalculationFade(int a4, int a5, int a6, int a7)
{
    register int t5;
    register int t1;

    t5 = 0xD000001;
    if ((*(int *)0x8C0912F0) == 0) {
    } else {
        t1 = a6;
        if ((int)a6 < 0) {
            t1 = (a6 + 0xF);
        }
        *(unsigned int *)((a7 + 0x0)) = ((int)((int)(a5 - a4) / (int)((int)t1 >> 4)));
        t5 = 0x0;
    }
    if (t5 != 0) {
        FUN_8c06c06c(0x8C06C20C, t5);
    }
    return t5;
}

int kmiFBSortQueue(void)
{
    FUN_8c088480(0x8C099870, 0x8C099874);
    FUN_8c088480(0x8C099884, 0x8C099888);
    FUN_8c088480(0x8C099878, 0x8C09987C);
    FUN_8c088480(0x8C09988C, 0x8C099890);
    return 0x0;
}

int FUN_8c088e40(int a4)
{
    int t0;
    register int t1;
    int t4;
    register int t5;
    register int t12;

    if ((unsigned int)a4 < (unsigned int)0x800000) {
        t0 = a4;
        t1 = 0x0;
        if ((unsigned int)a4 >= (unsigned int)0x400000) {
            t0 = (a4 - 0x400000);
            t1 = 0x4;
        }
        return ((((0xFFFFFFFC & t0) << 1) + (0x3 & t0)) + t1);
    } else {
        t4 = a4;
        t5 = 0x0;
        if ((unsigned int)a4 >= (unsigned int)0xC00000) {
            t4 = (a4 - 0x400000);
            t5 = 0x4;
        }
        return (((((0xFFFFFFFC & t4) << 1) + (0x3 & t4)) + t5) + 0xFF800000);
    }
    return t12;
}

int FUN_8c066e6a(int a4)
{
    register int t0;
    register int t1;

    (((struct o4_uint *)0x8C4EF430)->v) = a4;
    if (a4 != 0) {
        if (a4 != 1) {
            if (a4 != 2) {
                if (a4 != 6) {
                    (((struct o0_uint *)0x8C4EF430)->v) = 0x10;
                    t0 = 0x0;
                } else {
                    (((struct o0_uint *)0x8C4EF430)->v) = 0x20;
                    t0 = 0x3;
                }
                t1 = t0;
            } else {
                (((struct o0_uint *)0x8C4EF430)->v) = 0x10;
                t1 = 0x2;
            }
            t0 = t1;
        } else {
            (((struct o0_uint *)0x8C4EF430)->v) = 0x10;
            t0 = 0x1;
        }
        t1 = t0;
    } else {
        (((struct o0_uint *)0x8C4EF430)->v) = 0x10;
        t1 = 0x0;
    }
    return kmSetPaletteMode(t1);
}

int FUN_8c07c826(int a4)
{
    register int t0;
    register int t2;
    register int t1;

    if ((unsigned short)(*(int *)((a4 + 0x0))) == 3) {
        t0 = FUN_8c07c9bc(a4);
        t1 = t0;
        t2 = t0;
    } else {
        t0 = *(int *)((a4 + 0x18));
        if ((t0 & 8) != 0) {
            t2 = FUN_8c07c8d4(a4);
            t1 = t2;
        } else {
            if ((t0 & 32) != 0) {
                t0 = (FUN_8c07c932(a4));
            } else {
                t0 = (FUN_8c07c880(a4));
            }
            t1 = t0;
            t2 = t0;
        }
    }
    *(unsigned int *)((a4 + 0x14)) = t2;
    return t1;
}

int kmChangeContextFilterMode(int a4)
{
    int stk[4];
    register int t0;
    register int t2;

    t0 = (((struct o4_int *)0x8C090A50)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C090A50)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t0;
    t2 = (((struct oC_int *)0x8C090A50)->v);
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C090A50)->v));
    *(unsigned int *)((((int)stk + 0) + 0xC)) = t2;
    *(unsigned int *)0x8C4EF598 = (((*(int *)0x8C4EF598) & 0xFFFF9FFF) | ((*(int *)((((int)stk + 0) + (a4 << 2)))) << 13));
    *(unsigned int *)0x8C099620 = (*(int *)0x8C4EF598);
    return 0x0;
}

int FUN_8c080c2c(int a4, int a5)
{
    register int t7;

    t7 = 0xF010101;
    if ((0x3 & a4) != 0) {
    } else {
        if ((int)a4 < (int)0x200000) {
            syG2Read((0xA0800000 + a4), a5, 0x4, 0x1, 0x0, 0x0);
        }
        return 0x0;
    }
    return t7;
}

int kmiABSalloc(int a4, int a5)
{
    register int t1;
    register int t4;

    t1 = *(int *)((a5 + 0x1C));
    t4 = 0x1;
    if ((int)t1 < (int)(*(int *)0x8C099868)) {
        t4 = 0x0;
    }
    return (FUN_8c087834(t4, t1, a4, a5, 0x0, 0x1));
}

void kmiDACControl(void)
{
    
}

int FUN_8c08cfb4(int a4, int a5)
{
    register int t7;

    t7 = 0xF010101;
    if ((0x3 & a4) != 0) {
    } else {
        if ((int)a4 < (int)0x200000) {
            syG2Read((0xA0800000 + a4), a5, 0x4, 0x1, 0x0, 0x0);
        }
        return 0x0;
    }
    return t7;
}

int FUN_8c0674b0(int a4)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 8)) = a4;
    if (a4 == 2) {
        return (*(int *)0x8C4EEB28);
    }
    kmGetFreeTextureMem(((int)stk + 0), (((int)stk + 0) + 0x4));
    if ((*(int *)(((int)stk + 8))) == 0) {
        return (*(int *)(((int)stk + 0)));
    }
    return (*(int *)(((int)stk + 4)));
}

int sdMemBlkCheck(int a4)
{
    register int t7;
    int t2;

    t7 = 0x7000103;
    if ((a4 != 0) && (a4 != -1)) {
        t2 = *(int *)((a4 + 0x0));
        t7 = 0x0;
        if ((t2 != 0x4B4C424D) && (t2 != 0x6B6C626D)) {
            t7 = 0x7000102;
        }
    }
    if (t7 != 0) {
        FUN_8c06c06c(0x8C08046C, t7);
    }
    return t7;
}

int kmiFBGarbageCollect(void)
{
    register int t0;
    register int t4;

    t0 = FUN_8c08852c(0x8C099878, 0x8C09987C, 0x8C099870);
    t4 = t0;
    if (t0 == 0) {
        return (FUN_8c08852c(0x8C09988C, 0x8C099890, 0x8C099884));
    }
    return t4;
}

int FUN_8c08ae20(int a4)
{
    return (((((((*(int *)((0x8C099B28 + (((((struct o0_int *)0x8C527600)->v)) << 2)))) + (*(int *)((0x8C099B28 + (((((struct o4_int *)0x8C527600)->v)) << 2))))) + (*(int *)((0x8C099B28 + (((((struct o8_int *)0x8C527600)->v)) << 2))))) + (*(int *)((0x8C099B28 + (((((struct oC_int *)0x8C527600)->v)) << 2))))) + (*(int *)((0x8C099B28 + (((((struct o10_int *)0x8C527600)->v)) << 2))))) * a4) << 2);
}

int FUN_8c066a8c(int a4)
{
    register int t1;

    *(unsigned int *)(((*(int *)0x8C4EF03C) + 0x0)) = 0x40000;
    t1 = *(int *)0x8C4EF03C;
    if (a4 != 1) {
        if (a4 != 0) {
        } else {
            (((struct o64_uint *)(t1))->v) = 0x0;
        }
    } else {
        (((struct o64_uint *)(t1))->v) = 0x1;
    }
    kmProcessVertexRenderState((*(int *)0x8C4EF03C));
    return kmSetVertexRenderState((*(int *)0x8C4EF03C));
}

int FUN_8c079700(int a4)
{
    int t0;
    register int t2;
    register int t4;

    t0 = a4;
    if ((0x80000000 & a4) != 0) {
        t0 = 0x0;
    }
    t2 = t0;
    if ((0x7FFFFF00 & t0) != 0) {
        t2 = 0xFF;
    }
    *(unsigned int *)0x8C5271F0 = t2;
    t4 = *(int *)0x8C52741C;
    *(unsigned int *)0x8C52741C = ((t4 & 0xFF00FFFF) | ((unsigned char)t2 << 15));
    kmiWriteRegister_8c08aba4(0x48, ((t4 & 0xFF00FFFF) | ((unsigned char)t2 << 15)));
    return 0x0;
}

int kmiPutGlobalParam(void)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C4EF6D4;
    t1 = (((struct o0_int *)0x8C4EF674)->v);
    (((struct o4_uint *)0x8C4EF674)->v) = ((t0 << 2) + t1);
    FUN_8c08a760((*(int *)((((t0 << 2) + t1) + 0x0))), 0x8C099618, ((*(int *)0x8C099614) << 2));
    t0 = (((struct o4_int *)0x8C4EF674)->v);
    *(unsigned int *)((t0 + 0x0)) = ((*(int *)((t0 + 0x0))) + ((*(int *)0x8C099614) << 2));
    return ((((struct o4_int *)0x8C4EF674)->v));
}

int kmiCopyTextureToTexture(void)
{

    return 0x1;
}
