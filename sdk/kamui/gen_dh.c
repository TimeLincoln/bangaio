/* Straight-line functions with calls and guards (batch gen_dh): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_int { char p[0x20]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c06d21e(int, int);
int FUN_8c08a77e(int, int, int);
extern void _builtin_prefetch(void *);
extern float _builtin_sqrtf(float);
int kmiFatalErrorEntry(int, int, int, int);
int kmiFlipVertexBuffer(int);
int kmiWriteRegister_8c08aba4(int, int);
int kmiCopyDummyGlobalData(int a4);
int kmiStartRenderTextureEntry(int a4, int a5, int a6, int a7);
int FUN_8c08a274(int a4, int a5, int a6, int a7);
float FUN_8c0679ac(int a4, int a5);
float FUN_8c06828c(int a4, int a5);
int FUN_8c0676f8(int a4, int a5, int a6);
int FUN_8c0675a0(int a4, int a5, int a6);
int kmiGetPackOBPParam(int a4, int a5, int a6, int a7, int a8, int a9);

int kmiCopyDummyGlobalData(int a4)
{
    int stk[9];
    register int t11;
    register int t30;
    register int t55;
    register int t80;
    register int t107;
    register int t105;
    register int t108;
    register int t14;
    register int t33;
    register int t58;
    register int t83;
    register int t102;
    register int t112;
    register int t111;
    register int t106;
    register int t0;
    register int t2;
    register int t5;
    register int t6;
    register int t119;
    register int t110;
    register int t9;
    int t29;
    int t54;
    int t79;
    register int t10;

    t0 = (((struct o4_int *)0x8C090AA0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = ((((struct o0_int *)0x8C090AA0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x4)) = t0;
    t2 = (((struct oC_int *)0x8C090AA0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x8)) = ((((struct o8_int *)0x8C090AA0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0xC)) = t2;
    t5 = (((struct o14_int *)0x8C090AA0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x10)) = ((((struct o10_int *)0x8C090AA0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x14)) = t5;
    t6 = (((struct o1C_int *)0x8C090AA0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x18)) = ((((struct o18_int *)0x8C090AA0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x1C)) = t6;
    if ((((*(int *)0x8C5275B8) & 1) != 0) && ((t9 = *(int *)0x8C527494, t9 == 0) || (t10 = *(int *)0x8C527570, t10 != 32))) {
        *(unsigned int *)(((int)stk + 0)) = 0x0;
        if ((unsigned int)0x0 < (unsigned int)a4) {
            t11 = 0x8C4EF684;
            for (;;) {
                FUN_8c08a77e((*(int *)((t11 + 0x0))), (((int)stk + 0) + 0x4), 0x20);
                t14 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t14 + 0x1);
                t11 = (t11 + 0x14);
                if ((unsigned int)(t14 + 0x1) >= (unsigned int)a4) {
                    break;
                }
            }
        }
        (((struct o0_uint *)0x8C4EF6E0)->v) = 0x8;
    }
    if (((*(int *)0x8C5275B8) & 2) != 0) {
        *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = 0x81000000;
        if (((*(int *)0x8C527494) != 0) && (t29 = *(int *)0x8C527570, t29 == 33)) {
        } else {
            *(unsigned int *)(((int)stk + 0)) = 0x0;
            if ((unsigned int)0x0 < (unsigned int)a4) {
                t30 = 0x8C4EF684;
                for (;;) {
                    FUN_8c08a77e((*(int *)((t30 + 0x4))), (((int)stk + 0) + 0x4), 0x20);
                    t33 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t33 + 0x1);
                    t30 = (t30 + 0x14);
                    if ((unsigned int)(t33 + 0x1) >= (unsigned int)a4) {
                        break;
                    }
                }
            }
            (((struct o4_uint *)0x8C4EF6E0)->v) = 0x8;
        }
    }
    if (((*(int *)0x8C5275B8) & 4) != 0) {
        *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = 0x82000000;
        if (((*(int *)0x8C527494) != 0) && (t54 = *(int *)0x8C527570, t54 == 34)) {
        } else {
            *(unsigned int *)(((int)stk + 0)) = 0x0;
            if ((unsigned int)0x0 < (unsigned int)a4) {
                t55 = 0x8C4EF684;
                for (;;) {
                    FUN_8c08a77e((*(int *)((t55 + 0x8))), (((int)stk + 0) + 0x4), 0x20);
                    t58 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t58 + 0x1);
                    t55 = (t55 + 0x14);
                    if ((unsigned int)(t58 + 0x1) >= (unsigned int)a4) {
                        break;
                    }
                }
            }
            (((struct o8_uint *)0x8C4EF6E0)->v) = 0x8;
        }
    }
    if (((*(int *)0x8C5275B8) & 0x8) != 0) {
        *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = 0x83000000;
        if (((*(int *)0x8C527494) != 0) && (t79 = *(int *)0x8C527570, t79 == 35)) {
        } else {
            *(unsigned int *)(((int)stk + 0)) = 0x0;
            if ((unsigned int)0x0 < (unsigned int)a4) {
                t80 = 0x8C4EF684;
                for (;;) {
                    FUN_8c08a77e((*(int *)((t80 + 0xC))), (((int)stk + 0) + 0x4), 0x20);
                    t83 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t83 + 0x1);
                    t80 = (t80 + 0x14);
                    if ((unsigned int)(t83 + 0x1) >= (unsigned int)a4) {
                        break;
                    }
                }
            }
            (((struct oC_uint *)0x8C4EF6E0)->v) = 0x8;
        }
    }
    t102 = *(int *)0x8C5275B8;
    t119 = t102;
    if ((t102 & 16) != 0) {
        *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = 0x84000000;
        t107 = 0;
        if ((*(int *)0x8C527494) != 0) {
            t105 = *(int *)0x8C527570;
            if (t105 != 36) {
                t106 = t105;
                t107 = 1;
            }
        } else {
            t106 = 0x8C527494;
            t107 = 1;
        }
        if (t107) {
            *(unsigned int *)(((int)stk + 0)) = 0x0;
            t112 = t106;
            if ((unsigned int)0x0 < (unsigned int)a4) {
                t108 = 0x8C4EF684;
                for (;;) {
                    t110 = FUN_8c08a77e((*(int *)((t108 + 0x10))), (((int)stk + 0) + 0x4), 0x20);
                    t111 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t111 + 0x1);
                    t108 = (t108 + 0x14);
                    if ((unsigned int)(t111 + 0x1) >= (unsigned int)a4) {
                        break;
                    }
                }
                t112 = t110;
            }
            (((struct o10_uint *)0x8C4EF6E0)->v) = 0x8;
            return t112;
        } else {
            return t105;
        }
    }
    return t119;
}

int kmiStartRenderTextureEntry(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    (((struct o0_uint *)0x8C527358)->v) = 0x1;
    t0 = (((struct o0_int *)0x8C5274B4)->v);
    if (((*(int *)0x8C527154) & 16) != 0) {
        kmiWriteRegister_8c08aba4(0x8, 0x2);
        kmiWriteRegister_8c08aba4(0x8, 0x0);
    }
    kmiWriteRegister_8c08aba4(0x2C, (*(int *)((((((t0 & 0x1) << 2) << 2) << 1) + 0x8C5275C0))));
    kmiWriteRegister_8c08aba4(0x20, (*(int *)(((0x8C5275BC + ((((t0 & 0x1) << 2) << 2) << 1)) + 0x18))));
    kmiWriteRegister_8c08aba4(0x60, (*(int *)((a4 + 0x8))));
    kmiWriteRegister_8c08aba4(0x48, (*(int *)((a4 + 0x0))));
    kmiWriteRegister_8c08aba4(0x4C, (*(int *)((a4 + 0x4))));
    kmiWriteRegister_8c08aba4(0x68, (*(int *)((a4 + 0xC))));
    kmiWriteRegister_8c08aba4(0x6C, (*(int *)((a4 + 0x10))));
    (((struct oC_uint *)0x8C5274B4)->v) = 0x0;
    t0 = 0x0;
    if (((((struct o4_int *)0x8C527358)->v)) != 0) {
        for (;;) {
            t1 = ((int (*)(int, int, int, int))(((((struct o0_int *)0x8C5273B8)->v))))(((((struct o4_int *)0x8C5273B8)->v)), a5, a6, a7);
            if ((unsigned int)((((struct oC_int *)0x8C5274B4)->v)) > (unsigned int)((((struct o20_int *)0x8C527358)->v))) {
                break;
            }
            if (((((struct o4_int *)0x8C527358)->v)) == 0) {
                if (0x0 != 0) {
                    kmiWriteRegister_8c08aba4(0x48, ((((struct o18_int *)0x8C527404)->v)));
                    kmiWriteRegister_8c08aba4(0x4C, ((((struct o10_int *)0x8C527404)->v)));
                    kmiWriteRegister_8c08aba4(0x68, ((((struct o0_int *)0x8C527404)->v)));
                    kmiWriteRegister_8c08aba4(0x6C, ((((struct o4_int *)0x8C527404)->v)));
                    (((struct o4_uint *)0x8C527358)->v) = 0x0;
                    (((struct o14_uint *)0x8C5274B4)->v) = 0x0;
                    return kmiFlipVertexBuffer((*(int *)0x8C099588));
                }
                kmiWriteRegister_8c08aba4(0x8C, ((((struct o4_int *)0x8C527300)->v)));
                kmiWriteRegister_8c08aba4(0x88, (((((struct o0_int *)0x8C527300)->v)) & 0xFFFFFFF0));
                return (kmiWriteRegister_8c08aba4(0x14, 0xFFFFFFFF));
            }
        }
        t0 = 0x1;
    }
    if (t0 != 0) {
        kmiWriteRegister_8c08aba4(0x48, ((((struct o18_int *)0x8C527404)->v)));
        kmiWriteRegister_8c08aba4(0x4C, ((((struct o10_int *)0x8C527404)->v)));
        kmiWriteRegister_8c08aba4(0x68, ((((struct o0_int *)0x8C527404)->v)));
        kmiWriteRegister_8c08aba4(0x6C, ((((struct o4_int *)0x8C527404)->v)));
        (((struct o4_uint *)0x8C527358)->v) = 0x0;
        (((struct o14_uint *)0x8C5274B4)->v) = 0x0;
        return kmiFlipVertexBuffer((*(int *)0x8C099588));
    }
    kmiWriteRegister_8c08aba4(0x8C, ((((struct o4_int *)0x8C527300)->v)));
    kmiWriteRegister_8c08aba4(0x88, (((((struct o0_int *)0x8C527300)->v)) & 0xFFFFFFF0));
    return (kmiWriteRegister_8c08aba4(0x14, 0xFFFFFFFF));
}

int FUN_8c08a274(int a4, int a5, int a6, int a7)
{
    int stk[1];
    register int t2;
    register int t44;
    register int t42;
    register int t43;
    register int t45;
    register int t0;
    register int t1;
    register int t3;
    register int t32;
    register int t60;
    register int t63;

    if (a4 != 0) {
        if (a4 == 1) {
            *(unsigned int *)(((int)stk + 0)) = 0x0;
            t0 = 0x0;
            t1 = 0x0;
            t2 = 0x0;
            for (;;) {
                t3 = *(int *)(((int)stk + 0));
                if ((unsigned int)((*(int *)(((((t3 << 2) << 2) << 1) + 0x8C5275CC))) - 2048) > (unsigned int)((*(int *)(((((t3 << 2) << 2) << 1) + 0x8C5275D4))) + 0x140)) {
                    if ((unsigned int)(*(int *)(((0x8C52767C + t0) + 0x0))) < (unsigned int)((*(int *)((t1 + 0x8C5275CC))) - 2048)) {
                        *(unsigned int *)((t2 + 0x8C5275CC)) = ((*(int *)((t2 + 0x8C5275CC))) - 0x800);
                        *(unsigned int *)(((0x8C5275D8 + t2) + 0x0)) = ((*(int *)((t2 + 0x8C5275CC))) - 192);
                    }
                    (((struct o0_uint *)0x8C527668)->v) = 0x0;
                } else {
                    if ((unsigned int)((((struct o0_int *)0x8C527668)->v)) > (unsigned int)0xA) {
                        kmiFatalErrorEntry(0x3, a5, a6, a7);
                    }
                }
                t32 = *(int *)(((int)stk + 0));
                t1 = (t1 + 0x20);
                *(unsigned int *)(((int)stk + 0)) = (t32 + 0x1);
                t2 = (t2 + 0x20);
                t0 = (t0 + 0x4);
                if ((int)(t32 + 0x1) >= (int)0x2) {
                    break;
                }
            }
        }
    } else {
        t43 = a4;
        t44 = 0x0;
        t45 = 0x0;
        for (;;) {
            if ((unsigned int)((*(int *)((t45 + 0x8C5275D8))) + 0x2000) < (unsigned int)((*(int *)((t45 + 0x8C5275C8))) - 192)) {
                *(unsigned int *)((t44 + 0x8C5275D8)) = ((*(int *)((t44 + 0x8C5275D8))) + 0x2000);
                t42 = (*(int *)((t44 + 0x8C5275D8)));
                t42 = (t42 + 0xC0);
                *(unsigned int *)((t44 + 0x8C5275CC)) = t42;
                (((struct o4_uint *)0x8C527668)->v) = 0x0;
                t60 = t42;
                t63 = t43;
            } else {
                if ((unsigned int)((((struct o4_int *)0x8C527668)->v)) > (unsigned int)0x0) {
                    t43 = 0x3;
                    kmiFatalErrorEntry(t43, a5, a6, a7);
                } else {
                    t60 = t42;
                    t63 = t43;
                }
            }
            t42 = t60;
            t45 = (t45 + 0x20);
            t43 = t63;
            t44 = (t44 + 0x20);
            if ((unsigned int)t45 >= (unsigned int)0x40) {
                break;
            }
        }
    }
    return 0x0;
}

float FUN_8c0679ac(int a4, int a5)
{
    register int t0;
    register float u2;
    register float u4;
    register float u5;
    register float u0;
    register float u1;
    register float u3;
    register float u6;
    float s1;

    u0 = (((struct o4_float *)(a5))->v);
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o8_float *)(a5))->v);
    u3 = (((struct o8_float *)(a4))->v);
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = ((t0 + 0x1C) - 4);
    u4 = (u0 - u1);
    u5 = (u0 - u1);
    u6 = ((u2 - u3) * (u2 - u3));
    u6 = u6 + u4 * u5;
    *(unsigned int *)((((t0 + 0x1C) - 4) + 0x0)) = (*(int *)((a4 + 0x18)));
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    s1 = _builtin_sqrtf(u6);
    u4 = ((u0 - u1) * (1.0f / s1));
    u5 = ((u2 - u3) * (1.0f / s1));
    (((struct o4_uint *)0x8C4E4614)->v) = ((t0 - 8) - 4);
    *(float *)((((t0 - 8) - 4) + 0x0)) = ((((struct o0_float *)0x8C4E4614)->v));
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    u2 = (-(u4 * 0.524999976f));
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o8_float *)(a4))->v)) + u2);
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    u2 = (u5 * 0.524999976f);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o4_float *)(a4))->v)) + u2);
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xE0000000;
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    _builtin_prefetch((void *)t0);
    (((struct o4_uint *)0x8C4E4614)->v) = (((t0 + 0x20) + 0x1C) - 4);
    *(unsigned int *)(((((t0 + 0x20) + 0x1C) - 4) + 0x0)) = (*(int *)((a4 + 0x18)));
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = ((t0 - 8) - 4);
    *(float *)((((t0 - 8) - 4) + 0x0)) = ((((struct o0_float *)0x8C4E4614)->v));
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    u2 = (-(u4 * 0.524999976f));
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o8_float *)(a4))->v)) - u2);
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    u2 = (u5 * 0.524999976f);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o4_float *)(a4))->v)) - u2);
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xE0000000;
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    _builtin_prefetch((void *)t0);
    (((struct o4_uint *)0x8C4E4614)->v) = (((t0 + 0x20) + 0x1C) - 4);
    *(unsigned int *)(((((t0 + 0x20) + 0x1C) - 4) + 0x0)) = (*(int *)((a5 + 0x18)));
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = ((t0 - 8) - 4);
    *(float *)((((t0 - 8) - 4) + 0x0)) = ((((struct o0_float *)0x8C4E4614)->v));
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    u2 = (-(u4 * 0.524999976f));
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o8_float *)(a5))->v)) + u2);
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    u2 = (u5 * 0.524999976f);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o4_float *)(a5))->v)) + u2);
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xE0000000;
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    _builtin_prefetch((void *)t0);
    (((struct o4_uint *)0x8C4E4614)->v) = (((t0 + 0x20) + 0x1C) - 4);
    *(unsigned int *)(((((t0 + 0x20) + 0x1C) - 4) + 0x0)) = (*(int *)((a5 + 0x18)));
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = ((t0 - 8) - 4);
    *(float *)((((t0 - 8) - 4) + 0x0)) = ((((struct o0_float *)0x8C4E4614)->v));
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    u2 = (-(u4 * 0.524999976f));
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o8_float *)(a5))->v)) - u2);
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    u2 = (u5 * 0.524999976f);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o4_float *)(a5))->v)) - u2);
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xF0000000;
    t0 = (((struct o4_int *)0x8C4E4614)->v);
    _builtin_prefetch((void *)t0);
    (((struct o4_uint *)0x8C4E4614)->v) = (t0 + 0x20);
    return (u0 - u1);
}

float FUN_8c06828c(int a4, int a5)
{
    register int t0;
    register float u2;
    register float u4;
    register float u5;
    register float u0;
    register float u1;
    register float u3;
    register float u6;
    float s1;

    u0 = (((struct o4_float *)(a5))->v);
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o8_float *)(a5))->v);
    u3 = (((struct o8_float *)(a4))->v);
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = ((t0 + 0x1C) - 4);
    u4 = (u0 - u1);
    u5 = (u0 - u1);
    u6 = ((u2 - u3) * (u2 - u3));
    u6 = u6 + u4 * u5;
    *(unsigned int *)((((t0 + 0x1C) - 4) + 0x0)) = (*(int *)((a4 + 0x18)));
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    s1 = _builtin_sqrtf(u6);
    u4 = ((u0 - u1) * (1.0f / s1));
    u5 = ((u2 - u3) * (1.0f / s1));
    (((struct o4_uint *)0x8C4E46DC)->v) = ((t0 - 8) - 4);
    *(float *)((((t0 - 8) - 4) + 0x0)) = ((((struct o0_float *)0x8C4E46DC)->v));
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    u2 = (-(u4 * 0.524999976f));
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o8_float *)(a4))->v)) + u2);
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    u2 = (u5 * 0.524999976f);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o4_float *)(a4))->v)) + u2);
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xE0000000;
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    _builtin_prefetch((void *)t0);
    (((struct o4_uint *)0x8C4E46DC)->v) = (((t0 + 0x20) + 0x1C) - 4);
    *(unsigned int *)(((((t0 + 0x20) + 0x1C) - 4) + 0x0)) = (*(int *)((a4 + 0x18)));
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = ((t0 - 8) - 4);
    *(float *)((((t0 - 8) - 4) + 0x0)) = ((((struct o0_float *)0x8C4E46DC)->v));
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    u2 = (-(u4 * 0.524999976f));
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o8_float *)(a4))->v)) - u2);
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    u2 = (u5 * 0.524999976f);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o4_float *)(a4))->v)) - u2);
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xE0000000;
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    _builtin_prefetch((void *)t0);
    (((struct o4_uint *)0x8C4E46DC)->v) = (((t0 + 0x20) + 0x1C) - 4);
    *(unsigned int *)(((((t0 + 0x20) + 0x1C) - 4) + 0x0)) = (*(int *)((a5 + 0x18)));
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = ((t0 - 8) - 4);
    *(float *)((((t0 - 8) - 4) + 0x0)) = ((((struct o0_float *)0x8C4E46DC)->v));
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    u2 = (-(u4 * 0.524999976f));
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o8_float *)(a5))->v)) + u2);
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    u2 = (u5 * 0.524999976f);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o4_float *)(a5))->v)) + u2);
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xE0000000;
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    _builtin_prefetch((void *)t0);
    (((struct o4_uint *)0x8C4E46DC)->v) = (((t0 + 0x20) + 0x1C) - 4);
    *(unsigned int *)(((((t0 + 0x20) + 0x1C) - 4) + 0x0)) = (*(int *)((a5 + 0x18)));
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = ((t0 - 8) - 4);
    *(float *)((((t0 - 8) - 4) + 0x0)) = ((((struct o0_float *)0x8C4E46DC)->v));
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    u2 = (-(u4 * 0.524999976f));
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o8_float *)(a5))->v)) - u2);
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    u2 = (u5 * 0.524999976f);
    *(float *)(((t0 - 4) + 0x0)) = (((((struct o4_float *)(a5))->v)) - u2);
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xF0000000;
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    _builtin_prefetch((void *)t0);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 + 0x20);
    return (u0 - u1);
}

int FUN_8c0676f8(int a4, int a5, int a6)
{
    int t4;
    int t5;
    int t0;
    register int t8;
    register int t7;
    register int t3;
    register int t2;
    register int t1;
    register int t6;

    t4 = a6;
    t5 = 0x0;
    for (;;) {
        if ((int)t5 < (int)a6) {
            t0 = t5;
            t7 = 0x1;
            t0 = (t0 >> 1);
            t7 = (t7 & t0);
            t0 = t5;
            t0 = (t0 >> 1);
            t0 = (t0 >> 1);
            t0 = (t0 & 0x1);
            t0 = (t0 << 2);
            t0 = (t0 << 2);
            t7 = (t7 << 2);
            t7 = (t7 | t0);
            t0 = t5;
            t0 = (t0 >> 1);
            t0 = (t0 >> 1);
            t0 = (t0 >> 1);
            t0 = (t0 & 0x1);
            t0 = (t0 << 2);
            t0 = (t0 << 2);
            t0 = (t0 << 2);
            t7 = (t7 | t0);
            t0 = t5;
            t3 = 0xFFFFFFFC;
            t0 = ((int)t0 << (int)t3);
            t0 = (t0 & 0x1);
            t0 = (t0 << 8);
            t7 = (t7 | t0);
            t0 = t5;
            t3 = 0xFFFFFFFB;
            t0 = ((int)t0 << (int)t3);
            t0 = (t0 & 0x1);
            t0 = (t0 << 8);
            t0 = (t0 << 2);
            t7 = (t7 | t0);
            t0 = t5;
            t3 = 0xFFFFFFFA;
            t0 = ((int)t0 << (int)t3);
            t0 = (t0 & 0x1);
            t0 = (t0 << 8);
            t0 = (t0 << 2);
            t0 = (t0 << 2);
            t7 = (t7 | t0);
            t0 = t5;
            t3 = 0xFFFFFFF9;
            t0 = ((int)t0 << (int)t3);
            t3 = 0xE;
            t0 = (t0 & 0x1);
            t0 = ((int)t0 << (int)t3);
            t7 = (t7 | t0);
            t0 = t5;
            t2 = 0xFFFFFFF8;
            t0 = ((int)t0 << (int)t2);
            t0 = (t0 & 0x1);
            t0 = (t0 << 16);
            t7 = (t7 | t0);
            t0 = t5;
            t2 = 0xFFFFFFF7;
            t0 = ((int)t0 << (int)t2);
            t0 = (t0 & 0x1);
            t0 = (t0 << 16);
            t1 = 0x1;
            t0 = (t0 << 2);
            t1 = (t1 & t5);
            t7 = (t7 | t0);
            t7 = (t7 | t1);
            t6 = (a6 * t5);
            t6 = (t6 << 1);
            t6 = (t6 + a5);
            t4 = 0x0;
            if ((int)a6 > 0) {
                for (;;) {
                    t0 = t4;
                    t8 = 0x1;
                    t0 = (t0 >> 1);
                    t8 = (t8 & t0);
                    t0 = t4;
                    t0 = (t0 >> 1);
                    t0 = (t0 >> 1);
                    t0 = (t0 & 0x1);
                    t0 = (t0 << 2);
                    t0 = (t0 << 2);
                    t8 = (t8 << 2);
                    t8 = (t8 | t0);
                    t0 = t4;
                    t0 = (t0 >> 1);
                    t0 = (t0 >> 1);
                    t0 = (t0 >> 1);
                    t0 = (t0 & 0x1);
                    t0 = (t0 << 2);
                    t0 = (t0 << 2);
                    t0 = (t0 << 2);
                    t8 = (t8 | t0);
                    t0 = t4;
                    t3 = 0xFFFFFFFC;
                    t0 = ((int)t0 << (int)t3);
                    t0 = (t0 & 0x1);
                    t0 = (t0 << 8);
                    t8 = (t8 | t0);
                    t0 = t4;
                    t3 = 0xFFFFFFFB;
                    t0 = ((int)t0 << (int)t3);
                    t0 = (t0 & 0x1);
                    t0 = (t0 << 8);
                    t0 = (t0 << 2);
                    t8 = (t8 | t0);
                    t0 = t4;
                    t3 = 0xFFFFFFFA;
                    t0 = ((int)t0 << (int)t3);
                    t0 = (t0 & 0x1);
                    t0 = (t0 << 8);
                    t0 = (t0 << 2);
                    t0 = (t0 << 2);
                    t8 = (t8 | t0);
                    t0 = t4;
                    t3 = 0xFFFFFFF9;
                    t0 = ((int)t0 << (int)t3);
                    t3 = 0xE;
                    t0 = (t0 & 0x1);
                    t0 = ((int)t0 << (int)t3);
                    t8 = (t8 | t0);
                    t0 = t4;
                    t2 = 0xFFFFFFF8;
                    t0 = ((int)t0 << (int)t2);
                    t0 = (t0 & 0x1);
                    t0 = (t0 << 16);
                    t8 = (t8 | t0);
                    t0 = t4;
                    t2 = 0xFFFFFFF7;
                    t0 = ((int)t0 << (int)t2);
                    t0 = (t0 & 0x1);
                    t0 = (t0 << 16);
                    t1 = 0x1;
                    t0 = (t0 << 2);
                    t1 = (t1 & t4);
                    t8 = (t8 | t0);
                    t2 = t4;
                    t8 = (t8 | t1);
                    t8 = (t8 << 1);
                    t8 = (t8 | t7);
                    t4 = (t4 + 0x1);
                    t0 = t8;
                    t0 = (t0 << 1);
                    t2 = (t2 << 1);
                    t2 = (t2 + t6);
                    t1 = (*(short *)((t2 + 0x0)));
                    *(unsigned short *)((a4 + t0)) = t1;
                    if ((int)t4 >= (int)a6) {
                        break;
                    }
                }
            }
            t5 = (t5 + 0x1);
            continue;
        }
        break;
    }
    return FUN_8c06d21e(a4, a6);
}

int FUN_8c0675a0(int a4, int a5, int a6)
{
    int stk[1];

    register int v0_3;
    register int v0_6;
    register int v0_0;
    register int v0_2;
    register int v0_5;
    register int v0_4;
    register int v0_1;
    v0_0 = a4;
    v0_1 = a5;
    v0_2 = a6;
    v0_3 = (v0_0);
    if ((v0_0 == 8)) goto L_8C0675D4;
    if ((v0_3 == 16)) goto L_8C0675D8;
    if ((v0_3 == 32)) goto L_8C0675DC;
    if ((v0_3 == 64)) goto L_8C0675E0;
    if ((v0_3 == 0x80)) goto L_8C0675E4;
    if ((v0_3 == 0x100)) goto L_8C0675E8;
    if ((v0_3 == 0x200)) goto L_8C0675EC;
    if ((v0_3 == 0x400)) goto L_8C0675F8;
    L_8C0676EC:;
    v0_3 = (0x0);
    L_8C0676EE:;
    return v0_3;
    L_8C0675F8:;
    v0_6 = (0x0);
    L_8C0675FA:;
    *(unsigned int *)(((int)stk + 0)) = (v0_2 & 0xFF00);
    v0_4 = *(int *)(((int)stk + 0));
    v0_3 = (v0_4);
    v0_5 = (0x8C091514);
    v0_6 = ((v0_6 << 2));
    v0_2 = ((v0_0 * v0_1));
    if ((v0_4 == 0x100)) goto L_8C06765E;
    if ((v0_3 == 0xD00)) goto L_8C06765E;
    if ((v0_3 == 0x900)) goto L_8C06765E;
    if ((v0_3 == 0xB00)) goto L_8C06765E;
    if ((v0_3 == 0x200)) goto L_8C067664;
    if ((v0_3 == 0x300)) goto L_8C06766A;
    if ((v0_3 == 0x1000)) goto L_8C067672;
    if ((v0_3 == 0x400)) goto L_8C06767C;
    if ((v0_3 == 0x1100)) goto L_8C06768E;
    if ((v0_3 == 0x500)) goto L_8C0676A2;
    if ((v0_3 == 0x600)) goto L_8C0676A8;
    if ((v0_3 == 0x700)) goto L_8C0676B2;
    if ((v0_3 == 0x800)) goto L_8C0676E0;
    goto L_8C0676EC;
    L_8C0676E0:;
    v0_0 = (((unsigned int)((*(int *)((v0_5 + v0_6))) + 0x4) >> 1));
    L_8C0676E8:;
    v0_3 = (v0_0);
    goto L_8C0676EE;
    L_8C0676B2:;
    v0_3 = (v0_2);
    goto L_8C0676EE;
    L_8C0676A8:;
    v0_0 = (((unsigned int)((*(int *)((v0_5 + v0_6))) + 0x4) >> 2));
    goto L_8C0676E8;
    L_8C0676A2:;
    v0_3 = (((unsigned int)v0_2 >> 1));
    goto L_8C0676EE;
    L_8C06768E:;
    v0_0 = ((((unsigned int)((unsigned int)((*(int *)((v0_5 + v0_6))) + 0x4) >> 2) >> 1) + (*(int *)((0x8C091564 + v0_6)))));
    goto L_8C0676E8;
    L_8C06767C:;
    v0_0 = ((((unsigned int)((unsigned int)((*(int *)((v0_5 + v0_6))) + 0x4) >> 2) >> 1) + 0x800));
    goto L_8C0676E8;
    L_8C067672:;
    v0_0 = (((*(int *)((v0_6 + 0x8C091544))) + ((unsigned int)v0_2 >> 2)));
    goto L_8C0676E8;
    L_8C06766A:;
    v0_3 = ((0x800 + ((unsigned int)v0_2 >> 2)));
    goto L_8C0676EE;
    L_8C067664:;
    v0_3 = ((*(int *)((v0_5 + v0_6))));
    goto L_8C0676EE;
    L_8C06765E:;
    v0_3 = ((v0_2 << 1));
    goto L_8C0676EE;
    L_8C0675EC:;
    v0_6 = (0x1);
    goto L_8C0675FA;
    L_8C0675E8:;
    v0_6 = (0x2);
    goto L_8C0675FA;
    L_8C0675E4:;
    v0_6 = (0x3);
    goto L_8C0675FA;
    L_8C0675E0:;
    v0_6 = (0x4);
    goto L_8C0675FA;
    L_8C0675DC:;
    v0_6 = (0x5);
    goto L_8C0675FA;
    L_8C0675D8:;
    v0_6 = (0x6);
    goto L_8C0675FA;
    L_8C0675D4:;
    v0_6 = (0x7);
    goto L_8C0675FA;
}

int kmiGetPackOBPParam(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[4];
    register int t24;
    register int t25;
    register int t47;
    register int t50;
    register int t5;
    register int t7;
    register int t9;
    register int t15;
    register int t17;
    register int t46;
    int t48;
    register int t49;
    register int t57;
    register int t0;
    register int t2;
    register int t4;

    t0 = (((struct o4_int *)0x8C090A90)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C090A90)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t0;
    t2 = (((struct oC_int *)0x8C090A90)->v);
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C090A90)->v));
    *(unsigned int *)((((int)stk + 0) + 0xC)) = t2;
    t4 = *(int *)0x8C5271B8;
    t5 = 0x0;
    if (a5 != 0) {
        t5 = 0x1;
    }
    t7 = 0x0;
    if (a7 != 0) {
        t7 = 0x1;
    }
    t9 = 0x0;
    if (a8 != 0) {
        t9 = 0x2;
    }
    if (a9 == 1) {
        t24 = 0x0;
        if (a4 != 0) {
            t24 = 0x2;
        }
        t25 = 0x0;
        if (a6 != 0) {
            t25 = 0x2;
        }
    } else {
        t15 = 0x0;
        if (a4 != 0) {
            t15 = 0x3;
        }
        t17 = 0x0;
        if (a6 != 0) {
            t17 = 0x3;
        }
        t24 = t15;
        t25 = t17;
        if ((a4 != 0) && (a6 != 0)) {
            t24 = t15;
            t25 = 0x2;
            if ((unsigned int)a4 < (unsigned int)a6) {
                t24 = 0x2;
                t25 = t17;
            }
        }
    }
    t46 = t7;
    t47 = t5;
    t48 = t9;
    t49 = t24;
    t50 = t25;
    if ((*(int *)0x8C527494) == 1) {
        t49 = t24;
        if ((*(int *)0x8C527570) == 32) {
            t49 = 0x3;
        }
        t47 = t5;
        if ((*(int *)0x8C527570) == 33) {
            t47 = 0x2;
        }
        t50 = t25;
        if ((*(int *)0x8C527570) == 34) {
            t50 = 0x3;
        }
        t46 = t7;
        if ((*(int *)0x8C527570) == 35) {
            t46 = 0x2;
        }
        t48 = t9;
        if ((*(int *)0x8C527570) == 36) {
            t48 = 0x3;
        }
    }
    if (((*(int *)0x8C527154) & 32) != 0) {
        t57 = 0x0;
        if ((t47 != 0) && ((t50 != 0) && (t48 != 0))) {
            t57 = 0x1;
        }
        *(unsigned int *)0x8C5275B4 = t57;
    }
    return ((unsigned char)t4 | ((((((((t49 << 16) << 1) & 0x60000) | ((((t47 << 16) << 2) << 1) & 0x180000)) | ((t50 << 21) & 0x600000)) | ((t46 << 23) & 0x1800000)) | ((((t48 << 16) << 8) << 1) & 0x6000000)) | 0x10000));
}
