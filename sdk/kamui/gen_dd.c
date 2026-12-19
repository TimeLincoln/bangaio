/* Straight-line functions with calls and guards (batch gen_dd): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[29]; } Stk29;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_int { char p[0x60]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o90_int { char p[0x90]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c080cb8(int, int);
int FUN_8c084340(int, int, int);
int FUN_8c08436a(int);
int FUN_8c084388(int, int, int);
int FUN_8c08439c(int, int, int);
int FUN_8c0843d0(int, int, int, int);
extern void _builtin_prefetch(void *);
int kmActivateFrameBuffer(int, int, int, int);
int kmCreateFrameBufferSurface(int, int, int, int, int);
int kmCreateTABuffer(int, int);
int kmCreateVertexBuffer(int, int, int, int, int);
int kmiReadRegister(int);
int kmiWriteRegister_8c08aba4(int, int);
int kmiGetDisplayData(int a4, int a5, int a6);
int kmiProcessVertex_04(int a4);
int kmiProcessVertex_11(int a4);
int FUN_8c08ba60(Stk29 s);
int kmiAllocSysConfig(int a4);
int kmfGetInternalSystemMetrics(int a4);
int sdSndMemAllocateBank(int a4, int a5, int a6, int a7);
float FUN_8c06aa64(int a4, int a5, int a6);

int kmiGetDisplayData(int a4, int a5, int a6)
{
    int stk[6];
    register int t82;
    register int t10;
    register int t51;
    register int t85;
    register int t0;
    register int t2;
    int t7;
    register int t4;
    register int t32;

    t0 = (((struct o4_int *)0x8C090F1C)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C090F1C)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t0;
    t2 = (((struct oC_int *)0x8C090F1C)->v);
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C090F1C)->v));
    *(unsigned int *)((((int)stk + 0) + 0xC)) = t2;
    t4 = (((struct o14_int *)0x8C090F1C)->v);
    *(unsigned int *)((((int)stk + 0) + 0x10)) = ((((struct o10_int *)0x8C090F1C)->v));
    *(unsigned int *)((((int)stk + 0) + 0x14)) = t4;
    t10 = 0x280;
    if ((((((struct o0_int *)0x8C52716C)->v)) != 1) && (t7 = (((struct o4_int *)0x8C52716C)->v), (t7 & 16) == 0)) {
        t10 = 0x140;
    }
    if (a5 == 1) {
        *(unsigned int *)0x8C527418 = ((((*(int *)0x8C527418) & 0xFFA0FFFF) | (a5 << 22)) | ((((unsigned int)((unsigned int)((unsigned int)((a6 + 0x1F) & 0xFFFFFFE0) >> 2) >> 2) >> 1) & 0x1F) << 16));
        t82 = ((a6 + 0x1F) & 0xFFFFFFE0);
    } else {
        t82 = 0x1E0;
        if (((((struct o0_int *)0x8C52716C)->v)) == 1) {
        } else {
            t82 = 0xF0;
            if (((((((struct o4_int *)0x8C52716C)->v)) & 0x1) != 1) && ((t32 = (((struct o4_int *)0x8C52716C)->v), (t32 & 0x2C) == 32) && (0x1 != 0))) {
            } else {
                if ((((((struct o4_int *)0x8C52716C)->v)) & 32) != 0) {
                    t82 = 0x1E0;
                    if ((((((struct o4_int *)0x8C52716C)->v)) & 0x42) == 66) {
                        t82 = (*(int *)(((((((struct o14_int *)0x8C52716C)->v)) << 2) + 0x8C527628)));
                    }
                } else {
                    t82 = 0xF0;
                    if ((((((struct o4_int *)0x8C52716C)->v)) & 0x62) == 66) {
                        t51 = *(int *)(((((((struct o14_int *)0x8C52716C)->v)) << 2) + 0x8C527628));
                        t82 = (((int)((unsigned int)((int)((unsigned int)t51 + (unsigned int)0x0)) + ((((int)0x0 > (int)t51)) ? 1u : 0u))) >> 1);
                    }
                }
            }
        }
    }
    (((struct o0_uint *)0x8C4EF640)->v) = t10;
    (((struct o4_uint *)0x8C4EF640)->v) = t82;
    t85 = a4;
    if (a4 != 0xFF) {
    } else {
        t85 = ((((struct o8_int *)0x8C52716C)->v));
    }
    (((struct o8_uint *)0x8C4EF640)->v) = ((unsigned int)((unsigned int)(*(int *)((((int)stk + 0) + (t85 << 2)))) >> 2) >> 1);
    (((struct o18_uint *)0x8C4EF640)->v) = ((((((struct o0_int *)0x8C4EF640)->v)) * ((((struct o4_int *)0x8C4EF640)->v))) * ((((struct o8_int *)0x8C4EF640)->v)));
    return 0x60;
}

int kmiProcessVertex_04(int a4)
{
    int stk[3];
    register int t3;
    register int t19;
    register int t33;
    register int t14;
    register int t28;
    register int t42;
    register int t4;
    register int t5;
    register int t48;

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
    *(unsigned int *)(((t14 << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0x18)));
    t19 = FUN_8c084388(t3, (t14 + 0x1), (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0x1C))));
    *(unsigned int *)(((t19 << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x4)));
    *(unsigned int *)((((t19 + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x8)));
    *(unsigned int *)(((((t19 + 0x1) + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    t28 = FUN_8c08439c(t3, (((t19 + 0x1) + 0x1) + 0x1), (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x10))));
    *(unsigned int *)(((t28 << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x18)));
    t33 = FUN_8c084388(t3, (t28 + 0x1), (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0x1C))));
    *(unsigned int *)(((t33 << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x8) + 0x0))) + 0x4)));
    *(unsigned int *)((((t33 + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x8) + 0x0))) + 0x8)));
    *(unsigned int *)(((((t33 + 0x1) + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x8) + 0x0))) + 0xC)));
    t42 = FUN_8c08439c(t3, (((t33 + 0x1) + 0x1) + 0x1), (*(int *)(((*(int *)(((((int)stk + 0) + 0x8) + 0x0))) + 0x10))));
    *(unsigned int *)(((t42 << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x8) + 0x0))) + 0x18)));
    (((struct o0_uint *)0x8C5272EC)->v) = ((FUN_8c084388(t3, (t42 + 0x1), (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0x1C))))) << 2);
    t48 = FUN_8c08436a(t3);
    FUN_8c084340(t48, 0x0, 0x0);
    (((struct o14_uint *)0x8C5272EC)->v) = (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0xC)));
    return 0x0;
}

int kmiProcessVertex_11(int a4)
{
    int stk[4];
    register int t3;
    register int t21;
    register int t37;
    register int t12;
    register int t16;
    register int t28;
    register int t32;
    register int t44;
    register int t48;
    register int t4;
    register int t5;
    register int t54;

    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0)) = (*(int *)((a4 + 0x8)));
    t3 = (((struct o4_int *)0x8C5272EC)->v);
    t4 = (((struct o8_int *)0x8C5272EC)->v);
    t5 = (((struct oC_int *)0x8C5272EC)->v);
    (((struct o0_uint *)0x8C5271F4)->v) = t3;
    (((struct o4_uint *)0x8C5271F4)->v) = t4;
    (((struct o8_uint *)0x8C5271F4)->v) = t5;
    (((struct oC_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x4)));
    (((struct o10_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x8)));
    (((struct o14_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    t12 = *(int *)(((((int)stk + 0) + 0x4) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = t12;
    t16 = FUN_8c0843d0(t3, 0x6, (*(int *)(((*(int *)(((int)stk + 0))) + 0x10))), (*(int *)((t12 + 0x14))));
    *(unsigned int *)(((t16 << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x18)));
    t21 = FUN_8c084388(t3, (t16 + 0x1), (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x1C))));
    *(unsigned int *)(((t21 << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x4)));
    *(unsigned int *)((((t21 + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x8)));
    *(unsigned int *)(((((t21 + 0x1) + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0xC)));
    t28 = *(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = t28;
    t32 = FUN_8c0843d0(t3, (((t21 + 0x1) + 0x1) + 0x1), (*(int *)(((*(int *)(((int)stk + 0))) + 0x10))), (*(int *)((t28 + 0x14))));
    *(unsigned int *)(((t32 << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x18)));
    t37 = FUN_8c084388(t3, (t32 + 0x1), (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x1C))));
    *(unsigned int *)(((t37 << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x4)));
    *(unsigned int *)((((t37 + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x8)));
    *(unsigned int *)(((((t37 + 0x1) + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0xC)));
    t44 = *(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = t44;
    t48 = FUN_8c0843d0(t3, (((t37 + 0x1) + 0x1) + 0x1), (*(int *)(((*(int *)(((int)stk + 0))) + 0x10))), (*(int *)((t44 + 0x14))));
    *(unsigned int *)(((t48 << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x18)));
    (((struct o0_uint *)0x8C5272EC)->v) = ((FUN_8c084388(t3, (t48 + 0x1), (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x1C))))) << 2);
    t54 = FUN_8c08436a(t3);
    FUN_8c084340(t54, 0x0, 0x0);
    (((struct o14_uint *)0x8C5272EC)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    return 0x0;
}

int FUN_8c08ba60(Stk29 s)
{
    int stk[40];
    register int t10;
    register int t11;
    register int t12;

    stk[3] = s.w[0];
    stk[4] = s.w[1];
    stk[5] = s.w[2];
    stk[6] = s.w[3];
    stk[7] = s.w[4];
    stk[8] = s.w[5];
    stk[9] = s.w[6];
    stk[10] = s.w[7];
    stk[11] = s.w[8];
    stk[12] = s.w[9];
    stk[13] = s.w[10];
    stk[14] = s.w[11];
    stk[15] = s.w[12];
    stk[16] = s.w[13];
    stk[17] = s.w[14];
    stk[18] = s.w[15];
    stk[19] = s.w[16];
    stk[20] = s.w[17];
    stk[21] = s.w[18];
    stk[22] = s.w[19];
    stk[23] = s.w[20];
    stk[24] = s.w[21];
    stk[25] = s.w[22];
    stk[26] = s.w[23];
    stk[27] = s.w[24];
    stk[28] = s.w[25];
    stk[29] = s.w[26];
    stk[30] = s.w[27];
    stk[31] = s.w[28];
    (((struct o0_uint *)0x8C527404)->v) = ((((((struct o58_int *)((((int)stk + 4) + 0x8)))->v)) & 0x7FF) | ((((((struct o54_int *)((((int)stk + 4) + 0x8)))->v)) & 0x7FF) << 16));
    (((struct o4_uint *)0x8C527404)->v) = ((((((struct o60_int *)((((int)stk + 4) + 0x8)))->v)) & 0x7FF) | ((((((struct o5C_int *)((((int)stk + 4) + 0x8)))->v)) & 0x7FF) << 16));
    (((struct o8_uint *)0x8C527404)->v) = (((((((struct o48_int *)((((int)stk + 4) + 0x8)))->v)) & 0xF) | (((((((struct o4C_int *)((((int)stk + 4) + 0x8)))->v)) & 0x1F) << 2) << 2)) | (((((((struct o50_int *)((((int)stk + 4) + 0x8)))->v)) & 0xF) << 8) << 1));
    (((struct o0_uint *)0x8C527190)->v) = (*(int *)(((((int)stk + 4) + 0x8) + 0x0)));
    (((struct o4_uint *)0x8C527190)->v) = (*(int *)(((((int)stk + 4) + 0x8) + 0x4)));
    t10 = *(int *)(((((int)stk + 4) + 0x8) + 0x8));
    t11 = *(int *)(((((int)stk + 4) + 0x8) + 0x0));
    t12 = *(int *)(((((int)stk + 4) + 0x8) + 0x4));
    if ((int)((((struct o14_int *)0x8C527190)->v)) > 0) {
        (((struct oC_uint *)0x8C527404)->v) = (((t11 & 0x3FF) | ((((t12 - ((((struct o14_int *)0x8C527190)->v))) & 0x3FF) << 8) << 2)) | ((((t10 & 0x3FF) << 16) << 2) << 2));
    } else {
        (((struct oC_uint *)0x8C527404)->v) = (((t11 & 0x3FF) | (((t12 & 0x3FF) << 8) << 2)) | ((((t10 & 0x3FF) << 16) << 2) << 2));
    }
    (((struct o0_uint *)0x8C52744C)->v) = ((unsigned char)(*(int *)(((((int)stk + 4) + 0x8) + 0x14))) | ((unsigned char)(*(int *)(((((int)stk + 4) + 0x8) + 0x18))) << 8));
    (((struct o4_uint *)0x8C52744C)->v) = (((unsigned short)(*(int *)(((((int)stk + 4) + 0x8) + 0x10))) | (((*(int *)(((((int)stk + 4) + 0x8) + 0xC))) & 0x1) << 16)) | ((((*(int *)(((((int)stk + 4) + 0x8) + 0x1C))) & 0x1) << 16) << 2));
    (((struct o10_uint *)0x8C527404)->v) = (((((struct o44_int *)((((int)stk + 4) + 0x8)))->v)) & 0x1FF);
    (((struct o18_uint *)0x8C527404)->v) = (((((*(int *)(((((int)stk + 4) + 0x8) + 0x30))) & 0x7) | ((((*(int *)(((((int)stk + 4) + 0x8) + 0x2C))) & 0x1) << 2) << 1)) | ((unsigned char)(*(int *)(((((int)stk + 4) + 0x8) + 0x34))) << 8)) | ((unsigned char)(*(int *)(((((int)stk + 4) + 0x8) + 0x38))) << 16));
    (((struct o14_uint *)0x8C527404)->v) = (((((((((*(int *)(((((int)stk + 4) + 0x8) + 0x20))) & 0x1) | (((*(int *)(((((int)stk + 4) + 0x8) + 0x28))) & 0x1) << 1)) | (((*(int *)(((((int)stk + 4) + 0x8) + 0x3C))) & 0x3) << 2)) | (((0x7 & ((((struct o40_int *)((((int)stk + 4) + 0x8)))->v))) << 2) << 2)) | ((unsigned char)(*(signed char *)(((((int)stk + 4) + 0x8) + 0x70))) << 8)) | ((0x1F & ((((struct o68_int *)((((int)stk + 4) + 0x8)))->v))) << 16)) | ((((((struct o64_int *)((((int)stk + 4) + 0x8)))->v)) & 0x1) << 22)) | ((((((struct o6C_int *)((((int)stk + 4) + 0x8)))->v)) & 0x1) << 23));
    return 0x6C;
}

int kmiAllocSysConfig(int a4)
{
    int stk[1];

    register int v0_0;
    register int v0_2;
    register int v0_5;
    register int v0_4;
    register int v0_1;
    register int v0_3;
    register int v0_6;
    v0_5 = a4;
    *(unsigned int *)(((int)stk + 0)) = v0_5;
    v0_1 = (0x2);
    v0_0 = (0x8C4EF5F8);
    if ((v0_5 != 1)) goto L_8C07FD36;
    v0_2 = (*(int *)((v0_0 + 0x10)));
    v0_2 = kmCreateVertexBuffer((*(int *)((v0_0 + 0x0))), (*(int *)((v0_0 + 0x4))), (*(int *)((v0_0 + 0x8))), (*(int *)((v0_0 + 0xC))), v0_2);
    v0_5 = (v0_2);
    if ((v0_2 != 0)) goto L_8C07FD84;
    L_8C07FD36:;
    if (((*(int *)(((int)stk + 0))) != 2)) goto L_8C07FD4C;
    v0_2 = kmCreateTABuffer((*(int *)((v0_0 + 0x0))), ((((struct o58_int *)(v0_0))->v)));
    v0_5 = (v0_2);
    if ((v0_2 != 0)) goto L_8C07FD84;
    L_8C07FD4C:;
    v0_2 = (0x1);
    if (((*(int *)(((v0_0 + 0x1C) + 0x0))) != (*(int *)(((v0_0 + 0x1C) + 0x10))))) goto L_8C07FD5C;
    v0_1 = (v0_2);
    L_8C07FD5C:;
    v0_3 = (0x0);
    v0_4 = (0x0);
    if (((unsigned int)0x0 >= (unsigned int)v0_1)) goto L_8C07FDC8;
    v0_5 = (0x8C08A800);
    L_8C07FD68:;
    v0_5 = (*(int *)((((v0_0 + 0x1C) + v0_4) + 0xC)));
    v0_6 = kmCreateFrameBufferSurface((*(int *)((((v0_0 + 0x1C) + v0_4) + 0x0))), (*(int *)((((v0_0 + 0x1C) + v0_4) + 0x4))), (*(int *)((((v0_0 + 0x1C) + v0_4) + 0x8))), (*(int *)((v0_0 + 0x18))), v0_5);
    v0_5 = (v0_6);
    if (!((v0_6 == 0))) goto L_8C07FD84;
    v0_5 = (unsigned int)(v0_3 + 0x1) < (unsigned int)v0_1;
    v0_3 = ((v0_3 + 0x1));
    v0_4 = ((v0_4 + 0x10));
    if (v0_5) goto L_8C07FD68;
    goto L_8C07FDC8;
    L_8C07FD84:;
    v0_0 = (v0_5);
    L_8C07FE6C:;
    return v0_0;
    L_8C07FDC8:;
    v0_0 = kmActivateFrameBuffer((*(int *)((v0_0 + 0x3C))), ((((struct o40_int *)(v0_0))->v)), (*(int *)((v0_0 + 0x18))), ((((struct o44_int *)(v0_0))->v)));
    v0_1 = (v0_0);
    if ((v0_0 != 0)) goto L_8C07FE6A;
    if ((((((struct o0_int *)0x8C527494)->v)) == 1)) goto L_8C07FDEE;
    if (((*(int *)0x8C09975C) != 1)) goto L_8C07FE6A;
    L_8C07FDEE:;
    (((struct o20_uint *)0x8C527494)->v) = ((((struct o18_int *)0x8C527494)->v));
    *(unsigned int *)(((((((struct o18_int *)0x8C527494)->v)) << 2) + 0x8C52749C)) = 0x0;
    (((struct o30_uint *)0x8C527494)->v) = v0_2;
    *(unsigned int *)(((int)stk + 0)) = (v0_2 & ((((struct o18_int *)0x8C527494)->v)));
    kmiWriteRegister_8c08aba4(0x8, 0x1);
    kmiWriteRegister_8c08aba4(0x8, 0x0);
    v0_0 = *(int *)(((int)stk + 0));
    kmiWriteRegister_8c08aba4(0x124, (*(int *)(((((v0_0 << 2) << 2) << 1) + 0x8C5275C8))));
    kmiWriteRegister_8c08aba4(0x12C, (*(int *)(((((v0_0 << 2) << 2) << 1) + 0x8C5275CC))));
    kmiWriteRegister_8c08aba4(0x128, (*(int *)(((((v0_0 << 2) << 2) << 1) + 0x8C5275D4))));
    kmiWriteRegister_8c08aba4(0x130, (*(int *)(((((v0_0 << 2) << 2) << 1) + 0x8C5275D8))));
    kmiWriteRegister_8c08aba4(0x164, (*(int *)(((((v0_0 << 2) << 2) << 1) + 0x8C5275D0))));
    kmiWriteRegister_8c08aba4(0x144, 0x80000000);
    kmiReadRegister(0x144);
    (((struct o28_uint *)0x8C527494)->v) = 0x0;
    (((struct o24_uint *)0x8C527494)->v) = (*(int *)0x8C5275B8);
    v0_0 = (0x8C08ABA4);
    L_8C07FE6A:;
    v0_0 = (v0_1);
    goto L_8C07FE6C;
}

int kmfGetInternalSystemMetrics(int a4)
{
    register int t0;
    register int t2;
    register int t1;
    register int t3;
    register int t4;

    t0 = 0x0;
    t1 = 0x4;
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        *(unsigned int *)(((a4 + (((((0x1 - t2) << 1) + (0x1 - t2)) << 2) << 1)) + 0x0)) = (*(int *)((t0 + 0x8C5275D4)));
        *(unsigned int *)(((a4 + (((((0x1 - t2) << 1) + (0x1 - t2)) << 2) << 1)) + 0x4)) = (*(int *)((t0 + 0x8C5275C8)));
        *(unsigned int *)(((a4 + (((((0x1 - t2) << 1) + (0x1 - t2)) << 2) << 1)) + 0x8)) = (*(int *)((t0 + 0x8C5275C0)));
        *(unsigned int *)(((a4 + (((((0x1 - t2) << 1) + (0x1 - t2)) << 2) << 1)) + 0xC)) = (*(int *)((t0 + 0x8C5275D8)));
        *(unsigned int *)(((a4 + (((((0x1 - t2) << 1) + (0x1 - t2)) << 2) << 1)) + 0x10)) = (*(int *)((t0 + 0x8C5275CC)));
        *(unsigned int *)((((((((0x1 - t2) << 1) + (0x1 - t2)) << 2) << 1) + a4) + 0x14)) = (*(int *)(((0x8C52767C + t3) + 0x0)));
        t2 = (t2 + 0x1);
        t4 = *(int *)((t3 + 0x8C527368));
        t3 = (t3 + 0x4);
        *(unsigned int *)((((a4 + 0x38) + t1) + 0x0)) = t4;
        t1 = (t1 - 4);
        t0 = (t0 + 0x20);
        if ((int)t2 >= (int)0x2) {
            break;
        }
    }
    if (((((struct o0_int *)0x8C527494)->v)) == 0) {
        *(unsigned int *)((a4 + 0x30)) = (*(int *)((((((((struct o18_int *)0x8C527494)->v)) & 0x1) << 2) + 0x8C527484)));
        *(unsigned int *)((a4 + 0x34)) = (*(int *)(((((-(((((struct o18_int *)0x8C527494)->v)) & 0x1)) + 0x1) << 2) + 0x8C527484)));
    } else {
        *(unsigned int *)((a4 + 0x34)) = (*(int *)((0x8C527484 + ((((((struct o18_int *)0x8C527494)->v)) & 0x1) << 2))));
        *(unsigned int *)((a4 + 0x30)) = (*(int *)(((((-(((((struct o18_int *)0x8C527494)->v)) & 0x1)) + 0x1) << 2) + 0x8C527484)));
    }
    (((struct o40_uint *)(a4))->v) = ((((struct o0_int *)0x8C527404)->v));
    (((struct o44_uint *)(a4))->v) = ((((struct o4_int *)0x8C527404)->v));
    (((struct o48_uint *)(a4))->v) = ((((struct o0_int *)0x8C527660)->v));
    (((struct o4C_uint *)(a4))->v) = ((((struct o4_int *)0x8C527660)->v));
    (((struct o50_uint *)(a4))->v) = ((((struct o14_int *)0x8C527660)->v));
    (((struct o54_uint *)(a4))->v) = ((((struct o18_int *)0x8C527660)->v));
    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        *(unsigned int *)((((a4 + 0x58) + t0) + 0x0)) = (*(int *)((t1 + 0x8C5274D0)));
        *(unsigned int *)((((a4 + 0x6C) + t0) + 0x0)) = (*(int *)((t1 + 0x8C5274D4)));
        *(unsigned int *)((((0x80 + a4) + t0) + 0x0)) = (*(int *)((t0 + 0x8C527614)));
        t2 = *(int *)(((0x8C527684 + t0) + 0x0));
        t3 = ((0x94 + a4) + t0);
        t0 = (t0 + 0x4);
        *(unsigned int *)((t3 + 0x0)) = t2;
        t1 = (t1 + 0x10);
        if ((unsigned int)t0 >= (unsigned int)0x14) {
            break;
        }
    }
    (((struct oA8_uint *)(a4))->v) = (*(int *)0x8C5276A4);
    (((struct oAC_uint *)(a4))->v) = ((((struct o3C_int *)0x8C527660)->v));
    return 0x0;
}

int sdSndMemAllocateBank(int a4, int a5, int a6, int a7)
{
    int stk[2];

    register int v0_7;
    register int v0_3;
    register int v0_6;
    register int v0_1;
    register int v0_5;
    register int v0_4;
    register int v0_2;
    register int v0_0;
    v0_0 = a4;
    v0_5 = a5;
    v0_1 = a6;
    v0_3 = a7;
    *(unsigned int *)(((int)stk + 0)) = v0_1;
    *(unsigned int *)(((int)stk + 4)) = v0_3;
    v0_3 = *(int *)0x8C0912F0;
    v0_2 = (0x0);
    v0_1 = (v0_3);
    if ((v0_3 != 0)) goto L_8C06BA40;
    v0_2 = (0xD000001);
    L_8C06BB88:;
    return v0_2;
    L_8C06BA40:;
    v0_3 = ((signed char)v0_5);
    if (!(((int)(signed char)v0_5 >= 0))) goto L_8C06BB54;
    v0_4 = (v0_0);
    v0_5 = ((((signed char)v0_5 << 2) << 1));
    v0_6 = (0x1);
    v0_7 = (0x10);
    if ((v0_0 == 0x42534D53)) goto L_8C06BA96;
    if ((v0_4 == 0x42504D53)) goto L_8C06BAA4;
    if ((v0_4 == 0x42444D53)) goto L_8C06BAB6;
    if ((v0_4 == 0x42534F53)) goto L_8C06BB08;
    if ((v0_4 == 0x52535053)) goto L_8C06BB1A;
    if ((v0_4 == 0x42504653)) goto L_8C06BB30;
    if ((v0_4 == 0x424F4653)) goto L_8C06BB40;
    if ((v0_4 == 0x57504653)) goto L_8C06BB50;
    if ((v0_4 == 0x56524453)) goto L_8C06BB68;
    if ((v0_4 == 0x544C4D53)) goto L_8C06BB68;
    goto L_8C06BB68;
    L_8C06BB54:;
    v0_2 = (0x9000004);
    goto L_8C06BB88;
    L_8C06BB68:;
    v0_2 = (0x9000101);
    goto L_8C06BB88;
    L_8C06BB50:;
    if (((int)v0_3 < (int)v0_6)) goto L_8C06BB5A;
    goto L_8C06BB54;
    L_8C06BB5A:;
    v0_6 = ((((((struct o90_int *)(v0_1))->v)) + 0x288));
    v0_7 = (0x33C);
    L_8C06BB64:;
    v0_7 = ((v0_7 + v0_1));
    L_8C06BB6E:;
    FUN_8c080cb8(v0_6, (*(int *)(((int)stk + 0))));
    FUN_8c080cb8((v0_6 + 0x4), (*(int *)(((int)stk + 4))));
    *(unsigned int *)((v0_7 + 0x0)) = (*(int *)(((int)stk + 0)));
    *(unsigned int *)((v0_7 + 0x4)) = (*(int *)(((int)stk + 4)));
    goto L_8C06BB88;
    L_8C06BB40:;
    if (((int)v0_3 >= (int)v0_6)) goto L_8C06BB54;
    v0_6 = ((((((struct o90_int *)(v0_1))->v)) + 0x280));
    v0_7 = (0x334);
    goto L_8C06BB64;
    L_8C06BB30:;
    if (((int)v0_3 >= (int)v0_6)) goto L_8C06BB54;
    v0_6 = ((((((struct o90_int *)(v0_1))->v)) + 0x200));
    v0_7 = (0x2B4);
    goto L_8C06BB64;
    L_8C06BB1A:;
    if (((int)v0_3 >= (int)v0_7)) goto L_8C06BB54;
    v0_6 = (((((((struct o90_int *)(v0_1))->v)) + 0x180) + v0_5));
    v0_7 = (0x234);
    L_8C06BB2A:;
    v0_7 = (((v0_7 + v0_1) + v0_5));
    goto L_8C06BB6E;
    L_8C06BB08:;
    if (((int)v0_3 >= (int)v0_7)) goto L_8C06BB54;
    v0_6 = (((((((struct o90_int *)(v0_1))->v)) + 0x100) + v0_5));
    v0_7 = (0x1B4);
    goto L_8C06BB2A;
    L_8C06BAB6:;
    if (((int)v0_3 >= (int)0x2)) goto L_8C06BB54;
    v0_6 = (((((((struct o90_int *)(v0_1))->v)) + 0x290) + v0_5));
    v0_7 = (0x344);
    goto L_8C06BB2A;
    L_8C06BAA4:;
    if (((int)v0_3 >= (int)v0_7)) goto L_8C06BB54;
    v0_6 = (((((((struct o90_int *)(v0_1))->v)) + 0x80) + v0_5));
    v0_7 = (0x134);
    goto L_8C06BB2A;
    L_8C06BA96:;
    if (((int)v0_3 >= (int)v0_7)) goto L_8C06BB54;
    v0_6 = ((((((struct o90_int *)(v0_1))->v)) + v0_5));
    v0_7 = (0xB4);
    goto L_8C06BB2A;
}

float FUN_8c06aa64(int a4, int a5, int a6)
{
    register int t0;
    register float u0;
    register float u2;
    register float u4;
    register float u3;
    register float u1;

    u0 = (((struct o0_float *)0x8C06ACDC)->v);
    u1 = (((struct o4_float *)0x8C06ACDC)->v);
    u2 = u0;
    u2 = u2 + u1 * (float)(short)(0xF & (unsigned char)a6);
    u3 = (((struct o8_float *)0x8C06ACDC)->v);
    t0 = *(int *)0x8C4E47E4;
    u4 = u0;
    u4 = u4 + u1 * (float)(short)((unsigned int)((unsigned int)(unsigned char)a6 >> 2) >> 2);
    *(unsigned int *)0x8C4E47E4 = ((t0 + 0x1C) - 4);
    *(unsigned int *)((((t0 + 0x1C) - 4) + 0x0)) = ((((struct o0_int *)0x8C4E47A4)->v));
    t0 = *(int *)0x8C4E47E4;
    *(unsigned int *)0x8C4E47E4 = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = u4;
    t0 = *(int *)0x8C4E47E4;
    *(unsigned int *)0x8C4E47E4 = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = u2;
    t0 = *(int *)0x8C4E47E4;
    u0 = (((struct o14_float *)0x8C06ACDC)->v);
    *(unsigned int *)0x8C4E47E4 = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = u0;
    t0 = *(int *)0x8C4E47E4;
    *(unsigned int *)0x8C4E47E4 = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = (float)(short)a5;
    t0 = *(int *)0x8C4E47E4;
    *(unsigned int *)0x8C4E47E4 = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = (float)(short)a4;
    t0 = *(int *)0x8C4E47E4;
    *(unsigned int *)0x8C4E47E4 = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xE0000000;
    t0 = *(int *)0x8C4E47E4;
    _builtin_prefetch((void *)t0);
    *(unsigned int *)0x8C4E47E4 = ((t0 + 0x3C) - 4);
    *(unsigned int *)((((t0 + 0x3C) - 4) + 0x0)) = ((((struct o0_int *)0x8C4E47A4)->v));
    t0 = *(int *)0x8C4E47E4;
    *(unsigned int *)0x8C4E47E4 = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = (u4 + u3);
    t0 = *(int *)0x8C4E47E4;
    *(unsigned int *)0x8C4E47E4 = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = u2;
    t0 = *(int *)0x8C4E47E4;
    *(unsigned int *)0x8C4E47E4 = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = u0;
    t0 = *(int *)0x8C4E47E4;
    *(unsigned int *)0x8C4E47E4 = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((float)(short)a5 + ((((struct o4_float *)0x8C4E47A4)->v)));
    t0 = *(int *)0x8C4E47E4;
    *(unsigned int *)0x8C4E47E4 = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = (float)(short)a4;
    t0 = *(int *)0x8C4E47E4;
    *(unsigned int *)0x8C4E47E4 = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xE0000000;
    t0 = *(int *)0x8C4E47E4;
    _builtin_prefetch((void *)t0);
    *(unsigned int *)0x8C4E47E4 = ((t0 + 0x3C) - 4);
    *(unsigned int *)((((t0 + 0x3C) - 4) + 0x0)) = ((((struct o0_int *)0x8C4E47A4)->v));
    t0 = *(int *)0x8C4E47E4;
    *(unsigned int *)0x8C4E47E4 = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = u4;
    t0 = *(int *)0x8C4E47E4;
    *(unsigned int *)0x8C4E47E4 = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = (u2 + u3);
    t0 = *(int *)0x8C4E47E4;
    *(unsigned int *)0x8C4E47E4 = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = u0;
    t0 = *(int *)0x8C4E47E4;
    *(unsigned int *)0x8C4E47E4 = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = (float)(short)a5;
    t0 = *(int *)0x8C4E47E4;
    *(unsigned int *)0x8C4E47E4 = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((float)(short)a4 + ((((struct o4_float *)0x8C4E47A4)->v)));
    t0 = *(int *)0x8C4E47E4;
    *(unsigned int *)0x8C4E47E4 = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xE0000000;
    t0 = *(int *)0x8C4E47E4;
    _builtin_prefetch((void *)t0);
    *(unsigned int *)0x8C4E47E4 = ((t0 + 0x3C) - 4);
    *(unsigned int *)((((t0 + 0x3C) - 4) + 0x0)) = ((((struct o0_int *)0x8C4E47A4)->v));
    t0 = *(int *)0x8C4E47E4;
    *(unsigned int *)0x8C4E47E4 = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = (u4 + u3);
    t0 = *(int *)0x8C4E47E4;
    *(unsigned int *)0x8C4E47E4 = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = (u2 + u3);
    t0 = *(int *)0x8C4E47E4;
    *(unsigned int *)0x8C4E47E4 = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = u0;
    t0 = *(int *)0x8C4E47E4;
    *(unsigned int *)0x8C4E47E4 = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((float)(short)a5 + ((((struct o4_float *)0x8C4E47A4)->v)));
    t0 = *(int *)0x8C4E47E4;
    *(unsigned int *)0x8C4E47E4 = (t0 - 4);
    *(float *)(((t0 - 4) + 0x0)) = ((float)(short)a4 + ((((struct o4_float *)0x8C4E47A4)->v)));
    t0 = *(int *)0x8C4E47E4;
    *(unsigned int *)0x8C4E47E4 = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xF0000000;
    t0 = *(int *)0x8C4E47E4;
    _builtin_prefetch((void *)t0);
    *(unsigned int *)0x8C4E47E4 = (t0 + 0x20);
    return u1;
}
