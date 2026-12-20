/* Straight-line functions with calls and guards (batch gen_fj): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o4E_uchar { char p[0x4E]; unsigned char v; };
struct o4F_uchar { char p[0x4F]; unsigned char v; };
int check_cache(int);
int check_caps(int);
int game_memset(int, int, int);
int set_fat(int, int, int);
int set_vmstime(int, int);
int vmsfs_mediainfo_retry(int, int);
int vmsfs_write_retry(int, int, int);
int vmsio_ismount(int);
int write_dir_all(int);
int write_fat(int);
int write_sys(int);
int vmsfs_format(int a4, int a5, int a6, int a7, int a8);

int vmsfs_format(int a4, int a5, int a6, int a7, int a8)
{
    int stk[14];
    register int t122;
    register int t123;
    register int t38;
    register int t48;
    register int t136;
    register int t145;
    register int t39;
    register int t46;
    register int t47;
    register int t182;
    register int t36;
    register int t1;
    register int t3;
    register int t201;
    register int t190;
    register int t22;
    register int t174;
    register int t167;
    register int t28;
    register int t35;
    register int t50;
    register int t126;
    register int t127;
    register int t161;
    register int t163;
    register int t212;
    register int t11;
    register int t26;
    register int t27;
    register int t37;
    register int t45;
    register int t59;
    register int t68;
    register int t73;
    register int t78;
    register int t84;
    register int t90;
    register int t96;
    register int t102;
    register int t108;
    register int t114;
    register int t120;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a6;
    *(unsigned int *)(((int)stk + 0)) = a7;
    *(unsigned int *)(((int)stk + 4)) = (a4 * 0x148);
    t212 = 0xFFFFFF01;
    if ((*(signed char *)((((a4 * 0x148) + 0x8C4E85A8) + 0x2))) == 0) {
    } else {
        if (a8 != 0) {
            *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x30)) = 0x1;
            t1 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x4));
            *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x34)) = (*(int *)(((0x8C091320 + ((((t1 << 2) + t1) << 2) << 2)) + 0xC)));
        } else {
            *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x30)) = 0x1;
            t3 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x4));
            *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x34)) = ((int)((int)(*(int *)(((((((t3 << 2) + t3) << 2) << 2) + 0x8C091320) + 0xC))) / (int)0xA));
        }
        t11 = vmsio_ismount(a4);
        t201 = 0xFFFFFF01;
        if (t11 == 0) {
        } else {
            t190 = 0xFFFFFF01;
            if ((*(signed char *)((((*(int *)(((int)stk + 4))) + 0x8C4E85A8) + 0x8))) == 0) {
            } else {
                game_memset((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x20))), 0x0, 0x200);
                t22 = vmsfs_write_retry(a4, (*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x8))), (*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x20))));
                if ((int)t22 < 0) {
                    t182 = 0xFFFFFF81;
                    if (t22 != 0xFFFFFF40) {
                        t182 = 0xFFFFFF01;
                    }
                } else {
                    t26 = vmsfs_mediainfo_retry(a4, (*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))));
                    t174 = 0xFFFFFF01;
                    if ((int)t26 < 0) {
                    } else {
                        t27 = check_caps(((a4 * 0x148) + 0x8C4E85A8));
                        t167 = 0xFFFFFF83;
                        if ((int)t27 >= 0) {
                            t28 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C));
                            *(unsigned int *)((t28 + 0x30)) = (*(int *)((t28 + 0x1C)));
                            game_memset((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x20))), 0x0, 0x200);
                            t35 = (game_memset(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x20))) + 0x10), 0x20, 0x20));
                            t38 = 0x0;
                            t39 = (*(int *)(((int)stk + 8)));
                            for (;;) {
                                if ((int)t38 >= (int)0x20) {
                                    break;
                                }
                                t35 = (*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x20)));
                                t36 = t38;
                                t37 = (*(signed char *)((t39 + 0x0)));
                                t39 = (t39 + 0x1);
                                t36 = (t36 + 0x10);
                                t38 = (t38 + 0x1);
                                *(unsigned char *)((t36 + t35)) = t37;
                            }
                            set_vmstime((((int)stk + 0) + 0x10), (*(int *)(((int)stk + 0))));
                            t46 = ((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x20))) + 0x30);
                            t47 = 0x0;
                            t48 = (((int)stk + 0) + 0x10);
                            for (;;) {
                                if ((int)t47 >= (int)0x8) {
                                    break;
                                }
                                t45 = (*(signed char *)((t48 + 0x0)));
                                t48 = (t48 + 0x1);
                                t47 = (t47 + 0x1);
                                *(unsigned char *)((t46 + 0x0)) = t45;
                                t46 = (t46 + 0x1);
                            }
                            t50 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C));
                            *(unsigned int *)(((int)stk + 0)) = t50;
                            *(unsigned int *)(((int)stk + 4)) = (*(int *)((t50 + 0xC)));
                            *(unsigned int *)(((int)stk + 8)) = (*(int *)(((*(int *)(((int)stk + 0))) + 0x14)));
                            t59 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0x10)))))((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x20))), 0x42, (*(int *)(((*(int *)(((int)stk + 0))) + 0x4))), t48, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                            (((struct o4E_uchar *)((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x20)))))->v) = (*(int *)(((int)stk + 12)));
                            (((struct o4F_uchar *)((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x20)))))->v) = 0x0;
                            t68 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0x10)))))((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x20))), 0x40, (*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x0))), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                            t73 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0x10)))))((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x20))), 0x4A, (*(int *)(((int)stk + 8))), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                            t78 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0x10)))))((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x20))), 0x46, (*(int *)(((int)stk + 4))), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                            t84 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0x10)))))((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x20))), 0x4C, (*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x18))), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                            t90 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0x10)))))((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x20))), 0x48, (*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x10))), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                            t96 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0x10)))))((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x20))), 0x50, (*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x1C))), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                            t102 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0x10)))))((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x20))), 0x52, (*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x20))), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                            t108 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0x10)))))((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x20))), 0x54, (*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x34))), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                            t114 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0x10)))))((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x20))), 0x56, (*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x38))), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                            t120 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0x10)))))((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x20))), 0x44, (*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x0))), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                            t122 = (game_memset((((a4 << 8) << 1) + 0x8C4ED4B4), 0x0, 0x200));
                            t123 = 0x0;
                            for (;;) {
                                if ((int)t123 >= (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x0)))) {
                                    t126 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C));
                                    t127 = *(int *)((t126 + 0x18));
                                    *(volatile int *)(((0x30 + t126) + 0x0));
                                    *(unsigned int *)(((int)stk + 0)) = t127;
                                    t122 = (game_memset((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x28))), 0x0, ((t127 << 8) << 1)));
                                    t122 = (write_dir_all(a4));
                                    t123 = 0xFFFA;
                                    t122 = (set_fat(a4, (*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x8))), t123));
                                    t136 = 0x0;
                                    for (;;) {
                                        if ((int)t136 >= (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x10)))) {
                                            break;
                                        }
                                        t122 = (set_fat(a4, ((*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0xC))) + t136), t123));
                                        t136 = (t136 + 0x1);
                                    }
                                    t122 = (set_fat(a4, (*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x8))), t123));
                                    t145 = 0x0;
                                    for (;;) {
                                        if ((int)t145 >= (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x10)))) {
                                            break;
                                        }
                                        t122 = (set_fat(a4, ((*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0xC))) + t145), t123));
                                        t145 = (t145 + 0x1);
                                    }
                                    t122 = (write_fat(a4));
                                    t122 = (game_memset((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x20))), 0x55, 0x10));
                                    t122 = (write_sys(a4));
                                    t122 = (game_memset((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x20))), 0x0, 0x10));
                                    t122 = 0x0;
                                    *(unsigned char *)((((a4 * 0x148) + 0x8C4E85A8) + 0xB)) = t122;
                                    *(unsigned char *)((((a4 * 0x148) + 0x8C4E85A8) + 0xC)) = t122;
                                    *(unsigned char *)((((a4 * 0x148) + 0x8C4E85A8) + 0xA)) = t122;
                                    t122 = (check_cache(a4));
                                    return t122;
                                }
                                t161 = 0x0;
                                if (a8 != 0) {
                                    t122 = (vmsfs_write_retry(a4, t123, (((a4 << 8) << 1) + 0x8C4ED4B4)));
                                    t161 = t122;
                                }
                                t122 = t161;
                                if (t122 != 0xFFFFFF01) {
                                    t163 = 0xFFFF;
                                    if (t122 != 0xFFFFFF40) {
                                        t163 = 0xFFFC;
                                    }
                                    t122 = (set_fat(a4, t123, t163));
                                    t123 = (t123 + 0x1);
                                    continue;
                                }
                                break;
                            }
                            t167 = 0xFFFFFF01;
                        }
                        t174 = t167;
                    }
                    t182 = t174;
                }
                t190 = t182;
            }
            t201 = t190;
        }
        return t201;
    }
    return t212;
}
