/* Straight-line functions with calls and guards (batch gen_dp): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10C4_int { char p[0x10C4]; int v; };
struct o10D8_int { char p[0x10D8]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o220_int { char p[0x220]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
int FUN_8c06c06c(int, int);
int FUN_8c0776ac(int, int);
int FUN_8c077b86(int, int);
int FUN_8c077da0(int, int, int);
int FUN_8c081d90(void);
int FUN_8c083a10(int, int, int);
int FUN_8c08de60(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int buIsFormat(int);
int buStat(int);
int direntry(int, int);
int get_vmstime(int, int);
int kdGetDevice(int);
int kdGetStatus(int, int);
int kdIsChanged(int);
int kdSetBlockRead(int, int, int, int, int);
int make_header(int, int);
int game_memset(int, int, int);
int mpdrv_clear_deviceinfo(int);
int mpdrv_make_deviceinfo(int, int, int);
int sdPstmGetCurAdr(int, int, int);
int sdSndMemGetBankStat(int, int, int, int);
int set_file_info(int, int, int, int);
int syG2DmaResumeAll(void);
int syG2DmaSuspendAll(void);
int vmsfb_create(int, int, int);
int vmsfb_init(void);
int vmsfb_sleep(void);
int vmsfs_c_execcallback(int, int, int);
int vmsfs_c_synch(void);
int vmsfs_isready(void);
int vmsfs_unmount(int);
int vmsio_ismount(int);
int vmsio_isready(int);
int vmsfs_findfirst_ex(int a4, int a5, int a6);
int syG2Read(int a4, int a5, int a6, int a7, int a8, int a9);
int sdPstmIsTransferWaveData(int a4, int a5, int a6, int a7);
int mpdrv_make_exdevicedata(int a4, int a5, int a6, int a7, int a8);
int buExecServer(int a4, int a5, int a6, int a7);
int vmsio_block_read(int a4, int a5, int a6);
int FUN_8c078670(int a4);
int vmsfs_c_init(int a4);

int vmsfs_findfirst_ex(int a4, int a5, int a6)
{
    int stk[13];

    register int v0_1;
    register int v0_7;
    register int v0_4;
    register int v0_8;
    register int v0_3;
    register int v0_0;
    register int v0_2;
    register int v0_6;
    register int v0_5;
    v0_4 = a4;
    v0_7 = a5;
    v0_8 = a6;
    *(unsigned int *)(((int)stk + 0)) = v0_7;
    *(unsigned int *)(((int)stk + 4)) = (v0_4 * 0x148);
    v0_1 = (v0_4);
    v0_0 = (v0_8);
    v0_2 = (((v0_4 * 0x148) + 0x8C4E85A8));
    if (((*(signed char *)((((v0_4 * 0x148) + 0x8C4E85A8) + 0x2))) == 0)) goto L_8C071D6A;
    v0_3 = (vmsio_isready(v0_1)) != 0;
    if (v0_3) goto L_8C071D54;
    vmsfs_unmount(v0_1);
    L_8C071D6A:;
    v0_1 = (0xFFFFFF01);
    L_8C071E4C:;
    return v0_1;
    L_8C071D54:;
    v0_3 = (vmsio_ismount(v0_1)) == 0;
    if (v0_3) goto L_8C071D6A;
    if (((*(signed char *)((((*(int *)(((int)stk + 4))) + 0x8C4E85A8) + 0x8))) != 0)) goto L_8C071D70;
    goto L_8C071D6A;
    L_8C071D70:;
    v0_3 = (int)(buIsFormat(v0_1)) >= 0;
    if (v0_3) goto L_8C071D80;
    v0_1 = (0xFFFFFF03);
    goto L_8C071E4C;
    L_8C071D80:;
    *(unsigned int *)((v0_2 + 0x18)) = 0x0;
    v0_4 = (direntry(v0_1, 0x0));
    v0_3 = (0x0);
    v0_1 = (0x1);
    v0_4 = v0_4;
    v0_7 = (0x0);
    v0_5 = (0x0);
    L_8C071DB4:;
    if (!(((int)v0_7 < (int)(*(int *)(((*(int *)((v0_2 + 0x1C))) + 0x30)))))) goto L_8C071DBC;
    v0_8 = *(signed char *)((v0_4 + 0x0));
    v0_6 = ((unsigned char)v0_8);
    if (((unsigned char)v0_8 == 51)) goto L_8C071DA6;
    if ((v0_6 != 0xCC)) goto L_8C071DAA;
    goto L_8C071DA6;
    L_8C071DBC:;
    if ((v0_5 != 0)) goto L_8C071DC6;
    v0_1 = (0xFFFFFF05);
    goto L_8C071E4C;
    L_8C071DC6:;
    v0_7 = *(int *)(((int)stk + 0));
    v0_6 = ((v0_7 + 0xC));
    v0_7 = (v0_7);
    v0_8 = ((v0_4 + 0x4));
    L_8C071DFA:;
    if (((unsigned int)v0_7 < (unsigned int)v0_6)) goto L_8C071DF4;
    *(unsigned char *)((v0_6 + 0x0)) = v0_3;
    *(unsigned int *)((v0_2 + 0x18)) = ((*(int *)((v0_2 + 0x18))) + 0x1);
    set_file_info(v0_4, (((int)stk + 0) + 0x8), v0_8, v0_5);
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)(((int)stk + 48))) * ((*(int *)(((*(int *)((v0_2 + 0x1C))) + 0x2C))) + 0x1));
    *(unsigned short *)((v0_0 + 0x4)) = (*(int *)(((int)stk + 48)));
    *(unsigned char *)((v0_0 + 0x6)) = (*(signed char *)(((int)stk + 12)));
    *(unsigned char *)((v0_0 + 0x7)) = (*(signed char *)(((int)stk + 18)));
    *(unsigned short *)((v0_0 + 0x8)) = (*(short *)(((int)stk + 16)));
    if (((*(int *)(((int)stk + 12))) != 0xCC)) goto L_8C071E3A;
    v0_1 = (v0_1);
    L_8C071E3C:;
    *(unsigned char *)((v0_0 + 0x6)) = v0_1;
    get_vmstime((v0_0 + 0xA), (((int)stk + 0) + 0x28));
    v0_1 = (0x0);
    goto L_8C071E4C;
    L_8C071E3A:;
    v0_1 = (v0_3);
    goto L_8C071E3C;
    L_8C071DF4:;
    *(unsigned char *)((v0_7 + 0x0)) = (*(signed char *)((v0_8 + 0x0)));
    v0_7 = ((v0_7 + 0x1));
    v0_8 = ((v0_8 + 0x1));
    goto L_8C071DFA;
    L_8C071DA6:;
    v0_5 = (v0_1);
    goto L_8C071DBC;
    L_8C071DAA:;
    *(unsigned int *)((v0_2 + 0x18)) = ((*(int *)((v0_2 + 0x18))) + 0x1);
    v0_4 = ((v0_4 + 0x20));
    v0_7 = ((v0_7 + 0x1));
    goto L_8C071DB4;
}

int syG2Read(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[2];
    register int t4;
    register int t10;
    register int t19;
    register int t24;
    register int t25;
    register int t26;
    register int t40;
    register int t41;
    register int t42;
    register int t54;
    register int t55;
    register int t56;
    register int t27;
    register int t43;
    register int t57;

    *(unsigned int *)(((int)stk + 0)) = a6;
    t4 = 0x0;
    if (a8 != 0) {
        t4 = 0x1;
        if (a8 != 1) {
            if (a8 != 2) {
            } else {
                t4 = 0xFFFFFFFF;
            }
        }
    }
    t10 = 0x0;
    if (a9 != 0) {
        t10 = 0x1;
        if (a9 != 1) {
            if (a9 != 2) {
            } else {
                t10 = 0xFFFFFFFF;
            }
        }
    }
    if (((((struct oD4_int *)((*(int *)0x8C0997F4)))->v)) == 1) {
        *(unsigned int *)(((int)stk + 4)) = (_builtin_get_imask());
        _builtin_set_imask(0xF);
    }
    syG2DmaSuspendAll();
    FUN_8c081d90();
    t19 = *(int *)(((int)stk + 0));
    if (t19 != 1) {
        if (t19 != 2) {
            if (t19 == 4) {
                if ((int)a7 > 0) {
                    t24 = a5;
                    t25 = a4;
                    t26 = 0x0;
                    for (;;) {
                        t27 = *(int *)((t25 + 0x0));
                        t26 = (t26 + 0x1);
                        t25 = (t25 + (t4 << 2));
                        *(unsigned int *)((t24 + 0x0)) = t27;
                        t24 = (t24 + (t10 << 2));
                        if ((int)t26 >= (int)a7) {
                            break;
                        }
                    }
                }
            }
        } else {
            if ((int)a7 > 0) {
                t40 = a5;
                t41 = 0x0;
                t42 = a4;
                for (;;) {
                    t43 = *(short *)((t42 + 0x0));
                    t41 = (t41 + 0x1);
                    t42 = (t42 + (t4 << 1));
                    *(unsigned short *)((t40 + 0x0)) = t43;
                    t40 = (t40 + (t10 << 1));
                    if ((int)t41 >= (int)a7) {
                        break;
                    }
                }
            }
        }
    } else {
        if ((int)a7 > 0) {
            t54 = 0x0;
            t55 = a4;
            t56 = a5;
            for (;;) {
                t57 = *(signed char *)((t55 + 0x0));
                t54 = (t54 + 0x1);
                t55 = (t55 + t4);
                *(unsigned char *)((t56 + 0x0)) = t57;
                t56 = (t56 + t10);
                if ((int)t54 >= (int)a7) {
                    break;
                }
            }
        }
    }
    syG2DmaResumeAll();
    if (((((struct oD4_int *)((*(int *)0x8C0997F4)))->v)) == 1) {
        _builtin_set_imask((*(int *)(((int)stk + 4))));
    }
    return 0x0;
}

int sdPstmIsTransferWaveData(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t70;
    register int t1;
    register int t3;
    register int t11;
    register int t6;
    register int t22;
    register int t31;
    register int t37;
    register int t34;

    *(unsigned int *)(((int)stk + 8)) = a6;
    t70 = 0xD000001;
    if ((*(int *)0x8C0912F0) == 0) {
    } else {
        t70 = 0x7000103;
        if (a4 == 0) {
        } else {
            t70 = 0x7000203;
            if (a7 == 0) {
            } else {
                *(unsigned int *)((a7 + 0x0)) = 0x0;
                t1 = *(signed char *)((a4 + 0x0));
                t3 = *(int *)(((*(int *)0x8C0912F0) + 0x4));
                sdSndMemGetBankStat(0x52535053, (*(signed char *)((((signed char)a5 + (0x218 + (t3 + ((short)t1 * (short)0x350)))) + 0x0))), (((int)stk + 0) + 0xC), ((int)stk + 0));
                t6 = (((struct o220_int *)((t3 + ((short)t1 * (short)0x350))))->v);
                t11 = 0x7000;
                if (t6 != 2) {
                    t11 = 0xF000;
                    if (t6 != 0) {
                        if (t6 != 1) {
                        } else {
                            t11 = 0x1F000;
                        }
                    }
                }
                if ((int)t11 < (int)(*(int *)(((int)stk + 0)))) {
                    *(unsigned int *)(((int)stk + 0)) = t11;
                }
                if ((*(int *)((((signed char)a5 << 2) + (0x228 + (t3 + ((short)t1 * (short)0x350)))))) == 1) {
                    t70 = 0x3000001;
                    if ((int)(*(int *)(((int)stk + 0))) < (int)(*(int *)(((int)stk + 8)))) {
                    } else {
                        t22 = 0x0;
                        if ((int)(*(int *)(((int)stk + 8))) <= (int)(*(int *)(((int)stk + 0)))) {
                            t22 = 0x1;
                        }
                        *(unsigned int *)((a7 + 0x0)) = t22;
                        t70 = 0x0;
                    }
                } else {
                    sdPstmGetCurAdr(a4, a5, (((int)stk + 0) + 0x4));
                    t31 = *(int *)((((0x238 + (t3 + ((short)t1 * (short)0x350))) + ((signed char)a5 << 2)) + 0x0));
                    if ((int)t31 <= (int)(*(int *)(((int)stk + 4)))) {
                        t34 = (*(int *)(((int)stk + 4)));
                    } else {
                        t34 = (*(int *)(((int)stk + 0)));
                    }
                    t37 = 0x0;
                    if ((int)(*(int *)(((int)stk + 8))) <= (int)(t34 - t31)) {
                        t37 = 0x1;
                    }
                    *(unsigned int *)((a7 + 0x0)) = t37;
                    t70 = 0x0;
                }
            }
        }
    }
    if (t70 != 0) {
        FUN_8c06c06c(0x8C08E35C, t70);
    }
    return t70;
}

int mpdrv_make_exdevicedata(int a4, int a5, int a6, int a7, int a8)
{
    int stk[1];
    register int t2;
    register int t16;
    register int t62;
    register int t63;
    register int t64;
    int t65;

    *(unsigned char *)(((int)stk + 0)) = a4;
    make_header(a7, a8);
    *(unsigned char *)((a7 + 0x2)) = 0x0;
    *(unsigned char *)((a7 + 0x3)) = 0x0;
    t2 = *(signed char *)(((int)stk + 0));
    if (((unsigned char)(*(signed char *)((a5 + 0x2))) & (unsigned char)t2) != 0) {
        *(unsigned char *)((a7 + 0x4)) = 0x1;
        *(unsigned char *)((a7 + 0x0)) = 0x0;
        *(unsigned int *)((a7 + 0x24)) = ((*(int *)((a7 + 0x24))) + 0x1);
    }
    if (((unsigned char)(*(signed char *)((a5 + 0x3))) & (unsigned char)t2) != 0) {
        *(unsigned char *)((a7 + 0x4)) = 0x4;
        *(unsigned char *)((a7 + 0x0)) = 0x0;
        *(unsigned char *)((a7 + 0x3)) = 0x1;
        *(unsigned int *)((a7 + 0x24)) = 0x0;
    }
    if (((unsigned char)(*(signed char *)((a5 + 0x0))) & (unsigned char)t2) != 0) {
        t16 = *(signed char *)((a7 + 0x7));
        if (t16 == 0) {
            if ((*(signed char *)((a7 + 0x0))) == 0) {
            } else {
                *(unsigned char *)((a7 + 0x4)) = 0x0;
            }
        } else {
            if ((unsigned char)t16 == 1) {
                if ((unsigned char)(*(signed char *)((a7 + 0x8))) == 5) {
                    *(unsigned char *)((a7 + 0x2)) = 0x1;
                    *(unsigned char *)((a7 + 0x0)) = 0x1;
                    *(unsigned char *)((a7 + 0x4)) = 0x0;
                } else {
                    *(unsigned int *)((a7 + 0x24)) = ((*(int *)((a7 + 0x24))) + 0x1);
                    if ((unsigned int)(*(int *)((a7 + 0x24))) <= (unsigned int)((((struct o10D8_int *)((*(int *)0x8C4FBF28)))->v))) {
                        *(unsigned char *)((a7 + 0x4)) = 0x1;
                    } else {
                        *(unsigned char *)((a7 + 0x0)) = 0x0;
                        *(unsigned char *)((a7 + 0x4)) = 0xFF;
                        *(unsigned int *)((a7 + 0x24)) = 0x0;
                    }
                }
            } else {
                if ((unsigned char)(*(signed char *)((a7 + 0x7))) == 4) {
                    *(unsigned char *)((a7 + 0x3)) = 0x1;
                    *(unsigned char *)((a7 + 0x0)) = 0x0;
                    *(unsigned char *)((a7 + 0x4)) = 0xFF;
                    *(unsigned int *)((a7 + 0x24)) = 0x0;
                } else {
                    if ((*(signed char *)((a7 + 0x7))) != 0) {
                        *(unsigned char *)((a7 + 0x4)) = 0x0;
                    }
                }
            }
        }
    } else {
        *(unsigned char *)((a7 + 0x4)) = 0xFF;
        *(unsigned char *)((a7 + 0x0)) = 0x0;
    }
    if (((*(signed char *)((a7 + 0x0))) != 0) && ((t62 = *(signed char *)((a7 + 0x7)), t62 != 0) && ((t63 = *(int *)0x8C4FBF28, t64 = (((struct o10C4_int *)(t63))->v), t64 == 1) && ((t65 = *(int *)((a8 + 0x0)), t65 != -1) && (t65 != 0xFFFFFF00))))) {
        FUN_8c08de60(a8, ((unsigned char)(*(int *)((a8 + 0x0))) + 0x1));
    }
    if ((*(signed char *)((a7 + 0x2))) != 0) {
        (((struct o10_uchar *)(a6))->v) = 0x0;
        mpdrv_make_deviceinfo(a6, a7, a8);
    }
    if ((*(signed char *)((a7 + 0x3))) != 0) {
        (((struct o10_uchar *)(a6))->v) = 0x0;
        mpdrv_clear_deviceinfo(a6);
    }
    return 0x0;
}

int buExecServer(int a4, int a5, int a6, int a7)
{
    register int t19;
    register int t41;
    int t9;
    register int t43;
    register int t21;
    register int t44;
    register int t11;
    int t16;
    register int t3;
    register int t10;
    register int t18;
    int t20;
    register int t40;
    int t22;
    register int t7;
    int t39;
    register int t13;
    register int t17;
    int t42;
    register int t38;
    register int t53;
    int t45;
    register int t55;
    register int t29;
    register int t12;
    register int t35;
    int t32;
    register int t60;
    int t57;
    register int t62;
    register int t65;

    if ((*(int *)0x8C09121C) == 0) {
    } else {
        t3 = 0x8C0642E6;
        if (((((struct o10_int *)0x8C4DC5CC)->v)) != 0) {
            t3 = 0x8C0642AA;
        }
        vmsfs_c_synch();
        (((struct o0_uint *)0x8C4DC5CC)->v) = ((((struct o4_int *)0x8C4DC5CC)->v));
        t7 = vmsfs_isready();
        (((struct o4_uint *)0x8C4DC5CC)->v) = t7;
        (((struct o4_uint *)0x8C4DC5CC)->v) = (t7 & ((((struct o14_int *)0x8C4DC5CC)->v)));
        t9 = 0x0;
        t10 = 0x1;
        t11 = 0x0;
        for (;;) {
            t12 = buStat(t11);
            t13 = 0x0;
            if (t12 == 0) {
                t13 = t10;
            }
            t11 = (t11 + 0x1);
            t10 = (t10 << 1);
            t9 = (t9 | t13);
            if ((int)t11 >= (int)0x8) {
                break;
            }
        }
        t16 = (((struct o4_int *)0x8C4DC5CC)->v);
        t17 = (((struct o0_int *)0x8C4DC5CC)->v);
        t18 = t16;
        t19 = 0x8C4DC5CC;
        t20 = ((t17 ^ t16) & t16);
        t21 = 0x0;
        t22 = 0x1;
        for (;;) {
            if ((((t17 ^ t16) & t16) & t22) != 0) {
                t19 = t22;
                if ((t19 & t9) != 0) {
                    t18 = (((int (*)(int, int, int, int))(t3))(t21, a5, a6, a7));
                    t20 = (~t22);
                    (((struct o8_uint *)0x8C4DC5CC)->v) = (((((struct o8_int *)0x8C4DC5CC)->v)) & t20);
                } else {
                    t19 = ((((struct o8_int *)0x8C4DC5CC)->v));
                    t19 = (t19 | t22);
                    (((struct o8_uint *)0x8C4DC5CC)->v) = t19;
                    t29 = t19;
                }
            } else {
                t29 = t19;
            }
            t19 = t29;
            if (((t22 & t9) != 0) && (t32 = (((struct o8_int *)0x8C4DC5CC)->v), t19 = t32, (t19 & t22) != 0)) {
                t18 = (((int (*)(int, int, int, int))(t3))(t21, a5, a6, a7));
                t20 = (~t22);
                (((struct o8_uint *)0x8C4DC5CC)->v) = (((((struct o8_int *)0x8C4DC5CC)->v)) & t20);
            } else {
                t35 = t19;
            }
            t19 = t35;
            t21 = (t21 + 0x1);
            t22 = (t22 << 1);
            if ((int)t21 >= (int)0x8) {
                break;
            }
        }
        t38 = (((struct o4_int *)0x8C4DC5CC)->v);
        t39 = (((struct o0_int *)0x8C4DC5CC)->v);
        t40 = t18;
        t41 = t19;
        t42 = ((t38 ^ t39) & t39);
        t43 = t39;
        t44 = 0x0;
        t45 = 0x1;
        for (;;) {
            t53 = t41;
            t55 = t43;
            if ((((t38 ^ t39) & t39) & t45) != 0) {
                if ((t45 & t9) != 0) {
                    t43 = t44;
                    t40 = (vmsfs_c_execcallback(t43, 0x2, 0x0));
                    t42 = ((((struct oC_int *)0x8C4DC5CC)->v));
                    t42 = (t42 & (~t45));
                    (((struct oC_uint *)0x8C4DC5CC)->v) = t42;
                } else {
                    t41 = ((((struct oC_int *)0x8C4DC5CC)->v));
                    t41 = (t41 | t45);
                    (((struct oC_uint *)0x8C4DC5CC)->v) = t41;
                    t53 = t41;
                    t55 = t43;
                }
            }
            t41 = t53;
            t43 = t55;
            if (((t45 & t9) != 0) && (t57 = (((struct oC_int *)0x8C4DC5CC)->v), t42 = t57, (t42 & t45) != 0)) {
                t43 = t44;
                t40 = (vmsfs_c_execcallback(t43, 0x2, 0x0));
                t42 = (~t45);
                (((struct oC_uint *)0x8C4DC5CC)->v) = (((((struct oC_int *)0x8C4DC5CC)->v)) & t42);
            } else {
                t60 = t41;
                t62 = t43;
            }
            t41 = t60;
            t44 = (t44 + 0x1);
            t43 = t62;
            t45 = (t45 << 1);
            if ((int)t44 >= (int)0x8) {
                break;
            }
        }
        return t40;
    }
    return t65;
}

int vmsio_block_read(int a4, int a5, int a6)
{
    int stk[3];
    register int t2;
    register int t5;
    register int t6;
    register int t25;
    register int t13;
    register int t0;
    register int t10;
    register int t12;
    register int t15;
    register int t18;
    register int t26;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 0)) = a6;
    t0 = vmsio_ismount(a4);
    if (t0 != 0) {
        t2 = *(int *)(((a4 << 2) + 0x8C090BBC));
        kdGetDevice(t2);
        t5 = *(int *)(((int)stk + 0));
        *(unsigned int *)(((int)stk + 0)) = 0x0;
        t6 = 0x0;
        for (;;) {
            if ((int)(*(int *)(((int)stk + 0))) >= (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x3C)))) {
                return 0x0;
            }
            for (;;) {
                t10 = kdIsChanged(t2);
                if (t10 == 0) {
                    t12 = (*(int *)(((int)stk + 8)));
                    t13 = kdSetBlockRead(t2, 0x2, 0x0, t6, t12);
                    if ((int)t13 < 0) {
                        vmsfb_sleep();
                        continue;
                    }
                    for (;;) {
                        t15 = kdGetStatus(t2, t13);
                        if (t15 == 0) {
                            vmsfb_sleep();
                            continue;
                        }
                        break;
                    }
                    *(unsigned int *)(((int)stk + 4)) = (kdGetDevice(t2));
                    t18 = kdIsChanged(t2);
                    if (t18 != 0) {
                        return 0xFFFFFF30;
                    }
                    t25 = *(signed char *)(((*(int *)(((int)stk + 4))) + 0x4));
                    t26 = *(int *)(((*(int *)(((int)stk + 4))) + 0x8));
                    if ((unsigned char)t25 != 8) {
                        if ((unsigned char)t25 != 0xFC) {
                            if ((unsigned char)t25 == 0xFB) {
                                return 0xFFFF0000;
                            }
                            return 0xFFFFFF01;
                        }
                        continue;
                    }
                    break;
                }
                return 0xFFFFFF30;
            }
            FUN_8c083a10(t5, (t26 + 0xC), ((((struct o44_int *)((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C)))))->v)));
            t6 = (t6 + 0x1);
            t5 = (t5 + ((((struct o44_int *)((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C)))))->v)));
            *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + 0x1);
        }
    }
    vmsfb_sleep();
    return 0xFFFFFF01;
}

int FUN_8c078670(int a4)
{
    int stk[5];
    register int t34;
    register int t5;
    register int t9;
    register int t10;
    register int t18;
    register int t23;
    register int t25;
    register int t30;
    register int t36;
    int t14;

    if (((*(int *)((a4 + 0x4))) & 0x800000) != 0) {
        t36 = *(int *)((a4 + 0x8));
        FUN_8c077b86(0x0, 0x0);
    } else {
        if ((*(int *)0x8C4EF42C) == 0) {
            for (;;) {
                t5 = FUN_8c0776ac(((int)stk + 0), 0x4);
                if ((int)t5 >= 0) {
                    if ((*(int *)(((int)stk + 0))) == 0x58494247) {
                        FUN_8c077b86(0xFFFFFFFC, 0x1);
                        t9 = FUN_8c0776ac((((int)stk + 0) + 0x8), 0xC);
                        if ((int)t9 < 0) {
                            break;
                        }
                    } else {
                        t10 = FUN_8c0776ac((((int)stk + 0) + 0x4), 0x4);
                        if ((int)t10 < 0) {
                            return 0xFFFFFFFF;
                        }
                        FUN_8c077b86((*(int *)(((int)stk + 4))), 0x1);
                    }
                    if (((*(int *)(((int)stk + 0))) != 0x54525650) && (t14 = *(int *)(((int)stk + 0)), t14 != 0x58494247)) continue;
                    if ((*(int *)(((int)stk + 0))) == 0x58494247) {
                        t18 = *(int *)(((int)stk + 16));
                        FUN_8c077b86(0x0, 0x0);
                        return t18;
                    }
                    for (;;) {
                        t23 = FUN_8c077da0(((((struct o0_int *)0x8C0914A8)->v)), ((((struct o4_int *)0x8C0914A8)->v)), ((((struct o10_int *)0x8C0914A8)->v)));
                        if (t23 == -1) {
                            break;
                        }
                        (((struct o10_uint *)0x8C0914A8)->v) = (((((struct o10_int *)0x8C0914A8)->v)) - 1);
                    }
                    t25 = (((struct o10_int *)0x8C0914A8)->v);
                    FUN_8c077b86(0x0, 0x0);
                    return t25;
                }
                return 0xFFFFFFFF;
            }
            t34 = 0xFFFFFFFF;
        } else {
            for (;;) {
                t30 = FUN_8c077da0(((((struct o0_int *)0x8C0914A8)->v)), ((((struct o4_int *)0x8C0914A8)->v)), ((((struct o10_int *)0x8C0914A8)->v)));
                if (t30 == -1) {
                    break;
                }
                (((struct o10_uint *)0x8C0914A8)->v) = (((((struct o10_int *)0x8C0914A8)->v)) - 1);
            }
            t34 = (((struct o10_int *)0x8C0914A8)->v);
            FUN_8c077b86(0x0, 0x0);
        }
        return t34;
    }
    return t36;
}

int vmsfs_c_init(int a4)
{
    register int t9;
    register int t42;

    (((struct o0_uint *)0x8C4E6170)->v) = 0x0;
    (((struct o4_uint *)0x8C4E6170)->v) = 0x0;
    (((struct o8_uint *)0x8C4E6170)->v) = 0x0;
    (((struct oC_uint *)0x8C4E6170)->v) = 0x0;
    (((struct o10_uint *)0x8C4E6170)->v) = 0x0;
    (((struct o14_uint *)0x8C4E6170)->v) = 0x0;
    (((struct o18_uint *)0x8C4E6170)->v) = 0x0;
    (((struct o1C_uint *)0x8C4E6170)->v) = 0x0;
    game_memset(0x8C4E6190, 0x0, 0x400);
    game_memset(0x8C4E6590, 0x30, 0x400);
    game_memset(0x8C4E6990, 0x31, 0x400);
    game_memset(0x8C4E6D90, 0x32, 0x400);
    game_memset(0x8C4E7190, 0x33, 0x400);
    game_memset(0x8C4E7590, 0x34, 0x400);
    game_memset(0x8C4E7990, 0x35, 0x400);
    game_memset(0x8C4E7D90, 0x36, 0x400);
    game_memset(0x8C4E8190, 0x37, 0x400);
    t9 = vmsfb_init();
    t42 = 0xFFFFFFFF;
    if (t9 == 0) {
    } else {
        if ((0x1 & a4) != 0) {
            vmsfb_create(0x8C06FC44, 0x8C4E6590, 0x400);
        }
        if ((0x2 & a4) != 0) {
            vmsfb_create(0x8C06FC48, 0x8C4E6990, 0x400);
        }
        if ((0x4 & a4) != 0) {
            vmsfb_create(0x8C06FC4C, 0x8C4E6D90, 0x400);
        }
        if ((0x8 & a4) != 0) {
            vmsfb_create(0x8C06FC50, 0x8C4E7190, 0x400);
        }
        if ((0x10 & a4) != 0) {
            vmsfb_create(0x8C06FC54, 0x8C4E7590, 0x400);
        }
        if ((0x20 & a4) != 0) {
            vmsfb_create(0x8C06FC58, 0x8C4E7990, 0x400);
        }
        if ((0x40 & a4) != 0) {
            vmsfb_create(0x8C06FC5C, 0x8C4E7D90, 0x400);
        }
        if ((a4 & 0x80) != 0) {
            vmsfb_create(0x8C06FCB4, 0x8C4E8190, 0x400);
        }
        return 0x0;
    }
    return t42;
}
