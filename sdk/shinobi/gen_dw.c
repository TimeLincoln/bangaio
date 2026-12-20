/* Straight-line functions with calls and guards (batch gen_dw): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o20_ushort { char p[0x20]; unsigned short v; };
struct o22_ushort { char p[0x22]; unsigned short v; };
struct o24_ushort { char p[0x24]; unsigned short v; };
struct o26_short { char p[0x26]; short v; };
struct o26_ushort { char p[0x26]; unsigned short v; };
struct o28_ushort { char p[0x28]; unsigned short v; };
struct o2A_ushort { char p[0x2A]; unsigned short v; };
struct o2C_ushort { char p[0x2C]; unsigned short v; };
struct o2C4_int { char p[0x2C4]; int v; };
struct o2E_ushort { char p[0x2E]; unsigned short v; };
struct o38_short { char p[0x38]; short v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o3A_ushort { char p[0x3A]; unsigned short v; };
struct o40_uint { char p[0x40]; unsigned int v; };
int FUN_8c060d10(void);
int FUN_8c06c06c(int, int);
int FUN_8c06c29e(int, int);
int FUN_8c06c2cc(int);
int FUN_8c06c2e6(int);
int FUN_8c06c77c(void);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int buIsFormat(int);
int check_fat_xross(int, int, int, int);
int check_file_correct(int, int);
int check_isopen(void);
int clear_file(int, int);
int close_file_handle(int);
int direntry(int, int);
int direntry_dirty(int, int);
int gdFsCreateDirhn(int, int);
int gdFsCreateHnG(int, int, int, int);
int get_fat(int, int, int, int);
int get_vmstime(int, int);
int game_memcpy(int, int, int);
int open_file_handle(void);
int search_dir(int, int, int);
int search_fat(int, int);
int search_fat_free_xross(int);
int set_fat(int, int, int);
int set_vmstime(int, int);
int vmsfs_unmount(int);
int vmsfs_write_retry(int, int, int);
int vmsio_ismount(int);
int vmsio_isready(int);
int write_dir(int);
int write_fat(int, int, int);
int FUN_8c08f364(int a4, int a5);
int gdFsInitG(int a4, int a5, int a6, int a7, int a8);
int gdDecSubcode(int a4, int a5, int a6, int a7);
int vmsfs_fdelete_ex(int a4, int a5, int a6);
int vmsfs_fwrite1(int a4, int a5);
int vmsfs_getinfo(int a4, int a5);
int vmsfs_diskfree(int a4, int a5);
int vmsfs_frename(int a4, int a5, int a6);
int vmsfs_fsettime(int a4, int a5, int a6);
int vmsfs_fopen(int a4, int a5, int a6);

int FUN_8c08f364(int a4, int a5)
{
    int stk[6];
    register int t7;
    register int t1;
    register int t2;
    register int t10;
    register int t5;
    register int t9;
    register int t6;
    register int t8;
    register int t62;
    register int t0;
    register int t51;
    register int t13;
    register int t15;
    register int t20;

    t0 = *(int *)0x8C0912F0;
    t62 = 0xD000001;
    if (t0 == 0) {
    } else {
        t51 = 0x7000103;
        if (a4 != 0) {
            t1 = *(signed char *)((a4 + 0x0));
            t2 = *(int *)((t0 + 0x4));
            *(unsigned int *)(((int)stk + 0)) = (*(int *)((a5 + 0xC)));
            *(unsigned int *)(((int)stk + 20)) = (*(int *)((a5 + 0x10)));
            t5 = (((struct o2C4_int *)((((short)t1 * (short)0x350) + t2)))->v);
            *(unsigned int *)(((int)stk + 12)) = 0x0;
            t6 = 0x2C4;
            t7 = 0x350;
            t8 = 0x0;
            for (;;) {
                if ((int)(*(int *)(((int)stk + 12))) >= (int)(*(int *)(((int)stk + 20)))) {
                    break;
                }
                t10 = t8;
                t10 = (t10 << 2);
                t13 = *(int *)((((0x290 + (((short)t1 * (short)0x350) + t2)) + t10) + 0x0));
                t7 = (*(int *)((t13 + 0xC)));
                *(unsigned int *)(((int)stk + 4)) = t7;
                t7 = 0x2A0;
                t15 = *(int *)((t13 + 0x10));
                t7 = (t7 + (((short)t1 * (short)0x350) + t2));
                t7 = (t7 + t10);
                t9 = t15;
                *(unsigned int *)(((int)stk + 8)) = t15;
                t7 = (*(int *)((t7 + 0x0)));
                t9 = (t9 - t7);
                if ((int)t9 < (int)t5) {
                    t7 = (*(int *)((((0x2A0 + (((short)t1 * (short)0x350) + t2)) + t10) + 0x0)));
                    t20 = ((*(int *)(((int)stk + 4))) + t7);
                    t7 = 0x8C0532EC;
                    t6 = (game_memcpy(t20, (*(int *)(((int)stk + 0))), t9));
                    t7 = t5;
                    t7 = (t7 - t9);
                    *(unsigned int *)((((0x2A0 + (((short)t1 * (short)0x350) + t2)) + t10) + 0x0)) = 0x0;
                    *(unsigned int *)(((int)stk + 16)) = t7;
                    t6 = (game_memcpy((*(int *)(((int)stk + 4))), ((*(int *)(((int)stk + 0))) + t9), t7));
                    t7 = 0x2A0;
                    t7 = (t7 + (((short)t1 * (short)0x350) + t2));
                    t7 = (t7 + t10);
                    *(unsigned int *)((t7 + 0x0)) = (*(int *)(((int)stk + 16)));
                } else {
                    t7 = (*(int *)((((0x2A0 + (((short)t1 * (short)0x350) + t2)) + t10) + 0x0)));
                    t6 = (game_memcpy(((*(int *)(((int)stk + 4))) + t7), (*(int *)(((int)stk + 0))), t5));
                    t7 = (*(int *)((((0x2A0 + (((short)t1 * (short)0x350) + t2)) + t10) + 0x0)));
                    t7 = (t7 + t5);
                    *(unsigned int *)((((0x2A0 + (((short)t1 * (short)0x350) + t2)) + t10) + 0x0)) = t7;
                    t7 = (*(int *)(((int)stk + 8)));
                    if ((*(int *)((((0x2A0 + (((short)t1 * (short)0x350) + t2)) + t10) + 0x0))) == t7) {
                        t7 = 0x2A0;
                        t7 = (t7 + (((short)t1 * (short)0x350) + t2));
                        t7 = (t7 + t10);
                        *(unsigned int *)((t7 + 0x0)) = 0x0;
                    }
                }
                t6 = 0x2E8;
                t8 = (t8 + 0x1);
                if (t8 == (*(signed char *)(((((short)t1 * (short)0x350) + t2) + t6)))) {
                    t8 = 0x0;
                }
                *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + t5);
                t7 = (*(int *)(((int)stk + 12)));
                t7 = (t7 + t5);
                *(unsigned int *)(((int)stk + 12)) = t7;
            }
            t51 = 0x0;
        }
        t62 = t51;
    }
    if (t62 != 0) {
        FUN_8c06c06c(0x8C08F364, t62);
    }
    return t62;
}

int gdFsInitG(int a4, int a5, int a6, int a7, int a8)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    t1 = *(int *)0x8C091204;
    if ((t1 != 0) && (t0 = (((struct o38_short *)(t1))->v), t0 == 1)) {
        return 0x0;
    }
    if ((a5 & 31) != 0) {
        return 0xFFFFFFF2;
    }
    t0 = FUN_8c06c77c();
    t1 = ((int (*)(void))((*(int *)((t0 + 0x0)))))();
    t1 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    *(unsigned int *)0x8C091204 = a5;
    (((struct o38_ushort *)(a5))->v) = 0x0;
    *(unsigned int *)(((*(int *)0x8C091204) + 0x20)) = 0x0;
    *(unsigned int *)(((*(int *)0x8C091204) + 0x0)) = a4;
    *(unsigned int *)((((*(int *)0x8C091204) + 0x10) + 0x0)) = (gdFsCreateDirhn(a7, a6));
    *(unsigned int *)(((*(int *)0x8C091204) + 0xC)) = t0;
    *(unsigned int *)(((*(int *)0x8C091204) + 0x1C)) = 0x0;
    (((struct o3A_ushort *)((*(int *)0x8C091204)))->v) = 0x0;
    *(unsigned int *)(((*(int *)0x8C091204) + 0x24)) = 0x0;
    *(unsigned int *)(((*(int *)0x8C091204) + 0x34)) = 0x0;
    *(unsigned int *)(((*(int *)0x8C091204) + 0x3C)) = a8;
    t0 = 0x3A;
    t2 = ((*(int *)0x8C091204) + 0x1080);
    t3 = 0x0;
    for (;;) {
        if ((int)t3 >= (int)((*(int *)(((*(int *)0x8C091204) + 0x0))) + 0x1)) {
            break;
        }
        t0 = 0x4C;
        *(unsigned short *)((t2 + t0)) = 0x0;
        t3 = (t3 + 0x1);
        *(unsigned int *)((t2 + 0x0)) = (*(int *)0x8C091204);
        t2 = (t2 + 0x54);
    }
    t0 = *(int *)0x8C091204;
    *(unsigned int *)((t0 + 0x14)) = (0x1080 + t0);
    t0 = *(int *)0x8C091204;
    *(unsigned int *)((t0 + 0x18)) = ((0x1080 + t0) + 0x54);
    gdFsCreateHnG((*(int *)(((*(int *)0x8C091204) + 0x14))), 0x0, 0x0, 0x0);
    _builtin_set_imask(t1);
    return FUN_8c060d10();
}

int gdDecSubcode(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t6;
    register int t7;
    register int t24;
    register int t5;
    register int t37;
    register int t19;
    register int t51;
    register int t10;
    register int t25;
    register int t28;

    t51 = 0xFFFFFFFF;
    if ((*(signed char *)((a4 + 0x0))) == 0) {
        t37 = 0xFFFFFFFE;
        if (((*(signed char *)((a4 + 0x3))) + ((*(signed char *)((a4 + 0x2))) << 8)) == 100) {
            t6 = 0x0;
            t7 = (a4 + 0x4);
            for (;;) {
                if ((int)t6 >= (int)0xC) {
                    t6 = ((unsigned char)(*(signed char *)((((((int)stk + 4) + 0x4) + 0xC) + 0xA))) << 8);
                    t6 = (t6 | (unsigned char)(*(signed char *)((((((int)stk + 4) + 0x4) + 0xC) + 0xB))));
                    t10 = FUN_8c06c29e(((((int)stk + 4) + 0x4) + 0xC), t6);
                    if (t10 != 0) {
                        return 0xFFFFFFFD;
                    }
                    *(unsigned int *)((a5 + 0x0)) = (FUN_8c06c2cc((*(signed char *)(((((int)stk + 4) + 0x4) + 0xD)))));
                    *(unsigned int *)((a5 + 0x4)) = (FUN_8c06c2cc((*(signed char *)(((((int)stk + 4) + 0x4) + 0xF)))));
                    *(unsigned int *)((a5 + 0x8)) = (FUN_8c06c2cc((*(signed char *)(((((int)stk + 4) + 0x4) + 0x10)))));
                    *(unsigned int *)((a5 + 0xC)) = (FUN_8c06c2cc((*(signed char *)(((((int)stk + 4) + 0x4) + 0x11)))));
                    *(unsigned int *)(((int)stk + 4)) = ((((int)stk + 4) + 0x4) + 0xC);
                    t19 = *(signed char *)((((((int)stk + 4) + 0x4) + 0xC) + 0x0));
                    *(int *)((int)stk + 0) = ((t19 << 16) << 8);
                    *(unsigned int *)((a5 + 0x10)) = ((FUN_8c06c2e6(((*(int *)(((int)stk + 4))) + 0x7))) | ((t19 << 16) << 8));
                    *(unsigned int *)((a5 + 0x14)) = (FUN_8c06c2cc((*(signed char *)(((((int)stk + 4) + 0x4) + 0xE)))));
                    return 0x0;
                }
                *(unsigned char *)((((((int)stk + 4) + 0x4) + t6) + 0x0)) = 0x0;
                *(unsigned char *)(((((((int)stk + 4) + 0x4) + 0xC) + t6) + 0x0)) = 0x0;
                t24 = 0x7;
                for (;;) {
                    if (t24 == 7) {
                        t25 = *(signed char *)((t7 + 0x0));
                        t7 = (t7 + 0x1);
                        *(unsigned char *)(((((((int)stk + 4) + 0x4) + 0xC) + t6) + 0x0)) = ((*(signed char *)(((((((int)stk + 4) + 0x4) + 0xC) + t6) + 0x0))) | ((t25 & 0x40) << 1));
                    } else {
                        t28 = *(signed char *)((t7 + 0x0));
                        t7 = (t7 + 0x1);
                        t5 = (*(signed char *)(((((((int)stk + 4) + 0x4) + 0xC) + t6) + 0x0)));
                        t5 = (t5 | ((int)(t28 & 0x40) << (int)(-(0x6 - t24))));
                        *(unsigned char *)(((((((int)stk + 4) + 0x4) + 0xC) + t6) + 0x0)) = t5;
                    }
                    t24 = (t24 - 1);
                    if ((int)t24 < 0) {
                        break;
                    }
                }
                if (((*(signed char *)(((((int)stk + 4) + 0x4) + 0xC))) & 0xF) != 1) {
                    break;
                }
                t6 = (t6 + 0x1);
            }
            t37 = 0xFFFFFFFB;
        }
        return t37;
    }
    return t51;
}

int vmsfs_fdelete_ex(int a4, int a5, int a6)
{
    int stk[2];

    register int v0_5;
    register int v0_0;
    register int v0_2;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_3;
    register int v0_4;
    register int v0_1;
    v0_5 = a4;
    v0_0 = a5;
    v0_1 = a6;
    *(unsigned int *)(((int)stk + 0)) = v0_0;
    *(unsigned int *)(((int)stk + 4)) = (v0_5 * 0x148);
    *(unsigned int *)((((v0_5 * 0x148) + 0x8C4E85A8) + 0x30)) = 0x1;
    v0_2 = *(int *)((((v0_5 * 0x148) + 0x8C4E85A8) + 0x4));
    *(unsigned int *)((((v0_5 * 0x148) + 0x8C4E85A8) + 0x34)) = (*(int *)((((((v0_2 << 2) + v0_2) << 2) << 2) + 0x8C091364)));
    v0_3 = (0x1);
    v0_4 = (v0_1);
    v0_2 = (v0_5);
    if (((*(signed char *)((((v0_5 * 0x148) + 0x8C4E85A8) + 0x2))) == 0)) goto L_8C07219E;
    v0_5 = (vmsio_isready(v0_2)) != 0;
    if (v0_5) goto L_8C072188;
    vmsfs_unmount(v0_2);
    L_8C07219E:;
    v0_0 = (0xFFFFFF01);
    L_8C07223E:;
    return v0_0;
    L_8C072188:;
    v0_5 = (vmsio_ismount(v0_2)) == 0;
    if (v0_5) goto L_8C07219E;
    if (((*(signed char *)((((*(int *)(((int)stk + 4))) + 0x8C4E85A8) + 0x8))) != 0)) goto L_8C0721A4;
    goto L_8C07219E;
    L_8C0721A4:;
    v0_5 = (int)(buIsFormat(v0_2)) >= 0;
    if (v0_5) goto L_8C0721B4;
    v0_0 = (0xFFFFFF03);
    goto L_8C07223E;
    L_8C0721B4:;
    v0_5 = (0x0);
    v0_6 = ((*(int *)(((int)stk + 0))));
    v0_7 = (0x0);
    if (((int)v0_4 <= 0)) goto L_8C0721D2;
    L_8C0721BE:;
    *(volatile int *)((v0_6 + 0x0));
    v0_8 = (int)(check_isopen()) < 0;
    if (v0_8) goto L_8C07220E;
    v0_8 = (int)(v0_5 + 0x1) < (int)v0_4;
    v0_5 = ((v0_5 + 0x1));
    v0_6 = ((v0_6 + 0x4));
    if (v0_8) goto L_8C0721BE;
    L_8C0721D2:;
    v0_5 = (v0_7);
    v0_6 = ((*(int *)(((int)stk + 0))));
    v0_7 = (v0_7);
    if (((int)v0_4 <= 0)) goto L_8C0721F0;
    L_8C0721DC:;
    v0_8 = (int)(clear_file(v0_2, (*(int *)((v0_6 + 0x0))))) >= 0;
    v0_5 = ((v0_5 + 0x1));
    if (v0_8) goto L_8C0721EA;
    v0_7 = (v0_3);
    L_8C0721EA:;
    v0_6 = ((v0_6 + 0x4));
    if (((int)v0_5 < (int)v0_4)) goto L_8C0721DC;
    L_8C0721F0:;
    v0_3 = write_dir(v0_2);
    v0_5 = (v0_3);
    if (((int)v0_3 < 0)) goto L_8C072206;
    v0_0 = write_fat(v0_2, v0_0, v0_1);
    v0_5 = (v0_0);
    if (!(((int)v0_0 >= 0))) goto L_8C072206;
    if ((v0_7 == 0)) goto L_8C07223C;
    goto L_8C07220E;
    L_8C072206:;
    v0_0 = (v0_5);
    goto L_8C07223E;
    L_8C07220E:;
    v0_0 = (0xFFFFFF0A);
    goto L_8C07223E;
    L_8C07223C:;
    v0_0 = (0x0);
    goto L_8C07223E;
}

int vmsfs_fwrite1(int a4, int a5)
{
    register int t7;
    register int t3;
    register int t5;
    register int t1;
    register int t0;
    register int t2;
    register int t4;
    register int t6;
    register int t8;
    register int t9;

    t0 = vmsio_isready((*(int *)((a4 + 0x28))));
    if (t0 == 0) {
        vmsfs_unmount((*(int *)((a4 + 0x28))));
        return 0xFFFFFF01;
    } else {
        t1 = vmsio_ismount((*(int *)((a4 + 0x28))));
        t2 = 0xFFFFFF01;
        if (t1 != 0) {
            t1 = 0xFFFFFF01;
            if ((*(signed char *)((((*(int *)((a4 + 0x28))) * 0x148) + 0x8C4E85B0))) == 0) {
            } else {
                t3 = buIsFormat((*(int *)((a4 + 0x28))));
                t4 = 0xFFFFFF03;
                if ((int)t3 < 0) {
                } else {
                    t3 = *(int *)((a4 + 0x28));
                    t5 = search_fat_free_xross(t3);
                    t6 = 0xFFFFFF04;
                    if ((int)t5 >= 0) {
                        t7 = vmsfs_write_retry(t3, t5, a5);
                        if ((int)t7 < 0) {
                            t8 = t7;
                            if (t7 == 0xFFFFFF01) {
                            } else {
                                t7 = t5;
                                for (;;) {
                                    set_fat(t3, t7, 0xFFFF);
                                    t7 = (search_fat(t3, 0xFFFC));
                                    if ((int)t7 < 0) {
                                        break;
                                    }
                                    t9 = vmsfs_write_retry(t3, t7, a5);
                                    if (t9 == 0) {
                                        set_fat(t3, t7, 0xFFFA);
                                        if ((*(int *)((a4 + 0x38))) == 0xFFFF) {
                                            *(unsigned int *)((a4 + 0x38)) = (short)t7;
                                        } else {
                                            set_fat(t3, (*(int *)((a4 + 0x3C))), t7);
                                        }
                                        *(unsigned int *)((a4 + 0x3C)) = (short)t7;
                                        *(unsigned int *)((a4 + 0x30)) = ((*(int *)((a4 + 0x30))) + 0x1);
                                        return 0x0;
                                    }
                                }
                                t8 = 0xFFFFFF04;
                            }
                            t7 = t8;
                        } else {
                            set_fat(t3, t5, 0xFFFA);
                            if ((*(int *)((a4 + 0x38))) == 0xFFFF) {
                                *(unsigned int *)((a4 + 0x38)) = (short)t5;
                            } else {
                                set_fat(t3, (*(int *)((a4 + 0x3C))), t5);
                            }
                            *(unsigned int *)((a4 + 0x3C)) = (short)t5;
                            *(unsigned int *)((a4 + 0x30)) = ((*(int *)((a4 + 0x30))) + 0x1);
                            t7 = 0x0;
                        }
                        t6 = t7;
                    }
                    t4 = t6;
                }
                t1 = t4;
            }
            t2 = t1;
        }
        return t2;
    }
    return t0;
}

int vmsfs_getinfo(int a4, int a5)
{
    int stk[3];
    register int t11;
    register int t15;
    register int t16;
    register int t17;
    register int t9;
    register int t38;
    register int t6;
    register int t33;
    register int t7;
    register int t43;
    register int t48;
    register int t1;
    int t4;
    register int t3;
    register int t5;

    *(unsigned int *)(((int)stk + 0)) = (a4 * 0x148);
    t48 = 0xFFFFFF01;
    if ((*(signed char *)((((a4 * 0x148) + 0x8C4E85A8) + 0x2))) != 0) {
        t1 = vmsio_isready(a4);
        if (t1 == 0) {
            vmsfs_unmount(a4);
            t43 = 0xFFFFFF01;
        } else {
            t3 = vmsio_ismount(a4);
            t38 = 0xFFFFFF01;
            if ((t3 != 0) && (t4 = *(int *)(((int)stk + 0)), t5 = *(signed char *)(((t4 + 0x8C4E85A8) + 0x8)), t5 != 0)) {
                t6 = buIsFormat(a4);
                t33 = 0xFFFFFF03;
                if ((int)t6 >= 0) {
                    t7 = t6;
                    t11 = 0x0;
                    for (;;) {
                        if ((int)t11 >= (int)0x20) {
                            break;
                        }
                        t15 = t11;
                        t7 = (*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x20)));
                        t15 = (t15 + 0x10);
                        t9 = a5;
                        t9 = (t9 + t11);
                        t11 = (t11 + 0x1);
                        *(unsigned char *)((t9 + 0x0)) = ((*(signed char *)((t15 + t7))));
                    }
                    t16 = (((int)stk + 0) + 0x4);
                    t17 = ((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x20))) + 0x30);
                    for (;;) {
                        if ((unsigned int)t16 >= (unsigned int)((((int)stk + 0) + 0x4) + 0x8)) {
                            break;
                        }
                        t15 = (*(signed char *)((t17 + 0x0)));
                        t17 = (t17 + 0x1);
                        *(unsigned char *)((t16 + 0x0)) = t15;
                        t16 = (t16 + 0x1);
                    }
                    get_vmstime((a5 + 0x30), (((int)stk + 0) + 0x4));
                    (((struct o20_ushort *)(a5))->v) = ((*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x0))) + 0x1);
                    (((struct o22_ushort *)(a5))->v) = (*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x30)));
                    (((struct o26_ushort *)(a5))->v) = (vmsfs_diskfree(a4, 0x0));
                    (((struct o24_ushort *)(a5))->v) = ((((struct o26_short *)(a5))->v));
                    (((struct o28_ushort *)(a5))->v) = (*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x38)));
                    (((struct o2A_ushort *)(a5))->v) = (vmsfs_diskfree(a4, 0x1));
                    (((struct o2C_ushort *)(a5))->v) = ((*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x2C))) + 0x1);
                    (((struct o2E_ushort *)(a5))->v) = (unsigned char)(*(signed char *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x20))) + 0x4E)));
                    t33 = 0x0;
                }
                t38 = t33;
            }
            t43 = t38;
        }
        return t43;
    }
    return t48;
}

int vmsfs_diskfree(int a4, int a5)
{
    int stk[2];

    register int v0_4;
    register int v0_0;
    register int v0_2;
    register int v0_1;
    register int v0_3;
    register int v0_5;
    register int R7;
    v0_4 = a4;
    v0_0 = a5;
    *(unsigned int *)(((int)stk + 0)) = v0_0;
    *(unsigned int *)(((int)stk + 4)) = (v0_4 * 0x148);
    v0_0 = (((v0_4 * 0x148) + 0x8C4E85A8));
    v0_1 = (v0_4);
    if (((*(signed char *)((((v0_4 * 0x148) + 0x8C4E85A8) + 0x2))) == 0)) goto L_8C070EC0;
    v0_2 = (vmsio_isready(v0_1)) != 0;
    if (v0_2) goto L_8C070EAA;
    vmsfs_unmount(v0_1);
    L_8C070EC0:;
    v0_0 = (0xFFFFFF01);
    L_8C070F7A:;
    return v0_0;
    L_8C070EAA:;
    v0_2 = (vmsio_ismount(v0_1)) == 0;
    if (v0_2) goto L_8C070EC0;
    if (((*(signed char *)((((*(int *)(((int)stk + 4))) + 0x8C4E85A8) + 0x8))) != 0)) goto L_8C070EC6;
    goto L_8C070EC0;
    L_8C070EC6:;
    v0_2 = (int)(buIsFormat(v0_1)) >= 0;
    if (v0_2) goto L_8C070ED6;
    v0_0 = (0xFFFFFF03);
    goto L_8C070F7A;
    L_8C070ED6:;
    v0_3 = (0x0);
    v0_2 = (0xFFFC);
    v0_4 = (0x0);
    if (((*(int *)(((int)stk + 0))) != 1)) goto L_8C070F24;
    v0_4 = (v0_4);
    L_8C070EF6:;
    if (!(((int)v0_4 < (int)(*(int *)(((*(int *)((v0_0 + 0x1C))) + 0x38)))))) goto L_8C070EFE;
    v0_3 = (unsigned short)(get_fat(v0_1, v0_4, 0x0, R7)) != v0_2;
    if (v0_3) goto L_8C070EFE;
    v0_4 = ((v0_4 + 0x1));
    goto L_8C070EF6;
    L_8C070EFE:;
    v0_3 = (v0_4);
    L_8C070F78:;
    v0_0 = (v0_3);
    goto L_8C070F7A;
    L_8C070F24:;
    if (((*(int *)0x8C090724) == 0)) goto L_8C070F5A;
    v0_4 = (v0_4);
    L_8C070F4E:;
    if (((int)v0_4 < (int)(*(int *)(((*(int *)((v0_0 + 0x1C))) + 0x30))))) goto L_8C070F30;
    goto L_8C070F78;
    L_8C070F30:;
    v0_5 = (unsigned short)(get_fat(v0_1, v0_4, 0x0, R7)) != v0_2;
    if (v0_5) goto L_8C070F4C;
    v0_5 = (int)(check_fat_xross(v0_1, v0_4, 0x0, R7)) < 0;
    if (v0_5) goto L_8C070F4C;
    v0_3 = ((v0_3 + 0x1));
    L_8C070F4C:;
    v0_4 = ((v0_4 + 0x1));
    goto L_8C070F4E;
    L_8C070F5A:;
    v0_4 = (v0_4);
    L_8C070F70:;
    if (((int)v0_4 < (int)(*(int *)(((*(int *)((v0_0 + 0x1C))) + 0x30))))) goto L_8C070F5E;
    goto L_8C070F78;
    L_8C070F5E:;
    v0_5 = (unsigned short)(get_fat(v0_1, v0_4, 0x0, R7)) != v0_2;
    v0_4 = ((v0_4 + 0x1));
    if (v0_5) goto L_8C070F70;
    v0_3 = ((v0_3 + 0x1));
    goto L_8C070F70;
}

int vmsfs_frename(int a4, int a5, int a6)
{
    int stk[14];
    register int t18;
    register int t12;
    register int t19;
    register int t0;
    register int t29;
    register int t27;
    register int t25;
    register int t24;
    register int t23;
    register int t15;
    register int t31;
    register int t33;
    register int t3;
    register int t5;
    register int t8;
    register int t10;
    register int t14;
    int t6;
    register int t7;
    register int t17;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((int)stk + 8)) = (a4 * 0x148);
    *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x30)) = 0x1;
    t0 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x4));
    *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x34)) = (*(int *)((((((t0 << 2) + t0) << 2) << 2) + 0x8C091340)));
    t33 = 0xFFFFFF01;
    if ((*(signed char *)((((a4 * 0x148) + 0x8C4E85A8) + 0x2))) != 0) {
        t3 = vmsio_isready(a4);
        if (t3 == 0) {
            vmsfs_unmount(a4);
            t31 = 0xFFFFFF01;
        } else {
            t5 = vmsio_ismount(a4);
            t29 = 0xFFFFFF01;
            if ((t5 != 0) && (t6 = *(int *)(((int)stk + 8)), t7 = *(signed char *)(((t6 + 0x8C4E85A8) + 0x8)), t7 != 0)) {
                t8 = buIsFormat(a4);
                t27 = 0xFFFFFF03;
                if ((int)t8 >= 0) {
                    *(volatile int *)(((int)stk + 0));
                    t10 = check_isopen();
                    t25 = 0xFFFFFF0B;
                    if ((int)t10 >= 0) {
                        t12 = search_dir(a4, (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0xC));
                        t24 = 0xFFFFFF05;
                        if ((int)t12 >= 0) {
                            t14 = search_dir(a4, (*(int *)(((int)stk + 4))), (((int)stk + 0) + 0xC));
                            t23 = 0xFFFFFF06;
                            if ((int)t14 < 0) {
                                t15 = direntry(a4, t12);
                                t18 = (t15 + 0x4);
                                t19 = (*(int *)(((int)stk + 4)));
                                for (;;) {
                                    if ((unsigned int)t18 >= (unsigned int)(t15 + 0x10)) {
                                        break;
                                    }
                                    t17 = (*(signed char *)((t19 + 0x0)));
                                    t19 = (t19 + 0x1);
                                    *(unsigned char *)((t18 + 0x0)) = t17;
                                    t18 = (t18 + 0x1);
                                }
                                direntry_dirty(a4, t12);
                                t23 = (write_dir(a4));
                            }
                            t24 = t23;
                        }
                        t25 = t24;
                    }
                    t27 = t25;
                }
                t29 = t27;
            }
            t31 = t29;
        }
        return t31;
    }
    return t33;
}

int vmsfs_fsettime(int a4, int a5, int a6)
{
    int stk[16];
    register int t17;
    register int t12;
    register int t18;
    register int t0;
    register int t30;
    register int t27;
    register int t24;
    register int t22;
    register int t13;
    register int t33;
    register int t36;
    register int t3;
    register int t5;
    register int t8;
    register int t10;
    int t6;
    register int t7;
    register int t16;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a6;
    *(unsigned int *)(((int)stk + 8)) = (a4 * 0x148);
    *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x30)) = 0x1;
    t0 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x4));
    *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x34)) = (*(int *)((((((t0 << 2) + t0) << 2) << 2) + 0x8C091348)));
    t36 = 0xFFFFFF01;
    if ((*(signed char *)((((a4 * 0x148) + 0x8C4E85A8) + 0x2))) != 0) {
        t3 = vmsio_isready(a4);
        if (t3 == 0) {
            vmsfs_unmount(a4);
            t33 = 0xFFFFFF01;
        } else {
            t5 = vmsio_ismount(a4);
            t30 = 0xFFFFFF01;
            if ((t5 != 0) && (t6 = *(int *)(((int)stk + 8)), t7 = *(signed char *)(((t6 + 0x8C4E85A8) + 0x8)), t7 != 0)) {
                t8 = buIsFormat(a4);
                t27 = 0xFFFFFF03;
                if ((int)t8 >= 0) {
                    *(volatile int *)(((int)stk + 0));
                    t10 = check_isopen();
                    t24 = 0xFFFFFF0B;
                    if ((int)t10 >= 0) {
                        t12 = search_dir(a4, (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0xC));
                        t22 = 0xFFFFFF05;
                        if ((int)t12 >= 0) {
                            t13 = direntry(a4, t12);
                            set_vmstime((((int)stk + 0) + 0x38), (*(int *)(((int)stk + 4))));
                            t17 = (t13 + 0x10);
                            t18 = (((int)stk + 0) + 0x38);
                            for (;;) {
                                if ((unsigned int)t17 >= (unsigned int)(t13 + 0x18)) {
                                    break;
                                }
                                t16 = (*(signed char *)((t18 + 0x0)));
                                t18 = (t18 + 0x1);
                                *(unsigned char *)((t17 + 0x0)) = t16;
                                t17 = (t17 + 0x1);
                            }
                            direntry_dirty(a4, t12);
                            t22 = (write_dir(a4));
                        }
                        t24 = t22;
                    }
                    t27 = t24;
                }
                t30 = t27;
            }
            t33 = t30;
        }
        return t33;
    }
    return t36;
}

int vmsfs_fopen(int a4, int a5, int a6)
{
    int stk[12];

    register int v0_3;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_4;
    v0_3 = a4;
    v0_0 = a5;
    v0_1 = a6;
    *(unsigned int *)(((int)stk + 0)) = v0_1;
    *(unsigned int *)((v0_1 + 0x0)) = 0x0;
    v0_2 = (v0_0);
    v0_0 = (0x0);
    v0_1 = (v0_3);
    if (((*(signed char *)(((v0_3 * 0x148) + 0x8C4E85AA))) == 0)) goto L_8C0710A8;
    v0_3 = (vmsio_isready(v0_1)) != 0;
    if (v0_3) goto L_8C071090;
    vmsfs_unmount(v0_1);
    L_8C0710A8:;
    v0_0 = (0xFFFFFF01);
    L_8C07115C:;
    return v0_0;
    L_8C071090:;
    v0_3 = (vmsio_ismount(v0_1)) == 0;
    if (v0_3) goto L_8C0710A8;
    if (((*(signed char *)(((v0_1 * 0x148) + 0x8C4E85B0))) != 0)) goto L_8C0710AE;
    goto L_8C0710A8;
    L_8C0710AE:;
    v0_3 = (int)(buIsFormat(v0_1)) >= 0;
    if (v0_3) goto L_8C0710BE;
    v0_0 = (0xFFFFFF03);
    goto L_8C07115C;
    L_8C0710BE:;
    v0_3 = (int)(check_isopen()) < 0;
    if (v0_3) goto L_8C0710E8;
    v0_3 = (int)(check_file_correct(v0_1, v0_2)) >= 0;
    if (v0_3) goto L_8C0710DC;
    v0_0 = (0xFFFFFF41);
    goto L_8C07115C;
    L_8C0710DC:;
    v0_4 = open_file_handle();
    v0_3 = (v0_4);
    if (!((v0_4 != 0))) goto L_8C0710E8;
    v0_2 = search_dir(v0_1, v0_2, (((int)stk + 0) + 0x4));
    *(unsigned int *)0x8C4ED4AC = v0_2;
    if (((int)v0_2 >= 0)) goto L_8C07113C;
    close_file_handle(v0_3);
    v0_0 = (0xFFFFFF05);
    goto L_8C07115C;
    L_8C0710E8:;
    v0_0 = (0xFFFFFF07);
    goto L_8C07115C;
    L_8C07113C:;
    *(unsigned int *)((v0_3 + 0x4)) = v0_0;
    *(unsigned int *)((v0_3 + 0x34)) = (*(int *)(((int)stk + 44)));
    v0_2 = *(int *)(((int)stk + 16));
    *(unsigned int *)((v0_3 + 0x38)) = v0_2;
    (((struct o40_uint *)(v0_3))->v) = v0_2;
    *(unsigned int *)((v0_3 + 0x28)) = v0_1;
    *(unsigned short *)((v0_3 + 0x2)) = (*(short *)(((int)stk + 12)));
    *(unsigned char *)((v0_3 + 0x1)) = (*(signed char *)(((int)stk + 14)));
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x0)) = v0_3;
    v0_0 = (v0_0);
    goto L_8C07115C;
}
