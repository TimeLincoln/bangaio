/* Straight-line functions with calls and guards (batch gen_h): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c07428c(int, int, int);
int FUN_8c0742be(int, int, int);
static float iaFscaC(int a)
{
    float s;
    float c;

    _builtin_fsca(a, &s, &c);
    return c;
}
static float iaFscaS(int a)
{
    float s;
    float c;

    _builtin_fsca(a, &s, &c);
    return s;
}
int kmFreeTexture(int);
int kmSetVertexRenderState(int);
int kmStopDisplayFrameBuffer_8c0794a0(void);
int kmiQueryFinishDMA(int);
int sdSysServer(void);
void FUN_8c074298(int a4, int a5, int a6);
int kmiWaitForFinishDMA(int a4);
void FUN_8c0742c8(int a4, int a5);
int FUN_8c0673ec(int a4);
void FUN_8c06754c(void);
void FUN_8c088c46(int a4, int a5);
int FUN_8c0674ec(int a4);
void kmiWaitVlank(void);
int kmSetFogTableColor(Stk4 s);
int kmSetFogVertexColor(Stk4 s);
int kmSetBorderColor(Stk4 s);
int FUN_8c08a77e(int a4, int a5, int a6);
void FUN_8c067300(int a4, int a5, int a6, int a7, int a8);
int FUN_8c066db8(int a4);
int kmiGetDstVertexBuffer(void);
int FUN_8c08db98(int a4);
void FUN_8c06730e(int a4, int a5, int a6, int a7);
int kmiAddSysConfigFlag(int a4);
float FUN_8c0678f8(int a4);
void FUN_8c06c06c(int a4, int a5);
int FUN_8c074240(int a4, int a5, int a6);
int FUN_8c074268(int a4, int a5, int a6);
int kmSetWaitVsyncCount(int a4);
void FUN_8c0806a0(void);
int kmiFatalErrorEntry(int a4, int a5, int a6, int a7);
int kmiWriteRegister_8c08aba4(int a4, int a5);
float FUN_8c067908(int a4);
int FUN_8c06aa06(void);
int FUN_8c07a258(int a4);
int kmSetStripLength(int a4);
int kmiSetSysConfigFlag(int a4);
int FUN_8c066ea8(void);
int kmStopDisplayFrameBuffer(void);
void FUN_8c067884(int a4);
int FUN_8c067546(void);
void FUN_8c06aa1a(int a4);
int sdSysServer_8c06b9fa(void);
void FUN_8c078e92(int a4);
int kmiGetSysConfigFlag(void);
int kmiWriteRegister(int a4, int a5);
int kmiReadRegister(int a4);
void FUN_8c069d0c(void);
int thunk_FUN_8c07428c(int a4, int a5, int a6);
int thunk_FUN_8c0742be(int a4, int a5, int a6);
void FUN_8c078e12(void);
void FUN_8c078e16(void);
void FUN_8c078e1a(void);
void FUN_8c078e44(void);
void FUN_8c078e40(void);
void FUN_8c078e48(void);
void FUN_8c078e4c(void);
void FUN_8c078e50(void);
int kmSetForwardClipping(void);
void kmiInitRenderer(void);
int FUN_8c086206(void);
int FUN_8c08620e(void);
int FUN_8c08620a(void);
void kmiCheckRenderer(void);
void kmiUnloadDevice(void);
int kmiInitTimer(void);
void FUN_8c08aba0(void);
int FUN_8c08cc40(void);
int FUN_8c08cc44(void);
void kmiFastTA(void);
void kmiFastTADirect(void);

void FUN_8c074298(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = a6;
    if ((int)a6 < 0) {
        t0 = (a6 + 0x3);
    }
    t1 = a4;
    t2 = a5;
    t3 = ((t0 >> 1) >> 1);
    for (;;) {
        t0 = (int)t3 <= 0;
        t3 = (t3 - 1);
        if (t0) {
            break;
        }
        t0 = (*(int *)((t1 + 0x0)));
        t1 = (t1 + 0x4);
        *(unsigned int *)((t2 + 0x0)) = t0;
        t2 = (t2 + 0x4);
    }
}

int kmiWaitForFinishDMA(int a4)
{
    register int t0;

    for (;;) {
        t0 = kmiQueryFinishDMA(a4);
        if (t0 == 1) {
            break;
        }
    }
    return 0x1;
}

void FUN_8c0742c8(int a4, int a5)
{
    register int t0;
    register int t1;

    if ((int)a5 > 0) {
        t0 = a4;
        t1 = a5;
        for (;;) {
            t1 = (t1 - 1);
            *(unsigned char *)((t0 + 0x0)) = 0xFFFFFFFF;
            t0 = (t0 + 0x1);
            if ((int)t1 <= 0) {
                break;
            }
        }
    }
}

int FUN_8c0673ec(int a4)
{
    if (a4 == 0) {
        return 0xFFFFFFFF;
    }
    *(unsigned int *)0x8C0914A4 = a4;
    return 0x1;
}

void FUN_8c06754c(void)
{
    (((struct o0_uint *)0x8C4EEB2C)->v) = 0xFFFFFFFF;
    (((struct o4_uint *)0x8C4EEB2C)->v) = 0xFFFFFFFF;
    (((struct o8_uint *)0x8C4EEB2C)->v) = 0x0;
    (((struct oC_uint *)0x8C4EEB2C)->v) = 0x0;
    (((struct o10_uint *)0x8C4EEB2C)->v) = 0x0;
}

void FUN_8c088c46(int a4, int a5)
{
    register int t2;

    t2 = 0x0;
    if ((*(int *)((a4 + 0x0))) == 0) {
    } else {
        t2 = (*(int *)((a4 + 0x0)));
    }
    *(unsigned int *)((a5 + 0x4)) = t2;
    *(unsigned int *)((a4 + 0x0)) = a5;
}

int FUN_8c0674ec(int a4)
{
    register int t0;

    for (t0 = 0; ; t0++) { *(unsigned char *)(0x8C4EEA28 + t0) = *(unsigned char *)(a4 + t0); if (*(unsigned char *)(a4 + t0) == 0) break; }
    return 0x8C4EEA28;
}

void kmiWaitVlank(void)
{
    register int t0;

    t0 = *(int *)0x8C5274C0;
    for (;;) {
        if (t0 != (*(int *)0x8C5274C0)) {
            break;
        }
    }
}

int kmSetFogTableColor(Stk4 s)
{
    kmiWriteRegister_8c08aba4(0xB0, s.w[0]);
    return 0x0;
}

int kmSetFogVertexColor(Stk4 s)
{
    kmiWriteRegister_8c08aba4(0xB4, s.w[0]);
    return 0x0;
}

int kmSetBorderColor(Stk4 s)
{
    kmiWriteRegister_8c08aba4(0x40, s.w[0]);
    return 0x0;
}

int FUN_8c08a77e(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = a4;
    t1 = a5;
    t2 = ((unsigned int)a6 >> 2);
    for (;;) {
        t3 = *(int *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        t2 = (t2 - 0x1);
        *(unsigned int *)((t0 + 0x0)) = t3;
        t0 = (t0 + 0x4);
        if (t2 == 0) {
            break;
        }
    }
    return t3;
}

void FUN_8c067300(int a4, int a5, int a6, int a7, int a8)
{
    *(unsigned int *)((a4 + 0x0)) = a5;
    *(unsigned int *)((a4 + 0x10)) = a7;
    *(unsigned int *)((a4 + 0x14)) = a8;
    *(unsigned int *)((a4 + 0x4)) = (a6 << 16);
}

int FUN_8c066db8(int a4)
{
    (((struct o68_uint *)((*(int *)0x8C4EF03C)))->v) = a4;
    return kmSetVertexRenderState((*(int *)0x8C4EF03C));
}

int kmiGetDstVertexBuffer(void)
{
    return (((*(int *)0x8C4EF6D4) << 2) + (*(int *)0x8C4EF674));
}

int FUN_8c08db98(int a4)
{
    register int t0;

    t0 = *(volatile int *)0xA05F688C;
    *(unsigned int *)((a4 + 0x0)) = ((((t0 & 1) == 0)) ? 1 : 0);
    return 0x0;
}

void FUN_8c06730e(int a4, int a5, int a6, int a7)
{
    *(unsigned int *)((a4 + 0x0)) = a5;
    *(unsigned int *)((a4 + 0x4)) = a7;
    *(unsigned int *)((a4 + 0x8)) = a6;
}

int kmiAddSysConfigFlag(int a4)
{
    register int t0;

    t0 = *(int *)0x8C099758;
    *(unsigned int *)0x8C099758 = (t0 | a4);
    return (t0 | a4);
}

float FUN_8c0678f8(int a4)
{
    iaFscaS((unsigned short)a4);
    return (iaFscaC((unsigned short)a4));
}

void FUN_8c06c06c(int a4, int a5)
{
    (((struct o0_uint *)0x8C0912E8)->v) = a4;
    (((struct o4_uint *)0x8C0912E8)->v) = a5;
}

int FUN_8c074240(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(int *)0x8C0000B0;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, a6, 0x0);
}

int FUN_8c074268(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(int *)0x8C0000B0;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, a6, 0x3);
}

int kmSetWaitVsyncCount(int a4)
{
    *(unsigned int *)0x8C527334 = (a4 - 1);
    return 0x0;
}

void FUN_8c0806a0(void)
{
    *(unsigned int *)0x8C0997E0 = ((*(int *)0x8C0997E0) + 0x1);
}

int kmiFatalErrorEntry(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = *(int *)0x8C5273C0;
    return ((int (*)(int, int, int, int))(t0))(a4, a5, a6, a7);
}

int kmiWriteRegister_8c08aba4(int a4, int a5)
{
    *(unsigned int *)(((a4 + 0xA05F8000) + 0x0)) = a5;
    return 0x1;
}

float FUN_8c067908(int a4)
{
    register float u0;

    u0 = iaFscaS((unsigned short)a4);
    iaFscaC((unsigned short)a4);
    return u0;
}

int FUN_8c06aa06(void)
{
    return kmFreeTexture(0x8C4E47AC);
}

int FUN_8c07a258(int a4)
{
    *(unsigned int *)0x8C52763C = a4;
    return 0x0;
}

int kmSetStripLength(int a4)
{
    *(unsigned int *)0x8C52732C = a4;
    return 0x0;
}

int kmiSetSysConfigFlag(int a4)
{
    *(unsigned int *)0x8C099758 = a4;
    return a4;
}

int FUN_8c066ea8(void)
{
    return (*(int *)0x8C4EF434);
}

int kmStopDisplayFrameBuffer(void)
{
    return kmStopDisplayFrameBuffer_8c0794a0();
}

void FUN_8c067884(int a4)
{
    *(unsigned int *)0x8C4EE970 = a4;
}

int FUN_8c067546(void)
{
    return 0x8C4EEB2C;
}

void FUN_8c06aa1a(int a4)
{
    *(unsigned int *)0x8C4E47A4 = a4;
}

int sdSysServer_8c06b9fa(void)
{
    return sdSysServer();
}

void FUN_8c078e92(int a4)
{
    *(unsigned int *)((a4 + 0x4)) = 0x1;
}

int kmiGetSysConfigFlag(void)
{
    return (*(int *)0x8C099758);
}

int kmiWriteRegister(int a4, int a5)
{
    return kmiWriteRegister_8c08aba4(a4, a5);
}

int kmiReadRegister(int a4)
{
    return (*(int *)((a4 + 0xA05F8000)));
}

void FUN_8c069d0c(void)
{
    
}

int thunk_FUN_8c07428c(int a4, int a5, int a6)
{
    return FUN_8c07428c(a4, a5, a6);
}

int thunk_FUN_8c0742be(int a4, int a5, int a6)
{
    return FUN_8c0742be(a4, a5, a6);
}

void FUN_8c078e12(void)
{
    
}

void FUN_8c078e16(void)
{
    
}

void FUN_8c078e1a(void)
{
    
}

void FUN_8c078e44(void)
{
    
}

void FUN_8c078e40(void)
{
    
}

void FUN_8c078e48(void)
{
    
}

void FUN_8c078e4c(void)
{
    
}

void FUN_8c078e50(void)
{
    
}

int kmSetForwardClipping(void)
{
    return 0x78;
}

void kmiInitRenderer(void)
{
    
}

int FUN_8c086206(void)
{
    return 0xA;
}

int FUN_8c08620e(void)
{
    return 0xA;
}

int FUN_8c08620a(void)
{
    return 0xA;
}

void kmiCheckRenderer(void)
{
    
}

void kmiUnloadDevice(void)
{
    
}

int kmiInitTimer(void)
{
    return 0x0;
}

void FUN_8c08aba0(void)
{
    
}

int FUN_8c08cc40(void)
{
    return 0x1;
}

int FUN_8c08cc44(void)
{
    return 0x1;
}

void kmiFastTA(void)
{
    
}

void kmiFastTADirect(void)
{
    
}
