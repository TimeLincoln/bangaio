/* Straight-line functions with calls and guards (batch gen_dx): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o4_int { char p[0x4]; int v; };
struct o40_ushort { char p[0x40]; unsigned short v; };
int FUN_8c060ce6(int);
int FUN_8c0742c8(int, int);
int FUN_8c0743b2(int);
int FUN_8c08406c(int, int, int);
int FUN_8c084080(int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int gdFsGetDirEnt(int, int, int, int);
int gdFsSearchName(int, int, int);
int gdFsSearchPath(int, int, int, int);
int gdFsSearchPath_dds(int, int, int, int, int);
int get_fat(int, int, int, int);
int game_memset(int, int, int);
int search_fat_dir(int, int);
int set_fat(int, int, int);
int thunk_FUN_8c07428c(int, int, int);
int vmsfs_write_retry(int, int, int);
int write_fat(int);
int write_sys(int);
int write_dir_all(int a4, int a5, int a6, int a7);
int gdFsLoadDirG(int a4, int a5);
int syG2DmaOpen(int a4, int a5);
int vmsfs_setwork(int a4, int a5, int a6);
int fmMngInit(int a4, int a5, int a6);
int FUN_8c077c1c(int a4, int a5, int a6, int a7, int a8);

int write_dir_all(int a4, int a5, int a6, int a7)
{
    int stk[12];
    register int t17;
    register int t16;
    register int t5;
    int t4;
    register int t3;
    register int t34;
    register int t0;
    register int t41;
    register int t2;
    register int t28;

    t0 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C));
    *(unsigned short *)(((int)stk + 4)) = (*(short *)((t0 + 0x14)));
    t2 = *(short *)(((int)stk + 4));
    t3 = *(int *)((t0 + 0x18));
    if ((int)t3 > 0) {
        t4 = 0x0;
        t5 = t2;
        for (;;) {
            *(unsigned int *)(((int)stk + 0)) = (unsigned short)t5;
            t5 = (get_fat(a4, (unsigned short)t5, a6, a7));
            set_fat(a4, (*(int *)(((int)stk + 0))), 0xFFFC);
            if (((unsigned short)t5 != 0xFFFA) && (((unsigned short)t5 != 0xFFFC) && (t4 = (t4 + 0x1), (int)t4 < (int)t3))) continue;
            break;
        }
    }
    t17 = *(short *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 8)) = (t3 - 1);
    t16 = 0x0;
    for (;;) {
        if ((int)t16 >= (int)t3) {
            if ((unsigned short)(*(short *)(((int)stk + 4))) != (*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x14)))) {
                t28 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0x10)))))((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x20))), 0x4A, (*(short *)(((int)stk + 4))), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                write_fat(a4);
                write_sys(a4);
                return 0x0;
            }
            return 0x0;
        }
        *(unsigned int *)(((int)stk + 0)) = ((t16 << 8) << 1);
        for (;;) {
            t34 = vmsfs_write_retry(a4, (unsigned short)t17, ((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x28))) + (*(int *)(((int)stk + 0)))));
            if (t34 != 0) {
                if (t34 == 0xFFFFFF01) {
                    return t34;
                }
                set_fat(a4, (unsigned short)t17, 0xFFFF);
                t17 = (search_fat_dir(a4, 0xFFFC));
                continue;
            }
            break;
        }
        if (t16 == 0) {
            *(unsigned short *)(((int)stk + 4)) = t17;
        }
        *(unsigned int *)(((int)stk + 12)) = (unsigned short)t17;
        set_fat(a4, (unsigned short)t17, 0xFFFA);
        if (t16 != (*(int *)(((int)stk + 8)))) {
            t41 = search_fat_dir(a4, 0xFFFC);
            *(unsigned short *)(((int)stk + 0)) = t41;
            set_fat(a4, (*(int *)(((int)stk + 12))), t41);
            t17 = (*(short *)(((int)stk + 0)));
        }
        t16 = (t16 + 0x1);
    }
}

int gdFsLoadDirG(int a4, int a5)
{
    register int t4;
    register int t1;
    register int t5;
    register int t8;
    register int t9;
    register int t0;
    int t6;
    register int t7;
    register int t11;
    register int t2;
    register int t3;

    t4 = *(int *)0x8C091204;
    t5 = a5;
    if (a5 == 0) {
        t5 = (*(int *)((t4 + 0x10)));
    }
    t6 = *(signed char *)((a4 + 0x0));
    t7 = *(int *)0x8C4DB9C4;
    if ((t6 != 47) && (t6 != 92)) {
        t6 = gdFsSearchName(a4, (*(int *)((t4 + 0x10))), 0x0);
        t8 = 0xFFFFFFF8;
        if (t6 != 0) {
            t9 = *(int *)(((*(int *)0x8C091204) + 0x10));
            t8 = 0xFFFFFFF5;
            if (((unsigned char)(*(signed char *)((((t9 + 0x10) + ((t6 - 1) * 0x2C)) + 0x8))) & 2) == 0) {
            } else {
                t11 = *(int *)((((t9 + 0x10) + ((t6 - 1) * 0x2C)) + 0x0));
                t8 = gdFsGetDirEnt(((*(int *)0x8C091204) + 0x40), (t11 + 0x96), t5, (*(int *)((((t9 + 0x10) + ((t6 - 1) * 0x2C)) + 0x4))));
                if (((*(short *)(((*(int *)0x8C4DB9C4) + 0x0))) == 1) && ((t0 = *(int *)0x8C4DB9C4, t1 = *(int *)((t0 + 0x4)), t1 == (t11 + 0x96)) && ((t8 == 0) || (t8 == -12)))) {
                    FUN_8c060ce6(t5);
                }
            }
        }
        return t8;
    } else {
        if ((*(short *)((t7 + 0x0))) == 1) {
            t1 = (gdFsSearchPath_dds(((t4 + 0x40) + 0x40), (*(int *)((t4 + 0x4))), (*(int *)((t4 + 0x8))), a4, (0x8 + t7)));
        } else {
            t1 = (gdFsSearchPath(((t4 + 0x40) + 0x40), (*(int *)((t4 + 0x4))), (*(int *)((t4 + 0x8))), a4));
        }
        t4 = 0xFFFFFFF8;
        if (t1 != 0) {
            t6 = gdFsGetDirEnt(((*(int *)0x8C091204) + 0x40), (0x96 + t1), t5, 0x800);
            if (((*(short *)(((*(int *)0x8C4DB9C4) + 0x0))) == 1) && ((t2 = *(int *)0x8C4DB9C4, t3 = *(int *)((t2 + 0x4)), t3 == (0x96 + t1)) && ((t6 == 0) || (t6 == -12)))) {
                FUN_8c060ce6(t5);
            }
            t4 = t6;
        }
        return t4;
    }
    return t0;
}

int syG2DmaOpen(int a4, int a5)
{
    register int t0;
    register int t3;
    register int t27;
    register int t2;

    t0 = *(int *)0x8C0997F4;
    t27 = 0x90101;
    if ((*(int *)((((a5 * 0x34) + (t0 + 0x4)) + 0x28))) == 1) {
    } else {
        t2 = _builtin_get_imask();
        _builtin_set_imask(0xF);
        t3 = *(int *)((((a5 * 0x34) + (t0 + 0x4)) + 0x0));
        *(unsigned int *)((((t3 * 0x34) + (t0 + 0x4)) + 0x0)) = t3;
        *(unsigned int *)(((((*(int *)((((a5 * 0x34) + (t0 + 0x4)) + 0x0))) * 0x34) + ((*(int *)0x8C0997F4) + 0x4)) + 0x28)) = 0x0;
        *(unsigned int *)(((((*(int *)((((a5 * 0x34) + (t0 + 0x4)) + 0x0))) * 0x34) + ((*(int *)0x8C0997F4) + 0x4)) + 0x2C)) = 0x0;
        *(unsigned int *)(((((*(int *)((((a5 * 0x34) + (t0 + 0x4)) + 0x0))) * 0x34) + ((*(int *)0x8C0997F4) + 0x4)) + 0x30)) = 0x0;
        *(unsigned int *)(((((*(int *)((((a5 * 0x34) + (t0 + 0x4)) + 0x0))) * 0x34) + ((*(int *)0x8C0997F4) + 0x4)) + 0x4)) = 0x0;
        *(unsigned int *)(((((*(int *)((((a5 * 0x34) + (t0 + 0x4)) + 0x0))) * 0x34) + ((*(int *)0x8C0997F4) + 0x4)) + 0x8)) = 0x0;
        *(unsigned int *)(((((*(int *)((((a5 * 0x34) + (t0 + 0x4)) + 0x0))) * 0x34) + ((*(int *)0x8C0997F4) + 0x4)) + 0xC)) = 0x0;
        *(unsigned int *)(((((*(int *)((((a5 * 0x34) + (t0 + 0x4)) + 0x0))) * 0x34) + ((*(int *)0x8C0997F4) + 0x4)) + 0x10)) = 0x0;
        *(unsigned int *)(((((*(int *)((((a5 * 0x34) + (t0 + 0x4)) + 0x0))) * 0x34) + ((*(int *)0x8C0997F4) + 0x4)) + 0x14)) = 0x0;
        *(unsigned int *)(((((*(int *)((((a5 * 0x34) + (t0 + 0x4)) + 0x0))) * 0x34) + ((*(int *)0x8C0997F4) + 0x4)) + 0x18)) = 0x3;
        *(unsigned int *)(((((*(int *)((((a5 * 0x34) + (t0 + 0x4)) + 0x0))) * 0x34) + ((*(int *)0x8C0997F4) + 0x4)) + 0x1C)) = 0x0;
        *(unsigned int *)(((((*(int *)((((a5 * 0x34) + (t0 + 0x4)) + 0x0))) * 0x34) + ((*(int *)0x8C0997F4) + 0x4)) + 0x20)) = 0x0;
        *(unsigned int *)((((a5 * 0x34) + (t0 + 0x4)) + 0x28)) = 0x1;
        *(unsigned int *)((a4 + 0x0)) = ((a5 * 0x34) + (t0 + 0x4));
        _builtin_set_imask(t2);
        return 0x0;
    }
    return t27;
}

int vmsfs_setwork(int a4, int a5, int a6)
{

    register int v0_0;
    register int v0_4;
    register int v0_5;
    register int v0_1;
    register int v0_6;
    register int v0_2;
    register int v0_7;
    register int v0_3;
    v0_1 = a4;
    v0_2 = a5;
    v0_3 = a6;
    if (((*(int *)(((*(int *)0x8C4E85A4) + 0x8))) == 0)) goto L_8C070488;
    if ((v0_2 == 0)) goto L_8C070488;
    v0_5 = *(int *)((((v0_1 * 0x148) + 0x8C4E85A8) + 0x4));
    v0_6 = (v0_5);
    v0_7 = (0x8C091310);
    v0_0 = (((v0_1 * 0x148) + 0x8C4E85A8));
    v0_4 = (0x8C091300);
    if ((v0_5 == 0)) goto L_8C070460;
    if ((v0_6 == 1)) goto L_8C070466;
    if ((v0_6 == 2)) goto L_8C07046C;
    if ((v0_6 == 3)) goto L_8C070472;
    L_8C070488:;
    v0_6 = (0xFFFFFF00);
    L_8C07051C:;
    return v0_6;
    L_8C070472:;
    v0_5 = ((*(int *)((v0_7 + 0xC))));
    v0_4 = ((*(int *)((v0_4 + 0xC))));
    L_8C070476:;
    if (((int)(((((v0_4 + v0_5) + 0x1) << 8) << 1) + 0x20) <= (int)v0_3)) goto L_8C07048E;
    goto L_8C070488;
    L_8C07048E:;
    *(unsigned char *)((v0_0 + 0x2)) = 0x1;
    *(unsigned short *)((v0_0 + 0x0)) = v0_1;
    *(unsigned int *)((v0_0 + 0x1C)) = ((v0_1 * 0x4C) + 0x8C4ED008);
    *(unsigned char *)((v0_0 + 0xA)) = 0x0;
    *(unsigned char *)((v0_0 + 0xB)) = 0x0;
    *(unsigned char *)((v0_0 + 0xC)) = 0x0;
    *(unsigned int *)((v0_0 + 0x2C)) = v0_2;
    *(unsigned int *)((v0_0 + 0x20)) = (v0_2 + 0x20);
    *(unsigned int *)((v0_0 + 0x24)) = (0x220 + v0_2);
    *(unsigned int *)((v0_0 + 0x28)) = (((((v0_4 + 0x1) << 8) << 1) + v0_2) + 0x20);
    *(unsigned short *)((v0_0 + 0xE)) = 0x1;
    *(unsigned short *)((v0_0 + 0x10)) = v0_4;
    *(unsigned short *)((v0_0 + 0x12)) = v0_5;
    *(unsigned short *)((v0_0 + 0x14)) = 0x20;
    game_memset((v0_0 + 0x38), 0x0, 0x10);
    game_memset((v0_0 + 0x48), 0x0, 0x100);
    game_memset((*(int *)((v0_0 + 0x2C))), 0x47, 0x20);
    game_memset((*(int *)((v0_0 + 0x20))), 0x53, 0x20);
    game_memset((*(int *)((v0_0 + 0x24))), 0x46, 0x20);
    game_memset((*(int *)((v0_0 + 0x28))), 0x44, 0x20);
    v0_1 = *(int *)((v0_0 + 0x1C));
    *(unsigned int *)((v0_1 + 0x30)) = (*(int *)((v0_1 + 0x1C)));
    *(unsigned char *)((v0_0 + 0x8)) = 0x1;
    *(unsigned char *)((v0_0 + 0x9)) = 0x1;
    v0_6 = (0x0);
    goto L_8C07051C;
    L_8C07046C:;
    v0_5 = ((*(int *)((v0_7 + 0x8))));
    v0_4 = ((*(int *)((v0_4 + 0x8))));
    goto L_8C070476;
    L_8C070466:;
    v0_5 = ((*(int *)((v0_7 + 0x4))));
    v0_4 = ((*(int *)((v0_4 + 0x4))));
    goto L_8C070476;
    L_8C070460:;
    v0_5 = ((*(int *)((v0_7 + 0x0))));
    v0_4 = ((*(int *)((v0_4 + 0x0))));
    goto L_8C070476;
}

int fmMngInit(int a4, int a5, int a6)
{
    int stk[3];
    register int t51;
    register int t8;
    register int t20;
    register int t6;
    register int t34;
    register int t19;
    int t27;
    register int t21;
    int t22;
    register int t23;
    register int t24;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t51 = 0xFFFFFFF9;
    if (((int)a4 >= (int)0x1) && ((int)a4 < (int)0x5)) {
        *(unsigned int *)0x8C091460 = 0x8C4EE8B4;
        FUN_8c08406c(a4, (((int)stk + 0) + 0x4), a6);
        *(unsigned short *)(((*(int *)0x8C091460) + 0x0)) = a4;
        *(unsigned int *)(((*(int *)0x8C091460) + 0x4)) = (*(int *)(((int)stk + 4)));
        *(unsigned int *)(((*(int *)0x8C091460) + 0x8)) = (*(int *)(((int)stk + 8)));
        t6 = *(int *)0x8C091460;
        *(unsigned int *)((t6 + 0x18)) = ((int)((*(int *)((t6 + 0x8))) + 0x7FFF) >> 15);
        t8 = *(int *)0x8C091460;
        *(unsigned int *)((t8 + 0x14)) = ((((int)(*(int *)((t8 + 0x8))) >> 6) - (*(int *)((t8 + 0x18)))) - 1);
        *(unsigned int *)(((*(int *)0x8C091460) + 0xC)) = (*(int *)(((int)stk + 0)));
        *(unsigned int *)(((*(int *)0x8C091460) + 0x1C)) = 0x0;
        *(unsigned int *)(((*(int *)0x8C091460) + 0x20)) = 0x0;
        *(unsigned int *)(((*(int *)0x8C091460) + 0x2C)) = 0x0;
        t19 = FUN_8c084080((*(int *)(((*(int *)0x8C091460) + 0x4))), ((*(int *)0x8C091460) + 0x34), 0x40);
        t51 = 0xFFFFFFFF;
        if (t19 == -1) {
        } else {
            t20 = *(int *)0x8C091460;
            t21 = thunk_FUN_8c07428c((t20 + 0x34), 0x8C090740, 0xC);
            t51 = 0xFFFFFFF8;
            if ((t21 != 0) && (t22 = *(int *)0x8C091460, t23 = *(signed char *)(((t20 + 0x34) + 0x10)), t24 = *(short *)((t22 + 0x0)), t24 == t23)) {
                *(unsigned short *)((t22 + 0x2)) = (*(signed char *)(((t20 + 0x34) + 0x11)));
                t27 = *(short *)(((*(int *)0x8C091460) + 0x2));
                t51 = 0xFFFFFFF8;
                if ((t27 != 0) && (t27 != 1)) {
                } else {
                    FUN_8c0742c8((*(int *)(((*(int *)0x8C091460) + 0xC))), (*(int *)(((*(int *)0x8C091460) + 0x8))));
                    t34 = FUN_8c0743b2((*(int *)0x8C091460));
                    t51 = 0x0;
                    if (t34 != 0) {
                        return t34;
                    }
                }
            }
        }
    }
    return t51;
}

int FUN_8c077c1c(int a4, int a5, int a6, int a7, int a8)
{
    register int t5;
    register int t1;
    register int t6;
    register int t3;
    register int t0;
    register int t2;
    register int t4;

    t1 = *(int *)0x8C091508;
    t2 = (((struct o0_int *)0x8C0914A8)->v);
    t3 = *(int *)((t2 + ((((t1 << 2) << 2) + t1) << 2)));
    t4 = (((struct o4_int *)0x8C0914A8)->v);
    t5 = t1;
    if (t3 == -1) {
    } else {
        t1 = t3;
        t3 = 0x8C0914AC;
        t6 = 0x0;
        for (;;) {
            if (((unsigned int)t6 >= (unsigned int)t4) || (t1 = t6, t1 = (t1 << 2), t1 = (t1 << 2), t3 = t6, t1 = (t1 + t3), t1 = (t1 << 2), t0 = *(int *)((t2 + t1)), t1 = t0, t1 == -1)) {
                break;
            }
            t6 = (t6 + 0x1);
        }
        t5 = t6;
    }
    if (t5 != (t4 - 1)) {
        *(unsigned int *)0x8C091508 = (t5 + 0x1);
    } else {
        *(unsigned int *)0x8C091508 = 0x0;
    }
    *(unsigned int *)((a4 + 0x0)) = (((((struct o0_int *)0x8C0914A8)->v)) + ((((t5 << 2) << 2) + t5) << 2));
    *(unsigned int *)(((((((struct o0_int *)0x8C0914A8)->v)) + ((((t5 << 2) << 2) + t5) << 2)) + 0x18)) = (*(int *)((a5 + 0x4)));
    *(unsigned int *)(((((((struct o0_int *)0x8C0914A8)->v)) + ((((t5 << 2) << 2) + t5) << 2)) + 0x1C)) = (*(int *)((a5 + 0x8)));
    *(unsigned int *)(((((((struct o0_int *)0x8C0914A8)->v)) + ((((t5 << 2) << 2) + t5) << 2)) + 0x20)) = (*(int *)((a5 + 0xC)));
    *(unsigned int *)(((((((struct o0_int *)0x8C0914A8)->v)) + ((((t5 << 2) << 2) + t5) << 2)) + 0x24)) = (*(int *)((a5 + 0x10)));
    *(unsigned int *)(((((((struct o0_int *)0x8C0914A8)->v)) + ((((t5 << 2) << 2) + t5) << 2)) + 0x28)) = (*(int *)((a5 + 0x14)));
    *(unsigned int *)(((((((struct o0_int *)0x8C0914A8)->v)) + ((((t5 << 2) << 2) + t5) << 2)) + 0x2C)) = (*(int *)((a5 + 0x18)));
    *(unsigned int *)(((((((struct o0_int *)0x8C0914A8)->v)) + ((((t5 << 2) << 2) + t5) << 2)) + 0x30)) = (*(int *)((a5 + 0x1C)));
    *(unsigned int *)(((((((struct o0_int *)0x8C0914A8)->v)) + ((((t5 << 2) << 2) + t5) << 2)) + 0x34)) = (*(int *)((a5 + 0x20)));
    *(unsigned int *)(((((((struct o0_int *)0x8C0914A8)->v)) + ((((t5 << 2) << 2) + t5) << 2)) + 0x14)) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((((((struct o0_int *)0x8C0914A8)->v)) + ((((t5 << 2) << 2) + t5) << 2)) + 0x0)) = a6;
    *(unsigned int *)(((((((struct o0_int *)0x8C0914A8)->v)) + ((((t5 << 2) << 2) + t5) << 2)) + 0x4)) = a8;
    *(unsigned int *)(((((((struct o0_int *)0x8C0914A8)->v)) + ((((t5 << 2) << 2) + t5) << 2)) + 0x10)) = a7;
    t0 = (((struct o0_int *)0x8C0914A8)->v);
    if ((a7 & 0x6) != 0) {
        (((struct o40_ushort *)((t0 + ((((t5 << 2) << 2) + t5) << 2))))->v) = 0x1;
    } else {
        (((struct o40_ushort *)((t0 + ((((t5 << 2) << 2) + t5) << 2))))->v) = 0x0;
    }
    if ((unsigned int)(*(int *)0x8C4EEA24) <= (unsigned int)t5) {
        *(unsigned int *)0x8C4EEA24 = ((*(int *)0x8C4EEA24) + 0x1);
    }
    return 0x40;
}
