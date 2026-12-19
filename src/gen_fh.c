/* Straight-line functions with calls and guards (batch gen_fh): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o114_short { char p[0x114]; short v; };
struct o128_short { char p[0x128]; short v; };
struct o13C_short { char p[0x13C]; short v; };
struct o150_short { char p[0x150]; short v; };
struct o164_short { char p[0x164]; short v; };
struct o18_float { char p[0x18]; float v; };
struct o18E_short { char p[0x18E]; short v; };
struct o20_short { char p[0x20]; short v; };
struct o20_ushort { char p[0x20]; unsigned short v; };
struct o28_ushort { char p[0x28]; unsigned short v; };
struct o30_ushort { char p[0x30]; unsigned short v; };
struct o38_uchar { char p[0x38]; unsigned char v; };
struct o3A_short { char p[0x3A]; short v; };
struct o3A_ushort { char p[0x3A]; unsigned short v; };
struct o3C_short { char p[0x3C]; short v; };
struct o3C_ushort { char p[0x3C]; unsigned short v; };
struct o3E_short { char p[0x3E]; short v; };
struct o3E_ushort { char p[0x3E]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o4C_short { char p[0x4C]; short v; };
struct o70_short { char p[0x70]; short v; };
struct oAA_short { char p[0xAA]; short v; };
struct oAA_ushort { char p[0xAA]; unsigned short v; };
struct oAC_short { char p[0xAC]; short v; };
struct oAC_ushort { char p[0xAC]; unsigned short v; };
struct oF0_short { char p[0xF0]; short v; };
struct oF6_short { char p[0xF6]; short v; };
int FUN_8c010920(void);
int FUN_8c0113cc(int, int, int, int);
int FUN_8c0113de(int, int);
int FUN_8c011482(int, int);
int FUN_8c011970(int, int, int, int, int, int);
int FUN_8c01198c(int, int);
int FUN_8c01199c(int, int);
int FUN_8c0119b0(int, int, int);
int FUN_8c0119ba(int, int, float, float, float, float);
int FUN_8c0119f6(int);
int FUN_8c011a08(int);
int FUN_8c012ecc(void);
int FUN_8c012ee6(int, int, int, int);
int FUN_8c012f0c(int, int, int, int);
int FUN_8c012f32(int, int, int, int);
int FUN_8c012f7a(int, int, int, int);
int FUN_8c01a662(int);
int FUN_8c01c048(void);
int FUN_8c0275a6(int);
int FUN_8c027728(int);
int FUN_8c027b16(int, int, int, int);
int FUN_8c027b88(int);
int FUN_8c051496(int);
int FUN_8c05154c(int, int, int);
int FUN_8c0517b4(int, int);
int FUN_8c0517e0(int);
int FUN_8c0517f0(int);
int FUN_8c051c40(void);
int FUN_8c052274(void);
float FUN_8c0678f8(int);
float FUN_8c067908(int);
int FUN_8c026232(int a4, int a5, int a6, int a7, float f4);
int FUN_8c01a030(int a4, int a5, int a6, int a7);
int FUN_8c0269b0(int a4);
int FUN_8c031262(int a4);
int FUN_8c03fbcc(int a4);
int FUN_8c01bce8(int a4);

int FUN_8c026232(int a4, int a5, int a6, int a7, float f4)
{
    int stk[12];
    register float u80;
    register float u79;
    register int t1;
    register int t74;
    register int t2;
    register int t3;
    register int t75;
    int t29;
    register int t7;
    register int t144;
    register int t77;
    register int t26;
    register int t6;
    register int t76;
    register float u81;
    register float u82;
    register int t157;
    register int t146;
    register int t66;
    register float t36;
    register int t69;
    register int t145;
    register float u78;
    register int t138;
    register int t160;
    register int t32;
    register float t33;
    register float u34;
    register float u37;
    register int t101;
    register int t166;
    register int t5;
    register int t9;
    register float u49;
    register float u53;
    register int t55;
    register int t73;
    register int t94;
    register int t108;
    register int t114;
    register int t119;
    register float t167;
    register float u168;
    register float t170;
    int t163;
    register float u171;
    register int t190;
    register float u40;
    register float u41;
    register float u44;
    register float u45;
    register float u48;
    register float u52;
    register float u174;
    register float u176;
    register float u179;
    register float u180;
    register float u184;
    register float u185;
    register float u188;
    register float u189;
    register int t135;

    *(unsigned int *)(((int)stk + 28)) = a5;
    *(float *)(((int)stk + 12)) = f4;
    t1 = *(int *)((a6 + 0x0));
    *(unsigned int *)(((int)stk + 24)) = (*(int *)((a6 + 0x4)));
    t2 = (((struct o0_int *)0x8C4C95EC)->v);
    t3 = (((struct o4_int *)0x8C4C95EC)->v);
    *(unsigned int *)(((int)stk + 4)) = (*(short *)((a4 + 0x2)));
    t5 = *(short *)((a4 + 0x0));
    *(unsigned int *)(((int)stk + 20)) = t5;
    *(unsigned int *)(((int)stk + 36)) = (t5 - 1);
    t6 = *(short *)((a4 + 0x4));
    t7 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 4)) = (t7 - 1);
    *(unsigned int *)(((int)stk + 8)) = (unsigned char)(*(signed char *)((a4 + 0x6)));
    t9 = *(int *)(((int)stk + 28));
    if ((0x1 & (unsigned char)a7) != 0) {
        *(unsigned int *)(((int)stk + 40)) = (t9 & 0xFFFFFF);
        t26 = 0x0;
        if (((unsigned char)(*(signed char *)((a4 + 0x7))) & 1) != 0) {
        } else {
            t26 = ((*(int *)(((int)stk + 20))) - (*(int *)(((int)stk + 4))));
        }
    } else {
        if ((0x2 & (unsigned char)a7) != 0) {
            *(unsigned int *)(((int)stk + 40)) = (t9 & 0xFFFFFF);
            if (((unsigned char)(*(signed char *)((a4 + 0x7))) & 1) != 0) {
                t26 = (*(int *)(((int)stk + 20)));
            } else {
                t26 = (*(int *)(((int)stk + 4)));
            }
        }
    }
    t29 = *(int *)(((int)stk + 36));
    t32 = *(short *)(((*(int *)((a4 + 0x10))) + ((((t6 - 1) - (t7 - 1)) & t29) << 1)));
    *(unsigned short *)(((int)stk + 32)) = t32;
    *(unsigned int *)(((int)stk + 16)) = ((unsigned short)t32 + 0x4000);
    t33 = FUN_8c0678f8(((unsigned short)t32 + 0x4000));
    u34 = *(float *)(((int)stk + 12));
    t36 = FUN_8c067908((*(int *)(((int)stk + 16))));
    u37 = *(float *)(((int)stk + 12));
    u40 = (t33 * u34);
    u41 = ((*(float *)((((((t6 - 1) - (t7 - 1)) & t29) << 2) + (*(int *)((a4 + 0x8)))))) + u40);
    (((struct o10_float *)(t1))->v) = (u41 - ((float)t2 / 65536.0f));
    u44 = (t36 * u37);
    u45 = ((*(float *)((((((t6 - 1) - (t7 - 1)) & t29) << 2) + (*(int *)((a4 + 0xC)))))) + u44);
    (((struct o4_float *)((t1 + 0x10)))->v) = (u45 - ((float)t3 / 65536.0f));
    u48 = (t33 * u34);
    u49 = ((*(float *)((((((t6 - 1) - (t7 - 1)) & t29) << 2) + (*(int *)((a4 + 0x8)))))) - u48);
    (((struct o18_float *)(t1))->v) = (u49 - ((float)t2 / 65536.0f));
    u52 = (t36 * u37);
    u53 = ((*(float *)((((((t6 - 1) - (t7 - 1)) & t29) << 2) + (*(int *)((a4 + 0xC)))))) - u52);
    (((struct o4_float *)((t1 + 0x18)))->v) = (u53 - ((float)t3 / 65536.0f));
    if ((0x3 & (unsigned char)a7) != 0) {
        t55 = (*(int *)(((int)stk + 24)));
        *(int *)((int)stk + 0) = t55;
        *(unsigned int *)((t55 + 0x0)) = (((((int)((unsigned int)((t26 << 8) - t26) / (unsigned int)(*(int *)(((int)stk + 20))))) << 16) << 8) | (*(int *)(((int)stk + 40))));
    } else {
        *(unsigned int *)(((*(int *)(((int)stk + 24))) + 0x0)) = (*(int *)(((int)stk + 28)));
    }
    t66 = *(int *)(((int)stk + 8));
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) - t66);
    t69 = (t26 + t66);
    if ((0x1 & (unsigned char)a7) != 0) {
    } else {
        t69 = t26;
        if ((0x2 & (unsigned char)a7) != 0) {
            t69 = (t26 - t66);
        }
    }
    t144 = 0x1;
    t145 = t69;
    t146 = ((((t6 - 1) - (t7 - 1)) & t29) + t66);
    if ((int)(*(int *)(((int)stk + 4))) > 0) {
        t73 = (t1 + 0x18);
        t75 = 0x1;
        t76 = t69;
        t77 = ((((t6 - 1) - (t7 - 1)) & t29) + t66);
        u78 = t36;
        u79 = (u53 - ((float)t3 / 65536.0f));
        u80 = (u49 - ((float)t2 / 65536.0f));
        u81 = (t36 * u37);
        u82 = (t33 * u34);
        for (;;) {
            t77 = (t77 & (*(int *)(((int)stk + 36))));
            if ((int)((unsigned short)((*(short *)(((t77 << 1) + (*(int *)((a4 + 0x10)))))) - (*(short *)(((int)stk + 32)))) + 0x800) >= (int)0x1000) {
                t74 = t77;
                t74 = (t74 << 2);
                *(unsigned int *)(((int)stk + 16)) = (t75 << 2);
                u80 = (*(float *)((t74 + (*(int *)((a4 + 0x8))))));
                u80 = (u80 + u82);
                u80 = (u80 - ((float)t2 / 65536.0f));
                *(float *)((((((t75 << 2) << 2) << 1) + t1) + 0x0)) = u80;
                u79 = (*(float *)((t74 + (*(int *)((a4 + 0xC))))));
                u79 = (u79 + u81);
                u79 = (u79 - ((float)t3 / 65536.0f));
                (((struct o4_float *)(((((t75 << 2) << 2) << 1) + t1)))->v) = u79;
                t94 = *(int *)(((int)stk + 16));
                u80 = (*(float *)((t74 + (*(int *)((a4 + 0x8))))));
                u80 = (u80 - u82);
                u80 = (u80 - ((float)t2 / 65536.0f));
                *(float *)((((((t94 + 0x1) << 2) << 1) + t1) + 0x0)) = u80;
                u79 = (*(float *)((t74 + (*(int *)((a4 + 0xC))))));
                u79 = (u79 - u81);
                u79 = (u79 - ((float)t3 / 65536.0f));
                (((struct o4_float *)(((((t94 + 0x1) << 2) << 1) + t1)))->v) = u79;
                t101 = *(short *)(((*(int *)((a4 + 0x10))) + (t77 << 1)));
                *(unsigned short *)(((int)stk + 32)) = t101;
                *(unsigned int *)(((int)stk + 44)) = ((unsigned short)t101 + 0x4000);
                u78 = (FUN_8c0678f8(((unsigned short)t101 + 0x4000)));
                u82 = u78;
                u80 = (*(float *)(((int)stk + 12)));
                u82 = (u82 * u80);
                u78 = (FUN_8c067908((*(int *)(((int)stk + 44)))));
                u81 = u78;
                u80 = (*(float *)(((int)stk + 12)));
                u81 = (u81 * u80);
                t108 = *(int *)(((int)stk + 16));
                u80 = (*(float *)((t74 + (*(int *)((a4 + 0x8))))));
                u80 = (u80 + u82);
                u80 = (u80 - ((float)t2 / 65536.0f));
                *(float *)((((((t108 + 0x2) << 2) << 1) + t1) + 0x0)) = u80;
                u79 = (*(float *)((t74 + (*(int *)((a4 + 0xC))))));
                u79 = (u79 + u81);
                u79 = (u79 - ((float)t3 / 65536.0f));
                (((struct o4_float *)(((((t108 + 0x2) << 2) << 1) + t1)))->v) = u79;
                t114 = *(int *)(((int)stk + 16));
                u80 = (*(float *)((t74 + (*(int *)((a4 + 0x8))))));
                u80 = (u80 - u82);
                u80 = (u80 - ((float)t2 / 65536.0f));
                *(float *)((((((t114 + 0x3) << 2) << 1) + t1) + 0x0)) = u80;
                u79 = (*(float *)((t74 + (*(int *)((a4 + 0xC))))));
                u79 = (u79 - u81);
                u79 = (u79 - ((float)t3 / 65536.0f));
                (((struct o4_float *)(((((t114 + 0x3) << 2) << 1) + t1)))->v) = u79;
                if ((0x3 & (unsigned char)a7) != 0) {
                    t119 = *(int *)(((int)stk + 24));
                    *(int *)((int)stk + 0) = ((t75 << 2) + t119);
                    *(unsigned int *)((((t75 << 2) + t119) + 0x0)) = (((((int)((unsigned int)((t76 << 8) - t76) / (unsigned int)(*(int *)(((int)stk + 20))))) << 16) << 8) | (*(int *)(((int)stk + 40))));
                } else {
                    *(unsigned int *)((((t75 << 2) + (*(int *)(((int)stk + 24)))) + 0x0)) = (*(int *)(((int)stk + 28)));
                }
                t75 = (t75 + 0x1);
            } else {
                t135 = t73;
            }
            t73 = t135;
            t138 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) - t138);
            t77 = (t77 + t138);
            if ((0x1 & (unsigned char)a7) != 0) {
                t76 = (t76 + t138);
            } else {
                if ((0x2 & (unsigned char)a7) != 0) {
                    t76 = (t76 - t138);
                }
            }
            if ((int)(*(int *)(((int)stk + 4))) > 0) continue;
            break;
        }
        t144 = t75;
        t145 = t76;
        t146 = t77;
    }
    t157 = *(int *)(((int)stk + 4));
    t160 = (t145 + t157);
    if ((0x1 & (unsigned char)a7) != 0) {
    } else {
        t160 = t145;
        if ((0x2 & (unsigned char)a7) != 0) {
            t160 = (t145 - t157);
        }
    }
    t163 = *(int *)(((int)stk + 36));
    t166 = *(short *)(((*(int *)((a4 + 0x10))) + (((t146 + t157) & t163) << 1)));
    *(unsigned short *)(((int)stk + 8)) = t166;
    *(unsigned int *)(((int)stk + 4)) = ((unsigned short)t166 + 0x4000);
    t167 = FUN_8c0678f8(((unsigned short)t166 + 0x4000));
    u168 = *(float *)(((int)stk + 12));
    t170 = FUN_8c067908((*(int *)(((int)stk + 4))));
    u171 = *(float *)(((int)stk + 12));
    u174 = (t167 * u168);
    u176 = ((*(float *)(((((t146 + t157) & t163) << 2) + (*(int *)((a4 + 0x8)))))) + u174);
    *(float *)((((((t144 << 2) << 2) << 1) + t1) + 0x0)) = (u176 - ((float)t2 / 65536.0f));
    u179 = (t170 * u171);
    u180 = ((*(float *)(((((t146 + t157) & t163) << 2) + (*(int *)((a4 + 0xC)))))) + u179);
    (((struct o4_float *)(((((t144 << 2) << 2) << 1) + t1)))->v) = (u180 - ((float)t3 / 65536.0f));
    u184 = (t167 * u168);
    u185 = ((*(float *)(((((t146 + t157) & t163) << 2) + (*(int *)((a4 + 0x8)))))) - u184);
    *(float *)(((((((t144 << 2) + 0x1) << 2) << 1) + t1) + 0x0)) = (u185 - ((float)t2 / 65536.0f));
    u188 = (t170 * u171);
    u189 = ((*(float *)(((((t146 + t157) & t163) << 2) + (*(int *)((a4 + 0xC)))))) - u188);
    (((struct o4_float *)((((((t144 << 2) + 0x1) << 2) << 1) + t1)))->v) = (u189 - ((float)t3 / 65536.0f));
    t190 = *(int *)(((int)stk + 24));
    if (((unsigned char)a7 & 0x3) != 0) {
        *(unsigned int *)((((t144 << 2) + t190) + 0x0)) = (((((int)((unsigned int)((t160 << 8) - t160) / (unsigned int)(*(int *)(((int)stk + 20))))) << 16) << 8) | (*(int *)(((int)stk + 40))));
    } else {
        *(unsigned int *)((((t144 << 2) + t190) + 0x0)) = (*(int *)(((int)stk + 28)));
    }
    return (t144 + 0x1);
}

int FUN_8c01a030(int a4, int a5, int a6, int a7)
{
    int t123;

    int R10;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int R13;
    register int v0_4;
    register int R11;
    register int v0_5;
    register int v0_6;
    register int R12;
    register int v0_7;
    register int v0_8;
    v0_1 = a4;
    v0_3 = a5;
    v0_4 = a6;
    v0_5 = a7;
    v0_0 = R13;
    v0_2 = R12;
    v0_7 = R11;
    v0_8 = R10;
    v0_6 = *(short *)((v0_1 + 0x1A));
    v0_2 = (v0_6);
    R10 = (0x80);
    R11 = (0x0);
    v0_0 = (v0_1);
    if ((v0_6 == 0)) goto L_8C01A08E;
    if ((v0_2 == 1)) goto L_8C01A0DE;
    if ((v0_2 == 2)) goto L_8C01A0F4;
    if ((v0_2 == 3)) goto L_8C01A104;
    if ((v0_2 == 4)) goto L_8C01A10A;
    if ((v0_2 != 5)) goto L_8C01A060;
    v0_2 = (FUN_8c012f0c(0x10, v0_3, v0_4, v0_5)) != 0;
    if (v0_2) goto L_8C01A308;
    L_8C01A070:;
    (((struct o3E_ushort *)(v0_0))->v) = (((((struct o3E_short *)(v0_0))->v)) + 0x1);
    (((struct o40_uint *)(v0_0))->v) = (((((struct o40_int *)(v0_0))->v)) + 0x10000);
    (((struct o44_uint *)(v0_0))->v) = (((((struct o44_int *)(v0_0))->v)) + 0x10000);
    v0_1 = (0x1400000);
    L_8C01A362:;
    v0_3 = (int)((((struct o40_int *)(v0_0))->v)) < 0;
    v0_2 = (0x40);
    if (v0_3) goto L_8C01A35C;
    L_8C01A374:;
    v0_3 = (int)(*(int *)((v0_0 + v0_2))) >= (int)v0_1;
    if (v0_3) goto L_8C01A36E;
    v0_1 = (0xF00000);
    L_8C01A386:;
    v0_3 = (int)((((struct o44_int *)(v0_0))->v)) < 0;
    v0_2 = (0x44);
    if (v0_3) goto L_8C01A380;
    L_8C01A398:;
    v0_3 = (int)(*(int *)((v0_0 + v0_2))) >= (int)v0_1;
    if (!(v0_3)) goto L_8C01A39E;
    *(unsigned int *)((v0_0 + v0_2)) = ((*(int *)((v0_0 + v0_2))) - v0_1);
    goto L_8C01A398;
    L_8C01A39E:;
    v0_2 = (0x0);
    L_8C01A3A0:;
    return v0_2;
    L_8C01A380:;
    *(unsigned int *)((v0_0 + v0_2)) = ((*(int *)((v0_0 + v0_2))) + v0_1);
    goto L_8C01A386;
    L_8C01A36E:;
    *(unsigned int *)((v0_0 + v0_2)) = ((*(int *)((v0_0 + v0_2))) - v0_1);
    goto L_8C01A374;
    L_8C01A35C:;
    *(unsigned int *)((v0_0 + v0_2)) = ((*(int *)((v0_0 + v0_2))) + v0_1);
    goto L_8C01A362;
    L_8C01A308:;
    FUN_8c0517f0(0x10);
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    L_8C01A314:;
    v0_1 = (FUN_8c012f7a(v0_1, v0_3, v0_4, v0_5)) != 0;
    if (v0_1) goto L_8C01A322;
    goto L_8C01A070;
    L_8C01A322:;
    v0_1 = (FUN_8c051c40()) == 0;
    if (v0_1) goto L_8C01A330;
    goto L_8C01A070;
    L_8C01A330:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    L_8C01A336:;
    *(unsigned short *)((v0_0 + 0x18)) = ((*(short *)((v0_0 + 0x18))) | 0x8000);
    goto L_8C01A39E;
    L_8C01A060:;
    if ((v0_2 != 6)) goto L_8C01A068;
    goto L_8C01A314;
    L_8C01A068:;
    if ((v0_2 != 7)) goto L_8C01A070;
    goto L_8C01A336;
    L_8C01A10A:;
    FUN_8c0113de((v0_0 + 0x64), 0x8C09EBEC);
    FUN_8c0113de((v0_0 + 0x6C), 0x8C09EBEC);
    FUN_8c0113de((v0_0 + 0x74), 0x8C09EBEC);
    FUN_8c0113de((v0_0 + 0x7C), 0x8C09EBEC);
    v0_1 = *(int *)0x8C09EBF8;
    v0_2 = (v0_1);
    R13 = (0x8C09EBEC);
    if (((v0_1 & 16) == 0)) goto L_8C01A170;
    v0_1 = *(signed char *)((v0_0 + 0x38));
    v0_2 = (0x38);
    v0_4 = ((v0_1 - 1));
    L_8C01A17A:;
    *(unsigned char *)((v0_0 + v0_2)) = v0_4;
    (((struct o3E_ushort *)(v0_0))->v) = R11;
    L_8C01A180:;
    v0_1 = (int)(*(signed char *)((v0_0 + 0x38))) >= 0;
    v0_2 = (0x38);
    if (v0_1) goto L_8C01A18E;
    *(unsigned char *)((v0_0 + v0_2)) = 0x3;
    L_8C01A198:;
    v0_1 = ((*(int *)((R13 + 0xC))) & 48) == 0;
    R12 = (0x8C051496);
    if (v0_1) goto L_8C01A1D2;
    v0_1 = (*(signed char *)((v0_0 + 0x38))) != 0;
    v0_2 = (0x38);
    if (v0_1) goto L_8C01A1AC;
    v0_1 = (0x44);
    L_8C01A1C2:;
    FUN_8c051496(v0_1);
    L_8C01A1D2:;
    v0_1 = ((*(int *)((R13 + 0xC))) & 192) == 0;
    if (v0_1) goto L_8C01A1EA;
    v0_2 = *(signed char *)((v0_0 + 0x38));
    v0_1 = (v0_2);
    if ((v0_2 == 0)) goto L_8C01A1E6;
    if ((v0_1 != 1)) goto L_8C01A1EA;
    L_8C01A1E6:;
    FUN_8c051496(0x3);
    L_8C01A1EA:;
    v0_3 = *(signed char *)((v0_0 + 0x38));
    v0_2 = (v0_3);
    v0_1 = (0x40);
    if ((v0_3 == 0)) goto L_8C01A1FC;
    if ((v0_2 == 1)) goto L_8C01A21C;
    L_8C01A238:;
    v0_5 = (((struct o3A_short *)(v0_0))->v);
    v0_2 = (0x3A);
    v0_4 = (v0_5);
    v0_1 = (0x1);
    v0_3 = (0x21);
    if (((int)v0_5 <= (int)0x21)) goto L_8C01A24C;
    *(unsigned short *)((v0_0 + v0_2)) = v0_1;
    L_8C01A252:;
    v0_4 = (int)((((struct o3C_short *)(v0_0))->v)) <= (int)0xE7;
    v0_2 = (0x3C);
    v0_3 = (0xE7);
    if (v0_4) goto L_8C01A260;
    *(unsigned short *)((v0_0 + v0_2)) = v0_1;
    L_8C01A268:;
    v0_2 = ((*(int *)((R13 + 0xC))) & 0x402) == 0;
    v0_1 = (0xC);
    if (v0_2) goto L_8C01A27A;
    (((struct o38_uchar *)(v0_0))->v) = 0x3;
    L_8C01A27A:;
    v0_3 = *(signed char *)((v0_0 + 0x38));
    v0_2 = (v0_3);
    if ((v0_3 == 0)) goto L_8C01A292;
    if ((v0_2 == 1)) goto L_8C01A2AA;
    if ((v0_2 == 2)) goto L_8C01A2C2;
    if ((v0_2 == 3)) goto L_8C01A2DE;
    goto L_8C01A070;
    L_8C01A2DE:;
    v0_1 = ((*(int *)((R13 + 0xC))) & 0x40E) != 0;
    if (v0_1) goto L_8C01A2EA;
    goto L_8C01A070;
    L_8C01A2EA:;
    FUN_8c051496(0x38);
    (((struct o3E_ushort *)(v0_0))->v) = R11;
    *(unsigned short *)((v0_0 + 0x1A)) = 0x5;
    v0_2 = (0x1);
    goto L_8C01A3A0;
    L_8C01A2C2:;
    v0_1 = (v0_1 & (*(int *)((R13 + 0xC)))) != 0;
    if (v0_1) goto L_8C01A2CC;
    goto L_8C01A070;
    L_8C01A2CC:;
    (((struct o3E_ushort *)(v0_0))->v) = R11;
    FUN_8c0517f0(0x0);
    FUN_8c051496(0x45);
    goto L_8C01A070;
    L_8C01A2AA:;
    v0_1 = ((*(int *)((R13 + 0xC))) & 4) != 0;
    if (v0_1) goto L_8C01A2B4;
    goto L_8C01A070;
    L_8C01A2B4:;
    (((struct o3E_ushort *)(v0_0))->v) = R11;
    FUN_8c051496(((((struct o3C_short *)(v0_0))->v)));
    goto L_8C01A070;
    L_8C01A292:;
    v0_1 = (v0_1 & (*(int *)((R13 + 0xC)))) != 0;
    if (v0_1) goto L_8C01A29C;
    goto L_8C01A070;
    L_8C01A29C:;
    (((struct o3E_ushort *)(v0_0))->v) = R11;
    FUN_8c01a662(((((struct o3A_short *)(v0_0))->v)));
    goto L_8C01A070;
    L_8C01A260:;
    v0_1 = (int)(*(short *)((v0_0 + v0_2))) >= (int)v0_1;
    if (v0_1) goto L_8C01A268;
    *(unsigned short *)((v0_0 + v0_2)) = v0_3;
    goto L_8C01A268;
    L_8C01A24C:;
    if (((int)v0_4 >= (int)v0_1)) goto L_8C01A252;
    *(unsigned short *)((v0_0 + v0_2)) = v0_3;
    goto L_8C01A252;
    L_8C01A21C:;
    t123 = *(int *)((R13 + 0xC));
    v0_2 = (t123);
    if (((v0_1 & t123) == 0)) goto L_8C01A22C;
    (((struct o3C_ushort *)(v0_0))->v) = (((((struct o3C_short *)(v0_0))->v)) - 1);
    goto L_8C01A238;
    L_8C01A22C:;
    if (((v0_2 & R10) == 0)) goto L_8C01A238;
    (((struct o3C_ushort *)(v0_0))->v) = (((((struct o3C_short *)(v0_0))->v)) + 0x1);
    goto L_8C01A238;
    L_8C01A1FC:;
    v0_1 = (v0_1 & (*(int *)((R13 + 0xC)))) == 0;
    if (v0_1) goto L_8C01A20C;
    (((struct o3A_ushort *)(v0_0))->v) = (((((struct o3A_short *)(v0_0))->v)) - 1);
    goto L_8C01A238;
    L_8C01A20C:;
    v0_1 = ((*(int *)((R13 + 0xC))) & R10) == 0;
    if (v0_1) goto L_8C01A238;
    (((struct o3A_ushort *)(v0_0))->v) = (((((struct o3A_short *)(v0_0))->v)) + 0x1);
    goto L_8C01A238;
    L_8C01A1AC:;
    v0_1 = (*(signed char *)((v0_0 + v0_2))) != 1;
    if (v0_1) goto L_8C01A1B8;
    v0_1 = (0x40);
    goto L_8C01A1C2;
    L_8C01A1B8:;
    v0_1 = *(signed char *)((v0_0 + 0x38));
    v0_2 = (v0_1);
    if ((v0_1 != 2)) goto L_8C01A1CA;
    v0_1 = (0x41);
    goto L_8C01A1C2;
    L_8C01A1CA:;
    if ((v0_2 != 3)) goto L_8C01A1D2;
    FUN_8c051496(0x43);
    goto L_8C01A1D2;
    L_8C01A18E:;
    v0_1 = (int)(*(signed char *)((v0_0 + v0_2))) < (int)0x4;
    if (v0_1) goto L_8C01A198;
    *(unsigned char *)((v0_0 + v0_2)) = R11;
    goto L_8C01A198;
    L_8C01A170:;
    if (((v0_2 & 32) == 0)) goto L_8C01A180;
    v0_1 = *(signed char *)((v0_0 + 0x38));
    v0_2 = (0x38);
    v0_4 = ((v0_1 + 0x1));
    goto L_8C01A17A;
    L_8C01A104:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C01A10A;
    L_8C01A0F4:;
    v0_1 = (FUN_8c012f7a(v0_1, v0_3, v0_4, v0_5)) == 0;
    if (v0_1) goto L_8C01A070;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C01A104;
    L_8C01A0DE:;
    *(unsigned short *)0x8C09ECEC = 0xFFFFFF01;
    v0_2 = (FUN_8c012ee6(0x10, v0_3, v0_4, v0_5)) == 0;
    if (v0_2) goto L_8C01A070;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C01A0F4;
    L_8C01A08E:;
    v0_2 = (FUN_8c012ecc()) == 0;
    if (v0_2) goto L_8C01A070;
    (((struct o3E_ushort *)(v0_0))->v) = R11;
    FUN_8c0113cc((v0_0 + 0x64), 0x40, 0x20, 0x4);
    FUN_8c0113cc((v0_0 + 0x6C), R10, 0x20, 0x4);
    FUN_8c0113cc((v0_0 + 0x74), 0x10, 0x20, 0x4);
    FUN_8c0113cc((v0_0 + 0x7C), 0x20, 0x20, 0x4);
    FUN_8c011482((0x84 + v0_0), 0x8C05754C);
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C01A0DE;
}

int FUN_8c0269b0(int a4)
{
    int stk[31];
    register int t28;
    register int t33;
    register int t38;
    register int t43;
    register int t48;
    register int t53;
    register int t57;
    register int t3;
    register int t62;
    register int t65;
    register int t71;

    *(int *)((int)stk + 76) = 0x0;
    *(int *)((int)stk + 72) = 0x8C4C99E4;
    FUN_8c011970((((int)stk + 72) + 0xC), 0x440000, 0x1E0000, 0xE2, 0x8C4C99E4, 0x0);
    FUN_8c011a08((((int)stk + 72) + 0xC));
    t3 = ((((struct o4C_short *)(a4))->v));
    *(int *)((int)stk + 68) = t3;
    *(int *)((int)stk + 64) = 0x8C4C9A04;
    FUN_8c011970((((int)stk + 64) + 0x14), 0x1C0000, 0x1E0000, 0xE1, 0x8C4C9A04, t3);
    FUN_8c011a08((((int)stk + 64) + 0x14));
    *(int *)((int)stk + 60) = 0x0;
    *(int *)((int)stk + 56) = 0x8C4C99E4;
    FUN_8c011970((((int)stk + 56) + 0x1C), 0x680000, 0x260000, 0xE3, 0x8C4C99E4, 0x0);
    if ((*(signed char *)0x8C4CA0F0) == 0) {
        *(unsigned short *)(((int)stk + 86)) = 0x4F;
    } else {
        *(unsigned short *)(((int)stk + 86)) = 0x50;
    }
    FUN_8c011a08((((int)stk + 80) + 0x4));
    *(unsigned int *)(((int)stk + 80)) = ((int)((int)(((((struct o3A_short *)(a4))->v)) << 8) / (int)0xA));
    *(int *)((int)stk + 76) = 0x0;
    *(int *)((int)stk + 72) = 0x8C4C99E4;
    FUN_8c011970((((int)stk + 72) + 0xC), 0x310000, 0x1B0000, 0xE3, 0x8C4C99E4, 0x0);
    if ((int)((((struct o3A_short *)(a4))->v)) > (int)0x6) {
        *(unsigned short *)(((int)stk + 86)) = 0x23;
    } else {
        if ((int)((((struct o3A_short *)(a4))->v)) > (int)0x3) {
            *(unsigned short *)(((int)stk + 86)) = 0x24;
        } else {
            *(unsigned short *)(((int)stk + 86)) = 0x25;
        }
    }
    FUN_8c0119b0((((int)stk + 80) + 0x4), (*(int *)(((int)stk + 80))), 0x100);
    FUN_8c011a08((((int)stk + 80) + 0x4));
    t28 = (int)((int)((int)((int)(*(int *)0x8C4C9B1C) / (int)0xF4240)) % (int)0xA);
    *(unsigned short *)(((int)stk + 80)) = t28;
    *(int *)((int)stk + 76) = (t28 + 0x3);
    *(int *)((int)stk + 72) = 0x8C4C99E4;
    FUN_8c011970((((int)stk + 72) + 0xC), 0x500000, 0x100000, 0xE2, 0x8C4C99E4, (t28 + 0x3));
    FUN_8c011a08((((int)stk + 72) + 0xC));
    t33 = (int)((int)((int)((int)(*(int *)0x8C4C9B1C) / (int)0x186A0)) % (int)0xA);
    *(unsigned short *)(((int)stk + 80)) = t33;
    *(int *)((int)stk + 68) = (t33 + 0x3);
    *(int *)((int)stk + 64) = 0x8C4C99E4;
    FUN_8c011970((((int)stk + 64) + 0x14), 0x570000, 0x100000, 0xE2, 0x8C4C99E4, (t33 + 0x3));
    FUN_8c011a08((((int)stk + 64) + 0x14));
    t38 = (int)((int)((int)((int)(*(int *)0x8C4C9B1C) / (int)0x2710)) % (int)0xA);
    *(unsigned short *)(((int)stk + 80)) = t38;
    *(int *)((int)stk + 60) = (t38 + 0x3);
    *(int *)((int)stk + 56) = 0x8C4C99E4;
    FUN_8c011970((((int)stk + 56) + 0x1C), 0x5E0000, 0x100000, 0xE2, 0x8C4C99E4, (t38 + 0x3));
    FUN_8c011a08((((int)stk + 56) + 0x1C));
    t43 = (int)((int)((int)((int)(*(int *)0x8C4C9B1C) / (int)0x3E8)) % (int)0xA);
    *(unsigned short *)(((int)stk + 80)) = t43;
    *(int *)((int)stk + 52) = (t43 + 0x3);
    *(int *)((int)stk + 48) = 0x8C4C99E4;
    FUN_8c011970((((int)stk + 48) + 0x24), 0x650000, 0x100000, 0xE2, 0x8C4C99E4, (t43 + 0x3));
    FUN_8c011a08((((int)stk + 48) + 0x24));
    t48 = (int)((int)((int)((int)(*(int *)0x8C4C9B1C) / (int)0x64)) % (int)0xA);
    (((struct o20_ushort *)(((int)stk + 48)))->v) = t48;
    *(int *)((int)stk + 44) = (t48 + 0x3);
    *(int *)((int)stk + 40) = 0x8C4C99E4;
    FUN_8c011970((((int)stk + 40) + 0x2C), 0x6C0000, 0x100000, 0xE2, 0x8C4C99E4, (t48 + 0x3));
    FUN_8c011a08((((int)stk + 40) + 0x2C));
    t53 = (int)((int)((int)((int)(*(int *)0x8C4C9B1C) / (int)0xA)) % (int)0xA);
    (((struct o28_ushort *)(((int)stk + 40)))->v) = t53;
    *(int *)((int)stk + 36) = (t53 + 0x3);
    *(int *)((int)stk + 32) = 0x8C4C99E4;
    FUN_8c011970((((int)stk + 32) + 0x34), 0x730000, 0x100000, 0xE2, 0x8C4C99E4, (t53 + 0x3));
    FUN_8c011a08((((int)stk + 32) + 0x34));
    t57 = (int)((int)(*(int *)0x8C4C9B1C) % (int)0xA);
    (((struct o30_ushort *)(((int)stk + 32)))->v) = t57;
    *(int *)((int)stk + 28) = (t57 + 0x3);
    *(int *)((int)stk + 24) = 0x8C4C99E4;
    FUN_8c011970((((int)stk + 24) + 0x3C), 0x7A0000, 0x100000, 0xE2, 0x8C4C99E4, (t57 + 0x3));
    FUN_8c011a08((((int)stk + 24) + 0x3C));
    *(int *)((int)stk + 20) = 0x2;
    *(int *)((int)stk + 16) = 0x8C4C99E4;
    FUN_8c011970((((int)stk + 16) + 0x44), 0x420000, 0xD80000, 0xE2, 0x8C4C99E4, 0x2);
    FUN_8c011a08((((int)stk + 16) + 0x44));
    t62 = (((struct o3C_short *)(a4))->v);
    (((struct o40_uint *)(((int)stk + 16)))->v) = ((int)((int)(((int)((int)t62 % (int)0x3E8)) << 8) / (int)0x3E8));
    t65 = (int)((int)t62 / (int)0x3E8);
    FUN_8c011970((((int)stk + 8) + 0x4C), 0x2B0000, 0xDA0000, 0xE3, 0x8C4C99E4, 0x4E);
    FUN_8c0119b0((((int)stk + 8) + 0x4C), (*(int *)(((int)stk + 80))), 0x100);
    FUN_8c011a08((((int)stk + 8) + 0x4C));
    FUN_8c011970((((int)stk + 0) + 0x54), 0x1A0000, 0xD70000, 0xE3, 0x8C4C99E4, 0x0);
    t71 = (t65 + 0x19);
    if ((short)t65 == 0) {
        t71 = 0x18;
    }
    *(unsigned short *)(((int)stk + 86)) = t71;
    return (FUN_8c011a08((((int)stk + 80) + 0x4)));
}

int FUN_8c031262(int a4)
{
    int stk[13];
    register int t12;
    register int t13;
    register int t56;
    register int t14;
    register int t16;
    register int t57;
    int t38;
    register int t62;
    register int t81;
    register int t82;
    register int t123;
    register int t0;
    register int t130;
    register int t90;
    register int t91;
    register int t92;
    register int t99;
    register int t101;
    register int t104;
    register float u119;
    int t1;
    register float u120;
    int t29;
    register int t17;
    register int t85;
    register int t100;

    t0 = (((struct o18E_short *)(a4))->v);
    t130 = 0x18E;
    if (((int)t0 < (int)0x80) && ((t0 != 0) && (t1 = *(int *)0x8C4176B0, (t1 & 0x1) == 0))) {
    } else {
        t12 = (((struct o44_int *)(a4))->v);
        t13 = (((struct o0_int *)0x8C4C95EC)->v);
        t14 = (((struct o4_int *)0x8C4C95EC)->v);
        t16 = *(int *)(((a4 + 0x44) + 0x4));
        if ((*(signed char *)0x8C4CA0F0) == 0) {
            *(int *)((int)stk + 4) = 0x0;
            *(int *)((int)stk + 0) = 0x8C4CA0F4;
            t17 = 0x8C4CA0F4;
        } else {
            *(int *)((int)stk + 4) = 0x0;
            *(int *)((int)stk + 0) = 0x8C4CA114;
            t17 = 0x8C4CA114;
        }
        FUN_8c011970((((int)stk + 0) + 0xC), (t12 - t13), (t16 - t14), 0xB2, t17, 0x0);
        if (((*(short *)(((a4 + 0x44) + 0x1A))) & 0x1) != 0) {
            *(unsigned char *)(((int)stk + 8)) = 0x1;
        } else {
            *(unsigned char *)(((int)stk + 8)) = 0x0;
        }
        FUN_8c01198c((((int)stk + 8) + 0x4), (*(signed char *)(((int)stk + 8))));
        if ((((*(int *)0x8C4176B0) & 0x1) != 0) && (t29 = (((struct o70_short *)(a4))->v), (int)t29 > 0)) {
            FUN_8c0119f6((((int)stk + 8) + 0x4));
        }
        if ((int)((((struct o128_short *)(a4))->v)) < 0) {
            *(unsigned int *)(((int)stk + 24)) = (t12 - t13);
            *(unsigned int *)(((int)stk + 28)) = (t16 - t14);
            t85 = 0x114;
        } else {
            t38 = (((struct o128_short *)(a4))->v);
            if (t38 != 30) {
                if (t38 != 31) {
                    t57 = ((t16 - t14) - 0x10000);
                    if ((t38 != 12) && ((t38 != 13) && ((t38 != 14) && ((t38 != 17) && ((t38 != 18) && (t38 != 19)))))) {
                        t57 = (t16 - t14);
                    }
                    t56 = (t12 - t13);
                } else {
                    t56 = ((t12 - t13) + 0x20000);
                    if (((*(short *)(((a4 + 0x44) + 0x1A))) & 0x1) != 0) {
                        t56 = ((t12 - t13) - 0x20000);
                    }
                    t57 = ((t16 - t14) + 0x40000);
                }
            } else {
                t56 = ((t12 - t13) + 0x10000);
                if (((*(short *)(((a4 + 0x44) + 0x1A))) & 0x1) != 0) {
                    t56 = ((t12 - t13) - 0x10000);
                }
                t57 = ((t16 - t14) + 0x10000);
            }
            t81 = t56;
            t82 = t57;
            if ((int)((((struct oF0_short *)(a4))->v)) >= (int)0x3) {
                t62 = *(short *)(((a4 + 0x44) + 0x18));
                t81 = t56;
                t82 = (t57 + 0x10000);
                if ((((unsigned short)t62 & 0xE000) != 0x4000) && (((unsigned short)t62 & 0xE000) != 0xC000)) {
                    t81 = (t56 - 0x10000);
                    t82 = t57;
                    if (((unsigned short)t62 & 0xE000) != 0) {
                        t81 = (t56 + 0x10000);
                        t82 = t57;
                        if (((unsigned short)t62 & 0xE000) != 0x8000) {
                            t81 = (t56 - 0x10000);
                            t82 = (t57 + 0x10000);
                            if ((((unsigned short)t62 & 0xE000) != 0xE000) && (((unsigned short)t62 & 0xE000) != 0x6000)) {
                                t81 = (t56 + 0x10000);
                                t82 = (t57 + 0x10000);
                                if ((((unsigned short)t62 & 0xE000) != 0xA000) && (((unsigned short)t62 & 0xE000) != 0x2000)) {
                                    t81 = t56;
                                    t82 = t57;
                                }
                            }
                        }
                    }
                }
            }
            *(unsigned int *)(((int)stk + 24)) = t81;
            *(unsigned int *)(((int)stk + 28)) = t82;
            *(unsigned short *)(((int)stk + 14)) = ((((struct o114_short *)(a4))->v));
            FUN_8c011a08((((int)stk + 8) + 0x4));
            *(unsigned int *)(((int)stk + 24)) = (t12 - t13);
            *(unsigned int *)(((int)stk + 28)) = (t16 - t14);
            t85 = 0x128;
        }
        *(unsigned short *)(((int)stk + 14)) = (*(short *)((a4 + t85)));
        FUN_8c011a08((((int)stk + 8) + 0x4));
        t90 = (((struct o13C_short *)(a4))->v);
        t91 = t90;
        *(int *)((int)stk + 4) = t91;
        t92 = 0xB1;
        if ((int)t90 >= (int)0x7) {
            t92 = 0xB4;
        }
        FUN_8c011970((((int)stk + 0) + 0xC), (t12 - t13), (0xFFF80000 + (t16 - t14)), t92, 0x8C4CA0D0, t91);
        FUN_8c01198c((((int)stk + 8) + 0x4), (*(signed char *)(((int)stk + 8))));
        FUN_8c0119ba((((int)stk + 8) + 0x4), 0x1, 1.0f, 1.0f, 0.5f, 0.25f);
        FUN_8c011a08((((int)stk + 8) + 0x4));
        t99 = (((struct o150_short *)(a4))->v);
        if ((int)(short)t99 >= 0) {
            t100 = *(signed char *)((a4 + 0xFA));
            t101 = t99;
            *(int *)((int)stk + 4) = t101;
            t104 = 0x8C4CA154;
            if ((t100 & 2) != 0) {
                t104 = 0x8C4CA134;
            }
            FUN_8c011970((((int)stk + 0) + 0xC), (((*(signed char *)((a4 + 0xF8))) << 16) + (t12 - t13)), (((*(signed char *)((a4 + 0xF9))) << 16) + (t16 - t14)), 0xB3, t104, t101);
            FUN_8c01199c((((int)stk + 8) + 0x4), ((((struct oF6_short *)(a4))->v)));
            FUN_8c0119ba((((int)stk + 8) + 0x4), 0x1, 1.0f, 1.0f, 1.0f, 1.0f);
            FUN_8c011a08((((int)stk + 8) + 0x4));
        }
        FUN_8c011970((((int)stk + 0) + 0xC), (t12 - t13), (t16 - t14), 0x0, 0x8C4C9D20, 0xFFFF);
        FUN_8c01198c((((int)stk + 8) + 0x4), (*(signed char *)(((int)stk + 8))));
        u119 = 1.0f;
        u120 = 0.800000012f;
        if ((*(signed char *)0x8C4CA0F0) == 0) {
            u119 = 0.800000012f;
            u120 = 1.0f;
        }
        FUN_8c0119ba((((int)stk + 8) + 0x4), 0x0, 1.0f, u119, 0.800000012f, u120);
        t123 = (((struct o164_short *)(a4))->v);
        t130 = 0x164;
        if ((int)(short)t123 >= 0) {
            *(unsigned char *)(((int)stk + 13)) = 0xB5;
            *(unsigned short *)(((int)stk + 14)) = ((t123 - 1) + 0x28);
            FUN_8c011a08((((int)stk + 8) + 0x4));
            *(float *)(((int)stk + 36)) = 0.600000024f;
            *(unsigned char *)(((int)stk + 13)) = 0xB0;
            *(unsigned short *)(((int)stk + 14)) = ((t123 - 1) + 0x34);
            return (FUN_8c011a08((((int)stk + 8) + 0x4)));
        }
    }
    return t130;
}

int FUN_8c03fbcc(int a4)
{
    register int t3;
    register int t4;
    register int t1;
    register int t2;
    register int t0;

    t0 = 0xAA;
    if ((int)((((struct oAA_short *)(a4))->v)) > 0) {
    } else {
        t1 = (((struct o20_short *)(a4))->v);
        t2 = (t1 - 0x90);
        if ((unsigned int)(t1 - 0x90) < (unsigned int)0xE) {
            switch (((t1 - 0x90) << 1)) {
                case 0:
                {
                    (((struct oAA_ushort *)(a4))->v) = (((FUN_8c010920()) & 0xF) + 0x10);
                    t1 = (int)((unsigned int)(FUN_8c010920()) % (unsigned int)0x3);
                    if (t1 != 0) {
                        if (t1 != 1) {
                            t3 = t1;
                            if (t1 != 2) {
                            } else {
                                t3 = (FUN_8c05154c(0x65, 0x2, 0xFFFFFFFF));
                            }
                            t1 = t3;
                        } else {
                            t1 = (FUN_8c05154c(0x64, 0x2, 0xFFFFFFFF));
                        }
                        t3 = t1;
                    } else {
                        t3 = (FUN_8c05154c(0x63, 0x2, 0xFFFFFFFF));
                    }
                    t1 = t3;
                }
                    break;
                case 2:
                {
                    (((struct oAA_ushort *)(a4))->v) = (((FUN_8c010920()) & 0xF) + 0x10);
                    t3 = (int)((unsigned int)(FUN_8c010920()) % (unsigned int)0x3);
                    if (t3 != 0) {
                        if (t3 != 1) {
                            t4 = t3;
                            if (t3 != 2) {
                            } else {
                                t4 = (FUN_8c05154c(0x6B, 0x2, 0xFFFFFFFF));
                            }
                            t3 = t4;
                        } else {
                            t3 = (FUN_8c05154c(0x6A, 0x2, 0xFFFFFFFF));
                        }
                        t4 = t3;
                    } else {
                        t4 = (FUN_8c05154c(0x69, 0x2, 0xFFFFFFFF));
                    }
                    t1 = t4;
                }
                    break;
                case 4:
                {
                    (((struct oAA_ushort *)(a4))->v) = (((FUN_8c010920()) & 0xF) + 0x10);
                    t3 = (int)((unsigned int)(FUN_8c010920()) % (unsigned int)0x3);
                    if (t3 != 0) {
                        if (t3 != 1) {
                            t4 = t3;
                            if (t3 != 2) {
                            } else {
                                t4 = (FUN_8c05154c(0x5F, 0x2, 0xFFFFFFFF));
                            }
                            t3 = t4;
                        } else {
                            t3 = (FUN_8c05154c(0x5E, 0x2, 0xFFFFFFFF));
                        }
                        t4 = t3;
                    } else {
                        t4 = (FUN_8c05154c(0x5D, 0x2, 0xFFFFFFFF));
                    }
                    t1 = t4;
                }
                    break;
                case 6:
                {
                    (((struct oAA_ushort *)(a4))->v) = (((FUN_8c010920()) & 0xF) + 0x10);
                    t3 = FUN_8c010920();
                    if ((t3 & 0x1) != 0) {
                        t4 = (t3 & 0x1);
                        if ((t3 & 0x1) != 1) {
                        } else {
                            t4 = (FUN_8c05154c(0x61, 0x2, 0xFFFFFFFF));
                        }
                        t3 = t4;
                    } else {
                        t3 = (FUN_8c05154c(0x60, 0x2, 0xFFFFFFFF));
                    }
                    t1 = t3;
                }
                    break;
                case 8:
                {
                    (((struct oAA_ushort *)(a4))->v) = 0x80;
                    t1 = (FUN_8c05154c(0x62, 0x2, 0xFFFFFFFF));
                }
                    break;
                case 10:
                {
                    (((struct oAA_ushort *)(a4))->v) = (((FUN_8c010920()) & 0xF) + 0x10);
                    t1 = (FUN_8c05154c(0xD8, 0x2, 0xFFFFFFFF));
                }
                    break;
                case 12:
                {
                    (((struct oAA_ushort *)(a4))->v) = (((FUN_8c010920()) & 0xF) + 0x10);
                    t3 = FUN_8c010920();
                    if ((t3 & 0x1) != 0) {
                        t4 = (t3 & 0x1);
                        if ((t3 & 0x1) != 1) {
                        } else {
                            t4 = (FUN_8c05154c(0x90, 0x2, 0xFFFFFFFF));
                        }
                        t3 = t4;
                    } else {
                        t3 = (FUN_8c05154c(0x8F, 0x2, 0xFFFFFFFF));
                    }
                    t1 = t3;
                }
                    break;
                case 14:
                {
                    (((struct oAA_ushort *)(a4))->v) = (((FUN_8c010920()) & 0xF) + 0x10);
                    t3 = FUN_8c010920();
                    if ((t3 & 0x1) != 0) {
                        t4 = (t3 & 0x1);
                        if ((t3 & 0x1) != 1) {
                        } else {
                            t4 = (FUN_8c05154c(0x9D, 0x2, 0xFFFFFFFF));
                        }
                        t3 = t4;
                    } else {
                        t3 = (FUN_8c05154c(0x9C, 0x2, 0xFFFFFFFF));
                    }
                    t1 = t3;
                }
                    break;
                case 16:
                {
                    (((struct oAA_ushort *)(a4))->v) = (((FUN_8c010920()) & 0xF) + 0x10);
                    t3 = FUN_8c010920();
                    if ((t3 & 0x1) != 0) {
                        t4 = (t3 & 0x1);
                        if ((t3 & 0x1) != 1) {
                        } else {
                            t4 = (FUN_8c05154c(0xA1, 0x2, 0xFFFFFFFF));
                        }
                        t3 = t4;
                    } else {
                        t3 = (FUN_8c05154c(0xA0, 0x2, 0xFFFFFFFF));
                    }
                    t1 = t3;
                }
                    break;
                case 18:
                {
                    (((struct oAA_ushort *)(a4))->v) = 0x20;
                    t3 = (((struct oAC_short *)(a4))->v);
                    (((struct oAC_ushort *)(a4))->v) = (t3 + 0x1);
                    if ((short)((t3 + 0x1) - 1) != 0) {
                        if ((short)((t3 + 0x1) - 1) != 1) {
                            if ((short)((t3 + 0x1) - 1) != 2) {
                                if ((short)((t3 + 0x1) - 1) != 3) {
                                } else {
                                    FUN_8c05154c(0xBD, 0x2, 0xFFFFFFFF);
                                }
                            } else {
                                FUN_8c05154c(0xBC, 0x2, 0xFFFFFFFF);
                            }
                        } else {
                            FUN_8c05154c(0xBB, 0x2, 0xFFFFFFFF);
                        }
                    } else {
                        FUN_8c05154c(0xBA, 0x2, 0xFFFFFFFF);
                    }
                    if ((int)((((struct oAC_short *)(a4))->v)) > (int)0x3) {
                        (((struct oAC_ushort *)(a4))->v) = 0x0;
                    }
                    t1 = 0xAC;
                }
                    break;
                case 20:
                {
                    (((struct oAA_ushort *)(a4))->v) = (((FUN_8c010920()) & 0xF) + 0x10);
                    t1 = (FUN_8c05154c(0xB8, 0x2, 0xFFFFFFFF));
                }
                    break;
                case 22:
                {
                    (((struct oAA_ushort *)(a4))->v) = (((FUN_8c010920()) & 0xF) + 0x10);
                    t3 = FUN_8c010920();
                    if ((t3 & 0x3) != 0) {
                        if ((t3 & 0x3) != 1) {
                            if ((t3 & 0x3) != 2) {
                                t4 = (t3 & 0x3);
                                if ((t3 & 0x3) != 3) {
                                } else {
                                    t4 = (FUN_8c05154c(0xC7, 0x2, 0xFFFFFFFF));
                                }
                                t3 = t4;
                            } else {
                                t3 = (FUN_8c05154c(0xC6, 0x2, 0xFFFFFFFF));
                            }
                            t4 = t3;
                        } else {
                            t4 = (FUN_8c05154c(0xC4, 0x2, 0xFFFFFFFF));
                        }
                        t3 = t4;
                    } else {
                        t3 = (FUN_8c05154c(0xC3, 0x2, 0xFFFFFFFF));
                    }
                    t1 = t3;
                }
                    break;
                case 24:
                {
                    (((struct oAA_ushort *)(a4))->v) = (((FUN_8c010920()) & 0xF) + 0x10);
                    t1 = (FUN_8c05154c(0xA4, 0x2, 0xFFFFFFFF));
                }
                    break;
                default:
                {
                    (((struct oAA_ushort *)(a4))->v) = (((FUN_8c010920()) & 0xF) + 0x10);
                    t1 = (FUN_8c05154c(0x83, 0x2, 0xFFFFFFFF));
                }
                    break;
            }
            t2 = t1;
        }
        return t2;
    }
    return t0;
}

int FUN_8c01bce8(int a4)
{
    int stk[1];

    int R13;
    register int v0_0;
    register int v0_1;
    register int v0_5;
    register int v0_2;
    register int v0_10;
    register int v0_8;
    register int v0_7;
    register int v0_9;
    register int v0_3;
    register int v0_4;
    register int v0_6;
    register int v0_11;
    v0_5 = a4;
    v0_3 = (0x8C417A0F);
    v0_1 = (0x8C41769D);
    v0_0 = (v0_5);
    v0_2 = (0xB);
    v0_4 = (0x5);
    v0_6 = (0x8C09EBEC);
    if (((*(signed char *)0x8C417A0F) != 1)) goto L_8C01BD36;
    v0_7 = *(short *)((v0_0 + 0x1A));
    v0_5 = (v0_7);
    if (((int)v0_7 <= (int)v0_4)) goto L_8C01BD36;
    v0_7 = (0xB);
    if (((int)v0_5 >= (int)0xB)) goto L_8C01BD36;
    if ((((*(int *)((v0_6 + 0xC))) & 8) == 0)) goto L_8C01BD26;
    *(unsigned char *)((v0_1 + 0x0)) = v0_4;
    *(unsigned short *)((v0_0 + 0x1A)) = v0_2;
    L_8C01BD26:;
    v0_5 = *(int *)0x8C429384;
    *(unsigned int *)0x8C429384 = (v0_5 - 1);
    v0_7 = ((v0_5 - 1));
    if (((int)v0_5 > 0)) goto L_8C01BD36;
    *(unsigned short *)((v0_0 + 0x1A)) = v0_2;
    L_8C01BD36:;
    v0_9 = *(signed char *)((v0_3 + 0x0));
    *(unsigned int *)(((int)stk + 0)) = (unsigned char)(*(signed char *)((v0_1 + 0x0)));
    v0_11 = *(short *)((v0_0 + 0x1A));
    v0_10 = (v0_11);
    v0_7 = (0x8C417690);
    R13 = (0x1);
    v0_5 = (0x0);
    v0_8 = (0x8C417A14);
    v0_9 = (v0_9);
    if (!(((unsigned int)v0_11 < (unsigned int)0x12))) goto L_8C01C00C;
    switch (((v0_10 << 1))) { case 0: goto L_8C01BD9C; case 2: goto L_8C01BDB4; case 4: goto L_8C01BDF6; case 6: goto L_8C01BE14; case 8: goto L_8C01BE1A; case 10: goto L_8C01BE2A; case 12: goto L_8C01BE42; case 14: goto L_8C01BE72; case 16: goto L_8C01BE82; case 18: goto L_8C01BED4; case 20: goto L_8C01BF66; case 22: goto L_8C01BF7A; case 24: goto L_8C01BFA4; case 26: goto L_8C01BFA8; case 28: goto L_8C01BFB4; case 30: goto L_8C01BFC6; case 32: goto L_8C01BFD6; case 34: goto L_8C01BFF0; }
    goto L_8C01BFF0;
    L_8C01C00C:;
    v0_10 = (0x0);
    L_8C01C00E:;
    return v0_10;
    L_8C01BFF0:;
    if ((v0_9 != 1)) goto L_8C01BFFE;
    if (((*(int *)(((int)stk + 0))) == 5)) goto L_8C01BFFE;
    *(unsigned char *)((v0_1 + 0x0)) = v0_5;
    L_8C01BFFE:;
    FUN_8c052274();
    *(unsigned short *)((v0_0 + 0x18)) = ((*(short *)((v0_0 + 0x18))) | 0x8000);
    goto L_8C01C00C;
    L_8C01BFD6:;
    v0_1 = (FUN_8c012f7a(v0_5, v0_8, v0_9, v0_2)) == 0;
    if (v0_1) goto L_8C01C00C;
    v0_1 = (FUN_8c051c40()) != 0;
    if (v0_1) goto L_8C01C00C;
    v0_10 = (0x11);
    L_8C01BFEC:;
    *(unsigned short *)((v0_0 + 0x1A)) = v0_10;
    goto L_8C01C00C;
    L_8C01BFC6:;
    v0_1 = (FUN_8c012f32(0x40, v0_8, v0_9, v0_2)) == 0;
    if (v0_1) goto L_8C01C00C;
    L_8C01BFD0:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C01BFD6;
    L_8C01BFB4:;
    if (((*(signed char *)0x8C417A1D) == 0)) goto L_8C01C00C;
    L_8C01BFBC:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    L_8C01BFC2:;
    v0_10 = (0x1);
    goto L_8C01C00E;
    L_8C01BFA8:;
    FUN_8c0517e0(0x40);
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C01BFB4;
    L_8C01BFA4:;
    goto L_8C01BFD6;
    L_8C01BF7A:;
    R13 = (0x10);
    if ((v0_9 != 1)) goto L_8C01BF90;
    if (((*(int *)(((int)stk + 0))) == 5)) goto L_8C01BF8E;
    *(unsigned char *)((v0_1 + 0x0)) = v0_5;
    R13 = (0x40);
    L_8C01BF90:;
    v0_1 = (FUN_8c012f0c((short)R13, v0_8, v0_9, v0_2)) == 0;
    if (v0_1) goto L_8C01C00C;
    FUN_8c0517f0(R13);
    goto L_8C01BFD0;
    L_8C01BF8E:;
    R13 = (0x8);
    goto L_8C01BF90;
    L_8C01BF66:;
    v0_1 = (((struct o3A_short *)(v0_0))->v);
    (((struct o3A_ushort *)(v0_0))->v) = (v0_1 - 1);
    if (((int)(short)((v0_1 - 1) + 0x1) > 0)) goto L_8C01C00C;
    goto L_8C01BFBC;
    L_8C01BED4:;
    *(unsigned short *)((v0_7 + 0x0)) = v0_5;
    *(unsigned int *)((v0_8 + 0x0)) = ((*(int *)((v0_8 + 0x0))) & 0xFFFFFFFE);
    *(unsigned char *)0x8C417694 = R13;
    v0_2 = *(signed char *)((v0_1 + 0x0));
    v0_10 = ((unsigned char)v0_2);
    if (((unsigned char)v0_2 != 2)) goto L_8C01BEF0;
    *(unsigned short *)((v0_0 + 0x1A)) = 0xD;
    goto L_8C01BFC2;
    L_8C01BEF0:;
    if ((v0_10 != 3)) goto L_8C01BF4C;
    *(unsigned short *)((v0_7 + 0x0)) = R13;
    v0_1 = (FUN_8c027728(0x8C4C9A98)) != 0;
    if (!(v0_1)) goto L_8C01BF00;
    (((struct o3A_ushort *)(v0_0))->v) = 0x80;
    goto L_8C01BF60;
    L_8C01BF00:;
    *(unsigned int *)((v0_0 + 0x14)) = 0x2;
    goto L_8C01C00C;
    L_8C01BF60:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C01BF66;
    L_8C01BF4C:;
    if (((unsigned char)(*(signed char *)((v0_1 + 0x0))) != 4)) goto L_8C01BF60;
    *(unsigned short *)((v0_7 + 0x0)) = R13;
    FUN_8c0517e0(0x0);
    (((struct o3A_ushort *)(v0_0))->v) = R13;
    goto L_8C01BF60;
    L_8C01BE82:;
    if (((*(signed char *)((v0_3 + 0x0))) == 1)) goto L_8C01BEB0;
    FUN_8c027b88(v0_6);
    if ((((*(short *)((v0_7 + 0x0))) & R13) == 0)) goto L_8C01BE98;
    goto L_8C01C00C;
    L_8C01BE98:;
    v0_2 = (FUN_8c027b16(v0_5, v0_8, v0_9, v0_2)) == 0;
    if (v0_2) goto L_8C01BEB0;
    L_8C01BEA2:;
    FUN_8c051496(0x39);
    *(unsigned char *)((v0_1 + 0x0)) = 0x4;
    v0_10 = (0x9);
    L_8C01BE26:;
    *(unsigned short *)((v0_0 + 0x1A)) = v0_10;
    goto L_8C01BFC2;
    L_8C01BEB0:;
    if (((*(int *)0x8C099BE0) != 0)) goto L_8C01BEBE;
    *(unsigned char *)((v0_1 + 0x0)) = 0x3;
    goto L_8C01BFBC;
    L_8C01BEBE:;
    if (((*(signed char *)0x8C417A1C) != 0)) goto L_8C01BECC;
    *(unsigned char *)((v0_1 + 0x0)) = 0x2;
    goto L_8C01BFBC;
    L_8C01BECC:;
    FUN_8c01c048();
    goto L_8C01C00C;
    L_8C01BE72:;
    *(unsigned char *)0x8C417694 = v0_5;
    *(unsigned int *)((v0_8 + 0x0)) = ((*(int *)((v0_8 + 0x0))) | R13);
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C01BE82;
    L_8C01BE42:;
    if (((*(signed char *)((v0_3 + 0x0))) == 1)) goto L_8C01BE62;
    FUN_8c027b88(v0_6);
    if ((((*(short *)((v0_7 + 0x0))) & R13) == 0)) goto L_8C01BE58;
    goto L_8C01C00C;
    L_8C01BE58:;
    v0_2 = (FUN_8c027b16(v0_5, v0_8, v0_9, v0_2)) != 0;
    if (v0_2) goto L_8C01BEA2;
    L_8C01BE62:;
    if (((*(int *)0x8C4C9A98) == 0)) goto L_8C01BE6E;
    goto L_8C01C00C;
    L_8C01BE6E:;
    goto L_8C01BFBC;
    L_8C01BE2A:;
    *(unsigned short *)((v0_7 + 0x0)) = 0x8;
    *(unsigned char *)0x8C417A2D = R13;
    v0_4 = (FUN_8c0275a6(0x8C4C9A98)) == 0;
    if (v0_4) goto L_8C01BF00;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C01BE42;
    L_8C01BE1A:;
    if ((((*(int *)((v0_6 + 0xC))) & 12) != 0)) goto L_8C01BE24;
    goto L_8C01C00C;
    L_8C01BE24:;
    v0_10 = (v0_2);
    goto L_8C01BE26;
    L_8C01BE14:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C01BE1A;
    L_8C01BDF6:;
    v0_1 = (FUN_8c012f7a(v0_5, v0_8, v0_9, v0_2)) != 0;
    if (v0_1) goto L_8C01BE04;
    goto L_8C01C00C;
    L_8C01BE04:;
    if (((*(signed char *)((v0_3 + 0x0))) != 2)) goto L_8C01BE0E;
    v0_10 = (0x3);
    L_8C01BE10:;
    *(unsigned short *)((v0_0 + 0x1A)) = v0_10;
    goto L_8C01BFC2;
    L_8C01BE0E:;
    v0_10 = (v0_4);
    goto L_8C01BE10;
    L_8C01BDB4:;
    v0_5 = *(signed char *)0x8C417A0E;
    v0_1 = (v0_5);
    if (((unsigned char)v0_5 == 0)) goto L_8C01BDC6;
    if (!(((*(signed char *)0x8C417A0F) != 2))) goto L_8C01BDC6;
    v0_5 = ((unsigned char)v0_1);
    v0_8 = (0xFFFFFFFF);
    goto L_8C01BDD0;
    L_8C01BDC6:;
    v0_5 = (0x18);
    v0_8 = (0xFFFFFFFF);
    L_8C01BDD0:;
    FUN_8c0517b4(v0_5, v0_8);
    if (((*(signed char *)((v0_3 + 0x0))) != 2)) goto L_8C01BDE8;
    *(unsigned short *)((v0_7 + 0x0)) = R13;
    if (((*(signed char *)((v0_3 + 0x0))) != 2)) goto L_8C01BDE8;
    v0_5 = (0x10);
    L_8C01BDEA:;
    FUN_8c012ee6(v0_5, v0_8, v0_9, v0_2);
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C01BDF6;
    L_8C01BDE8:;
    v0_5 = (0x20);
    goto L_8C01BDEA;
    L_8C01BD9C:;
    *(unsigned short *)((v0_7 + 0x0)) = v0_5;
    *(unsigned char *)0x8C417694 = R13;
    if (((*(signed char *)((v0_3 + 0x0))) != 2)) goto L_8C01BDAE;
    v0_10 = (((*(short *)((v0_0 + 0x1A))) + 0x1));
    goto L_8C01BFEC;
    L_8C01BDAE:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C01BDB4;
}
