/* Straight-line functions with calls and guards (batch gen_as): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
int FUN_8c06c06c(int, int);
int FUN_8c074ba4(void);
int FUN_8c074c02(void);
int FUN_8c075770(int);
int FUN_8c08a760(int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int kmiWriteRegister_8c08aba4(int, int);
int game_memcpy(int, int, int);
int sdHostCmd2ndBufSend(void);
int sdMemBlkServer(void);
int sdMidiServer(void);
int sdPstmServer(void);
int sdShotServer(void);
int syG2Read(int, int, int, int, int, int);
int syG2Write(int, int, int, int, int, int);
int kmSetFogTable(int a4);
int FUN_8c068170(int a4, int a5, int a6, int a7, float f4);
void sdSysVsyncServer(void);
int kmSetVertex(int a4, int a5, int a6, int a7);
int kmiCreateDummyTranslucentObject(int a4, int a5);
int sdHostCmdPrimBufSet(int a4);
int FUN_8c068b64(int a4, int a5, int a6, int a7, float f4);
int kmStartVertexStrip(int a4);
int sdARM7ResetRel(void);
int kmfSetCommonModifier(int a4, int a5);

int kmSetFogTable(int a4)
{
    register int t2;
    register int t3;
    register float u0;
    register int t5;

    u0 = *(float *)0x8C079870;
    t2 = ((int)(((((struct o1FC_float *)(a4))->v)) * u0) & 0xFF);
    t3 = 0x80;
    for (;;) {
        t3 = (t3 - 1);
        t5 = t2;
        t2 = (int)((*(float *)((a4 + (t3 << 2)))) * u0);
        t2 = (t2 & 0xFF);
        kmiWriteRegister_8c08aba4(((t3 << 2) + 0x200), (unsigned short)((t2 << 8) | t5));
        if (t3 == 0) {
            break;
        }
    }
    return 0x0;
}

int FUN_8c068170(int a4, int a5, int a6, int a7, float f4)
{
    register int t0;

    FUN_8c074ba4();
    t0 = ((int (*)(int, int, int, int, float))((*(int *)(((((((unsigned int)(0x80000000 & a6) > (unsigned int)0x0)) ? 1 : 0) << 2) + 0x8C091278)))))(((((unsigned int)(0x40 & a6) > (unsigned int)0x0)) ? 1 : 0), a5, a6, a7, f4);
    t0 = ((int (*)(int, int, int, int))((*(int *)((((((((((unsigned int)(0x80000000 & a6) > (unsigned int)0x0)) ? 1 : 0) << 1) + ((((unsigned int)(0x80000000 & a6) > (unsigned int)0x0)) ? 1 : 0)) + (a6 & 0xF)) << 2) + 0x8C091280)))))(a4, a5, a6, a7);
    FUN_8c075770((*(int *)0x8C4E4618));
    return FUN_8c074c02();
}

void sdSysVsyncServer(void)
{
    register int t1;
    register int t0;
    int t2;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = (((struct o0_int *)0x8C0912F0)->v);
    if ((t1 != 0) && (t2 = (((struct o4_int *)0x8C0912F0)->v), t2 == 1)) {
        if ((int)(*(int *)((t1 + 0x18))) > 0) {
            sdHostCmd2ndBufSend();
        }
        sdMidiServer();
        sdShotServer();
        sdPstmServer();
        sdMemBlkServer();
    }
    _builtin_set_imask(t0);
}

int kmSetVertex(int a4, int a5, int a6, int a7)
{
    register int t1;
    int t3;
    register int t7;

    *(unsigned int *)0x8C4EF668 = a6;
    t1 = *(int *)(((*(int *)((a4 + 0x8))) + 0x0));
    t3 = *(int *)(((t1 << 2) + (*(int *)((a4 + 0x0)))));
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t3 >> 16) >> 8);
    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t3 >> 16) >> 8);
    FUN_8c08a760(((0x3FFFFFF & t3) | 0xE0000000), a5, a7);
    _builtin_prefetch((void *)((0x3FFFFFF & t3) | 0xE0000000));
    if (a7 == 64) {
        _builtin_prefetch((void *)(((0x3FFFFFF & t3) | 0xE0000000) + 0x20));
    }
    t7 = *(int *)((a4 + 0x0));
    *(unsigned int *)(((t1 << 2) + t7)) = ((*(int *)(((t1 << 2) + t7))) + (((a7 >> 1) >> 1) << 2));
    return 0x0;
}

int kmiCreateDummyTranslucentObject(int a4, int a5)
{
    register float u0;

    *(unsigned int *)(((0xA5000000 | a4) + 0x0)) = ((((unsigned int)(a4 - a5) >> 2) + 0x2) | 0x80200000);
    *(unsigned int *)(((0xA5000000 | a4) + 0x4)) = 0xF0000000;
    *(unsigned int *)((((0xA5000000 | a4) + 0x8) + 0x0)) = 0x800000;
    *(unsigned int *)((((0xA5000000 | a4) + 0x8) + 0x4)) = 0x24900000;
    *(unsigned int *)((((0xA5000000 | a4) + 0x8) + 0x8)) = 0x0;
    (((struct oC_float *)(((0xA5000000 | a4) + 0x8)))->v) = 0.0f;
    (((struct o10_float *)(((0xA5000000 | a4) + 0x8)))->v) = 0.0f;
    u0 = (((struct o0_float *)0x8C08B020)->v);
    (((struct o14_float *)(((0xA5000000 | a4) + 0x8)))->v) = u0;
    *(unsigned int *)((((0xA5000000 | a4) + 0x8) + 0x18)) = 0x80FF0000;
    (((struct o1C_float *)(((0xA5000000 | a4) + 0x8)))->v) = 0.0f;
    (((struct o20_float *)(((0xA5000000 | a4) + 0x8)))->v) = ((((struct o8_float *)0x8C08B020)->v));
    (((struct o24_float *)(((0xA5000000 | a4) + 0x8)))->v) = u0;
    *(unsigned int *)((((0xA5000000 | a4) + 0x8) + 0x28)) = 0x8000FF00;
    (((struct o2C_float *)(((0xA5000000 | a4) + 0x8)))->v) = ((((struct o10_float *)0x8C08B020)->v));
    (((struct o30_float *)(((0xA5000000 | a4) + 0x8)))->v) = 0.0f;
    (((struct o34_float *)(((0xA5000000 | a4) + 0x8)))->v) = u0;
    *(unsigned int *)((((0xA5000000 | a4) + 0x8) + 0x38)) = 0x800000FF;
    return a4;
}

int sdHostCmdPrimBufSet(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)0x8C0912F0;
    t1 = 0xA000001;
    if ((int)(*(int *)((t0 + 0xC))) >= (int)0x20) {
    } else {
        t2 = *(int *)((t0 + 0xC));
        *(unsigned int *)((t0 + 0xC)) = (t2 + 0x1);
        t3 = *(int *)((t0 + 0x8));
        *(unsigned char *)(((((((t2 + 0x1) - 1) << 2) << 2) + t3) + 0x0)) = (*(int *)((a4 + 0x8)));
        game_memcpy(((((((t2 + 0x1) - 1) << 2) << 2) + t3) + 0x2), (a4 + 0xC), 0xE);
        *(unsigned int *)((a4 + 0x0)) = 0x0;
        t0 = *(int *)0x8C0912F0;
        *(unsigned int *)((t0 + 0x18)) = ((*(int *)((t0 + 0x18))) - 1);
        t1 = 0x0;
    }
    if (t1 != 0) {
        FUN_8c06c06c(0x8C08CD50, t1);
    }
    return t1;
}

int FUN_8c068b64(int a4, int a5, int a6, int a7, float f4)
{
    register int t0;

    FUN_8c074ba4();
    t0 = ((int (*)(int, int, int, int, float))((*(int *)(((((((unsigned int)(0x80000000 & a6) > (unsigned int)0x0)) ? 1 : 0) << 2) + 0x8C0912A8)))))(((((unsigned int)(0x40 & a6) > (unsigned int)0x0)) ? 1 : 0), a5, a6, a7, f4);
    t0 = ((int (*)(int, int, int, int))((*(int *)((((((((unsigned int)(0x80000000 & a6) > (unsigned int)0x0)) ? 1 : 0) + (((((unsigned int)(a6 & 0x20) > (unsigned int)0x0)) ? 1 : 0) << 1)) << 2) + 0x8C0912B0)))))(a4, a5, a6, a7);
    FUN_8c075770((*(int *)0x8C4E46E0));
    return FUN_8c074c02();
}

int kmStartVertexStrip(int a4)
{
    register int t1;
    register int t2;
    register int t0;
    register int t9;
    int t5;
    register int t4;

    t0 = *(int *)((a4 + 0x8));
    t1 = *(int *)((t0 + 0x0));
    t2 = *(int *)((t0 + 0x4));
    t4 = *(int *)((a4 + 0x4));
    t5 = *(int *)(((t1 << 2) + (*(int *)((a4 + 0x0)))));
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t5 >> 16) >> 8);
    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t5 >> 16) >> 8);
    FUN_8c08a760(((0x3FFFFFF & t5) | 0xE0000000), t4, t2);
    _builtin_prefetch((void *)((0x3FFFFFF & t5) | 0xE0000000));
    if (t2 == 64) {
        _builtin_prefetch((void *)(((0x3FFFFFF & t5) | 0xE0000000) + 0x20));
    }
    t9 = *(int *)((a4 + 0x0));
    *(unsigned int *)(((t1 << 2) + t9)) = ((*(int *)(((t1 << 2) + t9))) + (((unsigned int)t2 >> 2) << 2));
    return 0x0;
}

int sdARM7ResetRel(void)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    syG2Read(0xA0702C00, 0x8C0912E0, 0x4, 0x1, 0x1, 0x1);
    *(unsigned int *)0x8C0912E0 = ((*(int *)0x8C0912E0) & 0xFFFFFFFE);
    syG2Write(0x8C0912E0, 0xA0702C00, 0x4, 0x1, 0x1, 0x1);
    _builtin_set_imask(t0);
    return 0x0;
}

int kmfSetCommonModifier(int a4, int a5)
{
    if (a5 == 0) {
        (((struct o0_uint *)0x8C527584)->v) = 0x0;
        return 0x0;
    }
    (((struct o0_uint *)0x8C527584)->v) = 0x1;
    if (((a4 & 0x1F) == 0) && ((a5 & 0x1F) == 0)) {
        (((struct o4_uint *)0x8C527584)->v) = a4;
        (((struct o8_uint *)0x8C527584)->v) = a5;
        return 0x0;
    }
    (((struct o0_uint *)0x8C527584)->v) = 0x0;
    return 0x7;
}
