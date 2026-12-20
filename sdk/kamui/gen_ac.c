/* Straight-line functions with calls and guards (batch gen_ac): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c066d32(int);
int FUN_8c066db8(int);
int FUN_8c06754c(void);
int FUN_8c06c06c(int, int);
int FUN_8c07764c(int);
int FUN_8c0776a4(void);
int FUN_8c0776ac(int, int);
int FUN_8c077d1e(int);
int FUN_8c0882cc(int);
int FUN_8c088c20(int);
int kmiCopyToFrameBuffer(int, int, int);
int kmtex_GetTextureLevel(int, int);
int game_memset(int, int, int);
int syG2Write(int, int, int, int, int, int);
int kmiFBreset(void);
int FUN_8c067040(void);
int kmLoadVQCodebook(int a4, int a5);
int FUN_8c07c932(int a4);
int sdHostCmd2ndBufInit(int a4, int a5, int a6);
int kmiCh2DMAtoTA(int a4, int a5);
int sdMoveWrkMemToSndMem(int a4, int a5, int a6, int a7, int a8);
int FUN_8c066f94(int a4, int a5);
int kmiFlipVertexBuffer(int a4);
int FUN_8c07c9bc(int a4);

int kmiFBreset(void)
{
    register int t0;
    register int t1;

    t0 = (((struct o8_int *)0x8C099870)->v);
    if (t0 != 0) {
        t1 = t0;
        for (;;) {
            t0 = *(int *)((t1 + 0x8));
            FUN_8c0882cc(t1);
            t1 = t0;
            if (t1 == 0) {
                break;
            }
        }
    }
    t0 = (((struct o0_int *)0x8C099870)->v);
    if (t0 != 0) {
        t1 = t0;
        for (;;) {
            t0 = *(int *)((t1 + 0x8));
            FUN_8c0882cc(t1);
            t1 = t0;
            if (t1 == 0) {
                break;
            }
        }
    }
    t0 = (((struct o1C_int *)0x8C099870)->v);
    if (t0 != 0) {
        t1 = t0;
        for (;;) {
            t0 = *(int *)((t1 + 0x8));
            FUN_8c0882cc(t1);
            t1 = t0;
            if (t1 == 0) {
                break;
            }
        }
    }
    t0 = (((struct o14_int *)0x8C099870)->v);
    if (t0 != 0) {
        t1 = t0;
        for (;;) {
            t0 = *(int *)((t1 + 0x8));
            FUN_8c0882cc(t1);
            t1 = t0;
            if (t1 == 0) {
                break;
            }
        }
    }
    t0 = 0x8C4FC14C;
    for (;;) {
        *(unsigned short *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x18);
        if ((unsigned int)t0 >= (unsigned int)0x8C51414C) {
            break;
        }
    }
    (((struct o0_uint *)0x8C099870)->v) = 0x0;
    (((struct o4_uint *)0x8C099870)->v) = 0x0;
    (((struct o8_uint *)0x8C099870)->v) = 0x0;
    (((struct oC_uint *)0x8C099870)->v) = 0x0;
    (((struct o10_uint *)0x8C099870)->v) = 0x0;
    (((struct o14_uint *)0x8C099870)->v) = 0x0;
    (((struct o18_uint *)0x8C099870)->v) = 0x0;
    (((struct o1C_uint *)0x8C099870)->v) = 0x0;
    (((struct o20_uint *)0x8C099870)->v) = 0x0;
    (((struct o24_uint *)0x8C099870)->v) = 0x0;
    t0 = (((struct o28_int *)0x8C099870)->v);
    if (t0 != 0) {
        t1 = t0;
        for (;;) {
            t0 = *(int *)((t1 + 0x4));
            FUN_8c088c20(t1);
            t1 = t0;
            if (t1 == 0) {
                break;
            }
        }
    }
    (((struct o28_uint *)0x8C099870)->v) = 0x0;
    return 0x0;
}

int FUN_8c067040(void)
{
    register int t8;
    int t1;
    register int t2;
    register int t7;
    register int t0;
    register int t10;
    register int t6;
    register int t9;
    register int t3;
    register int t4;
    register int t5;

    t2 = 0x0;
    t3 = 0x0;
    t4 = 0x0;
    t5 = 0x0;
    t6 = 0x0;
    for (;;) {
        if ((unsigned int)t6 >= (unsigned int)((((struct o4_int *)0x8C0914A8)->v))) {
            break;
        }
        t8 = t6;
        t8 = (t8 << 2);
        t8 = (t8 << 2);
        t7 = ((((struct o0_int *)0x8C0914A8)->v));
        t8 = (t8 + t6);
        t8 = (t8 << 2);
        t7 = (t7 + t8);
        t7 = (*(int *)((t7 + 0x10)));
        t9 = t0;
        if ((t7 & 1) != 0) {
            t2 = ((((struct o0_int *)0x8C0914A8)->v));
            t2 = (t2 + t8);
            t2 = (*(int *)((t2 + 0x14)));
            t7 = (FUN_8c066d32(t2));
            t10 = (((struct o0_int *)0x8C0914A8)->v);
            t0 = (*(int *)(((t10 + t8) + 0x10)));
            t0 = (t0 & 0xFFFFFFFE);
            *(unsigned int *)(((t10 + t8) + 0x10)) = t0;
            t0 = (*(int *)(((((((struct o0_int *)0x8C0914A8)->v)) + t8) + 0x10)));
            if (t0 == 0) {
                t2 = ((((struct o0_int *)0x8C0914A8)->v));
                t2 = (t2 + t8);
                t7 = (FUN_8c077d1e(t2));
            } else {
                t10 = t0;
            }
            t9 = t10;
        } else {
            t10 = t2;
        }
        t0 = t9;
        t8 = ((((struct o0_int *)0x8C0914A8)->v));
        t2 = t10;
        t7 = t3;
        t7 = (*(int *)((t8 + t7)));
        if ((t7 != -1) && (t1 = *(int *)(((t5 + t8) + 0x10)), t1 == 0)) {
            t2 = t4;
            t2 = (t2 + t8);
            t7 = (FUN_8c077d1e(t2));
        } else {
            t8 = t0;
            t9 = t2;
        }
        t0 = t8;
        t5 = (t5 + 0x44);
        t2 = t9;
        t3 = (t3 + 0x44);
        t6 = (t6 + 0x1);
        t4 = (t4 + 0x44);
    }
    return t7;
}

int kmLoadVQCodebook(int a4, int a5)
{
    register int t0;
    register int t1;

    if ((unsigned short)(*(int *)((a4 + 0x0))) == 3) {
        t0 = *(int *)((a4 + 0xC));
        t1 = kmtex_GetTextureLevel(t0, t0);
        t0 = 0x8C090850;
        if (((*(int *)((a4 + 0x18))) & 1) != 0) {
            t0 = 0x8C09086C;
        }
        kmiCopyToFrameBuffer((*(int *)((a4 + 0x1C))), a5, (*(int *)(((t1 << 2) + t0))));
        return 0x0;
    } else {
        t1 = 0x4;
        if (((*(int *)((a4 + 0x18))) & 8) != 0) {
            kmiCopyToFrameBuffer((*(int *)((a4 + 0x1C))), a5, 0x800);
            t1 = 0x0;
        }
        return t1;
    }
    return t0;
}

int FUN_8c07c932(int a4)
{
    register int t1;
    register int t0;
    register int t3;
    register int t2;
    register int t8;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t0 = *(int *)((a4 + 0x10));
    t1 = *(int *)((a4 + 0xC));
    t2 = (t1 * t0);
    if (((*(int *)((a4 + 0x18))) & 0x1) != 0) {
        t3 = ((unsigned int)t0 >> 1);
        if ((unsigned int)((unsigned int)t1 >> 1) < (unsigned int)((unsigned int)t0 >> 1)) {
            t3 = ((unsigned int)t1 >> 1);
        }
        t4 = (t1 * t0);
        t5 = ((unsigned int)t1 >> 1);
        t6 = ((unsigned int)t0 >> 1);
        if ((unsigned int)t3 > (unsigned int)0x1) {
            t7 = t3;
            t3 = (t1 * t0);
            t8 = ((unsigned int)t1 >> 1);
            t1 = ((unsigned int)t0 >> 1);
            for (;;) {
                t0 = (t8 * t1);
                t8 = ((unsigned int)t8 >> 1);
                t1 = ((unsigned int)t1 >> 1);
                t7 = ((unsigned int)t7 >> 1);
                t3 = (t3 + t0);
                if ((unsigned int)t7 <= (unsigned int)0x1) {
                    break;
                }
            }
            t4 = t3;
            t5 = t8;
            t6 = t1;
        }
        t0 = (t4 + (t5 * t6));
        if (t5 == t6) {
            t0 = (t4 + 0x1);
        }
        t1 = (t0 + 0xB);
        if ((*(int *)((a4 + 0x8))) == 0x28000000) {
            t1 = (t0 + 0x2B);
        }
        t2 = t1;
    }
    t0 = t2;
    if ((*(int *)((a4 + 0x8))) == 0x28000000) {
        t1 = 0x1;
        if (t2 == 1) {
        } else {
            t1 = ((unsigned int)t2 >> 1);
        }
        return t1;
    }
    return t0;
}

int sdHostCmd2ndBufInit(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)0x8C0912F0;
    t1 = 0xD000001;
    if (t0 != 0) {
        *(unsigned int *)((t0 + 0x10)) = a4;
        *(unsigned int *)(((*(int *)0x8C0912F0) + 0x14)) = a5;
        *(unsigned int *)(((*(int *)0x8C0912F0) + 0x18)) = 0x0;
        *(unsigned int *)(((*(int *)0x8C0912F0) + 0x20)) = 0x0;
        *(unsigned int *)(((*(int *)0x8C0912F0) + 0x1C)) = 0x0;
        *(unsigned int *)(((*(int *)0x8C0912F0) + 0x24)) = 0x0;
        *(unsigned int *)0x8C4EF6F4 = a4;
        game_memset(a4, 0x0, (((a5 << 2) << 2) << 1));
        if ((unsigned int)0x0 < (unsigned int)a5) {
            t0 = 0x0;
            t2 = 0x0;
            for (;;) {
                { struct mv8 { int w[8]; }; *(struct mv8 *)(((*(int *)(((*(int *)0x8C0912F0) + 0x10))) + t0)) = *(struct mv8 *)(0x8C0997C0); }
                t2 = (t2 + 0x1);
                t0 = (t0 + 0x20);
                if ((unsigned int)t2 >= (unsigned int)a5) {
                    break;
                }
            }
        }
        t1 = 0x0;
    }
    if (t1 != 0) {
        FUN_8c06c06c(0x8C080200, t1);
    }
    return t1;
}

int kmiCh2DMAtoTA(int a4, int a5)
{
    *(volatile unsigned int *)0xFFA00020 = a4;
    *(volatile unsigned int *)0xFFA00024 = 0x0;
    *(volatile unsigned int *)0xFFA00028 = ((unsigned int)((unsigned int)((unsigned int)((a5 + 0x1F) & 0xFFFFFFE0) >> 2) >> 2) >> 1);
    *(volatile unsigned int *)0xFFA0002C = 0x12C1;
    if (((a5 + 0x1F) & 0xFFFFFFE0) != 0) {
        *(volatile unsigned int *)0xA05F6800 = 0x10000000;
        *(volatile unsigned int *)0xA05F6804 = ((a5 + 0x1F) & 0xFFFFFFE0);
        *(volatile unsigned int *)0xA05F6808 = 0x1;
        return 0x1;
    }
    return 0x0;
}

int sdMoveWrkMemToSndMem(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t2;

    t0 = 0x3000001;
    if (((int)a5 >= 0) && (((int)a5 <= (int)0x200000) && (((int)a6 >= 0) && ((int)a6 <= (int)0x200000)))) {
        t0 = 0x7FFFFFFF;
        if (((0x3 & a4) == 0) && ((0x3 & a6) == 0)) {
            t2 = a6;
            if ((int)a6 < 0) {
                t2 = (a6 + 0x3);
            }
            *(unsigned int *)0x8C4E4820 = (syG2Write(a4, (0xA0800000 + a5), 0x4, ((t2 >> 1) >> 1), 0x1, 0x1));
            if ((a7 != 0) && (a7 != -1)) {
                t2 = ((int (*)(int, int, int, int))(a7))(a8, a5, a6, a7);
            }
            t0 = 0x0;
        }
    }
    if (t0 != 0) {
        FUN_8c06c06c(0x8C08CF0C, t0);
    }
    return t0;
}

int FUN_8c066f94(int a4, int a5)
{
    int stk[9];
    register int t2;
    register int t29;
    register int t3;
    register int t6;
    register int t11;

    *(unsigned int *)(((int)stk + 4)) = a4;
    FUN_8c06754c();
    t2 = FUN_8c07764c((*(int *)(((int)stk + 4))));
    t29 = 0xFFFFFFFF;
    if ((int)t2 >= 0) {
        t3 = FUN_8c0776ac(((int)stk + 0), 0x4);
        if ((int)t3 >= 0) {
            if ((*(int *)(((int)stk + 0))) == 0x4C505650) {
                t6 = FUN_8c0776ac((((int)stk + 0) + 0x8), 0xC);
                if ((int)t6 >= 0) {
                    FUN_8c066db8((*(short *)(((int)stk + 14))));
                    t11 = FUN_8c0776ac((*(int *)((a5 + 0x0))), ((*(int *)(((int)stk + 8))) - 8));
                    if ((int)t11 < 0) {
                        FUN_8c0776a4();
                        return 0xFFFFFFFF;
                    } else {
                        *(unsigned short *)((a5 + 0x6)) = (*(short *)(((int)stk + 14)));
                        *(unsigned short *)((a5 + 0x8)) = (*(short *)(((int)stk + 16)));
                        *(unsigned short *)((a5 + 0xA)) = (*(short *)(((int)stk + 18)));
                        *(unsigned short *)((a5 + 0x4)) = (unsigned char)(*(signed char *)(((int)stk + 12)));
                        FUN_8c0776a4();
                        return 0x1;
                    }
                } else {
                    FUN_8c0776a4();
                    return 0xFFFFFFFF;
                }
            } else {
                FUN_8c0776a4();
                return 0xFFFFFFFF;
            }
        } else {
            FUN_8c0776a4();
            return 0xFFFFFFFF;
        }
    }
    return t29;
}

int kmiFlipVertexBuffer(int a4)
{
    register int t0;
    register int t2;
    register int t1;
    register int t3;
    register int t4;
    register int t5;

    if ((*(int *)0x8C527494) != 1) {
        (((struct o4_uint *)0x8C4EF66C)->v) = ((((a4 << 2) + a4) << 2) + 0x8C4EF684);
    } else {
        (((struct o4_uint *)0x8C4EF66C)->v) = 0x8C4EF684;
    }
    *(unsigned int *)((((((struct o8_int *)0x8C4EF66C)->v)) + 0x0)) = (*(int *)((((((struct o4_int *)0x8C4EF66C)->v)) + 0x0)));
    *(unsigned int *)((((((struct o8_int *)0x8C4EF66C)->v)) + 0x4)) = (*(int *)((((((struct o4_int *)0x8C4EF66C)->v)) + 0x4)));
    *(unsigned int *)((((((struct o8_int *)0x8C4EF66C)->v)) + 0x8)) = (*(int *)((((((struct o4_int *)0x8C4EF66C)->v)) + 0x8)));
    *(unsigned int *)((((((struct o8_int *)0x8C4EF66C)->v)) + 0xC)) = (*(int *)((((((struct o4_int *)0x8C4EF66C)->v)) + 0xC)));
    *(unsigned int *)((((((struct o8_int *)0x8C4EF66C)->v)) + 0x10)) = (*(int *)((((((struct o4_int *)0x8C4EF66C)->v)) + 0x10)));
    t0 = 0x0;
    for (;;) {
        t1 = t0;
        t2 = t0;
        t0 = (t0 + 0x4);
        *(unsigned int *)(((t2 + 0x8C4EF6C0) + 0x0)) = (*(int *)((((((struct o8_int *)0x8C4EF66C)->v)) + t1)));
        if ((unsigned int)t0 >= (unsigned int)0x14) {
            break;
        }
    }
    (((struct o0_uint *)0x8C4EF66C)->v) = (a4 & 0x1);
    t0 = 0x0;
    for (;;) {
        t2 = (((struct o8_int *)0x8C4EF66C)->v);
        t3 = *(int *)((0x8C4EF6E0 + t0));
        t4 = *(int *)(((t2 + t0) + 0x0));
        t1 = t0;
        t5 = (t2 + t0);
        t0 = (t0 + 0x4);
        *(unsigned int *)((t5 + 0x0)) = (t4 + (t3 << 2));
        if ((unsigned int)t0 >= (unsigned int)0x14) {
            break;
        }
    }
    return t1;
}

int FUN_8c07c9bc(int a4)
{
    register int t3;
    register int t0;
    register int t1;
    register int t4;
    register int t8;
    register int t9;
    register int t5;
    register int t6;
    register int t7;
    register int t2;
    register int t10;

    t0 = *(int *)((a4 + 0xC));
    t1 = *(int *)((a4 + 0x10));
    t2 = kmtex_GetTextureLevel(t0, t1);
    if (((*(int *)((a4 + 0x18))) & 0x1) != 0) {
        t3 = ((unsigned int)((unsigned int)t1 >> 1) >> 1);
        if ((unsigned int)((unsigned int)((unsigned int)t0 >> 1) >> 1) < (unsigned int)((unsigned int)((unsigned int)t1 >> 1) >> 1)) {
            t3 = ((unsigned int)((unsigned int)t0 >> 1) >> 1);
        }
        t4 = (((unsigned int)t0 >> 1) * ((unsigned int)t1 >> 1));
        t5 = ((unsigned int)((unsigned int)t0 >> 1) >> 1);
        t6 = ((unsigned int)((unsigned int)t1 >> 1) >> 1);
        if ((unsigned int)t3 > (unsigned int)0x1) {
            t7 = t3;
            t3 = (((unsigned int)t0 >> 1) * ((unsigned int)t1 >> 1));
            t8 = ((unsigned int)((unsigned int)t0 >> 1) >> 1);
            t9 = ((unsigned int)((unsigned int)t1 >> 1) >> 1);
            for (;;) {
                t10 = (t8 * t9);
                t8 = ((unsigned int)t8 >> 1);
                t9 = ((unsigned int)t9 >> 1);
                t7 = ((unsigned int)t7 >> 1);
                t3 = (t3 + t10);
                if ((unsigned int)t7 <= (unsigned int)0x1) {
                    break;
                }
            }
            t4 = t3;
            t5 = t8;
            t6 = t9;
        }
        t3 = (t4 + (t5 * t6));
        if (t5 == t6) {
            t3 = (t4 + 0x2);
        }
        return ((t3 + 0xA) + (*(int *)(((t2 << 2) + 0x8C09086C))));
    } else {
        return ((((unsigned int)t0 >> 1) * ((unsigned int)t1 >> 1)) + (*(int *)(((t2 << 2) + 0x8C090850))));
    }
    return t4;
}
