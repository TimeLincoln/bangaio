/* Straight-line functions with calls and guards (batch gen_ef): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
int FUN_8c06c06c(int, int);
int buIsFormat(int);
int get_fat(int, int, int);
int get_vmstime(int, int);
int search_dir(int, int, int);
int vmsfs_diskfree(int, int);
int vmsfs_fclose(int, int);
int vmsfs_fopen(int, int, int);
int vmsfs_memcmp(int, int);
int vmsfs_read_retry(int, int, int);
int vmsfs_unmount(int);
int vmsfs_xcreate(int, int, int, int);
int vmsfs_xwrite1(int, int);
int vmsio_ismount(int);
int vmsio_isready(int);
int vmsfs_save_exec_file(int a4, int a5, int a6, int a7, int a8, int a9);
int sdPstmSetBasePrm(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11);
int vmsfs_save_exec_file_verify(int a4, int a5, int a6, int a7, int a8, int a9);
int vmsfs_fread1(int a4, int a5);
int vmsfs_fgetinfo(int a4, int a5, int a6);

int vmsfs_save_exec_file(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[5];
    register int t0;
    register int t10;
    register int t11;
    register int t36;
    register int t5;
    register int t30;
    register int t8;
    register int t13;
    register int t31;
    register int t42;
    register int t7;

    *(unsigned int *)(((int)stk + 16)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a6;
    t0 = vmsfs_diskfree(a4, 0x1);
    t42 = t0;
    if ((int)t0 >= 0) {
        t36 = 0xFFFFFF04;
        if ((unsigned int)t0 < (unsigned int)a7) {
        } else {
            if ((0x80000000 & a9) != 0) {
                *(int *)((int)stk + 4) = a9;
                *(int *)((int)stk + 0) = a8;
                t31 = (vmsfs_save_exec_file_verify(a4, (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 12))), a7, a8, a9));
            } else {
                t5 = vmsfs_xcreate(a4, (*(int *)(((int)stk + 16))), a8, ((int)stk + 8));
                t30 = t5;
                if ((int)t5 >= 0) {
                    *(unsigned char *)(((*(int *)(((int)stk + 8))) + 0x1)) = a9;
                    t7 = *(int *)(((int)stk + 12));
                    *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x30)) = 0x1;
                    t8 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x4));
                    *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x34)) = ((*(int *)((((((t8 << 2) + t8) << 2) << 2) + 0x8C091350))) + a7);
                    if ((unsigned int)0x0 < (unsigned int)a7) {
                        t10 = 0x0;
                        t11 = t7;
                        for (;;) {
                            t13 = vmsfs_xwrite1((*(int *)(((int)stk + 8))), t11);
                            if ((int)t13 >= 0) {
                                t10 = (t10 + 0x1);
                                t11 = (t11 + 0x200);
                                if ((unsigned int)t10 >= (unsigned int)a7) {
                                    break;
                                }
                                continue;
                            }
                            vmsfs_fclose((*(int *)(((int)stk + 8))), 0x0);
                            return t13;
                        }
                    }
                    vmsfs_fclose((*(int *)(((int)stk + 8))), 0x0);
                    t30 = 0x0;
                }
                t31 = t30;
            }
            t36 = t31;
        }
        return t36;
    }
    return t42;
}

int sdPstmSetBasePrm(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11)
{
    int stk[3];
    register int t8;
    register int t6;
    register int t7;
    register int t5;
    register int t2;
    register int t1;
    register int t9;
    register int t46;
    register int t0;
    register int t33;
    register int t22;

    t0 = *(int *)0x8C0912F0;
    t46 = 0xD000001;
    if (t0 == 0) {
    } else {
        t33 = 0x7000103;
        if (a4 == 0) {
        } else {
            t22 = 0x3000001;
            if (((signed char)a5 != -1) && (((int)(signed char)a5 < 0) || ((int)(signed char)a5 >= (int)0x4))) {
            } else {
                t1 = *(signed char *)((a4 + 0x0));
                t2 = *(int *)((t0 + 0x4));
                t5 = 0x28;
                t6 = t0;
                t7 = t2;
                t8 = 0x350;
                t9 = 0x0;
                for (;;) {
                    if ((int)t9 >= (int)0x4) {
                        break;
                    }
                    if (((signed char)a5 == t9) || (t5 = (signed char)a5, t5 == -1)) {
                        t6 = t9;
                        t6 = (t6 << 2);
                        t8 = ((t1 * 0x350) + t2);
                        t6 = (t6 << 2);
                        t8 = (t8 + 0xC);
                        t6 = (t6 << 1);
                        t7 = (signed char)a7;
                        t8 = (t8 + t6);
                        *(unsigned int *)((t8 + 0x4)) = t7;
                        t8 = ((t1 * 0x350) + t2);
                        t8 = (t8 + 0xC);
                        t7 = (signed char)a6;
                        t8 = (t8 + t6);
                        *(unsigned int *)((t8 + 0x0)) = t7;
                        t5 = 0x1C;
                        t8 = ((t1 * 0x350) + t2);
                        t7 = (*(signed char *)((((int)stk + 0) + t5)));
                        t8 = (t8 + 0xC);
                        t8 = (t8 + t6);
                        *(unsigned int *)((t8 + 0x8)) = t7;
                        t5 = 0x20;
                        t8 = ((t1 * 0x350) + t2);
                        t7 = (*(signed char *)((((int)stk + 0) + t5)));
                        t8 = (t8 + 0xC);
                        t8 = (t8 + t6);
                        *(unsigned int *)((t8 + 0x10)) = t7;
                        t5 = 0x24;
                        t8 = ((t1 * 0x350) + t2);
                        t7 = (*(signed char *)((((int)stk + 0) + t5)));
                        t8 = (t8 + 0xC);
                        t6 = (t6 + t8);
                        *(unsigned int *)((t6 + 0x14)) = t7;
                        t5 = ((short)(a11 >> 0));
                        t6 = t9;
                        t6 = (t6 << 1);
                        if (t5 == -1) {
                            t7 = 0x20C;
                            t7 = (t7 + ((t1 * 0x350) + t2));
                            t6 = (t6 + t7);
                            *(unsigned short *)((t6 + 0x0)) = 0xFFFFFFFF;
                        } else {
                            t7 = 0x20C;
                            t7 = (t7 + ((t1 * 0x350) + t2));
                            t6 = (t6 + t7);
                            *(unsigned short *)((t6 + 0x0)) = ((((short)(a11 >> 0)) >> 1) >> 1);
                        }
                        t8 = 0x214;
                        t5 = 0x2C;
                        t7 = (*(signed char *)((((int)stk + 0) + t5)));
                        t8 = (t8 + ((t1 * 0x350) + t2));
                        t8 = (t8 + t9);
                        *(unsigned char *)((t8 + 0x0)) = t7;
                    }
                    t9 = (t9 + 0x1);
                }
                t22 = 0x0;
            }
            t33 = t22;
        }
        t46 = t33;
    }
    if (t46 != 0) {
        FUN_8c06c06c(0x8C08E918, t46);
    }
    return t46;
}

int vmsfs_save_exec_file_verify(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[3];

    register int v0_2;
    register int v0_4;
    register int v0_1;
    register int v0_0;
    register int v0_5;
    register int v0_3;
    register int v0_6;
    register int v0_7;
    v0_1 = a4;
    v0_2 = a5;
    v0_3 = a6;
    v0_0 = a7;
    *(unsigned int *)(((int)stk + 4)) = v0_2;
    *(unsigned int *)(((int)stk + 8)) = v0_3;
    v0_2 = vmsfs_xcreate(v0_1, (*(int *)(((int)stk + 4))), a8, ((int)stk + 0));
    v0_0 = (v0_0);
    v0_4 = (v0_2);
    v0_1 = (v0_1);
    if (((int)v0_2 < 0)) goto L_8C073E3E;
    *(unsigned char *)(((*(int *)(((int)stk + 0))) + 0x1)) = a9;
    v0_3 = *(int *)(((int)stk + 8));
    *(unsigned int *)((((v0_1 * 0x148) + 0x8C4E85A8) + 0x30)) = 0x1;
    v0_2 = *(int *)((((v0_1 * 0x148) + 0x8C4E85A8) + 0x4));
    *(unsigned int *)((((v0_1 * 0x148) + 0x8C4E85A8) + 0x34)) = ((v0_0 << 1) + (*(int *)((((((v0_2 << 2) + v0_2) << 2) << 2) + 0x8C091350))));
    v0_2 = (0x0);
    v0_5 = (v0_3);
    v0_3 = (0x200);
    if (((unsigned int)0x0 >= (unsigned int)v0_0)) goto L_8C073DDE;
    L_8C073DC8:;
    v0_6 = vmsfs_xwrite1((*(int *)(((int)stk + 0))), v0_5);
    v0_4 = (v0_6);
    if (((int)v0_6 < 0)) goto L_8C073E36;
    v0_4 = (unsigned int)(v0_2 + 0x1) < (unsigned int)v0_0;
    v0_2 = ((v0_2 + 0x1));
    v0_5 = ((v0_5 + v0_3));
    if (v0_4) goto L_8C073DC8;
    L_8C073DDE:;
    vmsfs_fclose((*(int *)(((int)stk + 0))), 0x0);
    v0_2 = vmsfs_fopen(v0_1, (*(int *)(((int)stk + 4))), ((int)stk + 0));
    v0_4 = (v0_2);
    if (((int)v0_2 < 0)) goto L_8C073E3E;
    v0_2 = ((*(int *)(((int)stk + 8))));
    v0_5 = (0x0);
    v0_6 = (((((v0_1 << 8) << 2) << 1) + 0x8C4E9008));
    if (((unsigned int)0x0 >= (unsigned int)v0_0)) goto L_8C073E34;
    v0_1 = (0xFFFFFF10);
    L_8C073E0E:;
    v0_7 = vmsfs_fread1((*(int *)(((int)stk + 0))), v0_6);
    v0_4 = (v0_7);
    if (((int)v0_7 < 0)) goto L_8C073E36;
    v0_4 = (vmsfs_memcmp(v0_6, v0_2)) == 0;
    if (v0_4) goto L_8C073E2C;
    v0_4 = (v0_1);
    L_8C073E36:;
    vmsfs_fclose((*(int *)(((int)stk + 0))), 0x0);
    L_8C073E3E:;
    return v0_4;
    L_8C073E2C:;
    v0_4 = (unsigned int)(v0_5 + 0x1) < (unsigned int)v0_0;
    v0_2 = ((v0_2 + v0_3));
    v0_5 = ((v0_5 + 0x1));
    if (v0_4) goto L_8C073E0E;
    L_8C073E34:;
    v0_4 = (0x0);
    goto L_8C073E36;
}

int vmsfs_fread1(int a4, int a5)
{
    int stk[1];

    register int v0_1;
    register int v0_0;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int R6;
    v0_1 = a4;
    v0_0 = a5;
    *(unsigned int *)(((int)stk + 0)) = v0_0;
    v0_2 = (vmsio_isready((*(int *)((v0_1 + 0x28))))) != 0;
    v0_0 = (v0_1);
    if (v0_2) goto L_8C0719B2;
    vmsfs_unmount((*(int *)((v0_0 + 0x28))));
    L_8C0719CC:;
    v0_1 = (0xFFFFFF01);
    L_8C071A72:;
    return v0_1;
    L_8C0719B2:;
    v0_1 = (vmsio_ismount((*(int *)((v0_0 + 0x28))))) == 0;
    if (v0_1) goto L_8C0719CC;
    if (((*(signed char *)((((*(int *)((v0_0 + 0x28))) * 0x148) + 0x8C4E85B0))) != 0)) goto L_8C0719FC;
    goto L_8C0719CC;
    L_8C0719FC:;
    v0_1 = (int)(buIsFormat((*(int *)((v0_0 + 0x28))))) >= 0;
    if (v0_1) goto L_8C071A0C;
    v0_1 = (0xFFFFFF03);
    goto L_8C071A72;
    L_8C071A0C:;
    v0_1 = (0x40);
    v0_2 = ((*(int *)((v0_0 + 0x28))));
    if ((((((struct o40_int *)(v0_0))->v)) != 0xFFFA)) goto L_8C071A24;
    if (((*(int *)((v0_0 + 0x34))) == 0)) goto L_8C071A2A;
    v0_1 = (0xFFFF0000);
    goto L_8C071A72;
    L_8C071A2A:;
    v0_1 = (0x0);
    goto L_8C071A72;
    L_8C071A24:;
    if (((*(int *)((v0_0 + 0x34))) != 0)) goto L_8C071A2E;
    goto L_8C071A2A;
    L_8C071A2E:;
    if (((*(int *)((v0_0 + v0_1))) == 0xFFFC)) goto L_8C071A3E;
    if (!(((*(int *)((v0_0 + v0_1))) != 0xFFFF))) goto L_8C071A3E;
    v0_1 = *(int *)((v0_0 + v0_1));
    v0_3 = vmsfs_read_retry(v0_2, v0_1, (*(int *)(((int)stk + 0))));
    v0_4 = (v0_1);
    v0_1 = (v0_3);
    if (((int)v0_3 >= 0)) goto L_8C071A5A;
    v0_1 = (v0_1);
    goto L_8C071A72;
    L_8C071A3E:;
    v0_1 = (0xFFFFFF41);
    goto L_8C071A72;
    L_8C071A5A:;
    (((struct o40_uint *)(v0_0))->v) = (unsigned short)(get_fat(v0_2, v0_4, R6));
    v0_1 = *(int *)((v0_0 + 0x34));
    *(unsigned int *)((v0_0 + 0x34)) = (v0_1 - 1);
    v0_1 = ((v0_1 - 1));
    goto L_8C071A72;
}

int vmsfs_fgetinfo(int a4, int a5, int a6)
{
    int stk[14];
    register int t34;
    register int t1;
    register int t3;
    register int t6;
    register int t8;
    int t4;
    register int t5;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = (a4 * 0x148);
    *(unsigned int *)(((int)stk + 0)) = ((a4 * 0x148) + 0x8C4E85A8);
    t34 = 0xFFFFFF01;
    if ((*(signed char *)((((a4 * 0x148) + 0x8C4E85A8) + 0x2))) != 0) {
        t1 = vmsio_isready(a4);
        if (t1 == 0) {
            vmsfs_unmount(a4);
            return 0xFFFFFF01;
        } else {
            t3 = vmsio_ismount(a4);
            t34 = 0xFFFFFF01;
            if ((t3 != 0) && (t4 = *(int *)(((int)stk + 8)), t5 = *(signed char *)(((t4 + 0x8C4E85A8) + 0x8)), t5 != 0)) {
                t6 = buIsFormat(a4);
                t34 = 0xFFFFFF03;
                if ((int)t6 < 0) {
                } else {
                    t8 = search_dir(a4, (*(int *)(((int)stk + 4))), (((int)stk + 0) + 0xC));
                    t34 = 0xFFFFFF05;
                    if ((int)t8 < 0) {
                    } else {
                        *(unsigned int *)((a6 + 0x0)) = ((*(int *)(((int)stk + 52))) * ((*(int *)(((*(int *)(((*(int *)(((int)stk + 0))) + 0x1C))) + 0x2C))) + 0x1));
                        *(unsigned short *)((a6 + 0x4)) = (*(int *)(((int)stk + 52)));
                        *(unsigned char *)((a6 + 0x6)) = (*(int *)(((int)stk + 16)));
                        *(unsigned char *)((a6 + 0x7)) = (*(signed char *)(((int)stk + 22)));
                        *(unsigned short *)((a6 + 0x8)) = (*(short *)(((int)stk + 20)));
                        *(unsigned char *)((a6 + 0x6)) = ((((*(int *)(((int)stk + 16))) == 0xCC)) ? 1 : 0);
                        get_vmstime((a6 + 0xA), (((int)stk + 0) + 0x2C));
                        return 0x0;
                    }
                }
            }
        }
    }
    return t34;
}
