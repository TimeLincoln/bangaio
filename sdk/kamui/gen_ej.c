/* Straight-line functions with calls and guards (batch gen_ej): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o34_short { char p[0x34]; short v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3E_short { char p[0x3E]; short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8C_int { char p[0x8C]; int v; };
int FUN_8c067b38(int, int);
int FUN_8c06828c(int, int);
int FUN_8c06c06c(int, int);
int FUN_8c074298(int, int, int);
int FUN_8c0742dc(int, int);
int FUN_8c080c7c(int, int);
int FUN_8c084080(int, int, int);
int FUN_8c088aa0(int, int);
int FUN_8c088c20(int);
int FUN_8c088c58(int, int);
int FUN_8c08a77e(int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int fmcalccrc(int, int);
int kmiDMAtoTARequest(int, int, int, int, int);
int kmiFBfree(int);
int kmiPurgeMemory(int, int);
int kmiWaitForFinishDMA(int);
int sdHostCmdPrimBufFlush(void);
int sdHostCmdPrimBufSet(int);
int sdHostCmd2ndBufSend(void);
int FUN_8c067ce4(int a4, int a5);
int FUN_8c0743b2(int a4);
int kmiVQFBfree(int a4);
int kmiCopyToFrameBuffer(int a4, int a5, int a6);
int FUN_8c068986(int a4, int a5);

int sdHostCmd2ndBufSend(void)
{
    int stk[2];
    register int t10;
    register int t12;
    register int t42;
    register int t8;
    register int t1;
    register int t11;
    register int t13;
    register int t37;
    register int t14;
    int t5;
    register int t6;
    register int t9;
    int t22;
    register int t23;

    *(unsigned int *)(((int)stk + 4)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    t1 = *(int *)0x8C0912F0;
    t42 = 0xD000001;
    if (t1 == 0) {
    } else {
        FUN_8c080c7c(((((struct o8C_int *)(t1))->v)), ((int)stk + 0));
        t37 = 0xB000003;
        if (((*(signed char *)(((int)stk + 0))) == 0) && (t5 = *(int *)0x8C0912F0, t6 = *(int *)(((t5 + 0x8) + 0x1C)), t6 != 1)) {
            *(unsigned int *)(((t5 + 0x8) + 0x1C)) = 0x1;
            t8 = *(int *)(((*(int *)0x8C0912F0) + 0x14));
            if ((int)t8 > 0) {
                t10 = 0x0;
                t11 = 0x0;
                t12 = t1;
                for (;;) {
                    t13 = *(int *)(((t5 + 0x8) + 0x18));
                    *(unsigned int *)(((t5 + 0x8) + 0x18)) = (t13 + 0x1);
                    t14 = *(int *)(((t5 + 0x8) + 0x8));
                    if ((*(int *)(((t5 + 0x8) + 0x18))) == t8) {
                        *(unsigned int *)(((t5 + 0x8) + 0x18)) = 0x0;
                    }
                    if ((*(int *)((((((((t13 + 0x1) - 1) << 2) << 2) << 1) + t14) + 0x0))) == 1) {
                        t12 = (sdHostCmdPrimBufSet(((((((t13 + 0x1) - 1) << 2) << 2) << 1) + t14)));
                        if (t12 == 0) {
                            t11 = (t11 + 0x1);
                            if ((t11 != 32) && (t22 = *(int *)0x8C0912F0, t23 = *(int *)((t22 + 0x18)), t9 = t23, t9 != 0)) {
                                t10 = (t10 + 0x1);
                                if ((int)t10 >= (int)t8) {
                                    break;
                                }
                                continue;
                            }
                            break;
                        }
                        _builtin_set_imask((*(int *)(((int)stk + 4))));
                        if (t12 != 0) {
                            FUN_8c06c06c(0x8C0802AC, t12);
                            return t12;
                        }
                        return t12;
                    }
                    t10 = (t10 + 0x1);
                    if ((int)t10 >= (int)t8) {
                        break;
                    }
                }
            }
            t37 = (sdHostCmdPrimBufFlush());
        }
        t42 = t37;
    }
    _builtin_set_imask((*(int *)(((int)stk + 4))));
    if (t42 != 0) {
        FUN_8c06c06c(0x8C0802AC, t42);
    }
    return t42;
}

int FUN_8c067ce4(int a4, int a5)
{
    register int t2;
    register float u0;
    register int t1;
    register int t4;
    register int t0;
    register int t3;
    register int t5;

    u0 = *(float *)0x8C067E7C;
    t0 = 0x8C067E7C;
    if ((int)a5 > 0) {
        t1 = 0x0;
        t2 = 0x0;
        for (;;) {
            (((struct o4_float *)0x8C4E467C)->v) = (*(float *)((((*(int *)((a4 + 0x0))) + ((t2 << 2) << 1)) + 0x0)));
            (((struct o8_float *)0x8C4E467C)->v) = ((((struct o4_float *)((((t2 << 2) << 1) + (*(int *)((a4 + 0x0))))))->v));
            (((struct o10_float *)0x8C4E467C)->v) = ((float)(*(short *)((((*(int *)((a4 + 0x8))) + (t2 << 2)) + 0x0))) * u0);
            (((struct o14_float *)0x8C4E467C)->v) = ((float)(*(short *)((((*(int *)((a4 + 0x8))) + (t2 << 2)) + 0x2))) * u0);
            t4 = (t2 << 2);
            t2 = (t2 + 0x1);
            (((struct o18_uint *)0x8C4E467C)->v) = (*(int *)(((t4 + (*(int *)((a4 + 0x4)))) + 0x0)));
            (((struct o0_uint *)0x8C4E467C)->v) = 0xE0000000;
            (((struct o24_float *)0x8C4E467C)->v) = (*(float *)((((*(int *)((a4 + 0x0))) + ((t2 << 2) << 1)) + 0x0)));
            (((struct o28_float *)0x8C4E467C)->v) = ((((struct o4_float *)((((t2 << 2) << 1) + (*(int *)((a4 + 0x0))))))->v));
            (((struct o30_float *)0x8C4E467C)->v) = ((float)(*(short *)((((*(int *)((a4 + 0x8))) + (t2 << 2)) + 0x0))) * u0);
            t4 = *(short *)((((*(int *)((a4 + 0x8))) + (t2 << 2)) + 0x2));
            t5 = (t2 << 2);
            t2 = (t2 + 0x1);
            (((struct o34_float *)0x8C4E467C)->v) = ((float)t4 * u0);
            (((struct o38_uint *)0x8C4E467C)->v) = (*(int *)(((t5 + (*(int *)((a4 + 0x4)))) + 0x0)));
            (((struct o20_uint *)0x8C4E467C)->v) = 0xE0000000;
            t3 = FUN_8c067b38(0x8C4E467C, 0x8C4E469C);
            t1 = (t1 + 0x1);
            if ((int)t1 >= (int)a5) {
                break;
            }
        }
        return t3;
    }
    return t0;
}

int FUN_8c0743b2(int a4)
{
    int t0;
    register int t6;
    register int t4;
    register int t3;
    register int t2;
    register int t9;
    register int t7;
    register int t8;
    register int t1;
    register int t5;

    t2 = *(int *)((a4 + 0xC));
    t3 = *(int *)((a4 + 0x4));
    t4 = FUN_8c084080(t3, t2, 0x40);
    t5 = 0xFFFFFFFF;
    if (t4 != -1) {
        t4 = *(int *)((a4 + 0x14));
        t6 = FUN_8c084080((t3 + ((((t4 + 0x1) << 2) << 2) << 2)), (((((t4 + 0x1) << 2) << 2) << 2) + t2), ((((*(int *)((a4 + 0x18))) << 2) << 2) << 2));
        t7 = 0xFFFFFFFF;
        if (t6 != -1) {
            t6 = FUN_8c0742dc((((((t4 + 0x1) << 2) << 2) << 2) + t2), (*(int *)((a4 + 0x18))));
            *(unsigned int *)((a4 + 0x10)) = t6;
            t4 = 0xFFFFFFFA;
            if ((*(short *)((a4 + 0x2))) == 0) {
                t8 = 0x0;
                if ((int)t6 > 0) {
                    t9 = (t3 + 0x40);
                    t3 = t6;
                    for (;;) {
                        t6 = FUN_8c084080(t9, (a4 + 0x34), 0x40);
                        if (t6 == -1) {
                            break;
                        }
                        if ((unsigned short)((((struct o34_short *)(a4))->v)) != 0xFFFF) {
                            t6 = fmcalccrc(0x3E, (a4 + 0x34));
                            if (((unsigned short)((((struct o3E_short *)((a4 + 0x34)))->v)) == (unsigned short)t6) && (t0 = (((struct o34_short *)(a4))->v), t1 = *(int *)((a4 + 0x14)), (int)(unsigned short)t0 < (int)t1)) {
                                FUN_8c074298((a4 + 0x34), ((((((unsigned short)((((struct o34_short *)(a4))->v)) + 0x1) << 2) << 2) << 2) + t2), 0x40);
                            }
                            t3 = (t3 - 1);
                            t9 = (t9 + 0x40);
                            if ((int)t3 <= 0) {
                                return 0x0;
                            }
                            continue;
                        }
                        return 0x0;
                    }
                    t8 = 0xFFFFFFFF;
                }
                t4 = t8;
            }
            t7 = t4;
        }
        return t7;
    }
    return t5;
}

int kmiVQFBfree(int a4)
{
    int stk[5];
    register int t8;
    register int t4;
    register int t29;
    register int t3;
    int t6;
    register int t35;
    register int t2;
    register int t9;
    register int t61;
    register int t1;
    register int t34;
    register int t41;
    register int t36;
    register int t46;
    register int t37;
    register int t27;
    register int t7;
    register int t5;

    FUN_8c088aa0(((int)stk + 0), a4);
    t1 = *(int *)0x8C099898;
    t2 = *(int *)(((int)stk + 16));
    t29 = 0x0;
    if (t1 != 0) {
        t4 = t1;
        t6 = t5;
        t9 = 0x0;
        for (;;) {
            if ((((unsigned short)(*(short *)((t4 + 0x0))) & 0xF000) == (*(int *)(((int)stk + 0)))) && (t6 = 0x0, (unsigned int)0x0 < (unsigned int)t2)) {
                for (;;) {
                    t3 = t6;
                    t3 = (t3 << 2);
                    t3 = (t3 + (t4 + 0xC));
                    if ((*(int *)((t3 + 0x0))) != 0) {
                        t8 = (*(int *)(((int)stk + 4)));
                        t8 = ((unsigned int)t8 >> 2);
                        t8 = (t6 * t8);
                        t8 = (t8 << 2);
                        t8 = (t8 + (*(int *)((t4 + 0x8))));
                        if (t8 == (*(int *)((a4 + 0x1C)))) {
                            t7 = t6;
                            t9 = t4;
                            t4 = 0x0;
                            t6 = t2;
                        }
                    }
                    t6 = (t6 + 0x1);
                    if ((unsigned int)t6 >= (unsigned int)t2) {
                        break;
                    }
                }
            }
            if (t9 == 0) {
                t4 = (*(int *)((t4 + 0x4)));
            }
            if (t4 == 0) {
                break;
            }
        }
        t27 = t7;
        t29 = t9;
    }
    t61 = 0x7;
    if (t29 != 0) {
        *(unsigned int *)((((t27 << 2) + (t29 + 0xC)) + 0x0)) = 0x0;
        t34 = *(int *)(((int)stk + 16));
        t41 = 0x0;
        if ((unsigned int)0x0 < (unsigned int)t34) {
            t35 = 0x0;
            t36 = 0x0;
            for (;;) {
                t37 = *(int *)((((t35 << 2) + (t29 + 0xC)) + 0x0));
                t35 = (t35 + 0x1);
                if (t37 != 0) {
                    t36 = 0x1;
                }
                if ((unsigned int)t35 >= (unsigned int)t34) {
                    break;
                }
            }
            t41 = t36;
        }
        t61 = 0x0;
        if (t41 == 0) {
            t46 = kmiFBfree((*(int *)((t29 + 0x8))));
            t61 = t46;
            if (t46 != 0) {
            } else {
                FUN_8c088c58(0x8C099898, t29);
                FUN_8c088c20(t29);
                return 0x0;
            }
        }
    }
    return t61;
}

int kmiCopyToFrameBuffer(int a4, int a5, int a6)
{
    int stk[1];
    register int t2;

    if (((a4 & 0x1F) == 0) && (((a5 & 0x1F) == 0) && ((_builtin_get_imask()) == 0))) {
        kmiPurgeMemory(a5, a6);
        if ((0xFFFFFFE0 & a6) != 0) {
            for (;;) {
                t2 = kmiDMAtoTARequest((0x11000000 + a4), a5, (0xFFFFFFE0 & a6), 0x18, ((int)stk + 0));
                if (t2 != 0x100) {
                    break;
                }
            }
            (((struct o0_uint *)0x8C52757C)->v) = (*(int *)(((*(int *)(((int)stk + 0))) + 0x0)));
        } else {
            (((struct o0_uint *)0x8C52757C)->v) = 0x0;
        }
        if ((a6 & 0x1F) != 0) {
            FUN_8c08a77e((0xA4000000 + (a4 + (0xFFFFFFE0 & a6))), (a5 + (0xFFFFFFE0 & a6)), (a6 & 0x1F));
        }
        if (((((struct o4_int *)0x8C52757C)->v)) == 1) {
            kmiWaitForFinishDMA(((((struct o0_int *)0x8C52757C)->v)));
        }
    } else {
        FUN_8c08a77e((0xA4000000 + a4), a5, a6);
    }
    return 0x1;
}

int FUN_8c068986(int a4, int a5)
{
    register int t6;
    register int t7;
    register int t19;

    (((struct o4_float *)0x8C4E46E4)->v) = (*(float *)(((*(int *)((a4 + 0x0))) + 0x0)));
    (((struct o8_float *)0x8C4E46E4)->v) = ((((struct o4_float *)((*(int *)((a4 + 0x0)))))->v));
    (((struct o18_uint *)0x8C4E46E4)->v) = (*(int *)(((*(int *)((a4 + 0x4))) + 0x0)));
    (((struct o0_uint *)0x8C4E46E4)->v) = 0xE0000000;
    { struct mv8 { int w[8]; }; *(struct mv8 *)(0x8C4E4724) = *(struct mv8 *)(0x8C4E46E4); }
    t19 = 0x0;
    if ((int)0x1 < (int)a5) {
        t6 = 0x1;
        for (;;) {
            t7 = (t6 % 0x2);
            (((struct o4_float *)(((((t7 << 2) << 2) << 1) + 0x8C4E46E4)))->v) = (*(float *)((((*(int *)((a4 + 0x0))) + ((t6 << 2) << 1)) + 0x0)));
            (((struct o8_float *)(((((t7 << 2) << 2) << 1) + 0x8C4E46E4)))->v) = ((((struct o4_float *)((((t6 << 2) << 1) + (*(int *)((a4 + 0x0))))))->v));
            *(unsigned int *)((((((t7 << 2) << 2) << 1) + 0x8C4E46E4) + 0x18)) = (*(int *)((((t6 << 2) + (*(int *)((a4 + 0x4)))) + 0x0)));
            *(unsigned int *)((((((t7 << 2) << 2) << 1) + 0x8C4E46E4) + 0x0)) = 0xE0000000;
            FUN_8c06828c(0x8C4E46E4, 0x8C4E4704);
            t6 = (t6 + 0x1);
            if ((int)t6 >= (int)a5) {
                break;
            }
        }
        t19 = t7;
    }
    return FUN_8c06828c(((((t19 << 2) << 2) << 1) + 0x8C4E46E4), 0x8C4E4724);
}
