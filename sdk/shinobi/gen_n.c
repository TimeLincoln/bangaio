/* Straight-line functions with calls and guards (batch gen_n): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c0740e8(int, int);
int FUN_8c077508(int);
int buIsFormat(int);
int check_file_correct(int, int);
int check_isopen(void);
int direntry(int, int);
int get_vmstime(int, int);
int search_dir(int, int, int);
int vmsfs_c_progress(int, int, int, int);
int vmsfs_fgetinfo(int, int, int);
int vmsfs_unmount(int);
int vmsio_block_write(int, int, int);
int vmsio_ismount(int);
int vmsio_isready(int);
int write_sys(int);
int vmsfs_fgettime(int a4, int a5, int a6);
int vmsfs_rewrite_exec_file(int a4, int a5, int a6, int a7, int a8);
int syG2DmaReset(int a4);
int FUN_8c07755e(int a4);
int vmsfs_write_retry(int a4, int a5, int a6);
int vmsfs_fwrite(int a4, int a5, int a6, int a7);
int vmsfs_setvolume(int a4, int a5);
int vmsfs_fisexist(int a4, int a5);
int vmsfs_fsetparam(int a4, int a5, int a6);
int FUN_8c06c53e(int a4, int a5);

int vmsfs_fgettime(int a4, int a5, int a6)
{
    int stk[15];
    register int t12;
    register int t13;
    register int t9;
    register int t1;
    register int t3;
    register int t5;
    register int t7;
    register int t10;
    register int t11;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    if ((*(signed char *)(((a4 * 0x148) + 0x8C4E85AA))) != 0) {
        t1 = vmsio_isready(a4);
        if (t1 == 0) {
            vmsfs_unmount(a4);
            return 0xFFFFFF01;
        }
        t3 = vmsio_ismount(a4);
        if (t3 != 0) {
            if ((*(signed char *)(((a4 * 0x148) + 0x8C4E85B0))) == 0) {
                return 0xFFFFFF01;
            }
            t5 = buIsFormat(a4);
            if ((int)t5 < 0) {
                return 0xFFFFFF03;
            }
            *(volatile int *)(((int)stk + 0));
            t7 = check_isopen();
            if ((int)t7 < 0) {
                return 0xFFFFFF0B;
            }
            t9 = search_dir(a4, (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x10));
            if ((int)t9 < 0) {
                return 0xFFFFFF05;
            }
            t10 = direntry(a4, t9);
            t12 = (((int)stk + 0) + 0x8);
            t13 = (t10 + 0x10);
            for (;;) {
                if ((unsigned int)t12 >= (unsigned int)((((int)stk + 0) + 0x8) + 0x8)) {
                    break;
                }
                t11 = (*(signed char *)((t13 + 0x0)));
                t13 = (t13 + 0x1);
                *(unsigned char *)((t12 + 0x0)) = t11;
                t12 = (t12 + 0x1);
            }
            get_vmstime((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x8));
            return 0x0;
        }
        return 0xFFFFFF01;
    }
    return 0xFFFFFF01;
}

int vmsfs_rewrite_exec_file(int a4, int a5, int a6, int a7, int a8)
{
    int stk[6];
    register int t6;
    register int t9;
    register int t10;
    register int t11;
    register int t1;
    register int t34;
    register int t27;
    register int t8;
    register int t20;
    register int t13;
    register int t12;
    register int t41;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x30)) = 0x1;
    *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x34)) = a8;
    t1 = vmsfs_fgetinfo(a4, (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x4));
    t41 = t1;
    if ((int)t1 >= 0) {
        t34 = 0xFFFFFF0B;
        if ((unsigned char)(*(signed char *)(((int)stk + 10))) == 1) {
            t6 = *(short *)(((int)stk + 8));
            t27 = 0xFFFFFF00;
            if (((unsigned int)a7 < (unsigned int)(unsigned short)t6) && (((unsigned int)a8 <= (unsigned int)(unsigned short)t6) && ((unsigned int)(a7 + a8) <= (unsigned int)(unsigned short)t6))) {
                t8 = check_file_correct(a4, (*(int *)(((int)stk + 0))));
                t20 = t8;
                if ((int)t8 >= 0) {
                    t13 = 0x0;
                    if ((unsigned int)0x0 < (unsigned int)a8) {
                        t9 = 0x0;
                        t10 = a6;
                        t11 = a7;
                        for (;;) {
                            t12 = vmsfs_write_retry(a4, t11, t10);
                            if ((int)t12 < 0) {
                                break;
                            }
                            t9 = (t9 + 0x1);
                            t10 = (t10 + 0x200);
                            t11 = (t11 + 0x1);
                            if ((unsigned int)t9 >= (unsigned int)a8) {
                                return 0x0;
                            }
                        }
                        t13 = t12;
                    }
                    t20 = t13;
                }
                t27 = t20;
            }
            t34 = t27;
        }
        return t34;
    }
    return t41;
}

int syG2DmaReset(int a4)
{
    register int t0;

    t0 = *(int *)((a4 + 0x0));
    *(unsigned int *)((((t0 * 0x34) + ((*(int *)0x8C0997F4) + 0x4)) + 0x0)) = t0;
    *(unsigned int *)(((((*(int *)((a4 + 0x0))) * 0x34) + ((*(int *)0x8C0997F4) + 0x4)) + 0x28)) = 0x0;
    *(unsigned int *)(((((*(int *)((a4 + 0x0))) * 0x34) + ((*(int *)0x8C0997F4) + 0x4)) + 0x2C)) = 0x0;
    *(unsigned int *)(((((*(int *)((a4 + 0x0))) * 0x34) + ((*(int *)0x8C0997F4) + 0x4)) + 0x30)) = 0x0;
    *(unsigned int *)(((((*(int *)((a4 + 0x0))) * 0x34) + ((*(int *)0x8C0997F4) + 0x4)) + 0x4)) = 0x0;
    *(unsigned int *)(((((*(int *)((a4 + 0x0))) * 0x34) + ((*(int *)0x8C0997F4) + 0x4)) + 0x8)) = 0x0;
    *(unsigned int *)(((((*(int *)((a4 + 0x0))) * 0x34) + ((*(int *)0x8C0997F4) + 0x4)) + 0xC)) = 0x0;
    *(unsigned int *)(((((*(int *)((a4 + 0x0))) * 0x34) + ((*(int *)0x8C0997F4) + 0x4)) + 0x10)) = 0x0;
    *(unsigned int *)(((((*(int *)((a4 + 0x0))) * 0x34) + ((*(int *)0x8C0997F4) + 0x4)) + 0x14)) = 0x0;
    *(unsigned int *)(((((*(int *)((a4 + 0x0))) * 0x34) + ((*(int *)0x8C0997F4) + 0x4)) + 0x18)) = 0x3;
    *(unsigned int *)(((((*(int *)((a4 + 0x0))) * 0x34) + ((*(int *)0x8C0997F4) + 0x4)) + 0x1C)) = 0x0;
    *(unsigned int *)(((((*(int *)((a4 + 0x0))) * 0x34) + ((*(int *)0x8C0997F4) + 0x4)) + 0x20)) = 0x0;
    *(unsigned int *)(((((((*(int *)((a4 + 0x0))) << 2) << 2) << 1) + (*(int *)(((*(int *)0x8C0997F4) + 0x0)))) + 0x14)) = 0x0;
    return 0x0;
}

int FUN_8c07755e(int a4)
{
    register int t10;
    int t5;
    register int t6;
    register int t9;
    register int t11;
    register int t21;
    register int t25;
    register int t8;
    register int t13;
    register int t20;
    register int t1;

    t1 = FUN_8c077508((*(int *)(((a4 + 0x18) + 0xC))));
    *(unsigned int *)((a4 + 0x8)) = ((((t1 << 2) << 1) & 0xFFFFFFF8) | (FUN_8c077508((*(int *)(((a4 + 0x18) + 0x10))))));
    t5 = *(int *)(((a4 + 0x18) + 0x18));
    t8 = ((0x1 & t5) & 0x1);
    t6 = (int)(((unsigned int)t8 >> 1) | ((unsigned int)t8 << 31));
    t9 = *(int *)(((a4 + 0x18) + 0x8));
    t10 = *(int *)((a4 + 0x18));
    t11 = *(int *)(((a4 + 0x18) + 0x1C));
    if (((((unsigned int)t10 >> 16) & 0xFF00) != 0x500) && ((((unsigned int)t10 >> 16) & 0xFF00) != 0x600)) {
        t21 = (((unsigned int)t10 >> 16) & 0xFF00);
        t25 = ((((((((((t6 & 0xBFFFFFFF) | ((0x8 & t5) << 27)) & 0xC7FFFFFF) | (t9 & 0x38000000)) & 0xFBFFFFFF) | ((((~(t5 & 0x4)) & 0x4) << 16) << 8)) & 0xFDFFFFFF) | ((t5 & 0x10) << 21)) & 0xFF800000) | ((unsigned int)((unsigned int)t11 >> 2) >> 1));
        if (((((unsigned int)t10 >> 16) & 0xFF00) == 0x700) || ((((unsigned int)t10 >> 16) & 0xFF00) == 0x800)) {
            t13 = *(int *)((a4 + 0x4));
            t21 = (t13 & 0x30);
            t25 = (((t13 & 0x30) << 21) | (0xF81FFFFF & ((((((((((t6 & 0xBFFFFFFF) | ((0x8 & t5) << 27)) & 0xC7FFFFFF) | (t9 & 0x38000000)) & 0xFBFFFFFF) | ((((~(t5 & 0x4)) & 0x4) << 16) << 8)) & 0xFDFFFFFF) | ((t5 & 0x10) << 21)) & 0xFF800000) | ((unsigned int)((unsigned int)t11 >> 2) >> 1))));
        }
    } else {
        t20 = *(int *)((a4 + 0x4));
        t21 = (t20 & 0x3F);
        t25 = (((t20 & 0x3F) << 21) | (0xF81FFFFF & ((((((((((t6 & 0xBFFFFFFF) | ((0x8 & t5) << 27)) & 0xC7FFFFFF) | (t9 & 0x38000000)) & 0xFBFFFFFF) | ((((~(t5 & 0x4)) & 0x4) << 16) << 8)) & 0xFDFFFFFF) | ((t5 & 0x10) << 21)) & 0xFF800000) | ((unsigned int)((unsigned int)t11 >> 2) >> 1))));
    }
    *(unsigned int *)((a4 + 0xC)) = t25;
    return t21;
}

int vmsfs_write_retry(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    int t2;
    register int t3;

    t1 = (*(int *)0x8C4E616C);
    for (;;) {
        t2 = vmsio_block_write(a4, a5, a6);
        if (t2 != 0) {
            if (((*(int *)0x8C090720) != 0) && (t2 == 0xFFFFFF30)) {
                return 0xFFFFFF01;
            }
            *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x34)) = ((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x34))) + 0x1);
            t3 = t1 == 0;
            t1 = (t1 - 1);
            if (t3 && (t0 = *(int *)0x8C4E616C, t0 != -1)) {
                break;
            }
            continue;
        }
        break;
    }
    t0 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x30));
    t1 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x34));
    *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x30)) = (t0 + 0x1);
    vmsfs_c_progress(a4, (*(int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C4E6190) + 0x8))), ((t0 + 0x1) - 1), t1);
    t0 = 0x0;
    if (t2 != 0) {
        t1 = 0xFFFFFF01;
        if (t2 != 0xFFFFFF01) {
            t3 = 0xFFFFFF40;
            if (t2 != 0xFFFFFF40) {
                t3 = 0xFFFF0000;
            }
            t1 = t3;
        }
        return t1;
    }
    return t0;
}

int vmsfs_fwrite(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t3;
    register int t5;
    register int t6;
    register int t1;
    register int t4;
    register int t7;
    register int t0;

    t0 = 0xFFFFFF00;
    if (a4 != 0) {
        t1 = 0xFFFFFF01;
        if ((*(signed char *)(((((*(int *)((a4 + 0x28))) * 0x148) + 0x8C4E85A8) + 0x2))) == 0) {
        } else {
            t2 = *(int *)((a4 + 0x4));
            t3 = 0;
            if (t2 != 1) {
                if (t2 == 2) {
                    t2 = 0x8C071816;
                    t3 = 1;
                }
            } else {
                t2 = 0x8C0716FA;
                t3 = 1;
            }
            if (t3) {
                t3 = *(int *)((a4 + 0x28));
                *(unsigned int *)(((0x8C4E85A8 + (t3 * 0x148)) + 0x30)) = 0x1;
                *(unsigned int *)(((0x8C4E85A8 + (t3 * 0x148)) + 0x34)) = a6;
                t4 = 0x0;
                if ((int)a6 > 0) {
                    t5 = 0x0;
                    t6 = a5;
                    for (;;) {
                        t7 = ((int (*)(int, int, int, int))(t2))(a4, t6, (t3 * 0x148), a7);
                        if ((int)t7 < 0) {
                            break;
                        }
                        t5 = (t5 + 0x1);
                        t6 = (t6 + 0x200);
                        if ((int)t5 >= (int)a6) {
                            return 0x0;
                        }
                    }
                    t4 = t7;
                }
                t2 = t4;
            } else {
                t2 = 0xFFFFFF0B;
            }
            t1 = t2;
        }
        return t1;
    }
    return t0;
}

int vmsfs_setvolume(int a4, int a5)
{
    int stk[2];
    register int t11;
    register int t8;
    register int t9;
    register int t13;
    register int t14;
    register int t1;
    register int t3;
    int t4;
    register int t6;
    register int t5;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = (a4 * 0x148);
    if ((*(signed char *)((((a4 * 0x148) + 0x8C4E85A8) + 0x2))) != 0) {
        t1 = vmsio_isready(a4);
        if (t1 == 0) {
            vmsfs_unmount(a4);
            return 0xFFFFFF01;
        }
        t3 = vmsio_ismount(a4);
        if ((t3 != 0) && (t4 = *(int *)(((int)stk + 4)), t5 = *(signed char *)(((t4 + 0x8C4E85A8) + 0x8)), t5 != 0)) {
            t6 = buIsFormat(a4);
            if ((int)t6 < 0) {
                return 0xFFFFFF03;
            }
            t8 = ((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x20))) + 0x10);
            t9 = 0x0;
            for (;;) {
                if ((int)t9 >= (int)0x20) {
                    break;
                }
                *(unsigned char *)((t8 + 0x0)) = 0x0;
                t8 = (t8 + 0x1);
                t9 = (t9 + 0x1);
            }
            t13 = ((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x20))) + 0x10);
            t14 = 0x0;
            for (;;) {
                if ((int)t14 >= (int)0x20) {
                    break;
                }
                t11 = (*(int *)(((int)stk + 0)));
                t14 = (t14 + 0x1);
                t11 = (t11 + 0x1);
                *(unsigned int *)(((int)stk + 0)) = t11;
                t11 = (t11 - 1);
                *(unsigned char *)((t13 + 0x0)) = ((*(signed char *)((t11 + 0x0))));
                t13 = (t13 + 0x1);
            }
            return write_sys(a4);
        }
        return 0xFFFFFF01;
    }
    return 0xFFFFFF01;
}

int vmsfs_fisexist(int a4, int a5)
{
    int stk[12];
    register int t1;
    register int t3;
    register int t5;
    register int t7;

    *(unsigned int *)(((int)stk + 0)) = a5;
    if ((*(signed char *)(((a4 * 0x148) + 0x8C4E85AA))) != 0) {
        t1 = vmsio_isready(a4);
        if (t1 == 0) {
            vmsfs_unmount(a4);
            return 0xFFFFFF01;
        }
        t3 = vmsio_ismount(a4);
        if (t3 != 0) {
            if ((*(signed char *)(((a4 * 0x148) + 0x8C4E85B0))) == 0) {
                return 0xFFFFFF01;
            }
            t5 = buIsFormat(a4);
            if ((int)t5 < 0) {
                return 0xFFFFFF03;
            }
            t7 = search_dir(a4, (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x4));
            if ((int)t7 >= 0) {
                return 0x0;
            }
            return 0xFFFFFF05;
        }
        return 0xFFFFFF01;
    }
    return 0xFFFFFF01;
}

int vmsfs_fsetparam(int a4, int a5, int a6)
{
    int stk[2];
    register int t3;
    register int t7;
    register int t11;

    *(unsigned short *)(((int)stk + 4)) = a5;
    *(unsigned char *)(((int)stk + 0)) = a6;
    if (a4 == 0) {
        return 0xFFFFFF00;
    }
    if ((*(signed char *)((((*(int *)((a4 + 0x28))) * 0x148) + 0x8C4E85AA))) != 0) {
        t3 = vmsio_isready((*(int *)((a4 + 0x28))));
        if (t3 == 0) {
            vmsfs_unmount((*(int *)((a4 + 0x28))));
            return 0xFFFFFF01;
        }
        t7 = vmsio_ismount((*(int *)((a4 + 0x28))));
        if (t7 != 0) {
            if ((*(signed char *)((((*(int *)((a4 + 0x28))) * 0x148) + 0x8C4E85B0))) == 0) {
                return 0xFFFFFF01;
            }
            t11 = buIsFormat((*(int *)((a4 + 0x28))));
            if ((int)t11 < 0) {
                return 0xFFFFFF03;
            }
            *(unsigned short *)((a4 + 0x2)) = (*(short *)(((int)stk + 4)));
            *(unsigned char *)((a4 + 0x1)) = (*(signed char *)(((int)stk + 0)));
            return 0x0;
        }
        return 0xFFFFFF01;
    }
    return 0xFFFFFF01;
}

int FUN_8c06c53e(int a4, int a5)
{
    int stk[4];

    register int v0_2;
    register int v0_0;
    register int v0_1;
    register int v0_3;
    register int v0_4;
    v0_0 = a4;
    v0_3 = a5;
    v0_4 = FUN_8c0740e8(v0_0, ((int)stk + 0));
    v0_2 = (v0_4);
    v0_1 = (v0_3);
    v0_0 = (v0_4);
    v0_3 = ((*(int *)(((int)stk + 8))));
    if ((v0_4 == 0)) goto L_8C06C56E;
    if ((v0_2 == 1)) goto L_8C06C572;
    if ((v0_2 == 2)) goto L_8C06C57C;
    if ((v0_2 == 3)) goto L_8C06C582;
    if ((v0_2 == 4)) goto L_8C06C586;
    if ((v0_2 == -1)) goto L_8C06C58A;
    L_8C06C5EE:;
    return v0_0;
    L_8C06C58A:;
    *(unsigned int *)((v0_1 + 0x4)) = (*(int *)(((int)stk + 4)));
    v0_3 = *(int *)(((int)stk + 0));
    v0_2 = (v0_3);
    v0_0 = (0x5);
    if ((v0_3 == 0)) goto L_8C06C5BE;
    if ((v0_2 == 1)) goto L_8C06C5C4;
    if ((v0_2 == 2)) goto L_8C06C5C8;
    if ((v0_2 == 3)) goto L_8C06C5CC;
    if ((v0_2 == 4)) goto L_8C06C5D0;
    if ((v0_2 == 5)) goto L_8C06C5D4;
    if ((v0_2 == 6)) goto L_8C06C5D8;
    if ((v0_2 == 7)) goto L_8C06C5DC;
    if ((v0_2 == 11)) goto L_8C06C5E0;
    if ((v0_2 == 16)) goto L_8C06C5E4;
    v0_2 = (0xFFFFFFE6);
    L_8C06C5EC:;
    *(unsigned int *)((v0_1 + 0x0)) = v0_2;
    goto L_8C06C5EE;
    L_8C06C5E4:;
    v0_2 = (0xFFFFFFDC);
    L_8C06C5E6:;
    *(unsigned int *)((v0_1 + 0x0)) = v0_2;
    goto L_8C06C5EE;
    L_8C06C5E0:;
    v0_2 = (0xFFFFFFDD);
    goto L_8C06C5EC;
    L_8C06C5DC:;
    v0_2 = (0xFFFFFFDE);
    goto L_8C06C5E6;
    L_8C06C5D8:;
    v0_2 = (0xFFFFFFDF);
    goto L_8C06C5EC;
    L_8C06C5D4:;
    v0_2 = (0xFFFFFFE0);
    goto L_8C06C5E6;
    L_8C06C5D0:;
    v0_2 = (0xFFFFFFE1);
    goto L_8C06C5EC;
    L_8C06C5CC:;
    v0_2 = (0xFFFFFFE2);
    goto L_8C06C5E6;
    L_8C06C5C8:;
    v0_2 = (0xFFFFFFE3);
    goto L_8C06C5EC;
    L_8C06C5C4:;
    v0_2 = (0xFFFFFFE4);
    goto L_8C06C5E6;
    L_8C06C5BE:;
    *(unsigned int *)((v0_1 + 0x0)) = 0xFFFFFFE5;
    goto L_8C06C5EE;
    L_8C06C586:;
    v0_0 = (0x43);
    goto L_8C06C5EE;
    L_8C06C582:;
    v0_0 = (0x41);
    goto L_8C06C5EE;
    L_8C06C57C:;
    *(unsigned int *)((v0_1 + 0x0)) = v0_3;
    v0_0 = (0x1);
    goto L_8C06C5EE;
    L_8C06C572:;
    *(unsigned int *)((v0_1 + 0x0)) = v0_3;
    *(unsigned int *)((v0_1 + 0x8)) = (*(int *)(((int)stk + 12)));
    v0_0 = (0x4);
    goto L_8C06C5EE;
    L_8C06C56E:;
    v0_0 = (0x0);
    goto L_8C06C5EE;
}
