/* Straight-line functions with calls and guards (batch gen_cq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10B0_uint { char p[0x10B0]; unsigned int v; };
struct o10B4_int { char p[0x10B4]; int v; };
struct o10B4_uint { char p[0x10B4]; unsigned int v; };
struct o10B8_int { char p[0x10B8]; int v; };
struct o10B8_uint { char p[0x10B8]; unsigned int v; };
struct o10C0_int { char p[0x10C0]; int v; };
struct o10C0_uint { char p[0x10C0]; unsigned int v; };
struct o10C4_int { char p[0x10C4]; int v; };
struct o10CC_int { char p[0x10CC]; int v; };
struct o10D0_int { char p[0x10D0]; int v; };
struct o10F4_int { char p[0x10F4]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oFAC_int { char p[0xFAC]; int v; };
struct oFB0_int { char p[0xFB0]; int v; };
struct oFB0_uint { char p[0xFB0]; unsigned int v; };
struct oFC0_int { char p[0xFC0]; int v; };
struct oFC0_uint { char p[0xFC0]; unsigned int v; };
struct oFCC_int { char p[0xFCC]; int v; };
struct oFCC_uint { char p[0xFCC]; unsigned int v; };
struct oFD8_int { char p[0xFD8]; int v; };
struct oFD8_uint { char p[0xFD8]; unsigned int v; };
struct oFDC_int { char p[0xFDC]; int v; };
struct oFDC_uint { char p[0xFDC]; unsigned int v; };
int FUN_8c065388(int);
int FUN_8c065494(int);
int FUN_8c065bc8(void);
int FUN_8c07a258(int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern int _builtin_tas(char *);
int frame_make(void);
#pragma inline_asm(iaOcbp)
static void iaOcbp(void *p)
{
    .DATA.W H'04A3
}
int kdDevGetStorageInfo(int, int);
int kdGetDevice(int);
int kdGetDeviceInfo(int);
int kdGetStatus(int, int);
int kdIsChanged(int);
int kdRecognizeChanged(int);
int kdSetBlockWrite(int, int, int, int, int, int, int);
int kdSetGetLastError(int, int, int, int, int);
int kdSetGetMediaInfo(int, int, int);
int kmSetDisplayMode(int, int, int, int);
int kmSetEORCallback(int, int);
int kmSetEndOfVertexCallback(int, int);
int kmSetPALEXTCallback(int);
int kmSetWaitVsyncCount(int);
int kmStopDisplayFrameBuffer(void);
int kmfSetFatalErrorCallback(int);
int mpdrv_dpf(int, ...);
int mpdrv_insertnop(int);
int mpdrv_v2p(int);
int syCblCheckCable(void);
int vmsfb_sleep(void);
int vmsio_ismount(int);
int mpdrv_setcmd_force(int a4, int a5, int a6, int a7, int a8, int a9);
int vmsio_block_write(int a4, int a5, int a6);
int FUN_8c0657d4(int a4, int a5, int a6);
int vmsio_get_media_info(int a4, int a5, int a6, int a7);
void FUN_8c06dac4(int a4, int a5);
int mpdrv_frame_send(int a4, int a5, int a6);

int mpdrv_setcmd_force(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[7];
    register int t21;
    register int t68;
    register int t2;
    register int t3;
    register int t39;
    register int t49;
    register int t50;
    register int t17;
    register int t37;
    register int t38;
    register int t47;
    register int t48;
    register int t69;
    register int t70;
    register int t81;
    register int t82;
    register int t83;
    register int t61;
    register int t22;
    register int t23;
    register int t30;
    register int t42;
    register int t53;
    register int t99;
    register int t40;
    register int t84;
    int t6;
    register int t5;
    register int t7;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned char *)(((int)stk + 20)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    *(unsigned int *)(((int)stk + 12)) = ((a7 + a9) + 0x3);
    *(unsigned char *)(((int)stk + 16)) = (*(signed char *)(((*(int *)(((int)stk + 4))) + 0x8C090B8C)));
    t2 = *(signed char *)(((((int)stk + 4) + 0xC) + 0x0));
    t3 = *(int *)0x8C4FBF28;
    if (((int)((((struct o10CC_int *)(t3))->v)) > 0) && ((t5 = (((struct oFD8_int *)(t3))->v), (int)t5 > 0) && (t6 = (((struct oFCC_int *)(t3))->v), t7 = *(int *)((t6 + 0x0)), (((int)(unsigned char)(t2 & 0xC0) >> 6) & 0x3) == ((short)((unsigned int)t7 >> 16) & 0x3)))) {
        mpdrv_insertnop(((((struct o10CC_int *)(t3))->v)));
    }
    t17 = *(int *)0x8C4FBF28;
    (((struct oFCC_uint *)(t17))->v) = (((((struct oFCC_int *)(t17))->v)) + (((((struct oFD8_int *)(t17))->v)) << 2));
    t21 = (((struct oFCC_int *)((*(int *)0x8C4FBF28)))->v);
    *(unsigned int *)(((int)stk + 24)) = (unsigned char)(a7 + a9);
    *(unsigned int *)((t21 + 0x0)) = (((((int)(unsigned char)(t2 & 0xC0) >> 6) & 0x3) << 16) | (unsigned char)(a7 + a9));
    *(int *)((int)stk + 0) = (t21 + 0x4);
    t22 = *(int *)0x8C4FBF28;
    t23 = (((struct o10B4_int *)(t22))->v);
    *(unsigned int *)(((t21 + 0x4) + 0x0)) = (mpdrv_v2p((*(int *)((((*(int *)(((int)stk + 4))) << 2) + ((t22 + 0xFE8) + (((((t23 << 1) + t23) << 2) << 2) << 1)))))));
    t30 = *(int *)(((int)stk + 8));
    *(unsigned int *)(((int)stk + 8)) = (unsigned char)(*(signed char *)(((int)stk + 20)));
    *(unsigned int *)(((int)stk + 4)) = (unsigned char)(*(signed char *)(((int)stk + 16)));
    if (((((struct o10C4_int *)((*(int *)0x8C4FBF28)))->v)) == 1) {
        *(unsigned int *)((((t21 + 0x4) + 0x4) + 0x0)) = (((((((*(int *)(((int)stk + 8))) << 16) << 8) & 0xFF000000) | (((*(int *)(((int)stk + 4))) << 16) & 0xFF0000)) | (((unsigned char)(t2 & 0xC0) << 8) & 0xFF00)) | (*(int *)(((int)stk + 24))));
        t42 = (((t21 + 0x4) + 0x4) + 0x4);
        if ((int)a7 > 0) {
            t37 = t30;
            t38 = 0x0;
            t39 = (((t21 + 0x4) + 0x4) + 0x4);
            for (;;) {
                t40 = *(int *)((t37 + 0x0));
                t37 = (t37 + 0x4);
                t38 = (t38 + 0x1);
                *(unsigned int *)((t39 + 0x0)) = t40;
                t39 = (t39 + 0x4);
                if ((int)t38 >= (int)a7) {
                    break;
                }
            }
            t42 = t39;
        }
        t61 = t42;
    } else {
        *(unsigned int *)((((t21 + 0x4) + 0x4) + 0x0)) = ((((((unsigned char)(t2 & 0xC0) << 16) & 0xFF0000) | (((*(int *)(((int)stk + 4))) << 8) & 0xFF00)) | ((((a7 + a9) << 16) << 8) & 0xFF000000)) | (*(int *)(((int)stk + 8))));
        t53 = (((t21 + 0x4) + 0x4) + 0x4);
        if ((int)a7 > 0) {
            t47 = t30;
            t48 = 0x0;
            t49 = (((t21 + 0x4) + 0x4) + 0x4);
            for (;;) {
                t50 = *(int *)((t47 + 0x0));
                t47 = (t47 + 0x4);
                t48 = (t48 + 0x1);
                *(unsigned int *)((t49 + 0x0)) = ((((((t50 << 16) << 8) & 0xFF000000) | ((t50 << 8) & 0xFF0000)) | (((int)t50 >> 8) & 0xFF00)) | (unsigned char)(signed char)((unsigned int)((unsigned int)t50 >> 16) >> 8));
                t49 = (t49 + 0x4);
                if ((int)t48 >= (int)a7) {
                    break;
                }
            }
            t53 = t49;
        }
        t61 = t53;
    }
    if (((((struct o10C4_int *)((*(int *)0x8C4FBF28)))->v)) == 1) {
        if ((int)a9 > 0) {
            t68 = a8;
            t69 = 0x0;
            t70 = t61;
            for (;;) {
                t69 = (t69 + 0x1);
                *(unsigned int *)((t70 + 0x0)) = ((((((*(signed char *)((t68 + 0x1))) << 16) & 0xFF0000) | (((*(signed char *)((t68 + 0x2))) << 8) & 0xFF00)) | ((((*(signed char *)((t68 + 0x0))) << 16) << 8) & 0xFF000000)) | (unsigned char)(*(signed char *)((t68 + 0x3))));
                t70 = (t70 + 0x4);
                t68 = (t68 + 0x4);
                if ((int)t69 >= (int)a9) {
                    break;
                }
            }
        }
    } else {
        if ((int)a9 > 0) {
            t81 = 0x0;
            t82 = a8;
            t83 = t61;
            for (;;) {
                t84 = *(int *)((t82 + 0x0));
                t82 = (t82 + 0x4);
                t81 = (t81 + 0x1);
                *(unsigned int *)((t83 + 0x0)) = t84;
                t83 = (t83 + 0x4);
                if ((int)t81 >= (int)a9) {
                    break;
                }
            }
        }
    }
    (((struct oFD8_uint *)((*(int *)0x8C4FBF28)))->v) = (*(int *)(((int)stk + 12)));
    t99 = *(int *)0x8C4FBF28;
    (((struct oFDC_uint *)(t99))->v) = (((((struct oFDC_int *)(t99))->v)) + ((*(int *)(((int)stk + 12))) << 2));
    return 0x0;
}

int vmsio_block_write(int a4, int a5, int a6)
{
    int stk[11];
    register int t5;
    register int t12;
    register int t11;
    register int t45;
    register int t24;
    register int t50;
    register int t52;
    register int t62;
    register int t2;
    register int t17;
    register int t20;
    register int t23;
    register int t27;
    register int t47;
    register int t55;
    register int t58;

    *(unsigned int *)(((int)stk + 20)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a6;
    *(unsigned int *)(((int)stk + 32)) = (((*(int *)(((int)stk + 20))) * 0x148) + 0x8C4E85A8);
    t2 = vmsio_ismount((*(int *)(((int)stk + 20))));
    if (t2 != 0) {
        t5 = *(int *)((((*(int *)(((int)stk + 20))) << 2) + 0x8C090BBC));
        kdGetDevice(t5);
        *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 12)));
        *(unsigned int *)(((int)stk + 12)) = ((((struct o48_int *)((*(int *)(((*(int *)(((int)stk + 32))) + 0x1C)))))->v));
        *(unsigned int *)(((int)stk + 40)) = 0x0;
        t11 = 0x0;
        for (;;) {
            if ((int)(*(int *)(((int)stk + 40))) >= (int)((((struct o40_int *)((*(int *)(((*(int *)(((int)stk + 32))) + 0x1C)))))->v))) {
                for (;;) {
                    t17 = kdIsChanged(t5);
                    if (t17 == 0) {
                        t12 = 0x8C06ECC8;
                        *(int *)((int)stk + 8) = a5;
                        t12 = (kdSetGetLastError(t5, 0x2, 0x0, t11, a5));
                        if ((int)t12 < 0) {
                            vmsfb_sleep();
                            continue;
                        }
                        for (;;) {
                            t20 = kdGetStatus(t5, t12);
                            if (t20 == 0) {
                                vmsfb_sleep();
                                continue;
                            }
                            break;
                        }
                        *(unsigned int *)(((int)stk + 16)) = (kdGetDevice(t5));
                        t23 = kdIsChanged(t5);
                        if (t23 != 0) {
                            break;
                        }
                        t24 = *(int *)0x8C09980C;
                        *(unsigned int *)(((int)stk + 12)) = t24;
                        if (t24 != 0) {
                            t27 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((int)stk + 12)))))((*(int *)(((int)stk + 20))), a5, (((int)stk + 12) + 0xC), (((int)stk + 12) + 0x10), *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24));
                            if (t27 == 0) {
                                *(unsigned char *)(((int)stk + 24)) = (*(signed char *)(((*(int *)(((int)stk + 16))) + 0x4)));
                                *(unsigned int *)(((int)stk + 28)) = (*(int *)(((*(int *)(((int)stk + 16))) + 0xC)));
                            }
                        } else {
                            *(unsigned char *)(((int)stk + 24)) = (*(signed char *)(((*(int *)(((int)stk + 16))) + 0x4)));
                            *(unsigned int *)(((int)stk + 28)) = (*(int *)(((*(int *)(((int)stk + 16))) + 0xC)));
                        }
                        t45 = *(signed char *)(((int)stk + 24));
                        if ((unsigned char)t45 != 7) {
                            if ((unsigned char)t45 != 0xFC) {
                                if ((unsigned char)t45 != 0xFB) {
                                    return 0xFFFFFF01;
                                }
                                return 0xFFFFFF40;
                            }
                            continue;
                        }
                        return 0x0;
                    }
                    break;
                }
                return 0xFFFFFF30;
            }
            for (;;) {
                t47 = kdIsChanged(t5);
                if (t47 == 0) {
                    t12 = 0x4;
                    t50 = ((int)((int)(*(int *)(((int)stk + 12))) / (int)t12));
                    *(int *)((int)stk + 8) = t50;
                    t52 = (*(int *)(((int)stk + 16)));
                    *(int *)((int)stk + 4) = t52;
                    *(int *)((int)stk + 0) = a5;
                    t12 = (kdSetBlockWrite(t5, 0x2, 0x0, t11, a5, t52, t50));
                    if ((int)t12 < 0) {
                        vmsfb_sleep();
                        continue;
                    }
                    for (;;) {
                        t55 = kdGetStatus(t5, t12);
                        if (t55 == 0) {
                            vmsfb_sleep();
                            continue;
                        }
                        break;
                    }
                    *(unsigned int *)(((int)stk + 36)) = (kdGetDevice(t5));
                    t58 = kdIsChanged(t5);
                    if (t58 == 0) {
                        t62 = *(signed char *)(((*(int *)(((int)stk + 36))) + 0x4));
                        if ((unsigned char)t62 != 7) {
                            if ((unsigned char)t62 != 0xFC) {
                                return 0xFFFFFF01;
                            }
                            continue;
                        }
                        break;
                    }
                    return 0xFFFFFF30;
                }
                return 0xFFFFFF30;
            }
            t11 = (t11 + 0x1);
            *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) + (*(int *)(((int)stk + 12))));
            *(unsigned int *)(((int)stk + 40)) = ((*(int *)(((int)stk + 40))) + 0x1);
        }
    }
    vmsfb_sleep();
    return 0xFFFFFF01;
}

int FUN_8c0657d4(int a4, int a5, int a6)
{
    register int t0;
    register int t3;
    register int t1;
    register int t2;

    kmStopDisplayFrameBuffer();
    FUN_8c07a258(0x1);
    (((struct o3C_uint *)0x8C4EE92C)->v) = a5;
    (((struct o0_uint *)0x8C4EE96C)->v) = a6;
    if ((0x10 & a4) != 0) {
        (((struct o0_float *)0x8C4EE92C)->v) = 640.0f;
        t0 = 0x280;
    } else {
        (((struct o0_float *)0x8C4EE92C)->v) = 320.0f;
        t0 = 0x140;
    }
    (((struct o1C_uint *)0x8C4EE96C)->v) = t0;
    if ((0x20 & a4) != 0) {
        (((struct o4_float *)0x8C4EE92C)->v) = 480.0f;
        t0 = 0x1E0;
    } else {
        (((struct o4_float *)0x8C4EE92C)->v) = 240.0f;
        t0 = 0xF0;
    }
    (((struct o20_uint *)0x8C4EE96C)->v) = t0;
    if ((0x3 & a4) == 1) {
        FUN_8c065388(0x0);
        (((struct o0_float *)0x8C4EE92C)->v) = 640.0f;
        (((struct o1C_uint *)0x8C4EE96C)->v) = 0x280;
        (((struct o4_float *)0x8C4EE92C)->v) = 480.0f;
        (((struct o20_uint *)0x8C4EE96C)->v) = 0x1E0;
    } else {
        t0 = syCblCheckCable();
        t1 = 0x200;
        if (t0 != 2) {
            t2 = 0x300;
            if (t0 != 3) {
                t3 = 0x100;
                if (t0 != 1) {
                    t3 = 0x300;
                }
                t2 = t3;
            }
            t1 = t2;
        }
        FUN_8c065494(t1);
    }
    t0 = 0x0;
    if ((0x10000 & a4) != 0) {
        (((struct o0_float *)0x8C4EE92C)->v) = (((((struct o0_float *)0x8C4EE92C)->v)) * (1.0f + 1.0f));
        if (((((struct o4_float *)0x8C4EE92C)->v)) == 240.0f) {
            (((struct o4_float *)0x8C4EE92C)->v) = 480.0f;
        }
        t0 = 0x1;
    }
    t1 = 0x0;
    if (a5 != 0) {
        t2 = 0x1;
        if (a5 != 1) {
            t3 = 0x3;
            if (a5 != 3) {
                t3 = 0x4;
                if (a5 != 4) {
                    t3 = 0x5;
                    if (a5 != 5) {
                        t3 = 0x8C4EE928;
                    }
                }
            }
            t2 = t3;
        }
        t1 = t2;
    }
    *(unsigned int *)0x8C4EF158 = (*(int *)0x8C091468);
    if ((0x40 & a4) != 0) {
        (((struct oC_uint *)0x8C4EEB54)->v) = (short)((unsigned int)((a4 & 0xE0000) >> 1) >> 16);
        kmSetPALEXTCallback(0x8C0654D6);
    }
    kmSetDisplayMode((0xFFF & a4), t1, 0x1, t0);
    kmSetWaitVsyncCount(((((struct o0_int *)0x8C4EE96C)->v)));
    (((struct o8_uint *)0x8C4EEB54)->v) = 0x0;
    (((struct o0_uint *)0x8C4EEB54)->v) = 0x0;
    (((struct o4_uint *)0x8C4EEB54)->v) = 0x1;
    *(unsigned int *)0x8C4EE9D8 = 0x0;
    kmSetEORCallback(0x8C06531A, 0x0);
    kmSetEndOfVertexCallback(0x8C06533C, 0x0);
    kmfSetFatalErrorCallback(0x8C065344);
    FUN_8c065bc8();
    return FUN_8c07a258(0x0);
}

int vmsio_get_media_info(int a4, int a5, int a6, int a7)
{
    int stk[12];
    register int t20;
    register int t0;
    register int t11;
    register int t15;
    register int t19;
    register int t63;
    register int t2;
    register int t13;
    register int t16;
    register int t53;
    register int t54;
    register int t67;

    t0 = *(int *)(((a4 << 2) + 0x8C090BBC));
    *(unsigned int *)(((int)stk + 0)) = (kdGetDevice(t0));
    t2 = kdGetDeviceInfo(t0);
    if ((*(signed char *)(((*(int *)(((int)stk + 0))) + 0x0))) == 0) {
        vmsfb_sleep();
        return 0xFFFFFF01;
    } else {
        if (((*(int *)((t2 + 0x0))) & 2) == 0) {
            vmsfb_sleep();
            t63 = 0xFFFFFF01;
        } else {
            kdRecognizeChanged(t0);
            for (;;) {
                for (;;) {
                    kdGetDevice(t0);
                    t11 = kdSetGetMediaInfo(t0, 0x2, 0x0);
                    if ((int)t11 < 0) {
                        vmsfb_sleep();
                        continue;
                    }
                    break;
                }
                for (;;) {
                    t13 = kdGetStatus(t0, t11);
                    if (t13 == 0) {
                        vmsfb_sleep();
                        continue;
                    }
                    break;
                }
                t15 = kdGetDevice(t0);
                t16 = kdIsChanged(t0);
                if (t16 != 0) {
                    break;
                }
                t19 = *(signed char *)((t15 + 0x4));
                t20 = *(int *)((t15 + 0x8));
                if ((unsigned char)t19 != 8) {
                    if ((unsigned char)t19 != 0xFC) {
                        return 0xFFFFFF01;
                    }
                    continue;
                }
                *(unsigned int *)((a5 + 0x0)) = (unsigned short)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0xC)))))((t20 + 0x8), 0x0, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a5 + 0x4)) = (unsigned short)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0xC)))))((t20 + 0x8), 0x2, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a5 + 0x8)) = (unsigned short)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0xC)))))((t20 + 0x8), 0x4, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a5 + 0xC)) = (unsigned short)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0xC)))))((t20 + 0x8), 0x6, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a5 + 0x10)) = (unsigned short)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0xC)))))((t20 + 0x8), 0x8, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a5 + 0x14)) = (unsigned short)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0xC)))))((t20 + 0x8), 0xA, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a5 + 0x18)) = (unsigned short)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0xC)))))((t20 + 0x8), 0xC, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a5 + 0x1C)) = (unsigned short)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0xC)))))((t20 + 0x8), 0x10, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a5 + 0x20)) = (unsigned short)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0xC)))))((t20 + 0x8), 0x12, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a5 + 0x34)) = (unsigned short)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0xC)))))((t20 + 0x8), 0x14, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a5 + 0x38)) = 0x80;
                *(unsigned int *)((a5 + 0x24)) = (unsigned char)(*(signed char *)(((t20 + 0x8) + 0xE)));
                *(unsigned int *)((a5 + 0x28)) = (unsigned char)(*(signed char *)(((t20 + 0x8) + 0xF)));
                *(unsigned int *)((a5 + 0x2C)) = 0x1FF;
                t53 = kdGetDeviceInfo(t0);
                t54 = kdDevGetStorageInfo((((int)stk + 0) + 0x4), t53);
                if ((int)t54 >= 0) {
                    *(unsigned int *)((a5 + 0x3C)) = (unsigned short)(*(short *)(((int)stk + 10)));
                    (((struct o40_uint *)(a5))->v) = (unsigned short)(*(short *)(((int)stk + 8)));
                    (((struct o44_uint *)(a5))->v) = ((int)((int)0x200 / (int)(unsigned short)(*(short *)(((int)stk + 10)))));
                    (((struct o48_uint *)(a5))->v) = ((int)((int)0x200 / (int)(unsigned short)(*(short *)(((int)stk + 8)))));
                    return 0x0;
                }
                vmsfb_sleep();
                return 0xFFFFFF01;
            }
            vmsfb_sleep();
            t63 = 0xFFFFFF30;
        }
        return t63;
    }
    return t67;
}

void FUN_8c06dac4(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = *(volatile int *)0xFF00001C;
    *(volatile unsigned int *)0xFF00001C = (t1 | 0x800);
    if (a4 == 0x80000000) {
        *(unsigned int *)0x8C081660 = 0x8C081858;
        *(unsigned int *)0x8C0816BC = 0x8C081858;
        (((struct o8_uint *)0x8C0819F8)->v) = 0x0;
        (((struct o0_uint *)0x8C0819F8)->v) = a5;
    } else {
        *(unsigned int *)0x8C081660 = 0x8C0816F0;
        *(unsigned int *)0x8C0816BC = 0x8C0816F0;
        (((struct o8_uint *)0x8C0819F8)->v) = 0x0;
        (((struct o0_uint *)0x8C0819F8)->v) = 0x0;
    }
    t1 = 0x8C081A00;
    t2 = 0x8C0816C0;
    t3 = ((int)_builtin_get_vbr());
    for (;;) {
        if ((unsigned int)t2 > (unsigned int)0x8C0816F0) {
            break;
        }
        t1 = (*(int *)((t2 + 0x0)));
        t2 = (t2 + 0x4);
        *(unsigned int *)((t3 + 0x0)) = t1;
        t3 = (t3 + 0x4);
    }
    t2 = (int)_builtin_get_vbr();
    t4 = ((int)_builtin_get_vbr());
    t5 = (((unsigned int)((unsigned int)((unsigned int)(t3 - t2) >> 2) >> 2) >> 1) + 0x1);
    for (;;) {
        iaOcbp((void *)t4);
        t5 = (t5 - 0x1);
        t4 = (t4 + 0x20);
        if (t5 == 0) {
            break;
        }
    }
    t2 = t1;
    t1 = 0x8C08162C;
    t3 = (((int)_builtin_get_vbr()) + 0x100);
    for (;;) {
        if ((unsigned int)t1 > (unsigned int)0x8C081664) {
            break;
        }
        t2 = (*(int *)((t1 + 0x0)));
        t1 = (t1 + 0x4);
        *(unsigned int *)((t3 + 0x0)) = t2;
        t3 = (t3 + 0x4);
    }
    t1 = (int)_builtin_get_vbr();
    t4 = (((int)_builtin_get_vbr()) + 0x400);
    t5 = (((unsigned int)((unsigned int)((unsigned int)(0xFFFFFF00 + (t3 - t1)) >> 2) >> 2) >> 1) + 0x1);
    for (;;) {
        iaOcbp((void *)t4);
        t5 = (t5 - 0x1);
        t4 = (t4 + 0x20);
        if (t5 == 0) {
            break;
        }
    }
    t1 = t2;
    t2 = 0x8C08162C;
    t3 = (((int)_builtin_get_vbr()) + 0x400);
    for (;;) {
        if ((unsigned int)t2 > (unsigned int)0x8C081664) {
            break;
        }
        t1 = (*(int *)((t2 + 0x0)));
        t2 = (t2 + 0x4);
        *(unsigned int *)((t3 + 0x0)) = t1;
        t3 = (t3 + 0x4);
    }
    t2 = (int)_builtin_get_vbr();
    t4 = (((int)_builtin_get_vbr()) + 0x1000);
    t5 = (((unsigned int)((unsigned int)((unsigned int)(0xFFFFFC00 + (t3 - t2)) >> 2) >> 2) >> 1) + 0x1);
    for (;;) {
        iaOcbp((void *)t4);
        t5 = (t5 - 0x1);
        t4 = (t4 + 0x20);
        if (t5 == 0) {
            break;
        }
    }
    t2 = t1;
    t1 = 0x8C081664;
    t3 = (((int)_builtin_get_vbr()) + 0x600);
    for (;;) {
        if ((unsigned int)t1 > (unsigned int)0x8C0816C0) {
            break;
        }
        t2 = (*(int *)((t1 + 0x0)));
        t1 = (t1 + 0x4);
        *(unsigned int *)((t3 + 0x0)) = t2;
        t3 = (t3 + 0x4);
    }
    t1 = (int)_builtin_get_vbr();
    t2 = (((int)_builtin_get_vbr()) + 0x1800);
    t4 = (((unsigned int)((unsigned int)((unsigned int)(0xFFFFFA00 + (t3 - t1)) >> 2) >> 2) >> 1) + 0x1);
    for (;;) {
        iaOcbp((void *)t2);
        t4 = (t4 - 0x1);
        t2 = (t2 + 0x20);
        if (t4 == 0) {
            break;
        }
    }
    _builtin_set_imask(t0);
    t0 = 0xFFFFFE40;
    for (;;) {
        t1 = (((int)_builtin_get_vbr()) + (((t0 >> 1) >> 1) >> 1));
        t0 = (t0 + 0x20);
        (((struct o200_uint *)(t1))->v) = 0x8C081534;
        if ((int)t0 >= (int)0x620) {
            break;
        }
    }
    _builtin_set_cr((_builtin_get_cr() & 0xEFFFFFFF));
}

int mpdrv_frame_send(int a4, int a5, int a6)
{
    register int t3;
    register int t4;
    register int t5;
    register int t7;
    register int t1;
    register int t2;
    register int t6;
    register int t0;

    t0 = 0xFFFFFFFD;
    if (((((struct oFC0_int *)((*(int *)0x8C4FBF28)))->v)) != 1) {
    } else {
        t1 = 0xFFFFFFFF;
        if (((*(int *)((((((struct o10F4_int *)((*(int *)0x8C4FBF28)))->v)) + 0x18))) & 0x1) != 0) {
        } else {
            if (_builtin_tas((char *)(*(int *)0x8C083A08)) == 0) {
                mpdrv_dpf(0x8C090B38);
                t2 = 0xFFFFFFFE;
            } else {
                t3 = *(int *)0x8C4FBF28;
                if (((((struct oFB0_int *)(t3))->v)) != ((((struct oFAC_int *)(t3))->v))) {
                    t3 = *(int *)0x8C4FBF28;
                    (((struct oFB0_uint *)(t3))->v) = ((((struct oFAC_int *)(t3))->v));
                    if (((((struct oFAC_int *)((*(int *)0x8C4FBF28)))->v)) != 0) {
                        (((struct o10C0_uint *)((*(int *)0x8C4FBF28)))->v) = (((int)((int)((*(int *)0x8C090628) * 0x3E8) / (int)0x14)) << 16);
                    } else {
                        (((struct o10C0_uint *)((*(int *)0x8C4FBF28)))->v) = 0xC3500000;
                    }
                    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C4FBF28)))->v)) + 0x14)) = 0x0;
                    t3 = *(int *)0x8C4FBF28;
                    (((struct o80_uint *)(((((struct o10F4_int *)(t3))->v))))->v) = (((((struct o10C0_int *)(t3))->v)) | ((((struct o10D0_int *)(t3))->v)));
                    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C4FBF28)))->v)) + 0x14)) = 0x1;
                }
                frame_make();
                t3 = *(int *)0x8C4FBF28;
                (((struct o10B0_uint *)(t3))->v) = (*(int *)((((((((struct o10B8_int *)(t3))->v)) << 2) + (0x10A8 + t3)) + 0x0)));
                t3 = *(int *)0x8C4FBF28;
                *(unsigned int *)(((((((struct o10F4_int *)(t3))->v)) + 0x4) + 0x0)) = (mpdrv_v2p((*(int *)((((((((struct o10B8_int *)(t3))->v)) << 2) + (0x10A8 + t3)) + 0x0)))));
                *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C4FBF28)))->v)) + 0x18)) = 0x1;
                (((struct oFD8_uint *)((*(int *)0x8C4FBF28)))->v) = 0x0;
                t3 = *(int *)0x8C4FBF28;
                (((struct o10B8_uint *)(t3))->v) = (((((struct o10B8_int *)(t3))->v)) ^ 0x1);
                t3 = *(int *)0x8C4FBF28;
                (((struct oFCC_uint *)(t3))->v) = (*(int *)((((((((struct o10B8_int *)(t3))->v)) << 2) + (0x10A8 + t3)) + 0x0)));
                t3 = *(int *)0x8C4FBF28;
                t4 = (((struct o10B4_int *)(t3))->v);
                (((struct o10B4_uint *)(t3))->v) = (t4 ^ 0x1);
                t3 = *(int *)0x8C4FBF28;
                (((struct oFDC_uint *)(t3))->v) = 0x0;
                t5 = 0xFDC;
                t6 = (t4 ^ 0x1);
                t4 = t3;
                t3 = ((*(int *)0x8C4FBF28) + 0x28);
                t7 = 0x0;
                for (;;) {
                    if ((int)t7 >= (int)0x18) {
                        break;
                    }
                    t4 = 0xF90;
                    t5 = (*(int *)0x8C4FBF28);
                    t4 = (t4 + t5);
                    t4 = (t4 + t7);
                    t6 = (*(signed char *)((t4 + 0x0)));
                    t7 = (t7 + 0x1);
                    if (t6 != 0) {
                        t5 = (*(signed char *)((t3 + 0x6)));
                        *(unsigned char *)((t3 + 0x7)) = t5;
                        t5 = 0x0;
                        *(unsigned char *)((t3 + 0x6)) = t5;
                        t4 = (*(int *)((t3 + 0x18)));
                        *(unsigned int *)((t3 + 0x1C)) = t4;
                        *(unsigned int *)((t3 + 0x18)) = t5;
                    }
                    t3 = (t3 + 0x2C);
                }
                (((struct oFC0_uint *)((*(int *)0x8C4FBF28)))->v) = 0x0;
                *(unsigned char *)(((*(int *)0x8C083A08) + 0x0)) = 0x0;
                t2 = 0x0;
            }
            t1 = t2;
        }
        return t1;
    }
    return t0;
}
