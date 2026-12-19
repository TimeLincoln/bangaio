/* Straight-line functions with calls and guards (batch gen_bs): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c08cc40(void);
int kmProcessVertexRenderState(int);
int kmSetVertexRenderState(int);
int kmiRegisterCallback(int, int, int, int);
int kmiWriteRegister_8c08aba4(int, int);
int sdMemBlkCheck(int);
int kmSetPaletteData(int a4);
int FUN_8c06a8e4(void);
int FUN_8c06a914(void);
int kmSetVSyncCallback(int a4, int a5);
int sdMemBlkSetRealUseAdr(int a4, int a5);
int sdMemBlkSetRealUseSz(int a4, int a5);
int sdMemBlkSetStat(int a4, int a5);
int kmyConvertAddress64to32(int a4);
int sdMemBlkSetUserSetAdr(int a4, int a5);
int sdMemBlkSetUserSetSz(int a4, int a5);

int kmSetPaletteData(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = 0x0;
    t1 = a4;
    t2 = 0x1000;
    for (;;) {
        t3 = *(int *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        kmiWriteRegister_8c08aba4(t2, t3);
        t0 = (t0 + 0x1);
        t2 = (t2 + 0x4);
        if ((int)t0 >= (int)0x400) {
            break;
        }
    }
    return 0x0;
}

int FUN_8c06a8e4(void)
{
    *(unsigned int *)(((*(int *)0x8C4EF03C) + 0x0)) = 0x100;
    *(unsigned int *)(((*(int *)0x8C4EF03C) + 0x3C)) = 0x2;
    kmProcessVertexRenderState((*(int *)0x8C4EF03C));
    return kmSetVertexRenderState((*(int *)0x8C4EF03C));
}

int FUN_8c06a914(void)
{
    *(unsigned int *)(((*(int *)0x8C4EF03C) + 0x0)) = 0x100;
    *(unsigned int *)(((*(int *)0x8C4EF03C) + 0x3C)) = 0x0;
    kmProcessVertexRenderState((*(int *)0x8C4EF03C));
    return kmSetVertexRenderState((*(int *)0x8C4EF03C));
}

int kmSetVSyncCallback(int a4, int a5)
{
    FUN_8c08cc40();
    kmiRegisterCallback((*(int *)0x8C099B1C), 0x1, a4, a5);
    return 0x0;
}

int sdMemBlkSetRealUseAdr(int a4, int a5)
{
    register int t0;

    t0 = sdMemBlkCheck(a4);
    if (t0 == 0) {
        *(unsigned int *)((a4 + 0x1C)) = a5;
    }
    return t0;
}

int sdMemBlkSetRealUseSz(int a4, int a5)
{
    register int t0;

    t0 = sdMemBlkCheck(a4);
    if (t0 == 0) {
        *(unsigned int *)((a4 + 0x20)) = a5;
    }
    return t0;
}

int sdMemBlkSetStat(int a4, int a5)
{
    register int t0;

    t0 = sdMemBlkCheck(a4);
    if (t0 == 0) {
        *(unsigned int *)((a4 + 0x4)) = a5;
    }
    return t0;
}

int kmyConvertAddress64to32(int a4)
{
    register int t1;
    register int t3;

    t1 = (((unsigned int)(0xFFFFFFF8 & a4) >> 1) + (0x3 & a4));
    if ((0x4 & a4) != 0) {
        t1 = ((((unsigned int)(0xFFFFFFF8 & a4) >> 1) + (0x3 & a4)) + 0x400000);
    }
    t3 = t1;
    if ((unsigned int)a4 >= (unsigned int)0x800000) {
        return (t1 + 0x400000);
    }
    return t3;
}

int sdMemBlkSetUserSetAdr(int a4, int a5)
{
    register int t0;

    t0 = sdMemBlkCheck(a4);
    if (t0 == 0) {
        *(unsigned int *)((a4 + 0xC)) = a5;
    }
    return t0;
}

int sdMemBlkSetUserSetSz(int a4, int a5)
{
    register int t0;

    t0 = sdMemBlkCheck(a4);
    if (t0 == 0) {
        *(unsigned int *)((a4 + 0x10)) = a5;
    }
    return t0;
}
