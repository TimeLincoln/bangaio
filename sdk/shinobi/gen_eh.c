/* Straight-line functions with calls and guards (batch gen_eh): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o204_int { char p[0x204]; int v; };
struct o208_int { char p[0x208]; int v; };
struct o20C_int { char p[0x20C]; int v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o3A_ushort { char p[0x3A]; unsigned short v; };
struct o40_int { char p[0x40]; int v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o4C_short { char p[0x4C]; short v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
int FUN_8c060d10(void);
int FUN_8c0776ac(int, int);
int FUN_8c077b86(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int buIsFormat(int);
int check_isopen(void);
int direntry(int, int);
int direntry_dirty(int, int);
int gdFsClose(int);
int gdFsCreateHnG(int, int, int, int);
int gdFsReopenHn(int, int, int, int);
int game_memcpy(int, int, int);
int game_memset(int, int, int);
int search_dir(int, int, int);
int game_setjmp(int);
int vmsfs_fclose(int, int);
int vmsfs_fcreate(int, int, int, int);
int vmsfs_fopen(int, int, int);
int vmsfs_fread1(int, int);
int vmsfs_fwrite1(int, int);
int vmsfs_memcmp(int, int);
int vmsfs_unmount(int);
int vmsio_ismount(int);
int vmsio_isready(int);
int write_dir(int);
int vmsfs_save_file_verify(int a4, int a5, int a6, int a7, int a8, int a9);
int gdFsReinitG(int a4, int a5, int a6, int a7);
int FUN_8c084124(int a4, int a5, int a6, int a7);
int gdFsDaPlayG(int a4, int a5, int a6, int a7);
int vmsfs_fsetattr(int a4, int a5, int a6, int a7);
int buFbrCreateFiber(int a4, int a5, int a6, int a7);
int FUN_8c061f94(int a4, int a5, int a6);

int vmsfs_save_file_verify(int a4, int a5, int a6, int a7, int a8, int a9)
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
    v0_2 = vmsfs_fcreate(v0_1, (*(int *)(((int)stk + 4))), a8, ((int)stk + 0));
    v0_0 = (v0_0);
    v0_4 = (v0_2);
    v0_1 = (v0_1);
    if (((int)v0_2 < 0)) goto L_8C073C3A;
    *(unsigned char *)(((*(int *)(((int)stk + 0))) + 0x1)) = a9;
    v0_3 = *(int *)(((int)stk + 8));
    *(unsigned int *)((((v0_1 * 0x148) + 0x8C4E85A8) + 0x30)) = 0x1;
    v0_2 = *(int *)((((v0_1 * 0x148) + 0x8C4E85A8) + 0x4));
    *(unsigned int *)((((v0_1 * 0x148) + 0x8C4E85A8) + 0x34)) = ((v0_0 << 1) + (*(int *)((((((v0_2 << 2) + v0_2) << 2) << 2) + 0x8C091350))));
    v0_2 = (0x0);
    v0_5 = (v0_3);
    v0_3 = (0x200);
    if (((unsigned int)0x0 >= (unsigned int)v0_0)) goto L_8C073BDA;
    L_8C073BC4:;
    v0_6 = vmsfs_fwrite1((*(int *)(((int)stk + 0))), v0_5);
    v0_4 = (v0_6);
    if (((int)v0_6 < 0)) goto L_8C073C32;
    v0_4 = (unsigned int)(v0_2 + 0x1) < (unsigned int)v0_0;
    v0_2 = ((v0_2 + 0x1));
    v0_5 = ((v0_5 + v0_3));
    if (v0_4) goto L_8C073BC4;
    L_8C073BDA:;
    vmsfs_fclose((*(int *)(((int)stk + 0))), 0x0);
    v0_2 = vmsfs_fopen(v0_1, (*(int *)(((int)stk + 4))), ((int)stk + 0));
    v0_4 = (v0_2);
    if (((int)v0_2 < 0)) goto L_8C073C3A;
    v0_2 = ((*(int *)(((int)stk + 8))));
    v0_5 = (0x0);
    v0_6 = (((((v0_1 << 8) << 2) << 1) + 0x8C4E9008));
    if (((unsigned int)0x0 >= (unsigned int)v0_0)) goto L_8C073C30;
    v0_1 = (0xFFFFFF10);
    L_8C073C0A:;
    v0_7 = vmsfs_fread1((*(int *)(((int)stk + 0))), v0_6);
    v0_4 = (v0_7);
    if (((int)v0_7 < 0)) goto L_8C073C32;
    v0_4 = (vmsfs_memcmp(v0_6, v0_2)) == 0;
    if (v0_4) goto L_8C073C28;
    v0_4 = (v0_1);
    L_8C073C32:;
    vmsfs_fclose((*(int *)(((int)stk + 0))), 0x0);
    L_8C073C3A:;
    return v0_4;
    L_8C073C28:;
    v0_4 = (unsigned int)(v0_5 + 0x1) < (unsigned int)v0_0;
    v0_2 = ((v0_2 + v0_3));
    v0_5 = ((v0_5 + 0x1));
    if (v0_4) goto L_8C073C0A;
    L_8C073C30:;
    v0_4 = (0x0);
    goto L_8C073C32;
}

int gdFsReinitG(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;
    register int t1;
    register int t3;

    t0 = *(int *)0x8C091204;
    if (t0 == 0) {
        return 0xFFFFFFFF;
    }
    t1 = 0x0;
    t2 = (0x1080 + t0);
    for (;;) {
        if ((int)t1 >= (int)((*(int *)(((*(int *)0x8C091204) + 0x0))) + 0x1)) {
            break;
        }
        gdFsClose(t2);
        t1 = (t1 + 0x1);
        t2 = (t2 + 0x54);
    }
    t1 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t2 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)(((*(int *)0x8C091204) + 0xC))) + 0x0)))))(t0, a5, a6, a7);
    (((struct o38_ushort *)((*(int *)0x8C091204)))->v) = 0x0;
    *(unsigned int *)(((*(int *)0x8C091204) + 0x20)) = 0x0;
    *(unsigned int *)(((*(int *)0x8C091204) + 0x1C)) = 0x0;
    (((struct o3A_ushort *)((*(int *)0x8C091204)))->v) = 0x0;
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

int FUN_8c084124(int a4, int a5, int a6, int a7)
{
    int stk[11];
    register int t0;
    register int t3;
    register int t4;
    int t14;
    int t18;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 16)) = a6;
    *(unsigned int *)(((int)stk + 20)) = a7;
    for (;;) {
        t0 = FUN_8c0776ac(((int)stk + 0), 0x4);
        if ((int)t0 >= 0) {
            if ((*(int *)(((int)stk + 0))) == 0x54525650) {
                t3 = FUN_8c0776ac((((int)stk + 0) + 0x18), 0xC);
                if ((int)t3 < 0) {
                    break;
                }
            } else {
                t4 = FUN_8c0776ac((((int)stk + 0) + 0x4), 0x4);
                if ((int)t4 < 0) {
                    return 0xFFFFFFFF;
                }
                FUN_8c077b86((*(int *)(((int)stk + 4))), 0x1);
            }
            if ((*(int *)(((int)stk + 0))) == 0x54525650) {
                *(unsigned int *)(((*(int *)(((int)stk + 20))) + 0x0)) = (*(int *)(((int)stk + 24)));
                *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x0)) = (unsigned short)(*(short *)(((int)stk + 32)));
                t14 = *(int *)(((*(int *)(((int)stk + 8))) + 0x0));
                if ((t14 != 8) && ((t14 != 16) && ((t14 != 32) && ((t14 != 64) && ((t14 != 0x80) && ((t14 != 0x100) && ((t14 != 0x200) && (t14 != 0x400)))))))) {
                    *(unsigned int *)0x8C4EEB34 = 0x4;
                    return 0xFFFFFFFC;
                }
                *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = (unsigned short)(*(short *)(((int)stk + 34)));
                t18 = *(int *)(((*(int *)(((int)stk + 12))) + 0x0));
                if ((t18 != 8) && ((t18 != 16) && ((t18 != 32) && ((t18 != 64) && ((t18 != 0x80) && ((t18 != 0x100) && ((t18 != 0x200) && (t18 != 0x400)))))))) {
                    *(unsigned int *)0x8C4EEB34 = 0x4;
                    return 0xFFFFFFFC;
                }
                *(unsigned int *)(((*(int *)(((int)stk + 16))) + 0x0)) = (*(int *)(((int)stk + 28)));
                return 0x1;
            }
            continue;
        }
        return 0xFFFFFFFF;
    }
    return 0xFFFFFFFF;
}

int gdFsDaPlayG(int a4, int a5, int a6, int a7)
{
    register int t3;
    register int t1;
    register int t0;
    register int t2;
    register int t6;
    register int t5;

    t0 = (((struct o0_int *)0x8C4DB9C4)->v);
    t1 = a5;
    t2 = a4;
    if ((*(short *)((t0 + 0x0))) == 1) {
        t3 = *(short *)((t0 + 0x2));
        t1 = (a5 + (t3 - 4));
        t2 = (a4 + (t3 - 4));
    }
    t0 = 0xFFFFFFF3;
    if ((int)t2 >= (int)0x3) {
        t3 = gdFsReopenHn((*(int *)(((*(int *)0x8C091204) + 0x14))), 0x0, 0x0, 0x0);
        t0 = 0xFFFFFFF3;
        if (t3 != 0) {
            t5 = _builtin_get_imask();
            _builtin_set_imask(0xF);
            t6 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)(((*(int *)0x8C091204) + 0xC))) + 0x28)))))(t2, t1, a6, a7);
            if (t6 != 0) {
                *(unsigned int *)((t3 + 0x3C)) = t6;
                (((struct o50_ushort *)(t3))->v) = 0x4;
                if ((int)(*(int *)(((*(int *)0x8C091204) + 0x2C))) >= (int)0x10001) {
                    (((struct o3A_ushort *)((*(int *)0x8C091204)))->v) = 0x1;
                    (((struct o10_uint *)0x8C4DB9C4)->v) = 0x1;
                    (((struct o14_uint *)0x8C4DB9C4)->v) = t2;
                    (((struct o18_uint *)0x8C4DB9C4)->v) = t1;
                    (((struct o1C_uint *)0x8C4DB9C4)->v) = a6;
                    *(unsigned int *)((t3 + 0x4)) = 0x8C4DB9E4;
                    (((struct o48_ushort *)(t3))->v) = 0x8;
                    t1 = 0x1;
                } else {
                    (((struct o48_ushort *)(t3))->v) = 0x6;
                }
                *(unsigned int *)(((*(int *)((t3 + 0x0))) + 0x1C)) = t3;
                t2 = ((int (*)(int, int, int, int))(((((struct o40_int *)((*(int *)(((*(int *)0x8C091204) + 0xC)))))->v))))(t1, a5, a6, a7);
            }
            _builtin_set_imask(t5);
            t1 = 0x0;
            if (t6 == 0) {
                t1 = 0xFFFFFFF3;
            }
            return t1;
        }
    }
    return t0;
}

int vmsfs_fsetattr(int a4, int a5, int a6, int a7)
{
    int stk[15];
    register int t44;
    register int t12;
    register int t0;
    register int t13;
    register int t3;
    register int t5;
    register int t8;
    register int t10;
    register int t7;
    int t6;
    register int t18;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned short *)(((int)stk + 8)) = a6;
    *(unsigned char *)(((int)stk + 4)) = a7;
    *(unsigned int *)(((int)stk + 12)) = (a4 * 0x148);
    *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x30)) = 0x1;
    t0 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x4));
    *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x34)) = (*(int *)((((((t0 << 2) + t0) << 2) << 2) + 0x8C091348)));
    t44 = 0xFFFFFF01;
    if ((*(signed char *)((((a4 * 0x148) + 0x8C4E85A8) + 0x2))) != 0) {
        t3 = vmsio_isready(a4);
        if (t3 == 0) {
            vmsfs_unmount(a4);
            return 0xFFFFFF01;
        } else {
            t5 = vmsio_ismount(a4);
            t44 = 0xFFFFFF01;
            if ((t5 != 0) && (t6 = *(int *)(((int)stk + 12)), t7 = *(signed char *)(((t6 + 0x8C4E85A8) + 0x8)), t7 != 0)) {
                t8 = buIsFormat(a4);
                t44 = 0xFFFFFF03;
                if ((int)t8 < 0) {
                } else {
                    *(volatile int *)(((int)stk + 0));
                    t10 = check_isopen();
                    t44 = 0xFFFFFF0B;
                    if ((int)t10 < 0) {
                    } else {
                        t12 = search_dir(a4, (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x10));
                        t44 = 0xFFFFFF05;
                        if ((int)t12 < 0) {
                        } else {
                            t13 = direntry(a4, t12);
                            if ((*(int *)0x8C090728) != 0) {
                                t18 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0x10)))))(t13, 0x1A, (*(short *)(((((int)stk + 0) + 0x8) + 0x0))), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                            }
                            *(unsigned char *)((t13 + 0x1)) = (*(signed char *)(((int)stk + 4)));
                            direntry_dirty(a4, t12);
                            return (write_dir(a4));
                        }
                    }
                }
            }
        }
    }
    return t44;
}

int buFbrCreateFiber(int a4, int a5, int a6, int a7)
{
    int stk[40];
    register int t5;
    register int t4;
    register int t1;
    register int t3;
    register int t14;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 0)) = a6;
    game_memset((((int)stk + 0) + 0x8), 0x0, 0x98);
    t1 = (((struct o208_int *)(a4))->v);
    t14 = 0xFFFFFFFF;
    if (((((struct o20C_int *)(a4))->v)) != t1) {
        t3 = t1;
        t4 = 0x0;
        t5 = (0x210 + a4);
        for (;;) {
            if ((*(int *)((t5 + 0xC))) == 0) {
                break;
            }
            t3 = 0x124;
            t4 = (t4 + 0x1);
            t5 = (t5 + t3);
        }
        *(unsigned int *)((t5 + 0x8)) = 0x0;
        *(unsigned int *)((t5 + 0xC)) = 0x1;
        *(unsigned int *)((t5 + 0x14)) = ((((struct o204_int *)(a4))->v));
        *(unsigned int *)((t5 + 0x0)) = (*(int *)(((int)stk + 0)));
        *(unsigned int *)((t5 + 0x4)) = ((unsigned int)a7 >> 2);
        (((struct o118_uint *)(t5))->v) = 0x0;
        *(unsigned int *)((t5 + 0x10)) = 0x0;
        (((struct o11C_uint *)(t5))->v) = 0x0;
        game_memcpy((t5 + 0x18), (0x104 + a4), 0x100);
        game_setjmp((((int)stk + 0) + 0x8));
        game_memcpy((t5 + 0x18), (((int)stk + 0) + 0x8), 0x100);
        *(unsigned int *)((t5 + 0x18)) = (((((unsigned int)a7 >> 2) - 1) << 2) + (*(int *)(((int)stk + 0))));
        *(unsigned int *)((t5 + 0x20)) = (*(int *)(((int)stk + 4)));
        return t4;
    }
    return t14;
}

int FUN_8c061f94(int a4, int a5, int a6)
{
    int t0;
    register int t3;
    register int t4;
    register int t5;
    register int t7;
    register int t1;
    register int t6;

    t1 = 0xFFFFFFF6;
    if ((a4 != 0) && (t0 = (((struct o4C_short *)(a4))->v), t0 != 0)) {
        t0 = 0x0;
        if ((*(int *)(((*(int *)((a4 + 0x0))) + 0x1C))) == 0) {
            t0 = *(int *)((a4 + 0x14));
            t3 = *(int *)((a4 + 0x8));
            t4 = *(int *)((a4 + 0x10));
            if ((int)(t0 + t3) < (int)(t3 + t4)) {
                t5 = a5;
                if ((int)(a5 + (t0 + t3)) > (int)(t3 + t4)) {
                    t5 = ((t3 + t4) - (t0 + t3));
                }
                if (t5 == 0) {
                    *(unsigned int *)((a4 + 0x18)) = 0x0;
                    (((struct o50_ushort *)(a4))->v) = 0x1;
                    t4 = 0x0;
                } else {
                    t6 = _builtin_get_imask();
                    _builtin_set_imask(0xF);
                    t7 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)(((*(int *)((a4 + 0x0))) + 0xC))) + 0x4)))))((t0 + t3), t5, a6, 0x0);
                    if (t7 != 0) {
                        *(unsigned int *)((a4 + 0x3C)) = t7;
                        *(unsigned int *)((a4 + 0x1C)) = t5;
                        (((struct o50_ushort *)(a4))->v) = 0x2;
                        (((struct o4A_ushort *)(a4))->v) = 0x1;
                        (((struct o48_ushort *)(a4))->v) = 0x1;
                        *(unsigned int *)((a4 + 0x18)) = 0x0;
                        *(unsigned int *)(((*(int *)((a4 + 0x0))) + 0x1C)) = a4;
                        t0 = ((int (*)(void))(((((struct o40_int *)((*(int *)(((*(int *)((a4 + 0x0))) + 0xC)))))->v))))();
                    } else {
                        (((struct o50_ushort *)(a4))->v) = 0x1;
                    }
                    _builtin_set_imask(t6);
                    t0 = 0x0;
                    if (t7 != 0) {
                        t0 = t5;
                    }
                    t4 = t0;
                }
                t0 = t4;
            } else {
                *(unsigned int *)((a4 + 0x18)) = 0x0;
                (((struct o50_ushort *)(a4))->v) = 0x1;
                t0 = 0x0;
            }
        }
        return t0;
    }
    return t1;
}
