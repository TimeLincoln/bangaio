/* Straight-line functions with calls and guards (batch gen_dm): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o10C4_int { char p[0x10C4]; int v; };
struct o11_uchar { char p[0x11]; unsigned char v; };
struct o12_uchar { char p[0x12]; unsigned char v; };
struct o13_uchar { char p[0x13]; unsigned char v; };
struct o32_uchar { char p[0x32]; unsigned char v; };
struct o33_uchar { char p[0x33]; unsigned char v; };
struct o40_short { char p[0x40]; short v; };
struct o42_short { char p[0x42]; short v; };
struct o44_short { char p[0x44]; short v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o46_short { char p[0x46]; short v; };
struct o46_ushort { char p[0x46]; unsigned short v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_ushort { char p[0x4C]; unsigned short v; };
struct o4E_ushort { char p[0x4E]; unsigned short v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_ushort { char p[0x54]; unsigned short v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o70_uchar { char p[0x70]; unsigned char v; };
struct o74_ushort { char p[0x74]; unsigned short v; };
struct o76_ushort { char p[0x76]; unsigned short v; };
int FUN_8c06c06c(int, int);
int FUN_8c08d1fc(int, int, int);
int buCalcCRC(int, int);
int buIsFormat(int);
int check_isopen(void);
int clear_file(int, int);
int direntry(int, int);
int get_vmstime(int, int);
int open_file_handle(void);
int sdDrvPstmSetPitch(int, int, int);
int sdDrvPstmSetVol(int, int, int);
int sdUtilCalculationFade(int, int, int, int);
int search_dir(int, int, int);
int search_free_dir(int);
int set_file_info(int, int, int, int);
int set_vmstime(int, int);
int vmsfs_unmount(int);
int vmsio_ismount(int);
int vmsio_isready(int);
int buAnalyzeBackupFileImage(int a4, int a5);
int sdPstmSetPitch(int a4, int a5, int a6, int a7);
int vmsfs_fcreate(int a4, int a5, int a6, int a7);
int mpdrv_make_deviceinfo(int a4, int a5, int a6);
int sdPstmSetPan(int a4, int a5, int a6, int a7);
int FUN_8c08ece0(int a4, int a5, int a6, int a7);
int vmsfs_findnext_ex(int a4, int a5, int a6);

int buAnalyzeBackupFileImage(int a4, int a5)
{
    register int t5;
    register int t7;
    int t2;
    register int t6;
    register int t8;
    register int t0;
    register int t1;
    register int t9;
    register int t4;
    register int t3;

    t3 = 0xFFFFFF21;
    if ((((((struct o40_short *)(a5))->v)) != 0) && ((t0 = (((struct o40_short *)(a5))->v), (int)(unsigned short)t0 <= (int)0x3) && ((t1 = (((struct o44_short *)(a5))->v), (int)(unsigned short)t1 <= (int)0x3) && (t2 = (((struct o48_int *)(a5))->v), (unsigned int)t2 <= (unsigned int)0xE1000)))) {
        t0 = *(int *)((((unsigned short)((((struct o40_short *)(a5))->v)) << 2) + 0x8C091220));
        t1 = *(int *)((((unsigned short)((((struct o44_short *)(a5))->v)) << 2) + 0x8C091230));
        t2 = (((struct o48_int *)(a5))->v);
        t4 = 0xFFFFFF21;
        if ((unsigned int)(((t0 + t1) + t2) + 0x80) > (unsigned int)0xE1000) {
        } else {
            t5 = 0x80;
            t6 = 0x10;
            t7 = a4;
            t8 = a5;
            for (;;) {
                if (t6 == 0) {
                    break;
                }
                t5 = (*(signed char *)((t8 + 0x0)));
                t8 = (t8 + 0x1);
                t6 = (t6 - 1);
                *(unsigned char *)((t7 + 0x0)) = t5;
                t7 = (t7 + 0x1);
            }
            *(unsigned char *)((t7 + 0x0)) = 0x0;
            t6 = t5;
            t5 = 0x20;
            t7 = (a4 + 0x12);
            t8 = (a5 + 0x10);
            for (;;) {
                if (t5 == 0) {
                    break;
                }
                t9 = *(signed char *)((t8 + 0x0));
                t8 = (t8 + 0x1);
                t6 = t9;
                t5 = (t5 - 1);
                *(unsigned char *)((t7 + 0x0)) = t6;
                t7 = (t7 + 0x1);
            }
            *(unsigned char *)((t7 + 0x0)) = 0x0;
            t5 = t6;
            t6 = 0x10;
            t7 = (a4 + 0x34);
            t8 = (a5 + 0x30);
            for (;;) {
                if (t6 == 0) {
                    break;
                }
                t9 = *(signed char *)((t8 + 0x0));
                t8 = (t8 + 0x1);
                t5 = t9;
                t6 = (t6 - 1);
                *(unsigned char *)((t7 + 0x0)) = t5;
                t7 = (t7 + 0x1);
            }
            *(unsigned char *)((t7 + 0x0)) = 0x0;
            (((struct o4E_ushort *)(a4))->v) = ((((struct o42_short *)(a5))->v));
            (((struct o4C_ushort *)(a4))->v) = ((((struct o40_short *)(a5))->v));
            (((struct o44_uint *)(a4))->v) = (a5 + 0x60);
            (((struct o48_uint *)(a4))->v) = (a5 + 0x80);
            (((struct o54_ushort *)(a4))->v) = ((((struct o44_short *)(a5))->v));
            if (((((struct o44_short *)(a5))->v)) == 0) {
                (((struct o50_uint *)(a4))->v) = 0x0;
                t5 = ((a5 + 0x80) + t0);
            } else {
                (((struct o50_uint *)(a4))->v) = ((a5 + 0x80) + t0);
                t5 = (((a5 + 0x80) + t0) + t1);
            }
            (((struct o5C_uint *)(a4))->v) = ((((struct o48_int *)(a5))->v));
            if (((((struct o48_int *)(a5))->v)) == 0) {
                (((struct o58_uint *)(a4))->v) = 0x0;
            } else {
                (((struct o58_uint *)(a4))->v) = t5;
            }
            t5 = (((struct o46_short *)(a5))->v);
            (((struct o46_ushort *)(a5))->v) = 0x0;
            t6 = buCalcCRC(a5, (((t0 + t1) + t2) + 0x80));
            (((struct o46_ushort *)(a5))->v) = t5;
            t0 = 0x0;
            if ((unsigned short)t6 != (unsigned short)t5) {
                t0 = 0xFFFFFF20;
            }
            t4 = t0;
        }
        return t4;
    }
    return t3;
}

int sdPstmSetPitch(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t5;
    register int t1;
    register int t2;
    register int t4;
    register int t61;
    register int t29;
    register int t0;
    register int t51;
    register int t41;
    register int t6;
    register int t31;
    int t3;

    *(unsigned char *)(((int)stk + 0)) = a5;
    t0 = *(int *)0x8C0912F0;
    t61 = 0xD000001;
    if (t0 != 0) {
        t51 = 0x7000103;
        if (a4 != 0) {
            t41 = 0x3000001;
            if ((int)a7 >= 0) {
                t1 = *(signed char *)((a4 + 0x0));
                t2 = *(int *)((t0 + 0x4));
                *(unsigned int *)(((int)stk + 4)) = ((short)a6 << 8);
                t4 = 0x0;
                t5 = 0x0;
                for (;;) {
                    t6 = *(signed char *)(((int)stk + 0));
                    if ((t6 != t4) && (t3 = t6, t3 != -1)) {
                        t4 = (t4 + 0x1);
                        if ((int)t4 >= (int)0x4) {
                            break;
                        }
                        continue;
                    }
                    t5 = t4;
                    t5 = (t5 << 2);
                    t5 = (t5 << 2);
                    t5 = (t5 << 1);
                    *(unsigned int *)((((0x8C + ((t1 * 0x350) + t2)) + t5) + 0x18)) = (*(int *)(((int)stk + 4)));
                    if (a7 == 0) {
                        *(unsigned int *)((((0x10C + ((t1 * 0x350) + t2)) + t5) + 0x18)) = (*(int *)((((0x8C + ((t1 * 0x350) + t2)) + t5) + 0x18)));
                        *(unsigned int *)((((0x18C + ((t1 * 0x350) + t2)) + t5) + 0x18)) = 0x0;
                    } else {
                        t3 = (sdUtilCalculationFade((*(int *)((((0x10C + ((t1 * 0x350) + t2)) + t5) + 0x18))), (*(int *)((((0x8C + ((t1 * 0x350) + t2)) + t5) + 0x18))), a7, (((0x18C + ((t1 * 0x350) + t2)) + t5) + 0x18)));
                        if ((*(int *)((((0x18C + ((t1 * 0x350) + t2)) + t5) + 0x18))) != 0) {
                            *(unsigned int *)((((0x10C + ((t1 * 0x350) + t2)) + t5) + 0x18)) = ((*(int *)((((0x10C + ((t1 * 0x350) + t2)) + t5) + 0x18))) + (*(int *)((((0x18C + ((t1 * 0x350) + t2)) + t5) + 0x18))));
                        } else {
                            t3 = 0x10C;
                            t3 = (t3 + ((t1 * 0x350) + t2));
                            t3 = (t3 + t5);
                            *(unsigned int *)((t3 + 0x18)) = (*(int *)((((0x8C + ((t1 * 0x350) + t2)) + t5) + 0x18)));
                        }
                    }
                    t29 = *(int *)((((0x10C + ((t1 * 0x350) + t2)) + t5) + 0x18));
                    t31 = t29;
                    if ((int)t29 < 0) {
                        t31 = (t29 + 0xFF);
                    }
                    t3 = (sdDrvPstmSetPitch(a4, t4, ((int)t31 >> 8)));
                    t5 = t3;
                    if (t5 == 0) {
                        t4 = (t4 + 0x1);
                        if ((int)t4 >= (int)0x4) {
                            break;
                        }
                        continue;
                    }
                    break;
                }
                t41 = t5;
            }
            t51 = t41;
        }
        t61 = t51;
    }
    if (t61 != 0) {
        FUN_8c06c06c(0x8C08EB84, t61);
    }
    return t61;
}

int vmsfs_fcreate(int a4, int a5, int a6, int a7)
{
    int stk[13];

    register int v0_3;
    register int v0_4;
    register int v0_0;
    register int v0_2;
    register int v0_1;
    register int v0_5;
    v0_3 = a4;
    v0_1 = a5;
    v0_0 = a6;
    v0_2 = a7;
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    *(unsigned int *)(((int)stk + 0)) = v0_2;
    *(unsigned int *)((v0_2 + 0x0)) = 0x0;
    v0_0 = (0x0);
    v0_1 = (v0_1);
    v0_2 = (v0_3);
    if (((*(signed char *)(((v0_3 * 0x148) + 0x8C4E85AA))) == 0)) goto L_8C071322;
    v0_3 = (vmsio_isready(v0_2)) != 0;
    if (v0_3) goto L_8C07130A;
    vmsfs_unmount(v0_2);
    L_8C071322:;
    v0_0 = (0xFFFFFF01);
    L_8C071406:;
    return v0_0;
    L_8C07130A:;
    v0_3 = (vmsio_ismount(v0_2)) == 0;
    if (v0_3) goto L_8C071322;
    if (((*(signed char *)(((v0_2 * 0x148) + 0x8C4E85B0))) != 0)) goto L_8C071364;
    goto L_8C071322;
    L_8C071364:;
    v0_3 = (int)(buIsFormat(v0_2)) >= 0;
    if (v0_3) goto L_8C071374;
    v0_0 = (0xFFFFFF03);
    goto L_8C071406;
    L_8C071374:;
    v0_3 = (int)(check_isopen()) < 0;
    if (v0_3) goto L_8C0713AC;
    v0_3 = (int)(search_dir(v0_2, v0_1, (((int)stk + 0) + 0x8))) < 0;
    if (v0_3) goto L_8C0713A0;
    v0_4 = clear_file(v0_2, v0_1);
    v0_3 = (v0_4);
    if (((int)v0_4 >= 0)) goto L_8C0713A0;
    v0_0 = (v0_3);
    goto L_8C071406;
    L_8C0713A0:;
    v0_4 = search_free_dir(v0_2);
    v0_3 = (v0_4);
    if (!(((int)v0_4 >= 0))) goto L_8C0713AC;
    direntry(v0_2, v0_3);
    v0_5 = open_file_handle();
    v0_4 = (v0_5);
    if ((v0_5 != 0)) goto L_8C0713CC;
    v0_0 = (0xFFFFFF07);
    goto L_8C071406;
    L_8C0713AC:;
    v0_0 = (0xFFFFFF08);
    goto L_8C071406;
    L_8C0713CC:;
    *(unsigned int *)((v0_4 + 0x8)) = v0_0;
    *(unsigned int *)((v0_4 + 0x4)) = 0x1;
    *(unsigned int *)((v0_4 + 0x2C)) = v0_3;
    *(unsigned int *)((v0_4 + 0x38)) = 0xFFFF;
    *(unsigned int *)((v0_4 + 0x30)) = v0_0;
    *(unsigned int *)((v0_4 + 0x28)) = v0_2;
    *(unsigned short *)((v0_4 + 0x2)) = v0_0;
    *(unsigned char *)((v0_4 + 0x1)) = v0_0;
    v0_3 = ((v0_4 + 0x10));
    L_8C0713EE:;
    if (((*(signed char *)((v0_1 + 0x0))) != 0)) goto L_8C0713E8;
    *(unsigned char *)((v0_3 + 0x0)) = v0_0;
    set_vmstime((v0_4 + 0x20), (*(int *)(((int)stk + 4))));
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x0)) = v0_4;
    v0_0 = (0x0);
    goto L_8C071406;
    L_8C0713E8:;
    *(unsigned char *)((v0_3 + 0x0)) = (*(signed char *)((v0_1 + 0x0)));
    v0_1 = ((v0_1 + 0x1));
    v0_3 = ((v0_3 + 0x1));
    goto L_8C0713EE;
}

int mpdrv_make_deviceinfo(int a4, int a5, int a6)
{
    register int t2;
    register int t0;
    register int t1;
    register int t3;
    register int t4;

    *(unsigned int *)((a4 + 0x0)) = ((((((unsigned char)(*(signed char *)(((a6 + 0x4) + 0x1))) << 16) & 0xFF0000) | (((unsigned char)(*(signed char *)(((a6 + 0x4) + 0x2))) << 8) & 0xFF00)) | ((((unsigned char)(*(signed char *)(((a6 + 0x4) + 0x0))) << 16) << 8) & 0xFF000000)) | (unsigned char)(*(signed char *)(((a6 + 0x4) + 0x3))));
    t0 = 0xFF000000;
    t1 = ((a6 + 0x4) + 0x4);
    t2 = (a4 + 0x4);
    for (;;) {
        if ((unsigned int)t2 >= (unsigned int)(a4 + 0x8)) {
            break;
        }
        t0 = (*(signed char *)((t1 + 0x0)));
        t1 = (t1 + 0x1);
        *(unsigned char *)((t2 + 0x0)) = t0;
        t2 = (t2 + 0x1);
    }
    t2 = t0;
    t0 = t1;
    t1 = (a4 + 0x8);
    for (;;) {
        if ((unsigned int)t1 >= (unsigned int)(a4 + 0xC)) {
            break;
        }
        t2 = (*(signed char *)((t0 + 0x0)));
        t0 = (t0 + 0x1);
        *(unsigned char *)((t1 + 0x0)) = t2;
        t1 = (t1 + 0x1);
    }
    t1 = t2;
    t2 = t0;
    t0 = (a4 + 0xC);
    for (;;) {
        if ((unsigned int)t0 >= (unsigned int)(a4 + 0x10)) {
            break;
        }
        t1 = (*(signed char *)((t2 + 0x0)));
        t2 = (t2 + 0x1);
        *(unsigned char *)((t0 + 0x0)) = t1;
        t0 = (t0 + 0x1);
    }
    (((struct o11_uchar *)(a4))->v) = (*(signed char *)((t2 + 0x0)));
    if ((*(signed char *)((a4 + 0x10))) != 0) {
        (((struct o12_uchar *)(a4))->v) = ((*(signed char *)(((t2 + 0x1) + 0x0))) & 0x3);
        (((struct o13_uchar *)(a4))->v) = (((unsigned int)(unsigned char)(*(signed char *)(((t2 + 0x1) + 0x0))) >> 2) & 0x3);
    } else {
        (((struct o12_uchar *)(a4))->v) = (*(signed char *)((0x8C0997FC + ((unsigned char)(*(signed char *)(((t2 + 0x1) + 0x0))) & 0xF))));
        (((struct o13_uchar *)(a4))->v) = 0x0;
    }
    if (((((struct o10C4_int *)((*(int *)0x8C4FBF28)))->v)) == 1) {
        t0 = 0x8C4FBF28;
        t1 = (t2 + 0x1);
        t3 = (a4 + 0x14);
        for (;;) {
            if ((unsigned int)t3 >= (unsigned int)(a4 + 0x33)) {
                break;
            }
            t0 = (*(signed char *)((t1 + 0x0)));
            t1 = (t1 + 0x1);
            *(unsigned char *)((t3 + 0x0)) = t0;
            t3 = (t3 + 0x1);
        }
        t3 = t0;
        t0 = t1;
    } else {
        t1 = 0x8C4FBF28;
        t4 = ((t2 + 0x1) + 0x1);
        t2 = (a4 + 0x14);
        for (;;) {
            if ((unsigned int)t2 >= (unsigned int)(a4 + 0x32)) {
                break;
            }
            t1 = (*(signed char *)((t4 + 0x0)));
            t4 = (t4 + 0x1);
            *(unsigned char *)((t2 + 0x0)) = t1;
            t2 = (t2 + 0x1);
        }
        (((struct o32_uchar *)(a4))->v) = 0x0;
        t3 = t1;
        t0 = t4;
    }
    (((struct o33_uchar *)(a4))->v) = 0x0;
    t1 = t3;
    t2 = t0;
    t0 = (a4 + 0x34);
    for (;;) {
        if ((unsigned int)t0 >= (unsigned int)(a4 + 0x70)) {
            break;
        }
        t1 = (*(signed char *)((t2 + 0x0)));
        t2 = (t2 + 0x1);
        *(unsigned char *)((t0 + 0x0)) = t1;
        t0 = (t0 + 0x1);
    }
    (((struct o70_uchar *)(a4))->v) = 0x0;
    (((struct o74_ushort *)(a4))->v) = (((unsigned char)(*(signed char *)((t2 + 0x1))) << 8) | (unsigned char)(*(signed char *)((t2 + 0x0))));
    (((struct o76_ushort *)(a4))->v) = (((unsigned char)(*(signed char *)((t2 + 0x3))) << 8) | (unsigned char)(*(signed char *)((t2 + 0x2))));
    return 0x0;
}

int sdPstmSetPan(int a4, int a5, int a6, int a7)
{
    int stk[1];

    register int v0_4;
    register int v0_7;
    register int v0_2;
    register int v0_6;
    register int v0_3;
    register int v0_1;
    register int v0_5;
    register int v0_0;
    register int v0_8;
    v0_2 = a4;
    v0_0 = a5;
    v0_3 = a6;
    v0_1 = a7;
    *(unsigned char *)(((int)stk + 0)) = v0_0;
    v0_6 = *(int *)0x8C0912F0;
    v0_5 = v0_2;
    v0_0 = (0x0);
    v0_1 = (v0_1);
    v0_4 = (0x0);
    v0_2 = (v0_6);
    v0_5 = v0_5;
    if ((v0_6 != 0)) goto L_8C08EA56;
    v0_4 = (0xD000001);
    L_8C08EB4E:;
    if ((v0_4 == 0)) goto L_8C08EB5A;
    FUN_8c06c06c(0x8C08EA2C, v0_4);
    L_8C08EB5A:;
    return v0_4;
    L_8C08EA56:;
    if ((v0_5 != 0)) goto L_8C08EA60;
    v0_4 = (0x7000103);
    goto L_8C08EB4E;
    L_8C08EA60:;
    v0_6 = (v0_0);
    v0_7 = ((((*(signed char *)((v0_5 + 0x0))) * 0x350) + (*(int *)((v0_2 + 0x4)))));
    v0_8 = (((signed char)v0_3 << 8));
    L_8C08EA72:;
    v0_3 = *(signed char *)(((int)stk + 0));
    v0_2 = (v0_3);
    if ((v0_3 == v0_6)) goto L_8C08EA7E;
    if ((v0_2 != -1)) goto L_8C08EB46;
    L_8C08EA7E:;
    *(unsigned int *)((((0x8C + v0_7) + (((v0_6 << 2) << 2) << 1)) + 0x4)) = v0_8;
    v0_4 = ((((v0_6 << 2) << 2) << 1));
    if ((v0_1 != 0)) goto L_8C08EAAC;
    *(unsigned int *)((((0x10C + v0_7) + v0_4) + 0x4)) = (*(int *)((((0x8C + v0_7) + v0_4) + 0x4)));
    *(unsigned int *)((((0x18C + v0_7) + v0_4) + 0x4)) = v0_0;
    L_8C08EB24:;
    v0_2 = *(int *)((((0x10C + v0_7) + v0_4) + 0x4));
    v0_3 = (v0_2);
    if (((int)v0_2 >= 0)) goto L_8C08EB34;
    v0_3 = ((v0_3 + 0xFF));
    L_8C08EB34:;
    v0_2 = FUN_8c08d1fc(v0_5, v0_6, ((int)v0_3 >> 8));
    v0_4 = (v0_2);
    if ((v0_2 != 0)) goto L_8C08EB4E;
    L_8C08EB46:;
    v0_2 = (int)(v0_6 + 0x1) < (int)0x4;
    v0_6 = ((v0_6 + 0x1));
    if (v0_2) goto L_8C08EA72;
    goto L_8C08EB4E;
    L_8C08EAAC:;
    if (((int)v0_1 >= 0)) goto L_8C08EAB6;
    v0_4 = (0x3000001);
    goto L_8C08EB4E;
    L_8C08EAB6:;
    sdUtilCalculationFade((*(int *)((((0x10C + v0_7) + v0_4) + 0x4))), (*(int *)((((0x8C + v0_7) + v0_4) + 0x4))), v0_1, (((0x18C + v0_7) + v0_4) + 0x4));
    if (((*(int *)((((0x18C + v0_7) + v0_4) + 0x4))) == 0)) goto L_8C08EB14;
    *(unsigned int *)((((0x10C + v0_7) + v0_4) + 0x4)) = ((*(int *)((((0x10C + v0_7) + v0_4) + 0x4))) + (*(int *)((((0x18C + v0_7) + v0_4) + 0x4))));
    goto L_8C08EB24;
    L_8C08EB14:;
    *(unsigned int *)((((0x10C + v0_7) + v0_4) + 0x4)) = (*(int *)((((0x8C + v0_7) + v0_4) + 0x4)));
    goto L_8C08EB24;
}

int FUN_8c08ece0(int a4, int a5, int a6, int a7)
{
    int stk[1];

    register int v0_4;
    register int v0_7;
    register int v0_2;
    register int v0_6;
    register int v0_3;
    register int v0_1;
    register int v0_5;
    register int v0_0;
    register int v0_8;
    v0_2 = a4;
    v0_0 = a5;
    v0_3 = a6;
    v0_1 = a7;
    *(unsigned char *)(((int)stk + 0)) = v0_0;
    v0_6 = *(int *)0x8C0912F0;
    v0_5 = v0_2;
    v0_0 = (0x0);
    v0_1 = (v0_1);
    v0_4 = (0x0);
    v0_2 = (v0_6);
    v0_5 = v0_5;
    if ((v0_6 != 0)) goto L_8C08ED0A;
    v0_4 = (0xD000001);
    L_8C08EE02:;
    if ((v0_4 == 0)) goto L_8C08EE0E;
    FUN_8c06c06c(0x8C08ECE0, v0_4);
    L_8C08EE0E:;
    return v0_4;
    L_8C08ED0A:;
    if ((v0_5 != 0)) goto L_8C08ED14;
    v0_4 = (0x7000103);
    goto L_8C08EE02;
    L_8C08ED14:;
    v0_6 = (v0_0);
    v0_7 = ((((*(signed char *)((v0_5 + 0x0))) * 0x350) + (*(int *)((v0_2 + 0x4)))));
    v0_8 = (((signed char)v0_3 << 8));
    L_8C08ED26:;
    v0_3 = *(signed char *)(((int)stk + 0));
    v0_2 = (v0_3);
    if ((v0_3 == v0_6)) goto L_8C08ED32;
    if ((v0_2 != -1)) goto L_8C08EDFA;
    L_8C08ED32:;
    *(unsigned int *)((((0x8C + v0_7) + (((v0_6 << 2) << 2) << 1)) + 0x0)) = v0_8;
    v0_4 = ((((v0_6 << 2) << 2) << 1));
    if ((v0_1 != 0)) goto L_8C08ED60;
    *(unsigned int *)((((0x10C + v0_7) + v0_4) + 0x0)) = (*(int *)((((0x8C + v0_7) + v0_4) + 0x0)));
    *(unsigned int *)((((0x18C + v0_7) + v0_4) + 0x0)) = v0_0;
    L_8C08EDD8:;
    v0_2 = *(int *)((((0x10C + v0_7) + v0_4) + 0x0));
    v0_3 = (v0_2);
    if (((int)v0_2 >= 0)) goto L_8C08EDE8;
    v0_3 = ((v0_3 + 0xFF));
    L_8C08EDE8:;
    v0_2 = sdDrvPstmSetVol(v0_5, v0_6, ((int)v0_3 >> 8));
    v0_4 = (v0_2);
    if ((v0_2 != 0)) goto L_8C08EE02;
    L_8C08EDFA:;
    v0_2 = (int)(v0_6 + 0x1) < (int)0x4;
    v0_6 = ((v0_6 + 0x1));
    if (v0_2) goto L_8C08ED26;
    goto L_8C08EE02;
    L_8C08ED60:;
    if (((int)v0_1 >= 0)) goto L_8C08ED6A;
    v0_4 = (0x3000001);
    goto L_8C08EE02;
    L_8C08ED6A:;
    sdUtilCalculationFade((*(int *)((((0x10C + v0_7) + v0_4) + 0x0))), (*(int *)((((0x8C + v0_7) + v0_4) + 0x0))), v0_1, ((0x18C + v0_7) + v0_4));
    if (((*(int *)((((0x18C + v0_7) + v0_4) + 0x0))) == 0)) goto L_8C08EDC8;
    *(unsigned int *)((((0x10C + v0_7) + v0_4) + 0x0)) = ((*(int *)((((0x10C + v0_7) + v0_4) + 0x0))) + (*(int *)((((0x18C + v0_7) + v0_4) + 0x0))));
    goto L_8C08EDD8;
    L_8C08EDC8:;
    *(unsigned int *)((((0x10C + v0_7) + v0_4) + 0x0)) = (*(int *)((((0x8C + v0_7) + v0_4) + 0x0)));
    goto L_8C08EDD8;
}

int vmsfs_findnext_ex(int a4, int a5, int a6)
{
    int stk[13];

    register int v0_1;
    register int v0_6;
    register int v0_5;
    register int v0_3;
    register int v0_7;
    register int v0_0;
    register int v0_2;
    register int v0_4;
    register int v0_8;
    register int R7;
    v0_5 = a4;
    v0_6 = a5;
    v0_7 = a6;
    *(unsigned int *)(((int)stk + 0)) = v0_6;
    *(unsigned int *)(((int)stk + 4)) = (v0_5 * 0x148);
    v0_1 = (v0_5);
    v0_2 = (((v0_5 * 0x148) + 0x8C4E85A8));
    v0_0 = (v0_7);
    if (((*(signed char *)((((v0_5 * 0x148) + 0x8C4E85A8) + 0x2))) == 0)) goto L_8C071EAA;
    v0_3 = (vmsio_isready(v0_1)) != 0;
    if (v0_3) goto L_8C071E94;
    vmsfs_unmount(v0_1);
    L_8C071EAA:;
    v0_1 = (0xFFFFFF01);
    L_8C071F8C:;
    return v0_1;
    L_8C071E94:;
    v0_3 = (vmsio_ismount(v0_1)) == 0;
    if (v0_3) goto L_8C071EAA;
    if (((*(signed char *)((((*(int *)(((int)stk + 4))) + 0x8C4E85A8) + 0x8))) != 0)) goto L_8C071EB0;
    goto L_8C071EAA;
    L_8C071EB0:;
    v0_3 = (int)(buIsFormat(v0_1)) >= 0;
    if (v0_3) goto L_8C071EC0;
    v0_1 = (0xFFFFFF03);
    goto L_8C071F8C;
    L_8C071EC0:;
    v0_5 = direntry(v0_1, (*(int *)((v0_2 + 0x18))));
    v0_3 = (0x0);
    v0_4 = (0x0);
    v0_1 = (0x1);
    v0_5 = (v0_5);
    v0_6 = ((*(int *)((v0_2 + 0x18))));
    L_8C071F1C:;
    if (!(((int)v0_6 < (int)(*(int *)(((*(int *)((v0_2 + 0x1C))) + 0x30)))))) goto L_8C071F24;
    *(unsigned int *)((v0_2 + 0x18)) = ((*(int *)((v0_2 + 0x18))) + 0x1);
    v0_8 = *(signed char *)((v0_5 + 0x0));
    v0_7 = ((unsigned char)v0_8);
    R7 = (v0_8);
    if (((unsigned char)v0_8 == 51)) goto L_8C071EEA;
    if ((v0_7 != 0xCC)) goto L_8C071F18;
    goto L_8C071EEA;
    L_8C071F24:;
    if ((v0_4 != 0)) goto L_8C071F2E;
    v0_1 = (0xFFFFFF05);
    goto L_8C071F8C;
    L_8C071F2E:;
    v0_6 = *(int *)(((int)stk + 0));
    v0_4 = ((v0_6 + 0xC));
    v0_6 = (v0_6);
    v0_7 = ((v0_5 + 0x4));
    L_8C071F40:;
    if (((unsigned int)v0_6 < (unsigned int)v0_4)) goto L_8C071F3A;
    *(unsigned char *)((v0_4 + 0x0)) = v0_3;
    set_file_info(v0_5, (((int)stk + 0) + 0x8), v0_7, R7);
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)(((int)stk + 48))) * ((*(int *)(((*(int *)((v0_2 + 0x1C))) + 0x2C))) + 0x1));
    *(unsigned short *)((v0_0 + 0x4)) = (*(int *)(((int)stk + 48)));
    *(unsigned char *)((v0_0 + 0x6)) = (*(signed char *)(((int)stk + 12)));
    *(unsigned char *)((v0_0 + 0x7)) = (*(signed char *)(((int)stk + 18)));
    *(unsigned short *)((v0_0 + 0x8)) = (*(short *)(((int)stk + 16)));
    if (((*(int *)(((int)stk + 12))) != 0xCC)) goto L_8C071F7A;
    v0_1 = (v0_1);
    L_8C071F7C:;
    *(unsigned char *)((v0_0 + 0x6)) = v0_1;
    get_vmstime((v0_0 + 0xA), (((int)stk + 0) + 0x28));
    v0_1 = (0x0);
    goto L_8C071F8C;
    L_8C071F7A:;
    v0_1 = (v0_3);
    goto L_8C071F7C;
    L_8C071F3A:;
    *(unsigned char *)((v0_6 + 0x0)) = (*(signed char *)((v0_7 + 0x0)));
    v0_6 = ((v0_6 + 0x1));
    v0_7 = ((v0_7 + 0x1));
    goto L_8C071F40;
    L_8C071EEA:;
    v0_4 = (v0_1);
    goto L_8C071F24;
    L_8C071F18:;
    v0_5 = ((v0_5 + 0x20));
    v0_6 = ((v0_6 + 0x1));
    goto L_8C071F1C;
}
