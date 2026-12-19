/* Straight-line functions with calls and guards (batch gen_x): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o260_int { char p[0x260]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_int { char p[0x30]; int v; };
struct o34_uchar { char p[0x34]; unsigned char v; };
struct o35_uchar { char p[0x35]; unsigned char v; };
struct o36_uchar { char p[0x36]; unsigned char v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c06c06c(int, int);
int FUN_8c06c896(int);
int FUN_8c077da0(int, int, int);
extern void _builtin_prefetch(void *);
int buIsFormat(int);
int check_cache(int);
int check_isopen(void);
int gdFsMemcpy(int, int, int);
int sdHostCmdSet(int);
int search_dir(int, int, int);
int search_subst_fat_top(int);
int set_fat(int, int, int);
int vmsfs_c_progress(int, int, int, int);
int vmsfs_fclose(int, int);
int vmsfs_fopen(int, int, int);
int vmsfs_fread1(int, int);
int vmsfs_unmount(int);
int vmsio_ismount(int);
int vmsio_isready(int);
int write_fat_1(int);
int write_sys(int);
int vmsfs_load_file(int a4, int a5, int a6, int a7);
int check_caps(int a4);
int write_fat(int a4, int a5, int a6, int a7);
int FUN_8c08f194(int a4, int a5, int a6, int a7);
int FUN_8c075940(int a4);
int vmsfs_mount2(int a4);
int vmsfs_fgetsize(int a4, int a5);
int sdSysSetSlotMax(int a4, int a5, int a6);
int FUN_8c06c8bc(int a4, int a5);
int FUN_8c0752f2(int a4, int a5);

int vmsfs_load_file(int a4, int a5, int a6, int a7)
{
    int stk[3];

    register int v0_0;
    register int v0_2;
    register int v0_1;
    register int v0_3;
    register int v0_5;
    register int v0_4;
    v0_1 = a4;
    v0_0 = a5;
    v0_3 = a6;
    v0_2 = a7;
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    *(unsigned int *)(((int)stk + 8)) = v0_3;
    v0_0 = (v0_1);
    v0_1 = (v0_2);
    if ((v0_2 != 0)) goto L_8C0739F2;
    v0_2 = vmsfs_fgetsize(v0_0, (*(int *)(((int)stk + 4))));
    v0_1 = (v0_2);
    if (((int)v0_2 >= 0)) goto L_8C0739F0;
    v0_0 = (v0_1);
    L_8C073A40:;
    return v0_0;
    L_8C0739F0:;
    v0_1 = (v0_1);
    L_8C0739F2:;
    v0_3 = vmsfs_fopen(v0_0, (*(int *)(((int)stk + 4))), ((int)stk + 0));
    v0_2 = (v0_3);
    if (((int)v0_3 < 0)) goto L_8C073A3E;
    v0_2 = *(int *)(((int)stk + 8));
    *(unsigned int *)((((v0_0 * 0x148) + 0x8C4E85A8) + 0x30)) = 0x1;
    *(unsigned int *)((((v0_0 * 0x148) + 0x8C4E85A8) + 0x34)) = v0_1;
    v0_0 = (0x0);
    v0_3 = (v0_2);
    if (((unsigned int)0x0 >= (unsigned int)v0_1)) goto L_8C073A34;
    v0_4 = (0x200);
    L_8C073A1E:;
    v0_5 = vmsfs_fread1((*(int *)(((int)stk + 0))), v0_3);
    v0_2 = (v0_5);
    if (((int)v0_5 < 0)) goto L_8C073A36;
    v0_2 = (unsigned int)(v0_0 + 0x1) < (unsigned int)v0_1;
    v0_0 = ((v0_0 + 0x1));
    v0_3 = ((v0_3 + v0_4));
    if (v0_2) goto L_8C073A1E;
    L_8C073A34:;
    v0_2 = (0x0);
    L_8C073A36:;
    vmsfs_fclose((*(int *)(((int)stk + 0))), 0x0);
    L_8C073A3E:;
    v0_0 = (v0_2);
    goto L_8C073A40;
}

int check_caps(int a4)
{
    register int t10;
    register int t0;
    register int t2;
    register int t4;
    register int t6;
    register int t8;
    register int t11;
    register int t1;
    register int t3;
    int t9;
    register int t5;
    register int t7;

    t10 = *(int *)((a4 + 0x1C));
    t11 = *(int *)((t10 + 0x0));
    if (((int)t11 >= (int)0x1) && (((int)t11 <= (int)0x7FF) && ((t0 = *(int *)((t10 + 0x0)), t1 = *(int *)((t10 + 0x8)), t0 == t1) && ((t2 = *(int *)((t10 + 0xC)), (int)t2 >= 0) && ((t3 = *(int *)((t10 + 0x0)), (int)t2 < (int)t3) && ((t4 = *(int *)((t10 + 0x14)), (int)t4 >= 0) && ((t5 = *(int *)((t10 + 0x0)), (int)t4 < (int)t5) && ((t6 = *(int *)((t10 + 0x34)), (int)t6 >= 0) && ((t7 = *(int *)((t10 + 0x0)), (int)t6 <= (int)t7) && ((t8 = *(int *)((t10 + 0x38)), (int)t8 >= 0) && (t9 = *(int *)((t10 + 0x0)), (int)t8 <= (int)t9))))))))))) {
        if ((*(int *)(((*(int *)0x8C4E85A4) + 0x8))) == 0) {
            if ((int)(*(short *)((a4 + 0x10))) >= (int)(*(int *)((t10 + 0x10)))) {
                if ((int)(*(short *)((a4 + 0x12))) >= (int)(*(int *)((t10 + 0x18)))) {
                } else {
                    return 0xFFFFFFFF;
                }
            } else {
                return 0xFFFFFFFF;
            }
        }
        t0 = *(int *)((t10 + 0x0));
        if (t0 != 0xFF) {
            if (t0 != 0x1FF) {
                if (t0 != 0x3FF) {
                    if (t0 != 0x7FF) {
                        return 0xFFFFFFFF;
                    }
                    *(unsigned int *)((a4 + 0x4)) = 0x3;
                    return 0x0;
                }
                *(unsigned int *)((a4 + 0x4)) = 0x2;
                return 0x0;
            }
            *(unsigned int *)((a4 + 0x4)) = 0x1;
            return 0x0;
        }
        *(unsigned int *)((a4 + 0x4)) = 0x0;
        return 0x0;
    }
    return 0xFFFFFFFF;
}

int write_fat(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = 0x0;
    for (;;) {
        t1 = write_fat_1(a4);
        if (t1 != 0xFFFFFF01) {
            if (t1 != 0xFFFFFF40) {
                break;
            }
            t0 = (search_subst_fat_top(a4));
            if ((int)t0 < 0) {
                return 0xFFFFFF40;
            }
            *(unsigned int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0xC)) = t0;
            t1 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0x10)))))((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x20))), 0x46, t0, a7);
            t0 = 0x0;
            for (;;) {
                if ((int)t0 >= (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x10)))) {
                    break;
                }
                set_fat(a4, ((*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0xC))) + t0), 0xFFFA);
                t0 = (t0 + 0x1);
            }
            t0 = 0x1;
            continue;
        }
        return 0xFFFFFF01;
    }
    
    if (t0 != 0) {
        write_sys(a4);
    }
    return 0x0;
}

int FUN_8c08f194(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;
    register int t5;
    register int t4;
    register int t6;

    t0 = 0xD000001;
    if ((*(int *)0x8C0912F0) == 0) {
    } else {
        t0 = 0x7000103;
        if (a4 == 0) {
        } else {
            *(unsigned int *)((a7 + 0x0)) = 0x0;
            t2 = *(signed char *)((a4 + 0x0));
            t0 = *(int *)(((*(int *)0x8C0912F0) + 0x4));
            t4 = *(int *)((((0x2A0 + (((short)t2 * (short)0x350) + t0)) + ((signed char)a5 << 2)) + 0x0));
            t5 = *(int *)((((0x280 + (((short)t2 * (short)0x350) + t0)) + ((signed char)a5 << 2)) + 0x0));
            t6 = *(int *)(((*(int *)(((((signed char)a5 << 2) + (0x290 + (((short)t2 * (short)0x350) + t0))) + 0x0))) + 0x10));
            if (((((struct o260_int *)((((short)t2 * (short)0x350) + t0)))->v)) == 1) {
                t2 = 0x3000001;
                if ((int)t6 < (int)a6) {
                } else {
                    *(unsigned int *)((a7 + 0x0)) = 0x1;
                    t2 = 0x0;
                }
                t0 = t2;
            } else {
                t2 = t5;
                if ((int)t5 < (int)t4) {
                    t2 = t6;
                }
                t5 = 0x0;
                if ((int)a6 <= (int)(t2 - t4)) {
                    t5 = 0x1;
                }
                *(unsigned int *)((a7 + 0x0)) = t5;
                t0 = 0x0;
            }
        }
    }
    if (t0 != 0) {
        FUN_8c06c06c(0x8C08F194, t0);
    }
    return t0;
}

int FUN_8c075940(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o4_int *)0x8C0914A8)->v);
    t1 = (((struct o0_int *)0x8C0914A8)->v);
    if (a4 != ((((struct o8_int *)0x8C0914A8)->v))) {
        FUN_8c077da0(t1, t0, a4);
        t2 = 0x1;
    } else {
        t3 = FUN_8c077da0(t1, t0, a4);
        t0 = 0x0;
        if (((((struct oC_int *)0x8C0914A8)->v)) != (*(int *)(((((((t3 << 2) << 2) + t3) << 2) + ((((struct o0_int *)0x8C0914A8)->v))) + 0x4)))) {
            t0 = 0x1;
        }
        t2 = t0;
    }
    if (t2 != 0) {
        t0 = FUN_8c077da0(((((struct o0_int *)0x8C0914A8)->v)), ((((struct o4_int *)0x8C0914A8)->v)), a4);
        t1 = (((struct o0_int *)0x8C0914A8)->v);
        (((struct o8_uint *)0x8C0914A8)->v) = a4;
        (((struct oC_uint *)0x8C0914A8)->v) = (*(int *)(((((((t0 << 2) << 2) + t0) << 2) + t1) + 0x4)));
        (((struct o0_uint *)0x8C4EF50C)->v) = ((((((struct o0_int *)0x8C4EF50C)->v)) & 0xFFFFFFC0) | ((*(int *)(((((((t0 << 2) << 2) + t0) << 2) + t1) + 0x8))) & 0x3F));
        (((struct o4_uint *)0x8C4EF50C)->v) = (*(int *)(((((((t0 << 2) << 2) + t0) << 2) + t1) + 0xC)));
        (((struct o14_uint *)0x8C0914A8)->v) = ((unsigned int)(*(int *)(((((((t0 << 2) << 2) + t0) << 2) + t1) + 0x18))) >> 16);
    }
    return ((((struct o14_int *)0x8C0914A8)->v));
}

int vmsfs_mount2(int a4)
{
    register int t0;
    register int t1;

    if ((*(signed char *)((((a4 * 0x148) + 0x8C4E85A8) + 0x2))) == 0) {
        return 0xFFFFFF01;
    }
    *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x30)) = 0x1;
    t0 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x4));
    *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x34)) = (*(int *)((((((t0 << 2) + t0) << 2) << 2) + 0x8C091324)));
    t0 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x30));
    t1 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x34));
    *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x30)) = (t0 + 0x1);
    vmsfs_c_progress(a4, (*(int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C4E6190) + 0x8))), ((t0 + 0x1) - 1), t1);
    return check_cache(a4);
}

int vmsfs_fgetsize(int a4, int a5)
{
    int stk[12];
    register int t1;
    register int t3;
    register int t5;
    register int t7;
    register int t9;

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
            *(volatile int *)(((int)stk + 0));
            t7 = check_isopen();
            if ((int)t7 < 0) {
                return 0xFFFFFF0B;
            }
            t9 = search_dir(a4, (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x4));
            if ((int)t9 < 0) {
                return 0xFFFFFF05;
            }
            return (*(int *)(((int)stk + 44)));
        }
        return 0xFFFFFF01;
    }
    return 0xFFFFFF01;
}

int sdSysSetSlotMax(int a4, int a5, int a6)
{
    register int t15;

    t15 = 0xD000001;
    if ((*(int *)0x8C0912F0) == 0) {
    } else {
        t15 = 0x3000001;
        if (((int)a4 >= 0) && (((int)a4 <= (int)0x40) && (((int)a5 >= 0) && (((int)a5 <= (int)0x40) && (((int)a6 >= 0) && (((int)a6 <= (int)0x10) && ((int)((a4 + a5) + a6) <= (int)0x40))))))) {
            (((struct o0_uint *)0x8C4DB978)->v) = 0x8D;
            (((struct o4_uchar *)0x8C4DB978)->v) = a4;
            (((struct o5_uchar *)0x8C4DB978)->v) = a5;
            (((struct o6_uchar *)0x8C4DB978)->v) = a6;
            t15 = sdHostCmdSet(0x8C4DB978);
            if (t15 == 0) {
                (((struct o34_uchar *)((*(int *)0x8C0912F0)))->v) = a4;
                (((struct o35_uchar *)((*(int *)0x8C0912F0)))->v) = a5;
                (((struct o36_uchar *)((*(int *)0x8C0912F0)))->v) = a6;
            }
        }
    }
    if (t15 != 0) {
        FUN_8c06c06c(0x8C060510, t15);
    }
    return t15;
}

int FUN_8c06c8bc(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t0;

    t0 = 0x0;
    if ((int)(unsigned char)(*(signed char *)((a4 + 0x0))) < (int)0x22) {
    } else {
        gdFsMemcpy((a4 + 0x2), a5, 0x4);
        gdFsMemcpy((a4 + 0xA), (a5 + 0x4), 0x4);
        *(unsigned char *)((a5 + 0x8)) = (*(signed char *)((a4 + 0x19)));
        t1 = *(signed char *)((a4 + 0x20));
        t2 = (unsigned char)t1;
        if (((unsigned char)(*(signed char *)((a5 + 0x8))) & 2) == 0) {
            t2 = ((unsigned char)t1 - 2);
        }
        gdFsMemcpy((a4 + 0x21), (a5 + 0xA), t2);
        *(unsigned char *)(((t2 + (a5 + 0xA)) + 0x0)) = 0x0;
        if (((unsigned char)(*(signed char *)((a5 + 0x8))) & 2) != 0) {
            t1 = *(signed char *)((a5 + 0xA));
            if (t1 == 0) {
                *(unsigned char *)((a5 + 0xA)) = 0x2E;
            } else {
                if (t1 == 1) {
                    *(unsigned char *)((a5 + 0xA)) = 0x2E;
                    *(unsigned char *)((a5 + 0xB)) = 0x2E;
                    *(unsigned char *)((a5 + 0xC)) = 0x0;
                }
            }
        }
        *(unsigned char *)((a5 + 0x9)) = (FUN_8c06c896((a5 + 0xA)));
        return (unsigned char)(*(signed char *)((a4 + 0x0)));
    }
    return t0;
}

int FUN_8c0752f2(int a4, int a5)
{
    int t0;

    t0 = (((struct o10_int *)0x8C4EF504)->v);
    (((struct o24_uint *)0x8C4EF504)->v) = (0xFC000000 & t0);
    *(volatile unsigned int *)0xFF00003C = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(unsigned int *)((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) + 0x0)) = ((((struct o30_int *)0x8C4EF504)->v));
    *(unsigned int *)(((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) + 0x0)) = ((((((struct o2C_int *)0x8C4EF504)->v)) & 0x3EFFFFF) | 0x20080000);
    *(unsigned int *)((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_int *)0x8C4EF504)->v));
    *(unsigned int *)(((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((0x3EFFFFF & ((((struct o8_int *)0x8C4EF504)->v))) | 0x20080000);
    *(unsigned int *)((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_int *)0x8C4EF504)->v));
    *(unsigned int *)(((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o0_int *)0x8C4EF504)->v));
    _builtin_prefetch((void *)(((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)(((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = (*(int *)(((a5 + 0xC) + 0x0)));
    *(unsigned int *)((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = (*(int *)((((a5 + 0xC) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((((a5 + 0xC) - 4) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((((a5 + 0xC) - 4) - 4) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((a4 + 0xC) + 0x0)));
    *(unsigned int *)((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((a4 + 0xC) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((((a4 + 0xC) - 4) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((((a4 + 0xC) - 4) - 4) - 4) + 0x0)));
    _builtin_prefetch((void *)((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    (((struct o28_uint *)0x8C4EF504)->v) = 0x8C4EF514;
    return (((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}
