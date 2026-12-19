/* Straight-line functions with calls and guards (batch gen_ch): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o100_int { char p[0x100]; int v; };
struct o104_int { char p[0x104]; int v; };
struct o108_int { char p[0x108]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o264_int { char p[0x264]; int v; };
struct o2B0_int { char p[0x2B0]; int v; };
struct o2B0_uint { char p[0x2B0]; unsigned int v; };
struct o2B4_int { char p[0x2B4]; int v; };
struct o2B8_int { char p[0x2B8]; int v; };
struct o2CC_int { char p[0x2CC]; int v; };
struct o2CC_uint { char p[0x2CC]; unsigned int v; };
struct o2D4_int { char p[0x2D4]; int v; };
struct o2D8_int { char p[0x2D8]; int v; };
struct o2DC_int { char p[0x2DC]; int v; };
struct o2E0_int { char p[0x2E0]; int v; };
struct o2E4_int { char p[0x2E4]; int v; };
struct o2EA_short { char p[0x2EA]; short v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oFC_int { char p[0xFC]; int v; };
int FUN_8c06c06c(int, int);
int FUN_8c07aa88(int);
int FUN_8c084340(int, int, int);
int FUN_8c08436a(int);
int FUN_8c084388(int, int, int);
int FUN_8c0843d0(int, int, int, int);
int FUN_8c08db0c(int, int, int);
int FUN_8c08f058(int);
int FUN_8c08f194(int, int, int, int);
int FUN_8c08f364(int, int);
int FUN_8c08f4ac(void);
int FUN_8c08f62a(void);
int FUN_8c08f664(void);
int FUN_8c08f6ba(int);
int FUN_8c08f6f0(int);
int gdFsGetStat(int);
int kmSetPixelClipping(int, int, int, int);
int kmiFlipVertexBuffer(int);
int kmiReadRegister(int);
int kmiStartRenderTextureEntry(int, int, int, int, int, int, int, int, int, int);
int kmiWriteRegister_8c08aba4(int, int);
int sdMemBlkCheck(int);
int sdPstmDcpReadHeader(int, int);
int sdPstmOnMemPlay(int, int, int, int, int);
int sdPstmSetBasePrm(int, int, int, int, int, int, int, int, int);
int kmiGetVertexBasePointer(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int kmRenderTextureDirect(int a4);
int kmiProcessVertex_13(int a4);
int FUN_8c08d8d4(int a4, int a5);
int sdPstmDcpServer(int a4);

int kmiGetVertexBasePointer(int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    int stk[8];
    int t2;
    register int t4;
    register int t3;
    register int t5;
    register int t20;
    register int t31;
    register int t42;
    register int t53;
    register int t64;
    register int t11;
    register int t22;
    register int t33;
    register int t44;
    register int t55;

    (((struct o0_uint *)0x8C527614)->v) = (a4 << 2);
    (((struct o4_uint *)0x8C527614)->v) = (a5 << 2);
    (((struct o8_uint *)0x8C527614)->v) = (a6 << 2);
    (((struct oC_uint *)0x8C527614)->v) = (a7 << 2);
    (((struct o10_uint *)0x8C527614)->v) = (a8 << 2);
    *(unsigned int *)(((int)stk + 8)) = (((int)stk + 0) + 0x18);
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = (*(int *)0x8C527590);
    *(unsigned int *)(((int)stk + 4)) = 0x8C4EF684;
    *(unsigned int *)(((int)stk + 12)) = 0x8C4EF684;
    *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 8)));
    *(unsigned int *)(((int)stk + 20)) = ((((int)stk + 0) + 0x18) + 0x4);
    if ((unsigned int)a10 <= (unsigned int)0x0) {
    } else {
        t2 = ((((int)stk + 0) + 0x18) + 0x4);
        t3 = 0x0;
        t4 = 0x8C4EF684;
        t5 = 0x0;
        for (;;) {
            if (((*(int *)(((((int)stk + 0) + 0x18) + (t5 << 2)))) & 31) != 0) {
                t3 = t5;
                t3 = (t3 << 2);
                t3 = (t3 + (((int)stk + 0) + 0x18));
                t2 = 0xFFFFFFE0;
                *(unsigned int *)(((int)stk + 0)) = t3;
                t4 = (*(int *)((t3 + 0x0)));
                t4 = (t4 + 0x1F);
                t4 = (t4 & t2);
                *(unsigned int *)((t3 + 0x0)) = t4;
            }
            t3 = t5;
            t3 = (t3 << 2);
            t4 = t5;
            t3 = (t3 + t4);
            t3 = (t3 << 2);
            t4 = 0x8C527494;
            t3 = (t3 + 0x8C4EF684);
            *(unsigned int *)(((int)stk + 0)) = t3;
            if (((*(int *)((t4 + 0x0))) == 1) && (t2 = 0x8C527570, t11 = *(int *)((t2 + 0x0)), t11 == 32)) {
                t3 = (*(int *)(((int)stk + 0)));
                *(unsigned int *)((t3 + 0x0)) = 0x10000000;
                t20 = 0x0;
            } else {
                t3 = 0x0;
                if ((unsigned int)a4 > (unsigned int)t3) {
                    t4 = (*(int *)(((((int)stk + 0) + 0x18) + (t5 << 2))));
                    t2 = (*(int *)(((int)stk + 0)));
                    t4 = (t4 + 0x0);
                    *(unsigned int *)((t2 + 0x0)) = t4;
                    t20 = (((0x0 + a4) + 0x17) & 0xFFFFFFF8);
                } else {
                    t2 = (*(int *)(((int)stk + 0)));
                    *(unsigned int *)((t2 + 0x0)) = 0x0;
                    t20 = 0x0;
                }
            }
            t4 = t5;
            t4 = (t4 << 2);
            t3 = t5;
            t4 = (t4 + t3);
            t4 = (t4 << 2);
            t3 = 0x8C527494;
            t4 = (t4 + 0x8C4EF684);
            *(unsigned int *)(((int)stk + 0)) = t4;
            if (((*(int *)((t3 + 0x0))) == 1) && (t2 = 0x8C527570, t22 = *(int *)((t2 + 0x0)), t22 == 33)) {
                t3 = (*(int *)(((int)stk + 0)));
                *(unsigned int *)((t3 + 0x4)) = 0x10000000;
                t31 = t20;
            } else {
                t3 = 0x0;
                if ((unsigned int)a5 > (unsigned int)t3) {
                    t4 = (*(int *)(((((int)stk + 0) + 0x18) + (t5 << 2))));
                    t2 = (*(int *)(((int)stk + 0)));
                    t4 = (t4 + (t20 << 2));
                    *(unsigned int *)((t2 + 0x4)) = t4;
                    t31 = (((t20 + a5) + 0x17) & 0xFFFFFFF8);
                } else {
                    t2 = (*(int *)(((int)stk + 0)));
                    *(unsigned int *)((t2 + 0x4)) = 0x0;
                    t31 = t20;
                }
            }
            t4 = t5;
            t4 = (t4 << 2);
            t3 = t5;
            t4 = (t4 + t3);
            t4 = (t4 << 2);
            t3 = 0x8C527494;
            t4 = (t4 + 0x8C4EF684);
            *(unsigned int *)(((int)stk + 0)) = t4;
            if (((*(int *)((t3 + 0x0))) == 1) && (t2 = 0x8C527570, t33 = *(int *)((t2 + 0x0)), t33 == 34)) {
                t3 = (*(int *)(((int)stk + 0)));
                *(unsigned int *)((t3 + 0x8)) = 0x10000000;
                t42 = t31;
            } else {
                t3 = 0x0;
                if ((unsigned int)a6 > (unsigned int)t3) {
                    t4 = (*(int *)(((((int)stk + 0) + 0x18) + (t5 << 2))));
                    t2 = (*(int *)(((int)stk + 0)));
                    t4 = (t4 + (t31 << 2));
                    *(unsigned int *)((t2 + 0x8)) = t4;
                    t42 = (((t31 + a6) + 0x17) & 0xFFFFFFF8);
                } else {
                    t2 = (*(int *)(((int)stk + 0)));
                    *(unsigned int *)((t2 + 0x8)) = 0x0;
                    t42 = t31;
                }
            }
            t4 = t5;
            t4 = (t4 << 2);
            t3 = t5;
            t4 = (t4 + t3);
            t4 = (t4 << 2);
            t3 = 0x8C527494;
            t4 = (t4 + 0x8C4EF684);
            *(unsigned int *)(((int)stk + 0)) = t4;
            if (((*(int *)((t3 + 0x0))) == 1) && (t2 = 0x8C527570, t44 = *(int *)((t2 + 0x0)), t44 == 35)) {
                t3 = (*(int *)(((int)stk + 0)));
                *(unsigned int *)((t3 + 0xC)) = 0x10000000;
                t53 = t42;
            } else {
                t3 = 0x0;
                if ((unsigned int)a7 > (unsigned int)t3) {
                    t4 = (*(int *)(((((int)stk + 0) + 0x18) + (t5 << 2))));
                    t2 = (*(int *)(((int)stk + 0)));
                    t4 = (t4 + (t42 << 2));
                    *(unsigned int *)((t2 + 0xC)) = t4;
                    t53 = (((t42 + a7) + 0x17) & 0xFFFFFFF8);
                } else {
                    t2 = (*(int *)(((int)stk + 0)));
                    *(unsigned int *)((t2 + 0xC)) = 0x0;
                    t53 = t42;
                }
            }
            t4 = 0x8C527494;
            if (((*(int *)((t4 + 0x0))) == 1) && (t2 = 0x8C527570, t55 = *(int *)((t2 + 0x0)), t55 == 36)) {
                t4 = t5;
                t4 = (t4 << 2);
                t3 = t5;
                t4 = (t4 + t3);
                t4 = (t4 << 2);
                t4 = (t4 + 0x8C4EF684);
                *(unsigned int *)((t4 + 0x10)) = 0x10000000;
                t64 = t53;
            } else {
                t4 = a8;
                t3 = 0x0;
                if ((unsigned int)t4 > (unsigned int)t3) {
                    t2 = t53;
                    t4 = (*(int *)(((int)stk + 4)));
                    t2 = (t2 << 2);
                    t2 = (t2 + (*(int *)(((*(int *)(((int)stk + 16))) + 0x0))));
                    *(unsigned int *)((t4 + 0x10)) = t2;
                    t4 = a8;
                    t64 = (((t53 + t4) + 0x17) & 0xFFFFFFF8);
                } else {
                    t4 = (*(int *)(((int)stk + 12)));
                    *(unsigned int *)((t4 + 0x10)) = 0x0;
                    t64 = t53;
                }
            }
            t3 = (*(int *)(((int)stk + 8)));
            t4 = (*(int *)(((int)stk + 20)));
            t2 = (*(int *)((t3 + 0x0)));
            t5 = (t5 + 0x1);
            *(unsigned int *)((t4 + 0x0)) = ((t64 << 2) + t2);
            t4 = (*(int *)(((int)stk + 12)));
            t4 = (t4 + 0x14);
            *(unsigned int *)(((int)stk + 12)) = t4;
            t3 = (*(int *)(((int)stk + 16)));
            t3 = (t3 + 0x4);
            *(unsigned int *)(((int)stk + 16)) = t3;
            t2 = (*(int *)(((int)stk + 4)));
            t2 = (t2 + 0x14);
            *(unsigned int *)(((int)stk + 4)) = t2;
            t4 = a10;
            if ((unsigned int)t5 < (unsigned int)t4) continue;
            break;
        }
    }
    return 0x0;
}

int kmRenderTextureDirect(int a4)
{
    int stk[11];

    register int v0_1;
    register int v0_4;
    register int v0_2;
    int R13;
    register int R6;
    register int v0_0;
    register int R5;
    register int R7;
    register int v0_5;
    register int v0_3;
    v0_1 = a4;
    v0_0 = FUN_8c07aa88(v0_1);
    v0_1 = (v0_1);
    v0_2 = (v0_0);
    if ((v0_0 == 0)) goto L_8C07B800;
    kmiFlipVertexBuffer((*(int *)0x8C099588));
    v0_4 = (v0_2);
    L_8C07B9EC:;
    return v0_4;
    L_8C07B800:;
    (((struct o0_uint *)0x8C4EF570)->v) = ((unsigned int)((unsigned int)((unsigned int)(((*(int *)((v0_1 + 0xC))) << 2) << 2) >> 2) >> 2) >> 2);
    (((struct o4_uint *)0x8C4EF570)->v) = ((*(int *)((v0_1 + 0x1C))) | 0x1000000);
    v0_2 = (((struct o0_int *)0x8C5274AC)->v);
    (((struct o14_uint *)0x8C5274AC)->v) = 0x0;
    v0_4 = (0x8C52735C);
    v0_3 = (0x8C4EF56C);
    v0_0 = (0x0);
    R13 = (0x1);
    v0_2 = (v0_2);
    v0_5 = (0x0);
    if ((((((struct o4_int *)0x8C527358)->v)) == 0)) goto L_8C07B84E;
    L_8C07B82E:;
    v0_4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o0_int *)0x8C5273B8)->v))))(((((struct o4_int *)0x8C5273B8)->v)), R5, R6, R7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_4 = (0x8C527378);
    if (((unsigned int)((((struct o14_int *)0x8C5274AC)->v)) <= (unsigned int)((((struct o20_int *)0x8C527358)->v)))) goto L_8C07B846;
    v0_5 = (R13);
    L_8C07B84E:;
    if ((v0_5 == 0)) goto L_8C07B856;
    goto L_8C07B9EC;
    L_8C07B856:;
    (((struct o14_uint *)0x8C5274AC)->v) = v0_0;
    v0_5 = (v0_0);
    if ((((((struct o0_int *)0x8C527358)->v)) == 0)) goto L_8C07B884;
    L_8C07B864:;
    v0_4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o0_int *)0x8C5273B8)->v))))(((((struct o4_int *)0x8C5273B8)->v)), R5, R6, R7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_4 = (0x8C527374);
    if (((unsigned int)((((struct o14_int *)0x8C5274AC)->v)) <= (unsigned int)((((struct o1C_int *)0x8C527358)->v)))) goto L_8C07B87C;
    v0_5 = (R13);
    L_8C07B884:;
    if ((v0_5 == 0)) goto L_8C07B88E;
    v0_1 = (0x8C527358);
    L_8C07B96E:;
    *(unsigned int *)((v0_1 + 0x0)) = v0_0;
    goto L_8C07B9EC;
    L_8C07B88E:;
    (((struct o1C_uint *)0x8C5274AC)->v) = R13;
    *(unsigned int *)(((int)stk + 12)) = ((((struct o0_int *)0x8C527404)->v));
    *(unsigned int *)(((int)stk + 0)) = ((((struct o4_int *)0x8C527404)->v));
    v0_4 = *(int *)((v0_1 + 0x10));
    *(unsigned int *)(((int)stk + 8)) = v0_4;
    R6 = ((*(int *)((v0_1 + 0xC))));
    if (((unsigned int)v0_4 <= (unsigned int)((((struct o4_int *)0x8C527198)->v)))) goto L_8C07B8B2;
    R7 = (((((struct o4_int *)0x8C527198)->v)));
    L_8C07B8B4:;
    *(unsigned int *)(((int)stk + 4)) = R6;
    R5 = (0x0);
    if (((unsigned int)R6 <= (unsigned int)((((struct o0_int *)0x8C527198)->v)))) goto L_8C07B8C6;
    R6 = (((((struct o0_int *)0x8C527198)->v)));
    L_8C07B8C8:;
    kmSetPixelClipping(R5, R5, R6, R7);
    *(unsigned int *)((v0_3 + 0xC)) = ((((struct o0_int *)0x8C527404)->v));
    *(unsigned int *)((v0_3 + 0x10)) = ((((struct o4_int *)0x8C527404)->v));
    (((struct o0_uint *)0x8C527404)->v) = (*(int *)(((int)stk + 12)));
    (((struct o4_uint *)0x8C527404)->v) = (*(int *)(((int)stk + 0)));
    v0_1 = kmiStartRenderTextureEntry(0x8C4EF56C, 0x0, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20));
    (((struct o14_uint *)0x8C5274AC)->v) = v0_0;
    v0_4 = (v0_1);
    v0_1 = (v0_0);
    if ((((((struct o0_int *)0x8C527358)->v)) == 0)) goto L_8C07B968;
    L_8C07B8FA:;
    v0_3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o0_int *)0x8C5273B8)->v))))(((((struct o4_int *)0x8C5273B8)->v)), R5, R6, R7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_4 = (0x8C527374);
    if (((unsigned int)((((struct o14_int *)0x8C5274AC)->v)) <= (unsigned int)((((struct o1C_int *)0x8C527358)->v)))) goto L_8C07B960;
    v0_1 = (R13);
    L_8C07B968:;
    if ((v0_1 == 0)) goto L_8C07B972;
    v0_1 = (0x8C5274C8);
    goto L_8C07B96E;
    L_8C07B972:;
    kmiWriteRegister_8c08aba4(0x8, 0x1);
    kmiWriteRegister_8c08aba4(0x8, 0x0);
    kmiWriteRegister_8c08aba4(0x124, (*(int *)((((((v0_2 & R13) << 2) << 2) << 1) + 0x8C5275C8))));
    kmiWriteRegister_8c08aba4(0x12C, (*(int *)((((((v0_2 & R13) << 2) << 2) << 1) + 0x8C5275CC))));
    kmiWriteRegister_8c08aba4(0x128, (*(int *)((((((v0_2 & R13) << 2) << 2) << 1) + 0x8C5275D4))));
    kmiWriteRegister_8c08aba4(0x130, (*(int *)((((((v0_2 & R13) << 2) << 2) << 1) + 0x8C5275D8))));
    kmiWriteRegister_8c08aba4(0x164, (*(int *)((((((v0_2 & R13) << 2) << 2) << 1) + 0x8C5275D0))));
    kmiWriteRegister_8c08aba4(0x144, 0x80000000);
    kmiReadRegister(0x144);
    (((struct o10_uint *)0x8C5274AC)->v) = 0x0;
    (((struct oC_uint *)0x8C5274AC)->v) = (*(int *)0x8C5275B8);
    (((struct o8_uint *)0x8C5274AC)->v) = ((((struct o0_int *)0x8C5274AC)->v));
    (((struct o4_uint *)0x8C527358)->v) = R13;
    (((struct o20_uint *)0x8C5274AC)->v) = R13;
    *(unsigned int *)(((((((struct o0_int *)0x8C5274AC)->v)) << 2) + 0x8C52749C)) = 0x2;
    v0_4 = (0x0);
    v0_2 = ((v0_2 & R13));
    goto L_8C07B9EC;
    L_8C07B960:;
    if ((((((struct o0_int *)0x8C527358)->v)) != 0)) goto L_8C07B8FA;
    goto L_8C07B968;
    L_8C07B8C6:;
    R6 = ((*(int *)(((int)stk + 4))));
    goto L_8C07B8C8;
    L_8C07B8B2:;
    R7 = ((*(int *)(((int)stk + 8))));
    goto L_8C07B8B4;
    L_8C07B87C:;
    if ((((((struct o0_int *)0x8C527358)->v)) != 0)) goto L_8C07B864;
    goto L_8C07B884;
    L_8C07B846:;
    if ((((((struct o4_int *)0x8C527358)->v)) != 0)) goto L_8C07B82E;
    goto L_8C07B84E;
}

int kmiProcessVertex_13(int a4)
{
    int stk[4];
    register int t3;
    register float u18;
    register float u20;
    register int t21;
    register float u34;
    register float u36;
    register int t37;
    register float u50;
    register float u52;
    register int t12;
    register int t16;
    register int t28;
    register int t32;
    register int t44;
    register int t48;
    register int t4;
    register int t5;
    register int t54;

    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0)) = (*(int *)((a4 + 0x8)));
    t3 = (((struct o4_int *)0x8C5272EC)->v);
    t4 = (((struct o8_int *)0x8C5272EC)->v);
    t5 = (((struct oC_int *)0x8C5272EC)->v);
    (((struct o0_uint *)0x8C5271F4)->v) = t3;
    (((struct o4_uint *)0x8C5271F4)->v) = t4;
    (((struct o8_uint *)0x8C5271F4)->v) = t5;
    (((struct oC_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x4)));
    (((struct o10_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x8)));
    (((struct o14_uint *)0x8C5271F4)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    t12 = *(int *)(((((int)stk + 0) + 0x4) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = t12;
    t16 = FUN_8c0843d0(t3, 0x6, (*(int *)(((*(int *)(((int)stk + 0))) + 0x10))), (*(int *)((t12 + 0x14))));
    u18 = (((struct o18_float *)((*(int *)(((((int)stk + 0) + 0x4) + 0x0)))))->v);
    *(unsigned int *)(((t16 << 2) + 0x8C5271F4)) = ((((((int)(u18 * 255.0f) << 16) << 8) | ((int)(u18 * 255.0f) << 16)) | ((int)(u18 * 255.0f) << 8)) | (int)(u18 * 255.0f));
    u20 = (((struct o1C_float *)((*(int *)(((((int)stk + 0) + 0x4) + 0x0)))))->v);
    t21 = FUN_8c084388(t3, (t16 + 0x1), ((((((int)(u20 * 255.0f) << 16) << 8) | ((int)(u20 * 255.0f) << 16)) | ((int)(u20 * 255.0f) << 8)) | (int)(u20 * 255.0f)));
    *(unsigned int *)(((t21 << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x4)));
    *(unsigned int *)((((t21 + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x8)));
    *(unsigned int *)(((((t21 + 0x1) + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0xC)));
    t28 = *(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = t28;
    t32 = FUN_8c0843d0(t3, (((t21 + 0x1) + 0x1) + 0x1), (*(int *)(((*(int *)(((int)stk + 0))) + 0x10))), (*(int *)((t28 + 0x14))));
    u34 = (((struct o18_float *)((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0)))))->v);
    *(unsigned int *)(((t32 << 2) + 0x8C5271F4)) = ((((((int)(u34 * 255.0f) << 16) << 8) | ((int)(u34 * 255.0f) << 16)) | ((int)(u34 * 255.0f) << 8)) | (int)(u34 * 255.0f));
    u36 = (((struct o1C_float *)((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0)))))->v);
    t37 = FUN_8c084388(t3, (t32 + 0x1), ((((((int)(u36 * 255.0f) << 16) << 8) | ((int)(u36 * 255.0f) << 16)) | ((int)(u36 * 255.0f) << 8)) | (int)(u36 * 255.0f)));
    *(unsigned int *)(((t37 << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x4)));
    *(unsigned int *)((((t37 + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x8)));
    *(unsigned int *)(((((t37 + 0x1) + 0x1) << 2) + 0x8C5271F4)) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0xC)));
    t44 = *(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0));
    *(unsigned int *)(((int)stk + 0)) = t44;
    t48 = FUN_8c0843d0(t3, (((t37 + 0x1) + 0x1) + 0x1), (*(int *)(((*(int *)(((int)stk + 0))) + 0x10))), (*(int *)((t44 + 0x14))));
    u50 = (((struct o18_float *)((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0)))))->v);
    *(unsigned int *)(((t48 << 2) + 0x8C5271F4)) = ((((((int)(u50 * 255.0f) << 16) << 8) | ((int)(u50 * 255.0f) << 16)) | ((int)(u50 * 255.0f) << 8)) | (int)(u50 * 255.0f));
    u52 = (((struct o1C_float *)((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0)))))->v);
    (((struct o0_uint *)0x8C5272EC)->v) = ((FUN_8c084388(t3, (t48 + 0x1), ((((((int)(u52 * 255.0f) << 16) << 8) | ((int)(u52 * 255.0f) << 16)) | ((int)(u52 * 255.0f) << 8)) | (int)(u52 * 255.0f)))) << 2);
    t54 = FUN_8c08436a(t3);
    FUN_8c084340(t54, 0x0, 0x0);
    (((struct o14_uint *)0x8C5272EC)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    return 0x0;
}

int FUN_8c08d8d4(int a4, int a5)
{
    int stk[3];
    register int t56;
    register int t0;
    register int t16;
    register int t73;
    register int t57;
    register int t76;

    *(unsigned short *)(((int)stk + 0)) = a4;
    t0 = *(short *)(((int)stk + 0));
    if (((unsigned short)t0 != 0x300) && (((unsigned short)t0 != 0x340) && (((unsigned short)t0 != 0x380) && ((unsigned short)t0 != 0x3C0)))) {
        return (unsigned short)t0;
    }
    *(unsigned int *)0x8C527754 = a5;
    *(unsigned int *)(((int)stk + 8)) = (FUN_8c08f4ac());
    FUN_8c08f6ba(0x8C09109C);
    FUN_8c08db0c(0x8C0910C0, 0xA, 0x8);
    FUN_8c08db0c(0x8C0910CC, 0x12, 0x8);
    FUN_8c08db0c(0x8C0910D8, 0x1A, 0x8);
    FUN_8c08db0c(0x8C0910E4, 0x22, 0x8);
    FUN_8c08f6ba(0x8C0910F0);
    FUN_8c08f6f0(((((struct oA8_int *)((*(int *)0x8C527754)))->v)));
    FUN_8c08f6ba(0x8C0910F8);
    FUN_8c08f6f0(((((struct oAC_int *)((*(int *)0x8C527754)))->v)));
    FUN_8c08db0c(0x8C091104, 0x2D, 0x8);
    t16 = *(int *)0x8C527754;
    *(unsigned int *)(((int)stk + 4)) = ((((struct oF0_int *)(t16))->v));
    (((struct oF0_uint *)(t16))->v) = (*(int *)(((*(int *)0x8C527754) + 0x4)));
    FUN_8c08db0c(0x8C091114, 0x35, 0x8);
    (((struct oF0_uint *)((*(int *)0x8C527754)))->v) = (*(int *)(((int)stk + 4)));
    FUN_8c08db0c(0x8C091120, 0x2, 0x8);
    FUN_8c08f6ba(0x8C091130);
    FUN_8c08f6f0(((((struct oF0_int *)((*(int *)0x8C527754)))->v)));
    FUN_8c08f6ba(0x8C091138);
    FUN_8c08f6f0(((((struct oF4_int *)((*(int *)0x8C527754)))->v)));
    FUN_8c08f6ba(0x8C091140);
    FUN_8c08f6f0(((((struct oF8_int *)((*(int *)0x8C527754)))->v)));
    FUN_8c08f6ba(0x8C091148);
    FUN_8c08f6f0(((((struct oFC_int *)((*(int *)0x8C527754)))->v)));
    FUN_8c08f6ba(0x8C091150);
    FUN_8c08f6f0((*(int *)(((*(int *)0x8C527754) + 0x0))));
    FUN_8c08f6ba(0x8C091158);
    FUN_8c08f6f0(((((struct o100_int *)((*(int *)0x8C527754)))->v)));
    FUN_8c08f6ba(0x8C091160);
    FUN_8c08f6f0(((((struct o104_int *)((*(int *)0x8C527754)))->v)));
    FUN_8c08f6ba(0x8C091168);
    FUN_8c08f6f0(((((struct o108_int *)((*(int *)0x8C527754)))->v)));
    t56 = 0x0;
    for (;;) {
        t57 = (t56 % 0x4);
        if (t57 == 0) {
            FUN_8c08f6ba(0x8C091170);
        }
        FUN_8c08f6f0((*(int *)((((t56 << 2) + 0x8C090F88) + 0x0))));
        FUN_8c08f6ba(0x8C091174);
        FUN_8c08f6f0((*(int *)(((*(int *)((((t56 << 2) + 0x8C090F88) + 0x0))) + 0x0))));
        FUN_8c08f6ba(0x8C091178);
        t56 = (t56 + 0x1);
        if ((int)t56 >= (int)0x45) {
            break;
        }
    }
    FUN_8c08f6ba(0x8C091170);
    t73 = 0x8C09117C;
    if ((*(int *)(((int)stk + 8))) != 0) {
        
        t73 = 0x8C0911C8;
    }
    FUN_8c08f6ba(t73);
    for (;;) {
        t76 = FUN_8c08f62a();
        if ((signed char)t76 == 13) {
            break;
        }
    }
    *(volatile unsigned int *)0xFF000024 = (unsigned short)(*(short *)(((int)stk + 0)));
    return FUN_8c08f664();
}

int sdPstmDcpServer(int a4)
{
    int stk[4];

    register int v0_2;
    register int v0_4;
    register int v0_1;
    register int v0_5;
    register int v0_3;
    register int v0_0;
    register int v0_10;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    v0_2 = a4;
    v0_4 = *(int *)0x8C0912F0;
    v0_0 = (0x0);
    v0_3 = (0x0);
    v0_1 = (v0_2);
    v0_2 = (v0_4);
    if ((v0_4 != 0)) goto L_8C08D492;
    v0_0 = (0xD000001);
    L_8C08D672:;
    if ((v0_0 == 0)) goto L_8C08D67E;
    FUN_8c06c06c(0x8C08D6CC, v0_0);
    L_8C08D67E:;
    return v0_0;
    L_8C08D492:;
    if ((v0_1 != 0)) goto L_8C08D49C;
    v0_0 = (0x7000103);
    goto L_8C08D672;
    L_8C08D49C:;
    v0_4 = *(signed char *)((v0_1 + 0x0));
    v0_5 = *(int *)((v0_2 + 0x4));
    v0_2 = ((((short)v0_4 * (short)0x350) + v0_5));
    if ((((((struct o2B4_int *)((((short)v0_4 * (short)0x350) + v0_5)))->v)) == 1)) goto L_8C08D4B4;
    goto L_8C08D672;
    L_8C08D4B4:;
    v0_4 = (sdMemBlkCheck(((((struct o2E0_int *)(v0_2))->v)))) == 0;
    if (v0_4) goto L_8C08D4C4;
    goto L_8C08D672;
    L_8C08D4C4:;
    *(unsigned int *)(((int)stk + 8)) = (*(int *)((((((struct o2E0_int *)(v0_2))->v)) + 0x1C)));
    *(unsigned int *)(((int)stk + 12)) = (*(int *)((((((struct o2E0_int *)(v0_2))->v)) + 0x20)));
    v0_4 = (((struct o2B0_int *)(v0_2))->v);
    v0_5 = (v0_4);
    if ((v0_4 != 0)) goto L_8C08D4E0;
    goto L_8C08D672;
    L_8C08D4E0:;
    if ((v0_5 == 1)) goto L_8C08D510;
    if ((v0_5 == 2)) goto L_8C08D530;
    if ((v0_5 == 3)) goto L_8C08D5D0;
    if ((v0_5 != 4)) goto L_8C08D4F4;
    (((struct o2B0_uint *)(v0_2))->v) = 0x5;
    L_8C08D5FA:;
    FUN_8c08f364(v0_1, ((((struct o2E0_int *)(v0_2))->v)));
    (((struct o2B0_uint *)(v0_2))->v) = 0x6;
    if ((((((struct o2B4_int *)(v0_2))->v)) != 1)) goto L_8C08D672;
    if ((((((struct o264_int *)(v0_2))->v)) == 1)) goto L_8C08D672;
    sdPstmOnMemPlay(v0_1, ((((struct o2E4_int *)(v0_2))->v)), ((((struct o2EA_short *)(v0_2))->v)), ((((struct o2D8_int *)(v0_2))->v)), 0x1);
    goto L_8C08D672;
    L_8C08D4F4:;
    if ((v0_5 != 5)) goto L_8C08D4FC;
    goto L_8C08D5FA;
    L_8C08D4FC:;
    if ((v0_5 != 6)) goto L_8C08D504;
    FUN_8c08f194(v0_1, 0x0, ((((struct o2DC_int *)(v0_2))->v)), (((int)stk + 0) + 0x4));
    if (((*(int *)(((int)stk + 4))) != 1)) goto L_8C08D672;
    FUN_8c08f058(v0_1);
    goto L_8C08D672;
    L_8C08D504:;
    if ((v0_5 != 7)) goto L_8C08D50C;
    FUN_8c08f194(v0_1, 0x0, ((((struct o2DC_int *)(v0_2))->v)), ((int)stk + 0));
    if (((*(int *)(((int)stk + 0))) != 1)) goto L_8C08D672;
    FUN_8c08f364(v0_1, ((((struct o2E0_int *)(v0_2))->v)));
    goto L_8C08D672;
    L_8C08D50C:;
    goto L_8C08D672;
    L_8C08D5D0:;
    v0_1 = (gdFsGetStat(((((struct o2B8_int *)(v0_2))->v)))) != 1;
    v0_3 = (0x4);
    if (v0_1) goto L_8C08D5EE;
    (((struct o2CC_uint *)(v0_2))->v) = (((((struct o2CC_int *)(v0_2))->v)) + ((((struct o2D4_int *)(v0_2))->v)));
    L_8C08D5EE:;
    (((struct o2B0_uint *)(v0_2))->v) = v0_3;
    goto L_8C08D672;
    L_8C08D530:;
    if ((((((struct o2B4_int *)(v0_2))->v)) == 1)) goto L_8C08D53C;
    goto L_8C08D672;
    L_8C08D53C:;
    (((struct o2CC_uint *)(v0_2))->v) = v0_3;
    FUN_8c08f058(v0_1);
    if ((((((struct o2B4_int *)(v0_2))->v)) == 1)) goto L_8C08D552;
    goto L_8C08D672;
    L_8C08D552:;
    v0_4 = (v0_3);
    v0_5 = (0x8C08E918);
    v0_5 = (0xFFFFFFFF);
    L_8C08D5C4:;
    if (((int)v0_4 < (int)(*(signed char *)((v0_2 + 0x2E8))))) goto L_8C08D588;
    goto L_8C08D672;
    L_8C08D588:;
    v0_6 = v0_3;
    v0_7 = v0_5;
    v0_8 = (*(signed char *)((((0x340 + v0_2) + v0_4) + 0x0)));
    v0_9 = (*(signed char *)((((0x330 + v0_2) + v0_4) + 0x0)));
    v0_10 = (*(signed char *)((((0x320 + v0_2) + v0_4) + 0x0)));
    sdPstmSetBasePrm(v0_1, v0_4, (*(signed char *)((((0x300 + v0_2) + v0_4) + 0x0))), (*(signed char *)((((0x310 + v0_2) + v0_4) + 0x0))), v0_10, v0_9, v0_8, v0_7, v0_6);
    v0_4 = ((v0_4 + 0x1));
    goto L_8C08D5C4;
    L_8C08D510:;
    v0_3 = (gdFsGetStat(((((struct o2B8_int *)(v0_2))->v)))) == 1;
    if (v0_3) goto L_8C08D520;
    goto L_8C08D672;
    L_8C08D520:;
    sdPstmDcpReadHeader(v0_1, (*(int *)(((int)stk + 8))));
    (((struct o2B0_uint *)(v0_2))->v) = 0x2;
    goto L_8C08D672;
}
