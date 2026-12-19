/* Straight-line functions with calls and guards (batch gen_br): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o2_ushort { char p[0x2]; unsigned short v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c054798(int, int);
int FUN_8c067040(void);
int FUN_8c0670e8(void);
int FUN_8c08a274(int, int, int, int);
int FUN_8c08a77e(int, int, int);
int FUN_8c08a78e(int);
int FUN_8c08cc44(void);
int kmSetFogTable(int);
int kmiCopyToFrameBuffer(int, int, int);
int kmiCopyToPVRMemory(int, int, int);
int kmiFBfree(int);
int kmiQueryFinishDMA(int);
int kmiReadRegister(int);
int kmiRegisterCallback(int, int, int, int);
int kmiVQFBfree(int);
int kmiWriteRegister_8c08aba4(int, int);
int kmtex_GetTextureLevel(int, int);
int sdARM7ResetKeep(void);
int sdMemBlkCheck(int);
int syG2Write(int, int, int, int, int, int);
int kmSetStrideWidth(int a4);
int FUN_8c0882a0(void);
int FUN_8c088bc8(void);
int kmiGetProfileInt(int a4, int a5, int a6);
int kmSetHSyncCallback(int a4, int a5);
int kmGetGunTriggerPos(int a4, int a5);
int FUN_8c07ca40(int a4, int a5, int a6);
int sdMemBlkSetRealUseCallback(int a4, int a5, int a6);
int sdMemBlkSetUserSetCallback(int a4, int a5, int a6);
int FUN_8c066ca4(int a4, int a5);
int FUN_8c06a8b4(float f4);
int FUN_8c07ca6a(int a4, int a5, int a6);
int kmiWaitAccurate(float f4);
int kmiPurgeMemory(int a4, int a5);
int FUN_8c08a40a(int a4, int a5, int a6, int a7);
int FUN_8c06737c(void);
int kmSetAutoSortMode(int a4);
int kmUseAnotherModifier(int a4);
int sdSndMemClear(void);
int kmSetBackGroundPlane(int a4, int a5, int a6, int a7);
int kmQueryFinishLastTextureDMA(void);
int kmFreeTexture(int a4);
void FUN_8c0882f2(int a4, int a5, int a6, int a7);
int kmiCopyFromFrameBuffer(int a4, int a5, int a6);
int kmiCreateDummyRegionforAvoidCacheBug(int a4);

int kmSetStrideWidth(int a4)
{
    register int t0;

    t0 = kmiReadRegister(0xE4);
    kmiWriteRegister_8c08aba4(0xE4, (((int)(a4 & 0x3E0) >> 5) | (t0 & 0xFFFFFFE0)));
    return 0x0;
}

int FUN_8c0882a0(void)
{
    register int t0;
    register int t1;

    if ((unsigned int)0x8C4FC14C < (unsigned int)0x8C51414C) {
        t0 = 0x8C4FC14C;
        t1 = 0x8C4FC14C;
        for (;;) {
            if (((unsigned short)(*(short *)((t0 + 0x0))) & 0x1) == 0) {
                break;
            }
            t0 = (t0 + 0x18);
            t1 = (t1 + 0x18);
            if ((unsigned int)t0 >= (unsigned int)0x8C51414C) {
                return 0x0;
            }
        }
        *(unsigned short *)((t1 + 0x0)) = 0x1;
        return t1;
    }
    return 0x0;
}

int FUN_8c088bc8(void)
{
    register int t0;
    register int t1;

    if ((unsigned int)0x8C51414C < (unsigned int)0x8C52714C) {
        t0 = 0x8C51414C;
        t1 = 0x8C51414C;
        for (;;) {
            if (((unsigned short)(*(short *)((t0 + 0x0))) & 0x1) == 0) {
                break;
            }
            t0 = (t0 + 0x4C);
            t1 = (t1 + 0x4C);
            if ((unsigned int)t0 >= (unsigned int)0x8C52714C) {
                return 0x0;
            }
        }
        *(unsigned short *)((t1 + 0x0)) = 0x1;
        return t1;
    }
    return 0x0;
}

int kmiGetProfileInt(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = FUN_8c054798(a4, 0x8C090DFC);
    t1 = a6;
    if (t0 == 0) {
        t0 = FUN_8c054798(a5, 0x8C090E08);
        if (t0 == 0) {
            t0 = 0x0;
        }
        return t0;
    }
    return t1;
}

int kmSetHSyncCallback(int a4, int a5)
{
    FUN_8c08cc44();
    kmiRegisterCallback((*(int *)0x8C099B1C), 0x2, a4, a5);
    return 0x0;
}

int kmGetGunTriggerPos(int a4, int a5)
{
    register int t0;

    t0 = kmiReadRegister(0xC4);
    *(unsigned int *)((a4 + 0x0)) = (t0 & 0x3FF);
    *(unsigned int *)((a5 + 0x0)) = (((unsigned int)t0 >> 16) & 0x3FF);
    return 0x0;
}

int FUN_8c07ca40(int a4, int a5, int a6)
{
    register int t1;

    t1 = *(int *)((((kmtex_GetTextureLevel(a6, a6)) << 2) + 0x8C0908E0));
    return kmiCopyToFrameBuffer((a4 + 0x4), a5, (t1 + 0x4));
}

int sdMemBlkSetRealUseCallback(int a4, int a5, int a6)
{
    register int t0;

    t0 = sdMemBlkCheck(a4);
    if (t0 == 0) {
        *(unsigned int *)((a4 + 0x24)) = a5;
        *(unsigned int *)((a4 + 0x28)) = a6;
    }
    return t0;
}

int sdMemBlkSetUserSetCallback(int a4, int a5, int a6)
{
    register int t0;

    t0 = sdMemBlkCheck(a4);
    if (t0 == 0) {
        *(unsigned int *)((a4 + 0x14)) = a5;
        *(unsigned int *)((a4 + 0x18)) = a6;
    }
    return t0;
}

int FUN_8c066ca4(int a4, int a5)
{
    (((struct o4_uint *)0x8C4E45EC)->v) = 0x24;
    (((struct o0_ushort *)0x8C4E45EC)->v) = 0xA5;
    (((struct o2_ushort *)0x8C4E45EC)->v) = 0x1;
    (((struct oC_uint *)0x8C4E45EC)->v) = a4;
    (((struct o8_uint *)0x8C4E45EC)->v) = a4;
    *(unsigned int *)((a4 + 0x4)) = a5;
    *(unsigned short *)((a4 + 0x0)) = 0xA5;
    *(unsigned short *)((a4 + 0x2)) = 0x0;
    *(unsigned int *)((a4 + 0xC)) = 0x8C4E45EC;
    *(unsigned int *)((a4 + 0x8)) = 0x8C4E45EC;
    (((struct o24_uint *)0x8C4E45EC)->v) = ((((struct o8_int *)0x8C4E45EC)->v));
    return 0x0;
}

int FUN_8c06a8b4(float f4)
{
    int stk[128];
    register int t0;

    t0 = ((int)stk + 0);
    for (;;) {
        *(float *)((t0 + 0x0)) = f4;
        t0 = (t0 + 0x4);
        if ((unsigned int)t0 >= (unsigned int)(0x200 + ((int)stk + 0))) {
            break;
        }
    }
    return (kmSetFogTable(((int)stk + 0)));
}

int FUN_8c07ca6a(int a4, int a5, int a6)
{
    register int t1;

    t1 = *(int *)((((kmtex_GetTextureLevel(a6, a6)) << 2) + 0x8C0908E0));
    return kmiCopyFromFrameBuffer(a4, (a5 + 0x4), t1);
}

int kmiWaitAccurate(float f4)
{
    int stk[1];
    register float u0;

    *(unsigned int *)(((int)stk + 0)) = 0x0;
    u0 = *(float *)0x8C089740;
    if ((unsigned int)(*(int *)(((int)stk + 0))) < (unsigned int)(int)(f4 * u0)) {
        for (;;) {
            *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + 0x1);
            if ((unsigned int)(*(int *)(((int)stk + 0))) >= (unsigned int)(int)(f4 * u0)) {
                break;
            }
        }
    }
    return 0x8C089740;
}

int kmiPurgeMemory(int a4, int a5)
{
    register int t0;
    register int t1;

    if ((unsigned int)a4 <= (unsigned int)(a4 + a5)) {
        t0 = a4;
        for (;;) {
            t1 = FUN_8c08a78e(t0);
            t0 = (t0 + 0x20);
            if ((unsigned int)t0 > (unsigned int)(a4 + a5)) {
                break;
            }
        }
        return t1;
    }
    return t0;
}

int FUN_8c08a40a(int a4, int a5, int a6, int a7)
{
    *(volatile unsigned int *)0xA05F6908 = 0x8;
    (((struct oC_uint *)0x8C527668)->v) = (((((struct oC_int *)0x8C527668)->v)) + 0x1);
    if ((*(int *)0x8C5275FC) == 1) {
        (((struct o0_uint *)0x8C527668)->v) = (((((struct o0_int *)0x8C527668)->v)) + 0x1);
        FUN_8c08a274(0x1, a5, a6, a7);
    }
    return 0x0;
}

int FUN_8c06737c(void)
{
    register int t1;

    FUN_8c0670e8();
    t1 = FUN_8c067040();
    (((struct o0_uint *)0x8C4EF404)->v) = 0x0;
    (((struct o4_uint *)0x8C4EF404)->v) = 0x0;
    (((struct o8_uint *)0x8C4EF404)->v) = 0x0;
    (((struct oC_uint *)0x8C4EF404)->v) = 0x0;
    (((struct o10_uint *)0x8C4EF404)->v) = 0x0;
    (((struct o14_uint *)0x8C4EF404)->v) = 0x0;
    (((struct o18_uint *)0x8C4EF404)->v) = 0x0;
    (((struct o1C_uint *)0x8C4EF404)->v) = 0x0;
    return t1;
}

int kmSetAutoSortMode(int a4)
{
    int stk[1];

    if (((((struct o4_int *)0x8C527310)->v)) == a4) {
        (((struct o0_uint *)0x8C527310)->v) = 0x3;
        if (a4 == 1) {
            (((struct o4_uint *)0x8C527310)->v) = 0x0;
        } else {
            (((struct o4_uint *)0x8C527310)->v) = 0x1;
        }
    }
    return ((int)stk + 4);
}

int kmUseAnotherModifier(int a4)
{
    register int t2;

    if ((a4 & 0x1) != 0) {
        (((struct o14_uint *)0x8C527310)->v) = 0x1;
        (((struct o18_uint *)0x8C527310)->v) = a4;
        t2 = 0x0;
    } else {
        (((struct o14_uint *)0x8C527310)->v) = 0x0;
        t2 = 0xB;
    }
    (((struct o0_uint *)0x8C527310)->v) = 0x3;
    return t2;
}

int sdSndMemClear(void)
{
    sdARM7ResetKeep();
    syG2Write(0x8C0912E4, 0xA0800000, 0x4, 0x80000, 0x0, 0x1);
    return 0x0;
}

int kmSetBackGroundPlane(int a4, int a5, int a6, int a7)
{
    register int t1;

    t1 = ((int (*)(int, int, int, int))((*(int *)(((a5 << 2) + 0x8C099810)))))(a4, a5, a6, a7);
    *(unsigned int *)0x8C5271F4 = ((*(int *)0x8C5271F4) & 0xFFF00000);
    return t1;
}

int kmQueryFinishLastTextureDMA(void)
{
    register int t2;

    if (((((struct o4_int *)0x8C52757C)->v)) != 1) {
        t2 = kmiQueryFinishDMA(((((struct o0_int *)0x8C52757C)->v)));
        if (t2 == 1) {
            return 0x0;
        }
        return 0x11;
    }
    return 0x0;
}

int kmFreeTexture(int a4)
{
    register int t4;

    if ((unsigned short)(*(int *)((a4 + 0x0))) == 3) {
        return (kmiVQFBfree(a4));
    } else {
        return (kmiFBfree((*(int *)((a4 + 0x1C)))));
    }
    return t4;
}

void FUN_8c0882f2(int a4, int a5, int a6, int a7)
{
    register int t1;

    if ((*(int *)((a4 + 0x0))) == 0) {
        *(unsigned int *)((a6 + 0x4)) = 0x0;
        *(unsigned int *)((a6 + 0x8)) = 0x0;
        *(unsigned int *)((a4 + 0x0)) = a6;
        *(unsigned int *)((a5 + 0x0)) = a6;
    } else {
        t1 = *(int *)((a4 + 0x0));
        *(unsigned int *)((a6 + 0x4)) = (*(int *)((t1 + 0x4)));
        *(unsigned int *)((a6 + 0x8)) = (*(int *)((a4 + 0x0)));
        *(unsigned int *)((t1 + 0x4)) = a6;
        *(unsigned int *)((a4 + 0x0)) = a6;
    }
}

int kmiCopyFromFrameBuffer(int a4, int a5, int a6)
{
    FUN_8c08a77e(a4, (a5 + 0xA4000000), a6);
    kmiPurgeMemory(a4, a6);
    return 0x1;
}

int kmiCreateDummyRegionforAvoidCacheBug(int a4)
{
    int stk[6];

    *(unsigned int *)(((int)stk + 0)) = 0x10000000;
    *(unsigned int *)(((int)stk + 4)) = 0x80000000;
    *(unsigned int *)(((int)stk + 8)) = 0x80000000;
    *(unsigned int *)(((int)stk + 12)) = 0x80000000;
    *(unsigned int *)(((int)stk + 16)) = 0x80000000;
    *(unsigned int *)(((int)stk + 20)) = 0x80000000;
    return (kmiCopyToPVRMemory(a4, ((int)stk + 0), 0x18));
}
