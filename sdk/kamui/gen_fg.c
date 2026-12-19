/* Straight-line functions with calls and guards (batch gen_fg): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c07aa88(int);
int FUN_8c0882a0(void);
int FUN_8c0882cc(int);
int FUN_8c0882f2(int, int, int);
int FUN_8c08a77e(int, int, int);
extern void _builtin_prefetch(void *);
int kmSetPixelClipping(int, int, int, int);
int kmiFatalErrorEntry(int, int, int, int);
int kmiFlipVertexBuffer(int);
int kmiReadRegister(int);
int kmiReqRestOfDMA(int);
int kmiStartRenderTextureEntry(int, int, int, int);
int kmiWriteRegister_8c08aba4(int, int);
int kmytex_FBDeQueueEntry(int, int, int);
int kmytex_FBEnQueueEntry(int, int, int);
int kmRenderTexture(int a4);
int FUN_8c088752(int a4, int a5, int a6, int a7, int a8, int a9);

int kmRenderTexture(int a4)
{
    int stk[22];

    register int v0_4;
    register int v0_0;
    register int v0_2;
    register int v0_5;
    register int R6;
    register int R5;
    register int v0_1;
    register int v0_6;
    register int R7;
    register int v0_3;
    register int v0_8;
    register int v0_7;
    v0_4 = a4;
    v0_0 = (((struct o4_int *)0x8C090830)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = ((((struct o0_int *)0x8C090830)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x4)) = v0_0;
    v0_0 = (((struct oC_int *)0x8C090830)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x8)) = ((((struct o8_int *)0x8C090830)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0xC)) = v0_0;
    v0_0 = (((struct o14_int *)0x8C090830)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x10)) = ((((struct o10_int *)0x8C090830)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x14)) = v0_0;
    v0_0 = (((struct o1C_int *)0x8C090830)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x18)) = ((((struct o18_int *)0x8C090830)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x1C)) = v0_0;
    v0_0 = (v0_4);
    v0_4 = ((((int)stk + 0) + 0x18));
    if ((((((struct o0_int *)0x8C527494)->v)) != 1)) goto L_8C07B1C8;
    *(volatile unsigned int *)0xFF000038 = 0x10;
    *(volatile unsigned int *)0xFF00003C = 0x10;
    *(unsigned int *)((v0_4 + 0x0)) = (((*(int *)((v0_4 + 0x0))) & 0xF0FFFFFF) | ((((*(int *)0x8C527574) & 0x7) << 16) << 8));
    v0_1 = *(int *)((((*(int *)0x8C527574) << 2) + ((((struct o4_int *)0x8C4EF670)->v))));
    FUN_8c08a77e(((v0_1 & 0x3FFFFFF) | 0xE0000000), v0_4, 0x20);
    _builtin_prefetch((void *)((v0_1 & 0x3FFFFFF) | 0xE0000000));
    L_8C07B1C8:;
    v0_2 = FUN_8c07aa88(v0_0);
    v0_1 = (0x8C07EA80);
    v0_4 = (v0_2);
    v0_1 = (0x8C099588);
    if ((v0_2 == 0)) goto L_8C07B1DE;
    kmiFlipVertexBuffer((*(int *)((v0_1 + 0x0))));
    v0_0 = (v0_4);
    L_8C07B782:;
    return v0_0;
    L_8C07B1DE:;
    v0_2 = (0x8C08ABD6);
    if ((((*(int *)((v0_0 + 0x18))) & 16) == 0)) goto L_8C07B260;
    (((struct o0_uint *)0x8C4EF570)->v) = ((unsigned int)((unsigned int)((unsigned int)(((((((kmiReadRegister(0xE4)) & 0x1F) << 2) << 2) << 1) << 2) << 2) >> 2) >> 2) >> 2);
    L_8C07B270:;
    (((struct o4_uint *)0x8C4EF570)->v) = ((*(int *)((v0_0 + 0x1C))) | 0x1000000);
    v0_4 = (((struct o18_int *)0x8C527494)->v);
    *(unsigned int *)(((int)stk + 16)) = (v0_4 & 0x1);
    *(unsigned int *)(((int)stk + 4)) = (v0_4 << 2);
    *(unsigned int *)(((int)stk + 12)) = ((v0_4 << 2) + 0x8C5274D0);
    *(unsigned int *)(((int)stk + 8)) = (0x8C527520 + (*(int *)(((int)stk + 4))));
    v0_2 = (0x0);
    v0_3 = (0x1);
    v0_4 = (v0_4);
    if ((((((struct o0_int *)0x8C527494)->v)) != 0)) goto L_8C07B2E2;
    (((struct o2C_uint *)0x8C527494)->v) = v0_2;
    *(unsigned int *)(((int)stk + 0)) = v0_2;
    if ((((((struct o4_int *)0x8C527358)->v)) == 0)) goto L_8C07B2D2;
    L_8C07B2B2:;
    v0_5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o0_int *)0x8C5273B8)->v))))(((((struct o4_int *)0x8C5273B8)->v)), R5, R6, R7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    if (((unsigned int)((((struct o2C_int *)0x8C527494)->v)) <= (unsigned int)((((struct o20_int *)0x8C527358)->v)))) goto L_8C07B2CA;
    *(unsigned int *)(((int)stk + 0)) = v0_3;
    L_8C07B2D2:;
    if (((*(int *)(((int)stk + 0))) == 0)) goto L_8C07B2E2;
    (((struct o34_uint *)0x8C527494)->v) = v0_2;
    (((struct o4_uint *)0x8C527358)->v) = v0_2;
    L_8C07B3DA:;
    kmiFlipVertexBuffer((*(int *)((v0_1 + 0x0))));
    v0_0 = (0xFFFFFFFF);
    goto L_8C07B782;
    L_8C07B2E2:;
    *(unsigned int *)(((*(int *)(((int)stk + 4))) + 0x8C5274D0)) = (*(int *)((((((struct o0_int *)0x8C4EF670)->v)) + 0x0)));
    v0_5 = *(int *)(((int)stk + 4));
    *(unsigned int *)((v0_5 + 0x8C5274E0)) = (*(int *)((((((struct o0_int *)0x8C4EF670)->v)) + 0x4)));
    *(unsigned int *)((v0_5 + 0x8C5274F0)) = (*(int *)((((((struct o0_int *)0x8C4EF670)->v)) + 0x8)));
    *(unsigned int *)((v0_5 + 0x8C527500)) = (*(int *)((((((struct o0_int *)0x8C4EF670)->v)) + 0xC)));
    *(unsigned int *)((v0_5 + 0x8C527510)) = (*(int *)((((((struct o0_int *)0x8C4EF670)->v)) + 0x10)));
    *(unsigned int *)(((int)stk + 4)) = v0_2;
    R5 = (v0_5);
    L_8C07B312:;
    v0_6 = *(int *)(((int)stk + 4));
    v0_5 = *(int *)(((int)stk + 8));
    *(unsigned int *)(((int)stk + 0)) = (v0_6 << 2);
    v0_6 = *(int *)(((v0_6 << 2) + ((((struct o4_int *)0x8C4EF670)->v))));
    v0_7 = *(int *)(((*(int *)(((int)stk + 12))) + 0x0));
    v0_8 = ((v0_6 - v0_7));
    v0_5 = (v0_5);
    if (((int)(v0_6 - v0_7) >= 0)) goto L_8C07B32C;
    v0_8 = ((v0_8 + 0x3));
    L_8C07B32C:;
    *(unsigned int *)((v0_5 + 0x0)) = (((v0_8 >> 1) >> 1) << 2);
    if ((((((struct o0_int *)0x8C527494)->v)) == 0)) goto L_8C07B346;
    if (((*(int *)(((int)stk + 4))) == (*(int *)0x8C527574))) goto L_8C07B384;
    L_8C07B346:;
    if (((((int)v0_3 << (int)(*(int *)(((int)stk + 4)))) & (*(int *)0x8C5275B8)) == 0)) goto L_8C07B384;
    FUN_8c08a77e((*(int *)((((((struct o4_int *)0x8C4EF670)->v)) + (*(int *)(((int)stk + 0)))))), 0x8C09082C, 0x4);
    v0_5 = *(int *)(((int)stk + 0));
    v0_6 = (((struct o4_int *)0x8C4EF670)->v);
    *(unsigned int *)((v0_6 + v0_5)) = ((*(int *)((v0_6 + v0_5))) + 0x20);
    if (((unsigned int)(*(int *)(((*(int *)(((int)stk + 8))) + 0x0))) <= (unsigned int)(*(int *)(((*(int *)(((int)stk + 0))) + 0x8C527614))))) goto L_8C07B384;
    kmiFatalErrorEntry(0x2, R5, R6, R7);
    L_8C07B384:;
    *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x10);
    *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) + 0x10);
    v0_5 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 4)) = (v0_5 + 0x1);
    if (((unsigned int)(v0_5 + 0x1) < (unsigned int)0x5)) goto L_8C07B312;
    *(unsigned int *)(((int)stk + 20)) = (*(int *)0x8C527304);
    (((struct o2C_uint *)0x8C527494)->v) = v0_2;
    *(unsigned int *)(((int)stk + 8)) = v0_2;
    if ((((((struct o0_int *)0x8C527358)->v)) == 0)) goto L_8C07B3D0;
    L_8C07B3B0:;
    v0_5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o0_int *)0x8C5273B8)->v))))(((((struct o4_int *)0x8C5273B8)->v)), R5, R6, R7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    if (((unsigned int)((((struct o2C_int *)0x8C527494)->v)) <= (unsigned int)((((struct o1C_int *)0x8C527358)->v)))) goto L_8C07B3C8;
    *(unsigned int *)(((int)stk + 8)) = v0_3;
    L_8C07B3D0:;
    if (((*(int *)(((int)stk + 8))) == 0)) goto L_8C07B460;
    (((struct o4_uint *)0x8C527358)->v) = v0_2;
    goto L_8C07B3DA;
    L_8C07B460:;
    (((struct o34_uint *)0x8C527494)->v) = v0_3;
    (((struct o4_uint *)0x8C527358)->v) = v0_3;
    *(unsigned int *)(((int)stk + 0)) = ((((*(int *)(((int)stk + 16))) << 2) << 2) << 1);
    if ((((((struct o0_int *)0x8C527494)->v)) != 0)) goto L_8C07B4E0;
    kmiWriteRegister_8c08aba4(0x8, 0x1);
    kmiWriteRegister_8c08aba4(0x8, 0x0);
    kmiWriteRegister_8c08aba4(0x124, (*(int *)(((0x8C5275BC + (*(int *)(((int)stk + 0)))) + 0xC))));
    kmiWriteRegister_8c08aba4(0x12C, (*(int *)(((0x8C5275BC + (*(int *)(((int)stk + 0)))) + 0x10))));
    kmiWriteRegister_8c08aba4(0x128, (*(int *)(((0x8C5275BC + (*(int *)(((int)stk + 0)))) + 0x18))));
    kmiWriteRegister_8c08aba4(0x130, (*(int *)(((0x8C5275BC + (*(int *)(((int)stk + 0)))) + 0x1C))));
    kmiWriteRegister_8c08aba4(0x164, (*(int *)(((0x8C5275BC + (*(int *)(((int)stk + 0)))) + 0x14))));
    kmiWriteRegister_8c08aba4(0x144, 0x80000000);
    kmiReadRegister(0x144);
    L_8C07B4E0:;
    (((struct o2C_uint *)0x8C527494)->v) = v0_2;
    *(unsigned int *)(((int)stk + 16)) = v0_2;
    if ((((((struct o0_int *)0x8C527358)->v)) == 0)) goto L_8C07B50E;
    L_8C07B4EE:;
    v0_5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o0_int *)0x8C5273B8)->v))))(((((struct o4_int *)0x8C5273B8)->v)), R5, R6, R7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    if (((unsigned int)((((struct o2C_int *)0x8C527494)->v)) <= (unsigned int)((((struct o1C_int *)0x8C527358)->v)))) goto L_8C07B506;
    *(unsigned int *)(((int)stk + 16)) = v0_3;
    L_8C07B50E:;
    if (((*(int *)(((int)stk + 16))) == 0)) goto L_8C07B560;
    (((struct o34_uint *)0x8C527494)->v) = v0_2;
    kmiFlipVertexBuffer((*(int *)((v0_1 + 0x0))));
    v0_0 = (0xFFFFFFFE);
    goto L_8C07B782;
    L_8C07B560:;
    (((struct o20_uint *)0x8C527494)->v) = v0_4;
    (((struct o24_uint *)0x8C527494)->v) = (*(int *)0x8C5275B8);
    (((struct o28_uint *)0x8C527494)->v) = v0_2;
    if ((((((struct o0_int *)0x8C527494)->v)) != 0)) goto L_8C07B57E;
    v0_4 = (0xFF);
    L_8C07B5AE:;
    kmiReqRestOfDMA(v0_4);
    *(unsigned int *)(((int)stk + 8)) = ((((struct o0_int *)0x8C527404)->v));
    *(unsigned int *)(((int)stk + 16)) = ((((struct o4_int *)0x8C527404)->v));
    v0_4 = *(int *)((v0_0 + 0x10));
    *(unsigned int *)(((int)stk + 4)) = v0_4;
    R6 = ((*(int *)((v0_0 + 0xC))));
    if (((unsigned int)v0_4 <= (unsigned int)((((struct o4_int *)0x8C527198)->v)))) goto L_8C07B5D6;
    R7 = (((((struct o4_int *)0x8C527198)->v)));
    L_8C07B5DA:;
    *(unsigned int *)(((int)stk + 12)) = R6;
    R5 = (0x0);
    if (((unsigned int)R6 <= (unsigned int)((((struct o0_int *)0x8C527198)->v)))) goto L_8C07B660;
    R6 = (((((struct o0_int *)0x8C527198)->v)));
    L_8C07B664:;
    kmSetPixelClipping(R5, R5, R6, R7);
    (((struct o8_uint *)0x8C4EF570)->v) = ((((struct o0_int *)0x8C527404)->v));
    (((struct oC_uint *)0x8C4EF570)->v) = ((((struct o4_int *)0x8C527404)->v));
    (((struct o0_uint *)0x8C527404)->v) = (*(int *)(((int)stk + 8)));
    (((struct o4_uint *)0x8C527404)->v) = (*(int *)(((int)stk + 16)));
    kmiStartRenderTextureEntry(0x8C4EF56C, 0x0, 0x0, 0x0);
    *(unsigned int *)0x8C527304 = (*(int *)(((int)stk + 20)));
    kmiFlipVertexBuffer((*(int *)((v0_1 + 0x0))));
    if (!((((((struct o0_int *)0x8C527494)->v)) == 1))) goto L_8C07B778;
    (((struct o2C_uint *)0x8C527494)->v) = v0_2;
    v0_4 = (v0_2);
    if ((((((struct o0_int *)0x8C527358)->v)) == 0)) goto L_8C07B6D0;
    goto L_8C07B6B0;
    L_8C07B778:;
    *(unsigned int *)0x8C09958C = v0_2;
    (((struct o1C_uint *)0x8C5273B8)->v) = ((int)stk + 0);
    v0_0 = (0x0);
    goto L_8C07B782;
    L_8C07B6B0:;
    v0_0 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o0_int *)0x8C5273B8)->v))))(((((struct o4_int *)0x8C5273B8)->v)), R5, R6, R7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    if (((unsigned int)((((struct o2C_int *)0x8C527494)->v)) <= (unsigned int)((((struct o1C_int *)0x8C527358)->v)))) goto L_8C07B6C8;
    v0_4 = (v0_3);
    L_8C07B6D0:;
    if ((v0_4 == 0)) goto L_8C07B720;
    (((struct o34_uint *)0x8C527494)->v) = v0_2;
    v0_0 = (0xFFFFFFFD);
    goto L_8C07B782;
    L_8C07B720:;
    kmiWriteRegister_8c08aba4(0x8, 0x1);
    kmiWriteRegister_8c08aba4(0x8, 0x0);
    kmiWriteRegister_8c08aba4(0x124, (*(int *)(((0x8C5275BC + (*(int *)(((int)stk + 0)))) + 0xC))));
    v0_0 = *(int *)(((int)stk + 0));
    kmiWriteRegister_8c08aba4(0x12C, (*(int *)((v0_0 + 0x8C5275CC))));
    kmiWriteRegister_8c08aba4(0x128, (*(int *)((v0_0 + 0x8C5275D4))));
    kmiWriteRegister_8c08aba4(0x130, (*(int *)((v0_0 + 0x8C5275D8))));
    kmiWriteRegister_8c08aba4(0x164, (*(int *)((v0_0 + 0x8C5275D0))));
    kmiWriteRegister_8c08aba4(0x144, 0x80000000);
    kmiReadRegister(0x144);
    v0_4 = (v0_0);
    goto L_8C07B778;
    L_8C07B6C8:;
    if ((((((struct o0_int *)0x8C527358)->v)) != 0)) goto L_8C07B6B0;
    goto L_8C07B6D0;
    L_8C07B660:;
    R6 = (((*(int *)(((int)stk + 12))) - 1));
    goto L_8C07B664;
    L_8C07B5D6:;
    R7 = (((*(int *)(((int)stk + 4))) - 1));
    goto L_8C07B5DA;
    L_8C07B57E:;
    *(volatile unsigned int *)0xFF000038 = 0x10;
    *(volatile unsigned int *)0xFF00003C = 0x10;
    v0_4 = *(int *)((((*(int *)0x8C527574) << 2) + ((((struct o4_int *)0x8C4EF670)->v))));
    FUN_8c08a77e(((v0_4 & 0x3FFFFFF) | 0xE0000000), 0x8C09082C, 0x4);
    _builtin_prefetch((void *)((v0_4 & 0x3FFFFFF) | 0xE0000000));
    v0_4 = (((v0_4 & 0x3FFFFFF) | 0xE0000000));
    v0_4 = ((*(int *)0x8C527574));
    goto L_8C07B5AE;
    L_8C07B506:;
    if ((((((struct o0_int *)0x8C527358)->v)) != 0)) goto L_8C07B4EE;
    goto L_8C07B50E;
    L_8C07B3C8:;
    if ((((((struct o0_int *)0x8C527358)->v)) != 0)) goto L_8C07B3B0;
    goto L_8C07B3D0;
    L_8C07B2CA:;
    if ((((((struct o4_int *)0x8C527358)->v)) != 0)) goto L_8C07B2B2;
    goto L_8C07B2D2;
    L_8C07B260:;
    (((struct o0_uint *)0x8C4EF570)->v) = ((unsigned int)((unsigned int)((unsigned int)(((*(int *)((v0_0 + 0xC))) << 2) << 2) >> 2) >> 2) >> 2);
    goto L_8C07B270;
}

int FUN_8c088752(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[4];
    register int t5;
    register int t15;
    register int t105;
    register int t49;
    register int t79;
    register int t2;
    register int t9;
    register int t8;
    register int t11;
    register int t177;
    register int t0;
    register int t7;
    register int t6;
    register int t10;
    register int t106;
    register int t109;
    register int t12;
    int t13;

    *(unsigned short *)(((int)stk + 4)) = a4;
    t0 = ((~(((~a6) + 0x1) & 0x1F)) + 0x1);
    if ((int)a6 >= 0) {
        t0 = (a6 & 0x1F);
    }
    t2 = a6;
    if (t0 != 0) {
        t2 = (a6 + (0x20 - t0));
    }
    t5 = *(short *)(((int)stk + 4));
    t6 = *(int *)((((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x8));
    t15 = 0x0;
    if (t6 != 0) {
        t8 = t5;
        t9 = t6;
        t10 = 0x0;
        for (;;) {
            t11 = *(int *)((t9 + 0xC));
            if (((int)t11 <= (int)a5) && ((t12 = *(int *)((t9 + 0x10)), t8 = t12, t8 = (t8 + t11), (int)t8 > (int)a5) && (((int)t11 <= (int)(a5 + a6)) && (t13 = *(int *)((t9 + 0x10)), t7 = t13, t7 = (t7 + t11), (int)t7 >= (int)(a5 + a6))))) {
                t10 = t9;
                t9 = 0x0;
            } else {
                t9 = (*(int *)((t9 + 0x8)));
            }
            if (t9 == 0) {
                break;
            }
        }
        t15 = t10;
    }
    t177 = 0x3;
    if (t15 == 0) {
    } else {
        if ((*(int *)((t15 + 0x10))) == t2) {
            kmytex_FBDeQueueEntry((((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x8), (((((t5 << 2) + t5) << 2) + 0x8C099870) + 0xC), t15);
            FUN_8c0882f2(((((t5 << 2) + t5) << 2) + 0x8C099870), (((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x4), t15);
            *(unsigned int *)((a7 + 0x8)) = (*(int *)((t15 + 0xC)));
            *(unsigned int *)((t15 + 0x14)) = a7;
            *(unsigned short *)((t15 + 0x0)) = 0x1;
            if ((*(short *)(((int)stk + 4))) == 0) {
                *(unsigned short *)((t15 + 0x0)) = ((*(short *)((t15 + 0x0))) | 0x800);
            } else {
                *(unsigned short *)((t15 + 0x0)) = ((*(short *)((t15 + 0x0))) | 0x1000);
            }
            if (a8 != 0) {
                *(unsigned short *)((t15 + 0x0)) = ((*(short *)((t15 + 0x0))) | 0x2);
            }
            if (a9 != 0) {
                *(unsigned short *)((t15 + 0x0)) = ((*(short *)((t15 + 0x0))) | 0x4);
            }
            *(unsigned int *)((((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x10)) = ((*(int *)((((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x10))) - (*(int *)((t15 + 0x10))));
            return 0x0;
        } else {
            if ((*(int *)((t15 + 0xC))) == a5) {
                t49 = FUN_8c0882a0();
                t177 = 0x3;
                if (t49 == 0) {
                } else {
                    *(unsigned int *)((t49 + 0xC)) = (*(int *)((t15 + 0xC)));
                    *(unsigned int *)((t49 + 0x10)) = t2;
                    *(unsigned int *)((t15 + 0x10)) = ((*(int *)((t15 + 0x10))) - t2);
                    *(unsigned int *)((t15 + 0xC)) = ((*(int *)((t15 + 0xC))) + t2);
                    *(unsigned int *)(((int)stk + 0)) = ((((t5 << 2) + t5) << 2) + 0x8C099870);
                    FUN_8c0882f2((*(int *)(((int)stk + 0))), (((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x4), t49);
                    *(unsigned int *)((a7 + 0x8)) = (*(int *)((t49 + 0xC)));
                    *(unsigned int *)((t49 + 0x14)) = a7;
                    if ((*(short *)(((int)stk + 4))) == 0) {
                        *(unsigned short *)((t49 + 0x0)) = ((*(short *)((t49 + 0x0))) | 0x800);
                    } else {
                        *(unsigned short *)((t49 + 0x0)) = ((*(short *)((t49 + 0x0))) | 0x1000);
                    }
                    if (a8 != 0) {
                        *(unsigned short *)((t49 + 0x0)) = ((*(short *)((t49 + 0x0))) | 0x2);
                    }
                    if (a9 != 0) {
                        *(unsigned short *)((t49 + 0x0)) = ((*(short *)((t49 + 0x0))) | 0x4);
                    }
                    *(unsigned int *)((((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x10)) = ((*(int *)((((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x10))) - (*(int *)((t49 + 0x10))));
                    return 0x0;
                }
            } else {
                if (((*(int *)((t15 + 0xC))) + (*(int *)((t15 + 0x10)))) == (a5 + a6)) {
                    t79 = FUN_8c0882a0();
                    t177 = 0x3;
                    if (t79 != 0) {
                        *(unsigned int *)((t15 + 0x10)) = ((*(int *)((t15 + 0x10))) - t2);
                        *(unsigned int *)((t79 + 0xC)) = a5;
                        *(unsigned int *)((t79 + 0x10)) = t2;
                        *(unsigned int *)(((int)stk + 0)) = ((((t5 << 2) + t5) << 2) + 0x8C099870);
                        FUN_8c0882f2((*(int *)(((int)stk + 0))), (((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x4), t79);
                        *(unsigned int *)((a7 + 0x8)) = (*(int *)((t79 + 0xC)));
                        *(unsigned int *)((t79 + 0x14)) = a7;
                        if ((*(short *)(((int)stk + 4))) == 0) {
                            *(unsigned short *)((t79 + 0x0)) = ((*(short *)((t79 + 0x0))) | 0x800);
                        } else {
                            *(unsigned short *)((t79 + 0x0)) = ((*(short *)((t79 + 0x0))) | 0x1000);
                        }
                        if (a8 != 0) {
                            *(unsigned short *)((t79 + 0x0)) = ((*(short *)((t79 + 0x0))) | 0x2);
                        }
                        if (a9 != 0) {
                            *(unsigned short *)((t79 + 0x0)) = ((*(short *)((t79 + 0x0))) | 0x4);
                        }
                        *(unsigned int *)((((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x10)) = ((*(int *)((((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x10))) - (*(int *)((t79 + 0x10))));
                        return 0x0;
                    }
                } else {
                    t105 = FUN_8c0882a0();
                    t177 = 0x3;
                    if (t105 != 0) {
                        t106 = FUN_8c0882a0();
                        *(unsigned int *)(((int)stk + 0)) = t106;
                        if (t106 == 0) {
                            FUN_8c0882cc(t105);
                            return 0x3;
                        } else {
                            *(unsigned int *)(((int)stk + 12)) = (*(int *)((t15 + 0x10)));
                            t109 = *(int *)((t15 + 0xC));
                            *(unsigned int *)(((int)stk + 8)) = (a5 - t109);
                            *(unsigned int *)((t15 + 0x10)) = (a5 - t109);
                            *(unsigned int *)((t105 + 0xC)) = a5;
                            *(unsigned int *)((t105 + 0x10)) = t2;
                            FUN_8c0882f2(((((t5 << 2) + t5) << 2) + 0x8C099870), (((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x4), t105);
                            *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0xC)) = (a5 + t2);
                            *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x10)) = (((*(int *)(((int)stk + 12))) - t2) - (*(int *)(((int)stk + 8))));
                            kmytex_FBEnQueueEntry((((((t5 << 2) + t5) << 2) + 0x8C099870) + 0xC), (*(int *)(((int)stk + 0))), (*(int *)((((((t5 << 2) + t5) << 2) + 0x8C099870) + 0xC))));
                            *(unsigned int *)((a7 + 0x8)) = (*(int *)((t105 + 0xC)));
                            *(unsigned int *)((t105 + 0x14)) = a7;
                            if ((*(short *)(((int)stk + 4))) == 0) {
                                *(unsigned short *)((t105 + 0x0)) = ((*(short *)((t105 + 0x0))) | 0x800);
                            } else {
                                *(unsigned short *)((t105 + 0x0)) = ((*(short *)((t105 + 0x0))) | 0x1000);
                            }
                            if (a8 != 0) {
                                *(unsigned short *)((t105 + 0x0)) = ((*(short *)((t105 + 0x0))) | 0x2);
                            }
                            if (a9 != 0) {
                                *(unsigned short *)((t105 + 0x0)) = ((*(short *)((t105 + 0x0))) | 0x4);
                            }
                            *(unsigned int *)((((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x10)) = ((*(int *)((((((t5 << 2) + t5) << 2) + 0x8C099870) + 0x10))) - (*(int *)((t105 + 0x10))));
                            return 0x0;
                        }
                    }
                }
            }
        }
    }
    return t177;
}
