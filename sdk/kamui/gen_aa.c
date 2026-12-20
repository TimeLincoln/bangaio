/* Straight-line functions with calls and guards (batch gen_aa): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o74_float { char p[0x74]; float v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o84_float { char p[0x84]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o98_int { char p[0x98]; int v; };
struct o9C_int { char p[0x9C]; int v; };
int FUN_8c06c06c(int, int);
int FUN_8c07ca6a(int, int, int);
int FUN_8c088120(int, int);
int FUN_8c08815c(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int kmiCopyFromFrameBuffer(int, int, int);
int kmiCopyFromPVRMemory(int, int, int);
int kmiGetProfileInt(int, int, int);
int kmiInitializeDriver(void);
int kmiInitializeHardware(void);
int kmtex_GetTextureLevel(int, int);
int game_memset(int, int, int);
int sdHostCmdSet(int);
int sdMemBlkCpuTransfer(int, int);
int sdMemBlkCreate(int);
int sdMemBlkDmaTransfer(int, int);
int sdMemBlkExecuteCallback(int, int, int, int);
int sdMemBlkQueueGetPushNum(int);
int sdMemBlkQueuePop(int, int);
void sdMemBlkEndTransferHandller(int a4, int a5, int a6, int a7);
int FUN_8c08d1fc(int a4, int a5, int a6);
int sdDrvPstmSetVol(int a4, int a5, int a6);
int kmSetBackGroundRenderState(int a4);
int kmGetTexture(int a4, int a5);
int sdHostCmdPrimBufInit(int a4);
int kmiFBfree(int a4);
int kmInitDevice(int a4);
int FUN_8c07cb20(int a4, int a5, int a6, int a7);

void sdMemBlkEndTransferHandller(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t4;
    register int t6;
    register int t13;

    *(unsigned int *)(((int)stk + 12)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    if ((*(int *)((a4 + 0x4))) != 1) {
        *(unsigned int *)((a4 + 0x4)) = 0x1;
        sdMemBlkExecuteCallback(a4, a5, a6, a7);
        (((struct o64_uint *)((*(int *)0x8C0912F0)))->v) = 0x0;
        t4 = *(int *)0x8C0912F0;
        (((struct o5C_uint *)(t4))->v) = (((((struct o5C_int *)(t4))->v)) + 0x1);
        t6 = *(int *)0x8C0912F0;
        if (((((struct o58_int *)(t6))->v)) != ((((struct o5C_int *)(t6))->v))) {
            for (;;) {
            }
        }
        sdMemBlkQueueGetPushNum((((int)stk + 0) + 0x8));
        if ((int)(*(int *)(((int)stk + 8))) > 0) {
            sdMemBlkQueuePop(((int)stk + 0), (((int)stk + 0) + 0x4));
            t13 = (((struct o7C_int *)((*(int *)0x8C0912F0)))->v);
            if (t13 != 0) {
                if (t13 != 1) {
                } else {
                    sdMemBlkDmaTransfer((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))));
                }
            } else {
                sdMemBlkCpuTransfer((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))));
            }
        }
    }
    _builtin_set_imask((*(int *)(((int)stk + 12))));
}

int FUN_8c08d1fc(int a4, int a5, int a6)
{
    int stk[1];
    register int t3;
    register int t9;
    register int t37;
    register int t0;
    register int t1;
    register int t25;
    int t4;
    register int t2;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t16;
    register int t17;
    register int t18;
    register int t19;
    register int t20;

    *(unsigned char *)(((int)stk + 0)) = a5;
    t0 = *(int *)0x8C0912F0;
    t37 = 0xD000001;
    if (t0 != 0) {
        t25 = 0x7000103;
        if (a4 == 0) {
        } else {
            t1 = *(signed char *)((a4 + 0x0));
            t2 = *(int *)((t0 + 0x4));
            t3 = 0x80;
            t4 = t1;
            t5 = t0;
            t6 = a6;
            t7 = 0x0;
            t8 = 0x0;
            t9 = 0x0;
            for (;;) {
                if ((int)t9 >= (int)(*(signed char *)((((t1 * 0x350) + t2) + 0x9)))) {
                    break;
                }
                t4 = (*(signed char *)(((int)stk + 0)));
                if ((t4 != t9) && (t4 != -1)) {
                    t16 = t3;
                    t17 = t4;
                    t18 = t5;
                    t19 = t6;
                    t20 = t7;
                } else {
                    t3 = 0x8C527704;
                    *(unsigned int *)((t3 + 0x0)) = 0x26;
                    (((struct o0_uchar *)0x8C527708)->v) = (*(signed char *)((((0x21C + ((t1 * 0x350) + t2)) + t9) + 0x0)));
                    (((struct o1_uchar *)0x8C527708)->v) = ((signed char)a6 + 0x80);
                    t4 = t3;
                    t8 = (sdHostCmdSet(t4));
                }
                t9 = (t9 + 0x1);
                t3 = t16;
                t4 = t17;
                t5 = t18;
                t6 = t19;
                t7 = t20;
            }
            t25 = t8;
        }
        t37 = t25;
    }
    if (t37 != 0) {
        FUN_8c06c06c(0x8C08EA2C, t37);
    }
    return t37;
}

int sdDrvPstmSetVol(int a4, int a5, int a6)
{
    int stk[1];
    register int t3;
    register int t9;
    register int t37;
    register int t0;
    register int t1;
    register int t25;
    int t4;
    register int t2;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t16;
    register int t17;
    register int t18;
    register int t19;
    register int t20;

    *(unsigned char *)(((int)stk + 0)) = a5;
    t0 = *(int *)0x8C0912F0;
    t37 = 0xD000001;
    if (t0 != 0) {
        t25 = 0x7000103;
        if (a4 == 0) {
        } else {
            t1 = *(signed char *)((a4 + 0x0));
            t2 = *(int *)((t0 + 0x4));
            t3 = 0x80;
            t4 = t1;
            t5 = t0;
            t6 = a6;
            t7 = 0x0;
            t8 = 0x0;
            t9 = 0x0;
            for (;;) {
                if ((int)t9 >= (int)(*(signed char *)((((t1 * 0x350) + t2) + 0x9)))) {
                    break;
                }
                t4 = (*(signed char *)(((int)stk + 0)));
                if ((t4 != t9) && (t4 != -1)) {
                    t16 = t3;
                    t17 = t4;
                    t18 = t5;
                    t19 = t6;
                    t20 = t7;
                } else {
                    t3 = 0x8C52772C;
                    *(unsigned int *)((t3 + 0x0)) = 0x25;
                    (((struct o0_uchar *)0x8C527730)->v) = (*(signed char *)((((0x21C + ((t1 * 0x350) + t2)) + t9) + 0x0)));
                    (((struct o1_uchar *)0x8C527730)->v) = ((signed char)a6 + 0x80);
                    t4 = t3;
                    t8 = (sdHostCmdSet(t4));
                }
                t9 = (t9 + 0x1);
                t3 = t16;
                t4 = t17;
                t5 = t18;
                t6 = t19;
                t7 = t20;
            }
            t25 = t8;
        }
        t37 = t25;
    }
    if (t37 != 0) {
        FUN_8c06c06c(0x8C08ECE0, t37);
    }
    return t37;
}

int kmSetBackGroundRenderState(int a4)
{
    (((struct o18_uint *)0x8C5272F0)->v) = ((((((int)(((((struct o70_float *)(a4))->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o74_float *)(a4))->v)) * 255.0f) << 16)) | ((int)(((((struct o78_float *)(a4))->v)) * 255.0f) << 8)) | (int)(((((struct o7C_float *)(a4))->v)) * 255.0f));
    (((struct o1C_uint *)0x8C5272F0)->v) = ((((((int)(((((struct o80_float *)(a4))->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o84_float *)(a4))->v)) * 255.0f) << 16)) | ((int)(((((struct o88_float *)(a4))->v)) * 255.0f) << 8)) | (int)(((((struct o8C_float *)(a4))->v)) * 255.0f));
    (((struct o0_uint *)0x8C5272F0)->v) = ((((struct o94_int *)(a4))->v));
    (((struct o4_uint *)0x8C5272F0)->v) = ((((struct o98_int *)(a4))->v));
    (((struct o8_uint *)0x8C5272F0)->v) = ((((struct o9C_int *)(a4))->v));
    return 0x0;
}

int kmGetTexture(int a4, int a5)
{
    int t12;

    if (((*(int *)((a5 + 0x0))) & 0x3) == 1) {
        kmiCopyFromPVRMemory(a4, (*(int *)((a5 + 0x1C))), (*(int *)((a5 + 0x14))));
    } else {
        if ((unsigned short)(*(int *)((a5 + 0x0))) == 3) {
            FUN_8c07cb20(a4, (*(int *)((a5 + 0x1C))), (*(int *)((a5 + 0xC))), (*(int *)((a5 + 0x18))));
        } else {
            t12 = *(int *)((a5 + 0x18));
            if (((0x4 & t12) != 0) && (((0x1 & t12) != 0) && (((0x8 & t12) == 0) && ((0x20 & t12) == 0)))) {
                FUN_8c07ca6a(a4, (*(int *)((a5 + 0x1C))), (*(int *)((a5 + 0xC))));
            } else {
                kmiCopyFromFrameBuffer(a4, (*(int *)((a5 + 0x1C))), (*(int *)((a5 + 0x14))));
            }
        }
    }
    return 0x0;
}

int sdHostCmdPrimBufInit(int a4)
{
    register int t15;
    register int t9;
    register int t8;
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t15 = 0xD000001;
    if ((*(int *)0x8C0912F0) == 0) {
    } else {
        *(unsigned int *)0x8C4EF6F8 = a4;
        *(unsigned int *)(((*(int *)0x8C0912F0) + 0x8)) = a4;
        *(unsigned int *)(((*(int *)0x8C0912F0) + 0xC)) = 0x0;
        game_memset((*(int *)(((*(int *)0x8C0912F0) + 0x8))), 0xFF, 0x200);
        t9 = 0x0;
        for (;;) {
            if ((unsigned int)t9 >= (unsigned int)0x200) {
                break;
            }
            t8 = (*(int *)((((*(int *)0x8C0912F0)) + 0x8)));
            t8 = (t8 + t9);
            t9 = (t9 + 0x10);
            *(unsigned char *)((t8 + 0x0)) = 0x0;
        }
        t15 = (sdMemBlkCreate(((*(int *)0x8C0912F0) + 0x30)));
    }
    _builtin_set_imask(t0);
    if (t15 != 0) {
        FUN_8c06c06c(0x8C0803B8, t15);
    }
    return t15;
}

int kmiFBfree(int a4)
{
    int stk[2];
    register int t0;
    register int t11;
    register int t8;
    register int t9;
    register int t39;

    t0 = FUN_8c088120(a4, ((int)stk + 0));
    t39 = 0x7;
    if (t0 == 0) {
    } else {
        if (((unsigned short)(*(short *)((t0 + 0x0))) & 2) != 0) {
            t8 = *(int *)0x8C099864;
            t9 = (a4 - t8);
            if ((*(short *)(((int)stk + 0))) == 0) {
                t9 = (t8 + a4);
            }
            t11 = FUN_8c088120(t9, (((int)stk + 0) + 0x4));
            if (t11 == 0) {
                FUN_8c08815c((*(short *)(((int)stk + 0))), t0);
                return 0x0;
            } else {
                if (((unsigned short)(*(short *)((t11 + 0x0))) & 4) != 0) {
                    *(unsigned short *)((t0 + 0x0)) = ((*(short *)((t0 + 0x0))) & 0xFFFB);
                    return 0x0;
                } else {
                    FUN_8c08815c((*(short *)(((int)stk + 0))), t0);
                    return (FUN_8c08815c((*(short *)(((int)stk + 4))), t11));
                }
            }
        } else {
            return (FUN_8c08815c((*(short *)(((int)stk + 0))), t0));
        }
    }
    return t39;
}

int kmInitDevice(int a4)
{

    kmiInitializeDriver();
    if (((int)a4 <= (int)0x2) && ((int)a4 >= 0)) {
        *(unsigned int *)0x8C52716C = (kmiGetProfileInt(0x8C0907B8, 0x8C0907C0, (0x3 & a4)));
        kmiInitializeHardware();
        return 0x0;
    }
    return 0x2;
}

int FUN_8c07cb20(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t7;
    register int t6;

    t0 = kmtex_GetTextureLevel(a6, a6);
    if ((a7 & 1) != 0) {
        t6 = ((*(int *)(((t0 << 2) + 0x8C090964))) + 0xA);
        t7 = (*(int *)(((t0 << 2) + 0x8C09086C)));
    } else {
        t6 = (*(int *)(((t0 << 2) + 0x8C090938)));
        t7 = (*(int *)(((t0 << 2) + 0x8C090850)));
    }
    kmiCopyFromFrameBuffer(a4, a5, t7);
    return kmiCopyFromFrameBuffer((a4 + t7), (a5 + 0x800), t6);
}
