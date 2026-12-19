/* Straight-line functions with calls and guards (batch gen_d): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c066dc6(int, int);
int FUN_8c06754c(void);
int FUN_8c075cf4(int, int);
int FUN_8c08a77e(int, int, int);
int kmSetBorderColor(int, ...);
typedef struct { int w[4]; } Stk4;
int kmSetFogTableColor(Stk4 s);
int kmiDiscardRenderPipeline(int, int, int, int);
int kmiFBGarbageCollect(void);
int kmiFBSortQueue(void);
int kmiQueryFinishDMA(int);
int kmiRegisterCallback(int, int, int, int);
int kmiUnloadDevice(void);
int kmiWriteRegister_8c08aba4(int, int);
int kmSetPaletteMode(int a4);
int kmiWriteRegisters(int a4, int a5, int a6, int a7);
int kmChangeContextDepthMode(int a4);
int kmChangeContextCullingMode(int a4);
int kmChangeContextFlipUV(int a4);
int kmChangeContextStripLength(int a4);
int kmChangeContextClampUV(int a4);
int kmGetCurrentVertexOffset(int a4);
int kmiResetBoard(void);
int FUN_8c08a432(void);
int FUN_8c08a760(int a4, int a5, int a6);
int FUN_8c066d90(int a4);
int FUN_8c066e0c(int a4, int a5);
int kmSetTexOverflowCallback(int a4, int a5);
int kmSetEndOfVertexCallback(int a4, int a5);
int kmSetStripOverRunCallback(int a4, int a5);
int kmSetEORCallback(int a4, int a5);
int kmSetEndOfYUVCallback(int a4, int a5);
int kmSetWaitVsyncCallback(int a4, int a5);
int kmSetCullingRegister(float f4);
int kmQueryFinishFlushVertexBuffer(void);
void kmytex_FBEnQueueEntry(int a4, int a5, int a6);
int kmiReleaseHardware(void);
int FUN_8c067894(int a4);
int FUN_8c06c2cc(int a4);
int kmfSetFatalErrorCallback(int a4);
int kmSetPALEXTCallback(int a4);
int kmiDefaultInterruptHandler(int a4, int a5, int a6, int a7);
int FUN_8c066ae8(int a4);
int kmSetFogDensity(int a4);
int kmSetGlobalClipping(int a4, int a5);
int kmChangeContextColorType(int a4);
int kmChangeVertexOffset(int a4, int a5);
void FUN_8c067334(int a4, int a5);
int FUN_8c06a944(int a4);
int kmiCopyToPVRMemory(int a4, int a5, int a6);
int kmiCopyFromPVRMemory(int a4, int a5, int a6);
int kmResetRenderer(int a4, int a5, int a6, int a7);
int kmGarbageCollectTexture(void);
int kmiResetTA(void);

int kmSetPaletteMode(int a4)
{
    if ((0xFFFFFFFC & a4) == 0) {
        *(unsigned int *)0x8C5271EC = a4;
        kmiWriteRegister_8c08aba4(0x108, a4);
    }
    return 0x0;
}

int kmiWriteRegisters(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t2;
    register int t0;
    register int t3;

    t2 = 0x0;
    t3 = a7;
    for (;;) {
        if ((unsigned int)t2 >= (unsigned int)a4) {
            break;
        }
        t1 = t2;
        t1 = (t1 << 2);
        t1 = (t1 << 1);
        t1 = (t1 + a5);
        t0 = (*(int *)((t1 + 0x0)));
        t3 = (*(int *)((t1 + 0x4)));
        t1 = 0xA05F8000;
        t0 = (t0 + t1);
        *(unsigned int *)((t0 + 0x0)) = t3;
        t2 = (t2 + 0x1);
    }
    return t0;
}

int kmChangeContextDepthMode(int a4)
{
    *(unsigned int *)0x8C4EF594 = (((*(int *)0x8C4EF594) & 0x1FFFFFFF) | (a4 << 29));
    *(unsigned int *)0x8C09961C = (*(int *)0x8C4EF594);
    return 0x0;
}

int kmChangeContextCullingMode(int a4)
{
    *(unsigned int *)0x8C4EF594 = (((*(int *)0x8C4EF594) & 0xE7FFFFFF) | (a4 << 27));
    *(unsigned int *)0x8C09961C = (*(int *)0x8C4EF594);
    return 0x0;
}

int kmChangeContextFlipUV(int a4)
{
    *(unsigned int *)0x8C4EF598 = (((*(int *)0x8C4EF598) & 0xFFF9FFFF) | ((a4 << 16) << 1));
    *(unsigned int *)0x8C099620 = (*(int *)0x8C4EF598);
    return 0x0;
}

int kmChangeContextStripLength(int a4)
{
    register int t0;

    t0 = *(int *)0x8C4EF584;
    *(unsigned int *)0x8C4EF584 = (((t0 & 0xFFF3FFFF) | ((a4 << 16) << 2)) | 0x800000);
    *(unsigned int *)0x8C099618 = (((t0 & 0xFFF3FFFF) | ((a4 << 16) << 2)) | 0x800000);
    return 0x0;
}

int kmChangeContextClampUV(int a4)
{
    *(unsigned int *)0x8C4EF598 = (((*(int *)0x8C4EF598) & 0xFFFE7FFF) | (a4 << 15));
    *(unsigned int *)0x8C099620 = (*(int *)0x8C4EF598);
    return 0x0;
}

int kmGetCurrentVertexOffset(int a4)
{
    register int t1;
    register int t2;
    register int t3;

    t1 = *(int *)(((a4 << 2) + (*(int *)0x8C4EF674)));
    t2 = *(int *)(((a4 << 2) + 0x8C4EF6C0));
    t3 = (t1 - t2);
    if ((int)(t1 - t2) < 0) {
        t3 = ((t1 - t2) + 0x3);
    }
    return ((t3 >> 1) >> 1);
}

int kmiResetBoard(void)
{
    kmiWriteRegister_8c08aba4(0x8, 0x3);
    kmiWriteRegister_8c08aba4(0x0, 0x0);
    return (kmiWriteRegister_8c08aba4(0x8, 0x0));
}

int FUN_8c08a432(void)
{
    *(volatile unsigned int *)0xA05F6908 = 0x2;
    if ((*(int *)0x8C5276AC) == 0) {
        *(unsigned int *)0x8C527400 = ((*(int *)0x8C527400) | 0x10);
    }
    *(unsigned int *)0x8C5276AC = 0x0;
    return 0x0;
}

int FUN_8c08a760(int a4, int a5, int a6)
{
    register int t1;
    register int t2;
    register int t3;
    register float u4;
    register float u5;

    if ((((a4 | a5) | a6) & 7) == 0) {
        t1 = a4;
        t2 = a5;
        t3 = ((unsigned int)((unsigned int)a6 >> 2) >> 1);
        for (;;) {
            u4 = *(float *)((t2 + 0x0));
            u5 = *(float *)(((t2 + 0x0) + 4));
            t2 = (t2 + 0x8);
            t3 = (t3 - 0x1);
            *(float *)((t1 + 0x0)) = u4;
            *(float *)(((t1 + 0x0) + 4)) = u5;
            t1 = (t1 + 0x8);
            if (t3 == 0) {
                break;
            }
        }
        return ((a4 | a5) | a6);
    }
    return FUN_8c08a77e(a4, a5, a6);
}

int FUN_8c066d90(int a4)
{
    FUN_8c06754c();
    return (FUN_8c075cf4((*(int *)0x8C0914A4), a4));
}

int FUN_8c066e0c(int a4, int a5)
{
    return FUN_8c066dc6((*(int *)((((((a4 << 1) + a4) << 2) + (*(int *)(((*(int *)0x8C0914A4) + 0x0)))) + 0x8))), a5);
}

int kmSetTexOverflowCallback(int a4, int a5)
{
    kmiRegisterCallback((*(int *)0x8C099B1C), 0x3, a4, a5);
    return 0x0;
}

int kmSetEndOfVertexCallback(int a4, int a5)
{
    kmiRegisterCallback((*(int *)0x8C099B1C), 0x5, a4, a5);
    return 0x0;
}

int kmSetStripOverRunCallback(int a4, int a5)
{
    kmiRegisterCallback((*(int *)0x8C099B1C), 0x4, a4, a5);
    return 0x0;
}

int kmSetEORCallback(int a4, int a5)
{
    kmiRegisterCallback((*(int *)0x8C099B1C), 0x0, a4, a5);
    return 0x0;
}

int kmSetEndOfYUVCallback(int a4, int a5)
{
    kmiRegisterCallback((*(int *)0x8C099B1C), 0x6, a4, a5);
    return 0x0;
}

int kmSetWaitVsyncCallback(int a4, int a5)
{
    kmiRegisterCallback((*(int *)0x8C099B1C), 0x7, a4, a5);
    return 0x0;
}

int kmSetCullingRegister(float f4)
{
    int stk[1];

    *(float *)(((int)stk + 0)) = f4;
    kmiWriteRegister_8c08aba4(0x78, ((*(int *)((((int)stk + 0) + 0x0))) & 0x7FFFFFFF));
    return 0x0;
}

int kmQueryFinishFlushVertexBuffer(void)
{
    register int t1;

    t1 = kmiQueryFinishDMA((*(int *)0x8C527578));
    if (t1 != 1) {
        return 0xD;
    }
    return 0x0;
}

void kmytex_FBEnQueueEntry(int a4, int a5, int a6)
{
    register int t3;

    if ((*(int *)((a6 + 0x8))) == 0) {
        *(unsigned int *)((a4 + 0x0)) = a5;
        *(unsigned int *)((a5 + 0x4)) = a6;
        t3 = 0x0;
    } else {
        *(unsigned int *)(((*(int *)((a6 + 0x8))) + 0x4)) = a5;
        *(unsigned int *)((a5 + 0x4)) = a6;
        t3 = (*(int *)((a6 + 0x8)));
    }
    *(unsigned int *)((a5 + 0x8)) = t3;
    *(unsigned int *)((a6 + 0x8)) = a5;
}

int kmiReleaseHardware(void)
{
    register int t2;

    if ((*(int *)0x8C099B1C) != 0) {
        t2 = kmiUnloadDevice();
        *(unsigned int *)0x8C099B1C = 0x0;
    }
    return t2;
}

int FUN_8c067894(int a4)
{
    (((struct o0_float *)0x8C4EE9AC)->v) = (*(float *)((a4 + 0x0)));
    (((struct o4_float *)0x8C4EE9AC)->v) = ((((struct o4_float *)(a4))->v));
    (((struct o8_float *)0x8C4EE9AC)->v) = ((((struct o8_float *)(a4))->v));
    (((struct oC_float *)0x8C4EE9AC)->v) = ((((struct oC_float *)(a4))->v));
    return 0xC;
}

int FUN_8c06c2cc(int a4)
{
    return ((((((int)(0xF0 & (signed char)a4) >> 4) << 2) + ((int)(0xF0 & (signed char)a4) >> 4)) << 1) + (0xF & (signed char)a4));
}

int kmfSetFatalErrorCallback(int a4)
{
    kmiRegisterCallback((*(int *)0x8C099B1C), 0x8, a4, 0x0);
    return 0x0;
}

int kmSetPALEXTCallback(int a4)
{
    kmiRegisterCallback((*(int *)0x8C099B1C), 0x9, a4, 0x0);
    return 0x0;
}

int kmiDefaultInterruptHandler(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t2;

    t1 = *(int *)((((a4 << 2) << 1) + 0x8C527380));
    t2 = *(int *)(((0x8C527380 + ((a4 << 2) << 1)) + 0x4));
    return ((int (*)(int, int, int, int))(t1))(t2, a5, a6, a7);
}

int FUN_8c066ae8(int a4)
{
    int stk[2];
    register int t1;

    *(unsigned int *)(((int)stk + 4)) = a4;
    t1 = (*(int *)((((int)stk + 4) + 0x0)));
    *(int *)((int)stk + 0) = t1;
    return (kmSetBorderColor(t1));
}

int kmSetFogDensity(int a4)
{
    kmiWriteRegister_8c08aba4(0xB8, a4);
    return 0x0;
}

int kmSetGlobalClipping(int a4, int a5)
{
    (((struct o8_uint *)0x8C527310)->v) = 0x1;
    (((struct oC_uint *)0x8C527310)->v) = a4;
    (((struct o10_uint *)0x8C527310)->v) = a5;
    (((struct o0_uint *)0x8C527310)->v) = 0x3;
    return 0x0;
}

int kmChangeContextColorType(int a4)
{
    register int t0;

    t0 = *(int *)0x8C4EF584;
    *(unsigned int *)0x8C4EF584 = ((t0 & 0xFFFFFFCF) | ((a4 << 2) << 2));
    *(unsigned int *)0x8C099618 = ((t0 & 0xFFFFFFCF) | ((a4 << 2) << 2));
    return 0x0;
}

int kmChangeVertexOffset(int a4, int a5)
{
    *(unsigned int *)((((*(int *)0x8C4EF674) + (a4 << 2)) + 0x0)) = ((*(int *)(((a4 << 2) + 0x8C4EF6C0))) + (a5 << 2));
    return 0x0;
}

void FUN_8c067334(int a4, int a5)
{
    (((struct o0_uint *)0x8C4EEB4C)->v) = a4;
    (((struct o4_uint *)0x8C4EEB4C)->v) = (((((unsigned int)((unsigned int)((unsigned int)a5 >> 8) >> 2) >> 1) << 8) << 2) << 1);
}


int kmiCopyToPVRMemory(int a4, int a5, int a6)
{
    FUN_8c08a77e((a4 + 0xA5000000), a5, a6);
    return 0x1;
}

int kmiCopyFromPVRMemory(int a4, int a5, int a6)
{
    FUN_8c08a77e(a4, (a5 + 0xA5000000), a6);
    return 0x1;
}

int kmResetRenderer(int a4, int a5, int a6, int a7)
{
    kmiDiscardRenderPipeline(a4, a5, a6, a7);
    kmiResetBoard();
    return 0x0;
}

int kmGarbageCollectTexture(void)
{
    kmiFBSortQueue();
    return (kmiFBGarbageCollect());
}

int kmiResetTA(void)
{
    kmiWriteRegister_8c08aba4(0x8, 0x1);
    return kmiWriteRegister_8c08aba4(0x8, 0x0);
}

/* manual: the colour is a one-word union passed by value, on the stack */
int FUN_8c06a944(int a4)
{
    Stk4 s;

    s.w[0] = a4;
    return (kmSetFogTableColor(s));
}

