/* Straight-line functions with calls and guards (batch gen_v): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[2]; } Stk2;
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o68_int { char p[0x68]; int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
int FUN_8c0679ac(int, int);
int FUN_8c06c06c(int, int);
int FUN_8c077d1e(int);
int FUN_8c088120(int, int);
int FUN_8c08a78e(int);
int kmFreeTexture(int);
int kmiCopyFromFrameBuffer(int, int, int);
int kmiCopyToFrameBuffer(int, int, int);
int kmtex_GetTextureLevel(int, int);
int kmytex_FBDeQueueEntry(int, int, int);
int kmytex_FBEnQueueEntry(int, int, int);
int game_memset(int, int, int);
int FUN_8c08838a(int a4, int a5, int a6);
int FUN_8c0670e8(void);
int FUN_8c088480(int a4, int a5);
int FUN_8c067f6c(int a4, int a5);
int FUN_8c088060(int a4, int a5, int a6);
int FUN_8c067dca(int a4, int a5);
int FUN_8c07cd4e(int a4, int a5, int a6, Stk2 s);
int kmLoadTextureBlock(int a4, int a5, int a6, int a7);
int sdMemBlkQueueInit(int a4, int a5, int a6);

int FUN_8c08838a(int a4, int a5, int a6)
{
    int stk[513];
    register int t0;
    register int t1;
    register int t2;
    register int t15;
    register int t7;
    register int t8;
    register int t24;
    register int t25;
    register int t19;
    register int t20;

    t15 = a6;
    t19 = a5;
    t20 = a4;
    if ((unsigned int)a6 > (unsigned int)0x800) {
        *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x4);
        t0 = a5;
        t1 = a4;
        t2 = a6;
        for (;;) {
            kmiCopyFromFrameBuffer((*(int *)(((int)stk + 0))), t0, 0x800);
            t7 = 0x40;
            t8 = (*(int *)(((int)stk + 0)));
            for (;;) {
                if (t7 == 0) {
                    break;
                }
                FUN_8c08a78e(t8);
                t7 = (t7 - 1);
                t8 = (t8 + 0x20);
            }
            kmiCopyToFrameBuffer(t1, (*(int *)(((int)stk + 0))), 0x800);
            t2 = (t2 - 0x800);
            t0 = (t0 + 0x800);
            t1 = (t1 + 0x800);
            if ((unsigned int)t2 <= (unsigned int)0x800) {
                break;
            }
        }
        t15 = t2;
        t19 = t0;
        t20 = t1;
    }
    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x4);
    kmiCopyFromFrameBuffer((((int)stk + 0) + 0x4), t19, t15);
    t24 = 0x40;
    t25 = (*(int *)(((int)stk + 0)));
    for (;;) {
        if (t24 == 0) {
            break;
        }
        FUN_8c08a78e(t25);
        t24 = (t24 - 1);
        t25 = (t25 + 0x20);
    }
    return (kmiCopyToFrameBuffer(t20, (*(int *)(((int)stk + 0))), t15));
}

int FUN_8c0670e8(void)
{
    int t0;
    register int t8;
    register int t7;
    register int t6;
    register int t5;
    register int t2;
    register int t3;
    register int t4;
    register int t10;
    register int t1;

    t2 = 0x0;
    t3 = 0x0;
    t4 = 0x0;
    t5 = 0x0;
    for (;;) {
        if ((unsigned int)t5 >= (unsigned int)((((struct o4_int *)0x8C0914A8)->v))) {
            break;
        }
        t7 = t5;
        t7 = (t7 << 2);
        t7 = (t7 << 2);
        t8 = t5;
        t6 = ((((struct o0_int *)0x8C0914A8)->v));
        t7 = (t7 + t8);
        t7 = (t7 << 2);
        t6 = (t6 + t7);
        t6 = (*(int *)((t6 + 0x10)));
        if (t6 == 2) {
            t8 = 0x8C07C308;
            t6 = (kmFreeTexture(((((((struct o0_int *)0x8C0914A8)->v)) + t7) + 0x18)));
            t8 = ((((struct o0_int *)0x8C0914A8)->v));
            t8 = (t8 + t7);
            *(unsigned int *)((t8 + 0x10)) = ((*(int *)((t8 + 0x10))) & 0xFFFFFFFD);
            t8 = ((((struct o0_int *)0x8C0914A8)->v));
            t8 = (t8 + t7);
            if ((*(int *)((t8 + 0x10))) != 0) {
                t6 = 0x40;
                *(unsigned short *)(((((((struct o0_int *)0x8C0914A8)->v)) + t7) + t6)) = 0x0;
                t8 = ((((struct o0_int *)0x8C0914A8)->v));
                t8 = (t8 + t7);
                *(unsigned int *)((t8 + 0x34)) = 0x0;
                t10 = t8;
            } else {
                t6 = (FUN_8c077d1e((((((struct o0_int *)0x8C0914A8)->v)) + t7)));
            }
        } else {
            if (t6 == 4) {
                t6 = (FUN_8c077d1e((((((struct o0_int *)0x8C0914A8)->v)) + t7)));
            } else {
                t7 = t8;
            }
            t10 = t7;
        }
        t6 = ((((struct o0_int *)0x8C0914A8)->v));
        t8 = t10;
        t6 = (*(int *)((t2 + t6)));
        if ((t6 != -1) && (t0 = (((struct o0_int *)0x8C0914A8)->v), t1 = *(int *)(((t0 + t3) + 0x10)), t8 = t1, t8 == 0)) {
            t8 = 0x8C077D1E;
            t6 = (FUN_8c077d1e((((((struct o0_int *)0x8C0914A8)->v)) + t4)));
        } else {
            t7 = t8;
        }
        t8 = t7;
        t3 = (t3 + 0x44);
        t2 = (t2 + 0x44);
        t5 = (t5 + 0x1);
        t4 = (t4 + 0x44);
    }
    (((struct o8_uint *)0x8C0914A8)->v) = 0xFFFFFFFF;
    return t6;
}

int FUN_8c088480(int a4, int a5)
{
    int stk[1];
    register int t25;
    register int t3;
    register int t4;
    register int t26;
    register int t2;
    register int t31;
    register int t24;
    register int t27;
    register int t28;
    register int t36;
    register int t22;
    register int t37;
    register int t29;
    register int t30;
    register int t6;
    register int t11;
    register int t48;
    register int t23;
    register int t15;
    register int t16;
    register int t17;
    register int t18;
    register int t20;
    register int t41;
    register int t42;
    register int t45;
    register int t67;

    if ((*(int *)((a4 + 0x0))) != 0) {
        t4 = *(int *)((a4 + 0x0));
        t2 = t4;
        t3 = 0x0;
        for (;;) {
            t6 = *(int *)((t4 + 0xC));
            if ((int)(*(int *)((t2 + 0xC))) > (int)t6) {
                t4 = t2;
            }
            t2 = (*(int *)((t2 + 0x8)));
            t3 = (t3 + 0x1);
            if (t2 == 0) {
                break;
            }
        }
        if ((int)t3 > (int)0x1) {
            t11 = *(int *)((a5 + 0x0));
            if (t11 != t4) {
                kmytex_FBDeQueueEntry(a4, a5, t4);
                t15 = (kmytex_FBEnQueueEntry(a5, t4, (*(int *)((a5 + 0x0)))));
            } else {
                t16 = t11;
                t17 = 0x1;
                t18 = t6;
                t20 = a5;
            }
            *(unsigned int *)(((int)stk + 0)) = 0x0;
            t48 = t15;
            if ((int)(t3 - 2) > 0) {
                t22 = t15;
                t23 = t16;
                t24 = t17;
                t25 = t18;
                t26 = t20;
                t27 = (t3 - 2);
                for (;;) {
                    t28 = *(int *)((a4 + 0x0));
                    t36 = t28;
                    t37 = t28;
                    if ((int)t27 > 0) {
                        t29 = 0x0;
                        t30 = t28;
                        t31 = t28;
                        for (;;) {
                            t31 = (*(int *)((t31 + 0x8)));
                            t25 = (*(int *)((t30 + 0xC)));
                            t24 = (*(int *)((t31 + 0xC)));
                            t29 = (t29 + 0x1);
                            if ((int)t24 > (int)t25) {
                                t30 = t31;
                            }
                            if ((int)t29 >= (int)t27) {
                                break;
                            }
                        }
                        t36 = t30;
                        t37 = t31;
                    }
                    if (t37 != t36) {
                        t26 = a5;
                        t22 = (kmytex_FBDeQueueEntry(a4, t26, t36));
                        t26 = t36;
                        t22 = (kmytex_FBEnQueueEntry(a5, t26, t37));
                    } else {
                        t41 = t23;
                        t42 = t24;
                        t45 = t26;
                    }
                    t23 = t41;
                    t24 = t42;
                    t25 = (*(int *)(((int)stk + 0)));
                    t26 = t45;
                    t27 = (t27 - 1);
                    t25 = (t25 + 0x1);
                    *(unsigned int *)(((int)stk + 0)) = t25;
                    if ((int)t25 >= (int)(t3 - 2)) {
                        break;
                    }
                }
                t48 = t22;
            }
            return t48;
        }
    }
    return t67;
}

int FUN_8c067f6c(int a4, int a5)
{
    register int t6;
    register int t7;
    register int t18;
    register int t17;

    (((struct o4_float *)0x8C4E461C)->v) = (*(float *)(((*(int *)((a4 + 0x0))) + 0x0)));
    (((struct o8_float *)0x8C4E461C)->v) = ((((struct o4_float *)((*(int *)((a4 + 0x0)))))->v));
    (((struct o18_uint *)0x8C4E461C)->v) = (*(int *)(((*(int *)((a4 + 0x4))) + 0x0)));
    (((struct o0_uint *)0x8C4E461C)->v) = 0xE0000000;
    t18 = 0x8;
    if ((int)0x1 < (int)a5) {
        t6 = 0x1;
        for (;;) {
            t7 = (t6 % 0x2);
            (((struct o4_float *)(((((t7 << 2) << 2) << 1) + 0x8C4E461C)))->v) = (*(float *)((((*(int *)((a4 + 0x0))) + ((t6 << 2) << 1)) + 0x0)));
            (((struct o8_float *)(((((t7 << 2) << 2) << 1) + 0x8C4E461C)))->v) = ((((struct o4_float *)((((t6 << 2) << 1) + (*(int *)((a4 + 0x0))))))->v));
            *(unsigned int *)((((((t7 << 2) << 2) << 1) + 0x8C4E461C) + 0x18)) = (*(int *)((((t6 << 2) + (*(int *)((a4 + 0x4)))) + 0x0)));
            *(unsigned int *)((((((t7 << 2) << 2) << 1) + 0x8C4E461C) + 0x0)) = 0xE0000000;
            t17 = FUN_8c0679ac(0x8C4E461C, 0x8C4E463C);
            t6 = (t6 + 0x1);
            if ((int)t6 >= (int)a5) {
                break;
            }
        }
        return t17;
    }
    return t18;
}

int FUN_8c088060(int a4, int a5, int a6)
{
    int stk[3];
    register int t9;
    register int t4;
    register int t3;
    register int t5;
    register int t2;
    register int t10;
    register int t0;
    register int t6;
    register int t7;
    register int t8;
    register int t33;
    register int t34;
    register int t22;
    register int t1;
    int t13;
    register int t43;
    register int t11;
    register int t12;
    register int t37;
    register int t38;
    int t25;
    register int t26;
    register int t27;
    register int t28;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    t0 = *(int *)((((((short)a4 << 2) + (short)a4) << 2) + 0x8C099870));
    t1 = (((struct o0_int *)0x8C09985C)->v);
    t43 = 0x0;
    if (t0 != 0) {
        t2 = 0x8C099870;
        t4 = (short)a4;
        t5 = a5;
        t6 = a6;
        t7 = 0x0;
        t8 = t1;
        t9 = t0;
        for (;;) {
            t10 = *(short *)((t9 + 0x0));
            if ((((unsigned short)t10 & 0x4) == 0) && ((t3 = 0x2, (t3 & (unsigned short)t10) != 0) && ((t4 = 0x180, (t4 & (unsigned short)t10) != 0) && ((t11 = *(int *)((t9 + 0x10)), t12 = *(int *)(((int)stk + 4)), t3 = t12, (int)t11 >= (int)t3) && (t13 = *(int *)((t9 + 0x10)), (int)t13 < (int)t8))))) {
                t5 = ((((struct o8_int *)0x8C09985C)->v));
                if ((short)a4 == 0) {
                    t22 = ((*(int *)((t9 + 0xC))) + t5);
                } else {
                    t22 = ((*(int *)((t9 + 0xC))) - t5);
                }
                t5 = ((int)stk + 0);
                t2 = (FUN_8c088120(t22, t5));
                if ((t2 != 0) && (t25 = *(int *)(((int)stk + 8)), t26 = *(int *)((t2 + 0x14)), t4 = t26, t27 = *(int *)((t25 + 0x18)), t3 = t27, t28 = *(int *)((t4 + 0x18)), t4 = t28, t4 == t3)) {
                    t8 = (*(int *)((t9 + 0x10)));
                    t7 = t9;
                    t33 = t3;
                    t34 = t4;
                }
            } else {
                t33 = t3;
                t34 = t4;
                t37 = t5;
                t38 = t6;
            }
            t3 = t33;
            t9 = (*(int *)((t9 + 0x8)));
            t4 = t34;
            t5 = t37;
            t6 = t38;
            if (t9 == 0) {
                break;
            }
        }
        return t7;
    }
    return t43;
}

int FUN_8c067dca(int a4, int a5)
{
    register int t1;
    register int t0;
    register int t3;
    register float u0;
    register int t2;

    if ((int)a5 > 0) {
        t0 = 0x0;
        t1 = 0x0;
        for (;;) {
            (((struct o4_float *)0x8C4E461C)->v) = (*(float *)((((*(int *)((a4 + 0x0))) + ((t1 << 2) << 1)) + 0x0)));
            u0 = (((struct o4_float *)((((t1 << 2) << 1) + (*(int *)((a4 + 0x0))))))->v);
            t3 = (t1 << 2);
            t1 = (t1 + 0x1);
            (((struct o8_float *)0x8C4E461C)->v) = u0;
            (((struct o18_uint *)0x8C4E461C)->v) = (*(int *)(((t3 + (*(int *)((a4 + 0x4)))) + 0x0)));
            (((struct o0_uint *)0x8C4E461C)->v) = 0xE0000000;
            (((struct o24_float *)0x8C4E461C)->v) = (*(float *)((((*(int *)((a4 + 0x0))) + ((t1 << 2) << 1)) + 0x0)));
            u0 = (((struct o4_float *)((((t1 << 2) << 1) + (*(int *)((a4 + 0x0))))))->v);
            t3 = (t1 << 2);
            t1 = (t1 + 0x1);
            (((struct o28_float *)0x8C4E461C)->v) = u0;
            (((struct o38_uint *)0x8C4E461C)->v) = (*(int *)(((t3 + (*(int *)((a4 + 0x4)))) + 0x0)));
            (((struct o20_uint *)0x8C4E461C)->v) = 0xE0000000;
            t2 = FUN_8c0679ac(0x8C4E461C, 0x8C4E463C);
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)a5) {
                break;
            }
        }
        return t2;
    }
    return t0;
}

int FUN_8c07cd4e(int a4, int a5, int a6, Stk2 s)
{
    int stk[19];
    register int t4;
    register int t5;
    register int t0;
    register int t24;
    register int t25;
    register int t26;
    register int t6;

    stk[9] = s.w[0];
    stk[10] = s.w[1];
    t0 = kmtex_GetTextureLevel(a6, a6);
    if ((int)a6 <= (int)0x2) {
        *(unsigned int *)(((int)stk + 4)) = (((int)stk + 4) + 0x4);
        kmiCopyFromFrameBuffer((((int)stk + 4) + 0x4), (*(int *)((a4 + 0x1C))), 0x8);
        if (a6 == 1) {
            *(unsigned char *)(((((int)stk + 4) + 0x4) + 0x3)) = (*(signed char *)((a5 + 0x0)));
        } else {
            t4 = ((((int)stk + 4) + 0x4) + 0x4);
            t5 = a5;
            for (;;) {
                t6 = *(signed char *)((t5 + 0x0));
                t5 = (t5 + 0x1);
                *(unsigned char *)((t4 + 0x0)) = t6;
                t4 = (t4 + 0x1);
                if ((unsigned int)t4 >= (unsigned int)((((int)stk + 4) + 0x4) + 0x8)) {
                    break;
                }
            }
        }
        *(unsigned int *)(((int)stk + 4)) = (*(int *)((a4 + 0x1C)));
        FUN_8c08a78e((((int)stk + 4) + 0x4));
        FUN_8c08a78e(((((int)stk + 4) + 0x4) + 0x20));
        t24 = (*(int *)(((int)stk + 4)));
        t25 = (((int)stk + 4) + 0x4);
        t26 = 0x8;
    } else {
        t26 = *(int *)(((t0 << 2) + 0x8C0909BC));
        *(unsigned int *)(((int)stk + 4)) = a5;
        t24 = ((*(int *)(((t0 << 2) + 0x8C090990))) + (*(int *)((a4 + 0x1C))));
        t25 = a5;
    }
    kmiCopyToFrameBuffer(t24, t25, t26);
    return 0x0;
}

int kmLoadTextureBlock(int a4, int a5, int a6, int a7)
{
    register int t4;
    int t2;
    register int t7;
    register int t23;
    register int t10;
    register int t9;

    t23 = 0x4;
    if ((unsigned short)(*(int *)((a4 + 0x0))) == 3) {
    } else {
        t2 = *(int *)((a4 + 0x18));
        t4 = 0x0;
        if (((0x4 & t2) != 0) && (((0x1 & t2) != 0) && (((0x8 & t2) == 0) && ((0x20 & t2) == 0)))) {
            t4 = 0x4;
        }
        t7 = *(int *)((a4 + 0x14));
        t23 = 0xC;
        if ((unsigned int)(t4 + (a6 * (((a7 << 2) << 2) << 1))) >= (unsigned int)t7) {
        } else {
            t9 = *(int *)((a4 + 0x1C));
            t10 = (t7 - (t4 + (a6 * (((a7 << 2) << 2) << 1))));
            if ((unsigned int)(t7 - (t4 + (a6 * (((a7 << 2) << 2) << 1)))) > (unsigned int)(((a7 << 2) << 2) << 1)) {
                t10 = (((a7 << 2) << 2) << 1);
            }
            kmiCopyToFrameBuffer(((t4 + (a6 * (((a7 << 2) << 2) << 1))) + t9), a5, t10);
            return 0x0;
        }
    }
    return t23;
}

int sdMemBlkQueueInit(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)0x8C0912F0;
    t1 = 0xD000001;
    if (t0 != 0) {
        (((struct o68_uint *)(t0))->v) = a4;
        (((struct o6C_uint *)((*(int *)0x8C0912F0)))->v) = a5;
        (((struct o70_uint *)((*(int *)0x8C0912F0)))->v) = 0x0;
        (((struct o74_uint *)((*(int *)0x8C0912F0)))->v) = 0x0;
        (((struct o78_uint *)((*(int *)0x8C0912F0)))->v) = 0x0;
        (((struct o8_uint *)0x8C4EF700)->v) = ((*(int *)0x8C0912F0) + 0x68);
        (((struct o0_uint *)0x8C4EF700)->v) = a4;
        (((struct o4_uint *)0x8C4EF700)->v) = a5;
        game_memset(((((struct o68_int *)((*(int *)0x8C0912F0)))->v)), 0xFF, ((a5 << 2) << 1));
        if ((int)a5 > 0) {
            t0 = 0x0;
            t2 = 0x0;
            for (;;) {
                { struct mv2 { int w[2]; }; *(struct mv2 *)((((((struct o68_int *)((*(int *)0x8C0912F0)))->v)) + t0)) = *(struct mv2 *)(0x8C0997E4); }
                t2 = (t2 + 0x1);
                t0 = (t0 + 0x8);
                if ((int)t2 >= (int)a5) {
                    break;
                }
            }
        }
        t1 = 0x0;
    }
    if (t1 != 0) {
        FUN_8c06c06c(0x8C080804, t1);
    }
    return t1;
}
