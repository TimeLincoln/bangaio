/* Straight-line functions with calls and guards (batch gen_eb): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10E4_int { char p[0x10E4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
int FUN_8c06537c(int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int buIsFormat(int);
int check_cache(int);
int check_caps(int);
int direntry(int, int);
int game_memset(int, int, int);
int mpdrv_insertnop(int);
int mpdrv_set_allstatreq_ns(int);
int mpdrv_set_dkill_ns(int);
int mpdrv_set_dreq_ns(int);
int mpdrv_set_dreset_ns(int);
int mpdrv_set_end_ns(void);
int mpdrv_set_getcond_ns(int, int);
int vmsfs_c_progress(int, int, int, int);
int vmsfs_diskfree(int, int);
int vmsfs_fclose(int, int);
int vmsfs_fcreate(int, int, int, int);
int vmsfs_fgetsize(int, int);
int vmsfs_fwrite1(int, int);
int vmsfs_init_work_new(int);
int vmsfs_init_work_normal(int, int, int);
int vmsfs_mediainfo_retry(int, int);
int vmsfs_mount2(int);
int vmsfs_save_file_verify(int, int, int, int, int, int);
int vmsfs_setdevicetype(int);
int vmsfs_setretry(int);
int vmsfs_unmount(int);
int vmsio_init(void);
int vmsio_ismount(int);
int vmsio_isready(int);
void FUN_8c065388(int a4);
int frame_make(void);
int vmsfs_init(int a4, int a5, int a6);
int vmsfs_mount(int a4);
int vmsfs_findfirst(int a4, int a5, int a6, int a7);
int vmsfs_save_file(int a4, int a5, int a6, int a7, int a8, int a9);

void FUN_8c065388(int a4)
{
    int stk[8];
    register int t18;
    register int t2;
    register int t19;
    register int t1;
    register int t3;
    register int t4;
    register int t20;
    register int t12;
    register int t17;
    register int t7;
    register int t14;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    *(unsigned int *)(((int)stk + 12)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    *(unsigned int *)(((int)stk + 4)) = (((int)stk + 0) + 0x10);
    t1 = (((int)stk + 0) + 0x10);
    t2 = 0x0;
    t3 = 0x0;
    t4 = (((int)stk + 0) + 0x10);
    for (;;) {
        t7 = *(int *)((((((t2 << 2) << 2) << 1) + (*(int *)0x8C091264)) + 0x18));
        t2 = (t2 + 0x1);
        if ((t7 & 0x1) != 0) {
            *(unsigned int *)((((*(int *)0x8C091264) + t3) + 0x1C)) = 0x0;
            *(unsigned int *)((t1 + 0x0)) = 0x1;
        } else {
            *(unsigned int *)((t4 + 0x0)) = 0x0;
        }
        t1 = (t1 + 0x4);
        t4 = (t4 + 0x4);
        t3 = (t3 + 0x20);
        if ((int)t2 >= (int)0x4) {
            break;
        }
    }
    for (;;) {
        t12 = *(int *)(((int)stk + 0));
        if (t12 == 1) {
            break;
        }
        FUN_8c06537c(((int)stk + 0));
    }
    t14 = *(volatile int *)0xA0702C00;
    t18 = *(int *)(((int)stk + 8));
    *(volatile unsigned int *)0xA0702C00 = ((t14 & 0xFFFFFCFF) | t18);
    t17 = t12;
    t19 = (*(int *)(((int)stk + 4)));
    t20 = 0x0;
    for (;;) {
        if ((unsigned int)t19 >= (unsigned int)(((int)stk + 0) + 0x20)) {
            break;
        }
        t17 = (*(int *)((t19 + 0x0)));
        if (t17 == 1) {
            t18 = (*(int *)0x8C091264);
            t18 = (t18 + t20);
            *(unsigned int *)((t18 + 0x1C)) = 0x1;
        }
        t19 = (t19 + 0x4);
        t20 = (t20 + 0x20);
    }
    _builtin_set_imask((*(int *)(((int)stk + 12))));
}

int frame_make(void)
{
    int t0;
    register int t3;
    register int t2;
    register int t4;
    register int t11;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t5;
    register int t6;
    register int t1;
    register int t12;

    t2 = *(int *)0x8C4FBF28;
    t3 = (((struct o10E4_int *)(t2))->v);
    t4 = 0x10E4;
    if ((int)t3 > 0) {
        t4 = (mpdrv_insertnop(((((struct o10E4_int *)(t2))->v))));
    } else {
        t5 = t3;
    }
    t3 = t4;
    t4 = t5;
    t5 = (0x44C + t2);
    t6 = (t2 + 0x28);
    t2 = 0x0;
    for (;;) {
        if ((int)t2 >= (int)0x18) {
            break;
        }
        t4 = 0xF90;
        t3 = (*(int *)0x8C4FBF28);
        t4 = (t4 + t3);
        t4 = (t4 + t2);
        t7 = (*(signed char *)((t4 + 0x0)));
        if ((t7 != 0) && (t0 = *(signed char *)((t6 + 0x6)), t3 = t0, t3 == 0)) {
            t3 = (*(signed char *)((t6 + 0x4)));
            t3 = (unsigned char)t3;
            if (t3 != 1) {
                if (t3 != 2) {
                    if (t3 != 3) {
                        if (t3 != 4) {
                            if (t3 != 9) {
                                t8 = t1;
                                t9 = t7;
                                t10 = t4;
                            } else {
                                t11 = *(int *)((t5 + 0x0));
                                t7 = t11;
                                t12 = t11;
                                if ((t7 & 0x1) != 0) {
                                    t12 = 0x1;
                                }
                                t7 = 0x8C083562;
                                t3 = (mpdrv_set_getcond_ns(t2, t12));
                            }
                            t11 = t8;
                            t8 = t9;
                            t9 = t10;
                        } else {
                            t7 = 0x8C083608;
                            t3 = (mpdrv_set_dkill_ns(t2));
                        }
                        t10 = t11;
                        t11 = t8;
                        t8 = t9;
                    } else {
                        t7 = 0x8C08364C;
                        t3 = (mpdrv_set_dreset_ns(t2));
                    }
                    t9 = t10;
                    t10 = t11;
                    t11 = t8;
                } else {
                    t7 = 0x8C083690;
                    t3 = (mpdrv_set_allstatreq_ns(t2));
                }
                t8 = t9;
                t9 = t10;
                t10 = t11;
            } else {
                t3 = (mpdrv_set_dreq_ns(t2));
            }
            t11 = t8;
            t8 = t9;
            t9 = t10;
        } else {
            t11 = t1;
            t8 = t7;
            t9 = t4;
        }
        t1 = t11;
        t5 = (t5 + 0x78);
        t7 = t8;
        t4 = t9;
        t6 = (t6 + 0x2C);
        t2 = (t2 + 0x1);
    }
    mpdrv_set_end_ns();
    return 0x0;
}

int vmsfs_init(int a4, int a5, int a6)
{
    register int t0;
    register int t5;
    int t6;
    register int t4;
    register int t19;

    *(unsigned int *)0x8C4E85A4 = 0x8C4E8590;
    t0 = 0x8C4E8FE8;
    for (;;) {
        *(unsigned int *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x4);
        if ((unsigned int)t0 >= (unsigned int)0x8C4E9008) {
            break;
        }
    }
    game_memset(0x8C4E8590, 0x0, 0x14);
    game_memset(0x8C4E85A8, 0x0, 0xA40);
    vmsfs_setdevicetype(0x0);
    (((struct o8_uint *)0x8C4ED4A8)->v) = 0x0;
    t5 = 0x0;
    t6 = 0x1;
    for (;;) {
        t5 = (t5 + 0x1);
        if ((a5 & t6) != 0) {
            t4 = ((((struct o8_int *)0x8C4ED4A8)->v));
            t4 = (t4 + 0x1);
            (((struct o8_uint *)0x8C4ED4A8)->v) = t4;
        }
        t6 = (t6 << 1);
        if ((int)t5 >= (int)0x8) {
            break;
        }
    }
    if (a6 != 0) {
        vmsfs_init_work_normal(a4, a5, a6);
        *(unsigned int *)(((*(int *)0x8C4E85A4) + 0x8)) = 0x0;
    } else {
        vmsfs_init_work_new(a4);
        *(unsigned int *)(((*(int *)0x8C4E85A4) + 0x8)) = 0x1;
    }
    (((struct o0_uint *)0x8C4ED4A8)->v) = 0x8;
    (((struct o4_uint *)0x8C4ED4A8)->v) = 0x0;
    vmsfs_setretry(0xA);
    t19 = (((struct o0_int *)0x8C4ED4A8)->v);
    game_memset(0x8C4ED268, 0x0, (((((t19 << 2) << 1) + t19) << 2) << 1));
    vmsio_init();
    return 0x0;
}

int vmsfs_mount(int a4)
{
    register int t0;
    register int t1;

    if ((*(int *)(((*(int *)0x8C4E85A4) + 0x8))) == 1) {
        return vmsfs_mount2(a4);
    }
    if ((*(signed char *)((((a4 * 0x148) + 0x8C4E85A8) + 0x2))) != 0) {
        *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x30)) = 0x1;
        t0 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x4));
        *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x34)) = (*(int *)((((((t0 << 2) + t0) << 2) << 2) + 0x8C091324)));
        t0 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x30));
        t1 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x34));
        *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x30)) = (t0 + 0x1);
        vmsfs_c_progress(a4, (*(int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C4E6190) + 0x8))), ((t0 + 0x1) - 1), t1);
        t0 = vmsfs_mediainfo_retry(a4, (*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))));
        if ((int)t0 < 0) {
            *(unsigned char *)((((a4 * 0x148) + 0x8C4E85A8) + 0x9)) = 0x0;
            *(unsigned char *)((((a4 * 0x148) + 0x8C4E85A8) + 0x8)) = 0x0;
            return 0xFFFFFF01;
        }
        t0 = check_caps(((a4 * 0x148) + 0x8C4E85A8));
        if ((int)t0 < 0) {
            return 0xFFFFFF83;
        }
        t0 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C));
        *(unsigned int *)((t0 + 0x30)) = (*(int *)((t0 + 0x1C)));
        *(unsigned char *)((((a4 * 0x148) + 0x8C4E85A8) + 0x9)) = 0x1;
        *(unsigned char *)((((a4 * 0x148) + 0x8C4E85A8) + 0x8)) = 0x1;
        *(unsigned char *)((((a4 * 0x148) + 0x8C4E85A8) + 0xA)) = 0x0;
        *(unsigned char *)((((a4 * 0x148) + 0x8C4E85A8) + 0xB)) = 0x0;
        *(unsigned char *)((((a4 * 0x148) + 0x8C4E85A8) + 0xC)) = 0x0;
        return check_cache(a4);
    }
    return 0xFFFFFF01;
}

int vmsfs_findfirst(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t2;
    register int t3;
    register int t4;
    register int t1;

    t1 = 0xFFFFFF01;
    if ((*(signed char *)((((a4 * 0x148) + 0x8C4E85A8) + 0x2))) != 0) {
        t2 = vmsio_isready(a4);
        if (t2 == 0) {
            vmsfs_unmount(a4);
            t2 = 0xFFFFFF01;
        } else {
            t3 = vmsio_ismount(a4);
            t4 = 0xFFFFFF01;
            if ((t3 != 0) && (t0 = *(signed char *)((((a4 * 0x148) + 0x8C4E85A8) + 0x8)), t0 != 0)) {
                t0 = buIsFormat(a4);
                t3 = 0xFFFFFF03;
                if ((int)t0 >= 0) {
                    *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x18)) = 0x0;
                    t0 = (direntry(a4, 0x0));
                    t5 = 0x0;
                    for (;;) {
                        t6 = *(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x30));
                        if ((int)t5 >= (int)t6) {
                            if (0x0 == 0) {
                                return 0xFFFFFF05;
                            }
                            t5 = t0;
                            t0 = a5;
                            t5 = (t5 + 0x4);
                            t7 = t6;
                            t8 = (t0 + 0xC);
                            for (;;) {
                                if ((unsigned int)t0 >= (unsigned int)t8) {
                                    break;
                                }
                                t7 = (*(signed char *)((t5 + 0x0)));
                                t5 = (t5 + 0x1);
                                *(unsigned char *)((t0 + 0x0)) = t7;
                                t0 = (t0 + 0x1);
                            }
                            *(unsigned char *)((t8 + 0x0)) = 0x0;
                            *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x18)) = ((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x18))) + 0x1);
                            return 0x0;
                        }
                        t7 = *(signed char *)((t0 + 0x0));
                        if (((unsigned char)t7 != 51) && ((unsigned char)t7 != 0xCC)) {
                            t0 = (t0 + 0x20);
                            t5 = (t5 + 0x1);
                            *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x18)) = ((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x18))) + 0x1);
                            continue;
                        }
                        break;
                    }
                    t5 = 0xFFFFFF05;
                    if (0x1 != 0) {
                        t7 = t6;
                        t6 = a5;
                        t8 = (t0 + 0x4);
                        for (;;) {
                            if ((unsigned int)t6 >= (unsigned int)(a5 + 0xC)) {
                                break;
                            }
                            t7 = (*(signed char *)((t8 + 0x0)));
                            t8 = (t8 + 0x1);
                            *(unsigned char *)((t6 + 0x0)) = t7;
                            t6 = (t6 + 0x1);
                        }
                        *(unsigned char *)(((a5 + 0xC) + 0x0)) = 0x0;
                        *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x18)) = ((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x18))) + 0x1);
                        t5 = 0x0;
                    }
                    t3 = t5;
                }
                t4 = t3;
            }
            t2 = t4;
        }
        return t2;
    }
    return t1;
}

int vmsfs_save_file(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[4];
    register int t2;
    register int t11;
    register int t12;
    register int t0;
    register int t1;
    register int t37;
    register int t6;
    register int t31;
    register int t9;
    register int t14;
    register int t32;
    register int t43;
    register int t8;

    *(unsigned int *)(((int)stk + 12)) = a6;
    t0 = vmsfs_diskfree(a4, 0x0);
    t1 = vmsfs_fgetsize(a4, a5);
    t2 = t0;
    if ((int)t1 > 0) {
        t2 = (t0 + t1);
    }
    t43 = t2;
    if ((int)t2 >= 0) {
        t37 = 0xFFFFFF04;
        if ((unsigned int)t2 < (unsigned int)a7) {
        } else {
            if ((0x80000000 & a9) != 0) {
                *(int *)((int)stk + 4) = a9;
                *(int *)((int)stk + 0) = a8;
                t32 = (vmsfs_save_file_verify(a4, a5, (*(int *)(((int)stk + 12))), a7, a8, a9));
            } else {
                t6 = vmsfs_fcreate(a4, a5, a8, ((int)stk + 8));
                t31 = t6;
                if ((int)t6 >= 0) {
                    *(unsigned char *)(((*(int *)(((int)stk + 8))) + 0x1)) = a9;
                    t8 = *(int *)(((int)stk + 12));
                    *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x30)) = 0x1;
                    t9 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x4));
                    *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x34)) = ((*(int *)((((((t9 << 2) + t9) << 2) << 2) + 0x8C091350))) + a7);
                    if ((unsigned int)0x0 < (unsigned int)a7) {
                        t11 = t8;
                        t12 = 0x0;
                        for (;;) {
                            t14 = vmsfs_fwrite1((*(int *)(((int)stk + 8))), t11);
                            if ((int)t14 >= 0) {
                                t12 = (t12 + 0x1);
                                t11 = (t11 + 0x200);
                                if ((unsigned int)t12 >= (unsigned int)a7) {
                                    break;
                                }
                                continue;
                            }
                            vmsfs_fclose((*(int *)(((int)stk + 8))), 0x0);
                            return t14;
                        }
                    }
                    vmsfs_fclose((*(int *)(((int)stk + 8))), 0x0);
                    t31 = 0x0;
                }
                t32 = t31;
            }
            t37 = t32;
        }
        return t37;
    }
    return t43;
}
