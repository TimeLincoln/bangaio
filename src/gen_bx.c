/* Straight-line functions with calls and guards (batch gen_bx): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o108_short { char p[0x108]; short v; };
struct o11C_short { char p[0x11C]; short v; };
struct o130_short { char p[0x130]; short v; };
struct o14_float { char p[0x14]; float v; };
struct o144_short { char p[0x144]; short v; };
struct o158_short { char p[0x158]; short v; };
struct o182_short { char p[0x182]; short v; };
struct o34_short { char p[0x34]; short v; };
struct o34_ushort { char p[0x34]; unsigned short v; };
struct o358_short { char p[0x358]; short v; };
struct o35C_int { char p[0x35C]; int v; };
struct o36_ushort { char p[0x36]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o5C_uchar { char p[0x5C]; unsigned char v; };
struct o5D_uchar { char p[0x5D]; unsigned char v; };
struct o5E_ushort { char p[0x5E]; unsigned short v; };
struct o62_ushort { char p[0x62]; unsigned short v; };
struct o64_ushort { char p[0x64]; unsigned short v; };
struct o70_short { char p[0x70]; short v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o84_ushort { char p[0x84]; unsigned short v; };
struct o85_uchar { char p[0x85]; unsigned char v; };
struct o86_uchar { char p[0x86]; unsigned char v; };
struct o90_int { char p[0x90]; int v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_short { char p[0x98]; short v; };
struct o9C_short { char p[0x9C]; short v; };
struct o9C_ushort { char p[0x9C]; unsigned short v; };
struct o9E_short { char p[0x9E]; short v; };
struct o9E_ushort { char p[0x9E]; unsigned short v; };
struct oA4_short { char p[0xA4]; short v; };
struct oAA_ushort { char p[0xAA]; unsigned short v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oD0_short { char p[0xD0]; short v; };
struct oF4_short { char p[0xF4]; short v; };
int FUN_8c0104b2(int);
int FUN_8c0104d2(int);
int FUN_8c010550(int, int);
int FUN_8c0106c6(int, int);
int FUN_8c011970(int, int, int, int, int, int);
int FUN_8c01198c(int, int);
int FUN_8c011994(int, int);
int FUN_8c0119ba(int, int, float, float, float, float);
int FUN_8c0119f6(int);
int FUN_8c011a08(int);
int FUN_8c012770(int, int, int, int);
int FUN_8c02033e(int, int, int);
int FUN_8c02038e(int, int);
int FUN_8c0210be(int, int, int, int, int);
int FUN_8c0210dc(int, int);
int FUN_8c02113e(int, int);
int FUN_8c0211ba(int, int);
int FUN_8c0211ee(int);
int FUN_8c021214(int, int, int, int);
int FUN_8c021a60(int, int, int, int);
int FUN_8c0259a8(int, int, int, int, int, int);
int FUN_8c0259c6(int);
int FUN_8c0259de(int, int, int, int, int);
int FUN_8c027f78(int, int, int);
int FUN_8c02b592(int, int);
int FUN_8c02bffa(int, int);
int FUN_8c02c06e(int, int);
int FUN_8c02c0a2(int, int);
int FUN_8c02c0d6(int, int);
int FUN_8c0303d2(int, int, int);
int FUN_8c030506(int, int, int, int);
int FUN_8c030a72(int, int);
int FUN_8c04b07a(int, int);
int FUN_8c04b0d4(int);
int FUN_8c04b190(int, int);
int FUN_8c04b1ae(int, int);
int FUN_8c04b1c2(int, int);
int FUN_8c051496(int);
int FUN_8c052432(int);
int thunk_FUN_8c0218d6(int);
int FUN_8c0489b0(int a4);
int FUN_8c030104(int a4);
int FUN_8c04c41c(int a4);
int FUN_8c04c7a0(int a4);
int FUN_8c020e0c(int a4, int a5, int a6, int a7);

int FUN_8c0489b0(int a4)
{
    int stk[13];
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t39;
    register int t40;
    register int t44;
    int t21;
    register int t63;
    register int t64;
    register int t8;
    register float u85;
    register int t101;
    register int t0;
    register int t109;
    register int t81;
    int t1;
    int t12;
    register int t89;
    register int t67;
    register int t90;

    t0 = (((struct o182_short *)(a4))->v);
    t109 = 0x182;
    if (((int)t0 < (int)0x80) && ((t0 != 0) && (t1 = *(int *)0x8C4176B0, (t1 & 0x1) == 0))) {
    } else {
        t2 = (((struct o44_int *)(a4))->v);
        t3 = (((struct o0_int *)0x8C4C95EC)->v);
        t4 = *(int *)(((a4 + 0x44) + 0x4));
        t5 = (((struct o4_int *)0x8C4C95EC)->v);
        FUN_8c011970((((int)stk + 0) + 0xC), (t2 - t3), (t4 - t5), 0xA1, 0x8C4CA0B0, 0x0);
        t8 = 0x0;
        if (((*(short *)(((a4 + 0x44) + 0x1A))) & 0x1) != 0) {
            t8 = 0x1;
        }
        FUN_8c01198c((((int)stk + 8) + 0x4), t8);
        if ((((*(int *)0x8C4176B0) & 0x1) != 0) && (t12 = (((struct o70_short *)(a4))->v), (int)t12 > 0)) {
            FUN_8c0119f6((((int)stk + 8) + 0x4));
        }
        if ((int)((((struct o108_short *)(a4))->v)) < 0) {
            *(unsigned int *)(((int)stk + 24)) = (t2 - t3);
            *(unsigned int *)(((int)stk + 28)) = (t4 - t5);
            t67 = 0xF4;
        } else {
            t21 = (((struct o108_short *)(a4))->v);
            if (t21 != 30) {
                if (t21 != 31) {
                    t40 = ((0xFFF80000 + (t4 - t5)) - 0x10000);
                    if ((t21 != 11) && ((t21 != 13) && ((t21 != 15) && (t21 != 17)))) {
                        t40 = ((0xFFF80000 + (t4 - t5)) - 0x20000);
                        if ((t21 != 12) && (t21 != 16)) {
                            t40 = (0xFFF80000 + (t4 - t5));
                        }
                    }
                    t39 = (t2 - t3);
                } else {
                    t39 = ((t2 - t3) + 0x20000);
                    if (((*(short *)(((a4 + 0x44) + 0x1A))) & 0x1) != 0) {
                        t39 = ((t2 - t3) - 0x20000);
                    }
                    t40 = ((0xFFF80000 + (t4 - t5)) + 0x40000);
                }
            } else {
                t39 = ((t2 - t3) + 0x10000);
                if (((*(short *)(((a4 + 0x44) + 0x1A))) & 0x1) != 0) {
                    t39 = ((t2 - t3) - 0x10000);
                }
                t40 = ((0xFFF80000 + (t4 - t5)) + 0x10000);
            }
            t63 = t39;
            t64 = t40;
            if ((int)((((struct oD0_short *)(a4))->v)) >= (int)0x3) {
                t44 = *(short *)(((a4 + 0x44) + 0x18));
                t63 = t39;
                t64 = (t40 + 0x10000);
                if ((((unsigned short)t44 & 0xE000) != 0x4000) && (((unsigned short)t44 & 0xE000) != 0xC000)) {
                    t63 = (t39 - 0x10000);
                    t64 = t40;
                    if (((unsigned short)t44 & 0xE000) != 0) {
                        t63 = (t39 + 0x10000);
                        t64 = t40;
                        if (((unsigned short)t44 & 0xE000) != 0x8000) {
                            t63 = (t39 - 0x10000);
                            t64 = (t40 + 0x10000);
                            if ((((unsigned short)t44 & 0xE000) != 0xE000) && (((unsigned short)t44 & 0xE000) != 0x6000)) {
                                t63 = (t39 + 0x10000);
                                t64 = (t40 + 0x10000);
                                if ((((unsigned short)t44 & 0xE000) != 0xA000) && (((unsigned short)t44 & 0xE000) != 0x2000)) {
                                    t63 = t39;
                                    t64 = t40;
                                }
                            }
                        }
                    }
                }
            }
            *(unsigned int *)(((int)stk + 24)) = t63;
            *(unsigned int *)(((int)stk + 28)) = t64;
            *(unsigned short *)(((int)stk + 14)) = ((((struct oF4_short *)(a4))->v));
            FUN_8c011a08((((int)stk + 8) + 0x4));
            *(unsigned int *)(((int)stk + 24)) = (t2 - t3);
            *(unsigned int *)(((int)stk + 28)) = (0x40000 + (t4 - t5));
            t67 = 0x108;
        }
        *(unsigned short *)(((int)stk + 14)) = (*(short *)((a4 + t67)));
        FUN_8c011a08((((int)stk + 8) + 0x4));
        if ((*(signed char *)((a4 + 0xD7))) != 0) {
            *(unsigned short *)(((int)stk + 14)) = ((((struct o158_short *)(a4))->v));
            *(unsigned int *)(((int)stk + 24)) = (t2 - t3);
            *(unsigned int *)(((int)stk + 28)) = (t4 - t5);
            *(unsigned char *)(((int)stk + 13)) = 0xA0;
            FUN_8c011a08((((int)stk + 8) + 0x4));
        }
        t81 = (((struct o11C_short *)(a4))->v);
        if ((int)t81 >= (int)0x7) {
            *(unsigned short *)(((int)stk + 8)) = 0xA2;
        } else {
            *(unsigned short *)(((int)stk + 8)) = 0xA0;
        }
        FUN_8c011970((((int)stk + 0) + 0xC), (t2 - t3), (0xFFF80000 + (t4 - t5)), (*(short *)(((int)stk + 8))), 0x8C4CA0D0, t81);
        FUN_8c01198c((((int)stk + 8) + 0x4), t8);
        u85 = (((struct o0_float *)0x8C048D0C)->v);
        FUN_8c0119ba((((int)stk + 8) + 0x4), 0x1, 1.0f, 1.0f, u85, ((((struct o4_float *)0x8C048D0C)->v)));
        FUN_8c011a08((((int)stk + 8) + 0x4));
        t89 = (((struct o130_short *)(a4))->v);
        if ((int)(short)t89 >= 0) {
            t90 = t89;
            FUN_8c011970((((int)stk + 0) + 0xC), (t2 - t3), (0xFFF80000 + (t4 - t5)), 0xA2, 0x8C4CA0D0, t90);
            FUN_8c01198c((((int)stk + 8) + 0x4), t8);
            FUN_8c0119ba((((int)stk + 8) + 0x4), 0x1, 1.0f, u85, u85, 1.0f);
            FUN_8c011a08((((int)stk + 8) + 0x4));
        }
        FUN_8c011970((((int)stk + 0) + 0xC), (t2 - t3), (t4 - t5), 0x0, 0x8C4C9D20, 0x0);
        FUN_8c011994((((int)stk + 8) + 0x4), t8);
        FUN_8c0119ba((((int)stk + 8) + 0x4), 0x0, 1.0f, 1.0f, 1.0f, 1.0f);
        t101 = (((struct o144_short *)(a4))->v);
        t109 = 0x144;
        if ((int)(short)t101 >= 0) {
            *(unsigned char *)(((int)stk + 13)) = 0xA2;
            *(unsigned short *)(((int)stk + 14)) = ((t101 - 1) + 0x28);
            FUN_8c011a08((((int)stk + 8) + 0x4));
            *(float *)(((int)stk + 36)) = ((((struct o14_float *)0x8C048D0C)->v));
            *(unsigned char *)(((int)stk + 13)) = 0xA0;
            *(unsigned short *)(((int)stk + 14)) = ((t101 - 1) + 0x34);
            return (FUN_8c011a08((((int)stk + 8) + 0x4)));
        }
    }
    return t109;
}

int FUN_8c030104(int a4)
{
    int stk[2];

    register int v0_7;
    register int v0_4;
    register int v0_1;
    register int v0_9;
    register int v0_5;
    register int v0_2;
    register int v0_0;
    register int v0_6;
    register int v0_3;
    register int v0_8;
    v0_4 = a4;
    (((struct o86_uchar *)(v0_4))->v) = 0x0;
    v0_6 = *(int *)(((v0_4 + 0x38) + 0x4));
    v0_0 = *(int *)(((v0_4 + 0x38) + 0x0));
    v0_7 = FUN_8c030506((0x87 + v0_4), ((short)((unsigned int)v0_0 >> 16) - (((short)((unsigned int)v0_0 >> 16) - 4) & 0xFFFFFFF8)), ((short)((unsigned int)v0_6 >> 16) - (((short)((unsigned int)v0_6 >> 16) - 4) & 0xFFFFFFF8)), (*(short *)(((v0_4 + 0x38) + 0x18))));
    v0_2 = (((short)((unsigned int)v0_0 >> 16) - (((short)((unsigned int)v0_0 >> 16) - 4) & 0xFFFFFFF8)));
    v0_3 = (v0_7);
    v0_0 = (0x8000);
    v0_5 = (v0_4);
    v0_1 = ((v0_4 + 0x38));
    v0_6 = (((short)((unsigned int)v0_6 >> 16) - (((short)((unsigned int)v0_6 >> 16) - 4) & 0xFFFFFFF8)));
    if ((v0_7 != -1)) goto L_8C030162;
    v0_3 = ((FUN_8c0303d2((0x87 + v0_5), v0_2, v0_6)));
    L_8C030162:;
    v0_7 = (v0_3);
    v0_2 = (0x4000);
    v0_8 = (0x2000);
    v0_6 = (0x6000);
    if (!((v0_3 != -1))) goto L_8C0303BE;
    if ((v0_7 == 0)) goto L_8C0301A4;
    if ((v0_7 == 0x8000)) goto L_8C0301BA;
    if ((v0_7 == 0x4000)) goto L_8C0301D0;
    if ((v0_7 == 0xC000)) goto L_8C0301FC;
    if ((v0_7 == 0x2000)) goto L_8C030210;
    if ((v0_7 == 0x6000)) goto L_8C030226;
    if ((v0_7 == 0xA000)) goto L_8C03023C;
    if ((v0_7 == 0xE000)) goto L_8C03025C;
    goto L_8C030272;
    L_8C0303BE:;
    return v0_7;
    L_8C030272:;
    (((struct o86_uchar *)(v0_5))->v) = 0x1;
    *(unsigned short *)(((int)stk + 4)) = (*(short *)((v0_1 + 0x18)));
    v0_4 = (0x1);
    if (((*(signed char *)((v0_5 + 0x84))) != 1)) goto L_8C0302A8;
    (((struct o9E_ushort *)(v0_5))->v) = v0_4;
    v0_4 = thunk_FUN_8c0218d6(((((struct o9E_short *)(v0_5))->v)));
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    v0_7 = (v0_4);
    if ((v0_4 == 0)) goto L_8C0302A8;
    *(unsigned short *)(((int)stk + 4)) = (FUN_8c010550(((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))) - (*(int *)((v0_1 + 0x0)))), ((*(int *)((v0_7 + 0x4))) - (*(int *)((v0_1 + 0x4))))));
    L_8C0302A8:;
    v0_7 = (v0_3);
    v0_5 = ((unsigned short)(*(short *)(((int)stk + 4))));
    if ((v0_3 == 0)) goto L_8C0302E2;
    if ((v0_7 == 0x8000)) goto L_8C0302F0;
    if ((v0_7 == 0x4000)) goto L_8C030304;
    if ((v0_7 == 0xC000)) goto L_8C030330;
    if ((v0_7 == 0x2000)) goto L_8C030340;
    if ((v0_7 == 0x6000)) goto L_8C03034E;
    if ((v0_7 == 0xA000)) goto L_8C03035C;
    if (!((v0_7 == 0xE000))) goto L_8C030388;
    if (((int)v0_5 <= (int)v0_8)) goto L_8C03037C;
    if (((int)v0_5 < (int)0xA000)) goto L_8C030380;
    goto L_8C03037C;
    L_8C030388:;
    v0_2 = FUN_8c0104d2((*(short *)((v0_1 + 0x18))));
    *(unsigned int *)((v0_1 + 0x8)) = (FUN_8c0106c6(v0_2, 0x28000));
    v0_2 = FUN_8c0104b2((*(short *)((v0_1 + 0x18))));
    v0_2 = FUN_8c0106c6(v0_2, 0x28000);
    *(unsigned int *)((v0_1 + 0xC)) = v0_2;
    *(unsigned int *)((v0_1 + 0x0)) = (((*(int *)((v0_1 + 0x0))) & 0xFFFF0000) + v0_0);
    *(unsigned int *)((v0_1 + 0x4)) = ((0xFFFF0000 & (*(int *)((v0_1 + 0x4)))) + v0_0);
    v0_7 = (v0_2);
    goto L_8C0303BE;
    L_8C03037C:;
    v0_7 = ((*(short *)(((int)stk + 4))));
    L_8C030386:;
    *(unsigned short *)((v0_1 + 0x18)) = v0_7;
    goto L_8C030388;
    L_8C030380:;
    v0_7 = (((-(*(short *)((v0_1 + 0x18)))) + v0_2));
    goto L_8C030386;
    L_8C03035C:;
    if (((int)v0_5 < (int)v0_6)) goto L_8C030366;
    if (((int)v0_5 <= (int)0xE000)) goto L_8C03037C;
    L_8C030366:;
    *(unsigned short *)((v0_1 + 0x18)) = ((-(*(short *)((v0_1 + 0x18)))) + 0xC000);
    goto L_8C030388;
    L_8C03034E:;
    if (((int)v0_5 < (int)v0_8)) goto L_8C030380;
    if (((int)v0_5 > (int)0xA000)) goto L_8C030380;
    goto L_8C03037C;
    L_8C030340:;
    if (((int)v0_5 <= (int)v0_6)) goto L_8C03037C;
    if (((int)v0_5 < (int)0xE000)) goto L_8C030366;
    goto L_8C03037C;
    L_8C030330:;
    if (((int)v0_5 >= (int)v0_0)) goto L_8C03037C;
    if (((int)v0_5 <= 0)) goto L_8C03037C;
    L_8C030338:;
    *(unsigned short *)((v0_1 + 0x18)) = (-(*(short *)((v0_1 + 0x18))));
    goto L_8C030388;
    L_8C030304:;
    if (((int)v0_5 > (int)v0_0)) goto L_8C030338;
    goto L_8C03037C;
    L_8C0302F0:;
    if (((int)v0_5 < (int)v0_2)) goto L_8C0302FA;
    if (((int)v0_5 <= (int)0xC000)) goto L_8C03037C;
    L_8C0302FA:;
    *(unsigned short *)((v0_1 + 0x18)) = ((-(*(short *)((v0_1 + 0x18)))) + v0_0);
    goto L_8C030388;
    L_8C0302E2:;
    if (((int)v0_5 <= (int)v0_2)) goto L_8C03037C;
    if (((int)v0_5 < (int)0xC000)) goto L_8C0302FA;
    goto L_8C03037C;
    L_8C03025C:;
    v0_9 = *(short *)((v0_1 + 0x18));
    v0_7 = (v0_9);
    v0_4 = ((unsigned short)v0_9);
    if (((int)(unsigned short)v0_9 > (int)v0_8)) goto L_8C030268;
    goto L_8C0303BE;
    L_8C030268:;
    if (((int)v0_4 < (int)0xA000)) goto L_8C030272;
    goto L_8C0303BE;
    L_8C03023C:;
    v0_9 = *(short *)((v0_1 + 0x18));
    v0_7 = (v0_9);
    v0_4 = ((unsigned short)v0_9);
    if (((int)(unsigned short)v0_9 < (int)v0_6)) goto L_8C030272;
    if (((int)v0_4 > (int)0xE000)) goto L_8C03024E;
    goto L_8C0303BE;
    L_8C03024E:;
    goto L_8C030272;
    L_8C030226:;
    v0_9 = *(short *)((v0_1 + 0x18));
    v0_7 = (v0_9);
    v0_4 = ((unsigned short)v0_9);
    if (((int)(unsigned short)v0_9 < (int)v0_8)) goto L_8C030272;
    if (((int)v0_4 > (int)0xA000)) goto L_8C030238;
    goto L_8C0303BE;
    L_8C030238:;
    goto L_8C030272;
    L_8C030210:;
    v0_9 = *(short *)((v0_1 + 0x18));
    v0_7 = (v0_9);
    v0_4 = ((unsigned short)v0_9);
    if (((int)(unsigned short)v0_9 > (int)v0_6)) goto L_8C03021C;
    goto L_8C0303BE;
    L_8C03021C:;
    if (((int)v0_4 < (int)0xE000)) goto L_8C030272;
    goto L_8C0303BE;
    L_8C0301FC:;
    v0_9 = *(short *)((v0_1 + 0x18));
    v0_7 = (v0_9);
    v0_4 = ((unsigned short)v0_9);
    if (((int)(unsigned short)v0_9 < (int)v0_0)) goto L_8C030208;
    goto L_8C0303BE;
    L_8C030208:;
    if (((int)v0_4 > 0)) goto L_8C030272;
    goto L_8C0303BE;
    L_8C0301D0:;
    v0_4 = *(short *)((v0_1 + 0x18));
    v0_7 = ((unsigned short)v0_4);
    if (((int)(unsigned short)v0_4 > (int)v0_0)) goto L_8C0301DC;
    goto L_8C0303BE;
    L_8C0301DC:;
    goto L_8C030272;
    L_8C0301BA:;
    v0_9 = *(short *)((v0_1 + 0x18));
    v0_7 = (v0_9);
    v0_4 = ((unsigned short)v0_9);
    if (((int)(unsigned short)v0_9 < (int)v0_2)) goto L_8C030272;
    if (((int)v0_4 > (int)0xC000)) goto L_8C0301CC;
    goto L_8C0303BE;
    L_8C0301CC:;
    goto L_8C030272;
    L_8C0301A4:;
    v0_9 = *(short *)((v0_1 + 0x18));
    v0_7 = (v0_9);
    v0_4 = ((unsigned short)v0_9);
    if (((int)(unsigned short)v0_9 > (int)v0_2)) goto L_8C0301B0;
    goto L_8C0303BE;
    L_8C0301B0:;
    if (((int)v0_4 < (int)0xC000)) goto L_8C030272;
    goto L_8C0303BE;
}

int FUN_8c04c41c(int a4)
{
    int stk[15];
    register int t0;
    register int t62;
    register int t5;
    register int t1;
    register int t90;
    register int t146;
    register int t20;
    register int t36;
    register int t52;
    register int t59;
    register int t78;
    register int t80;

    t0 = thunk_FUN_8c0218d6(0x1);
    t1 = *(signed char *)((a4 + 0x84));
    if (t1 == 0) {
        *(int *)((int)stk + 4) = 0x1;
        FUN_8c0210be((0xA0 + a4), (*(signed char *)((a4 + 0x9A))), ((((struct o98_short *)(a4))->v)), 0x1, 0x1);
        t5 = (0xB0 + a4);
        for (;;) {
            *(unsigned int *)((t5 + 0x0)) = 0x0;
            t5 = (t5 + 0x4);
            if ((unsigned int)t5 >= (unsigned int)((0xB0 + a4) + 0x10)) {
                break;
            }
        }
        (((struct o9C_ushort *)(a4))->v) = 0x1;
        *(int *)((int)stk + 4) = (0x2D8 + a4);
        *(int *)((int)stk + 0) = (0x1D8 + a4);
        FUN_8c0259a8((0xC4 + a4), 0x40, 0x4, (0xD8 + a4), (0x1D8 + a4), (0x2D8 + a4));
        (((struct oC0_uint *)(a4))->v) = 0x0;
    } else {
        if ((int)t1 < (int)0x3) {
            FUN_8c021214((0xB0 + a4), (0xA0 + a4), (*(int *)((a4 + 0x1C))), (*(int *)((a4 + 0x20))));
            if ((*(signed char *)((a4 + 0xA0))) != 0) {
                (((struct o84_ushort *)(a4))->v) = 0x3;
            }
        }
    }
    t20 = *(signed char *)((a4 + 0x84));
    switch (t20) {
    case 0:
        if (((((struct o90_int *)(a4))->v)) == 0) {
            (((struct o70_uint *)(a4))->v) = 0x8C4C9FD0;
            if ((int)((((struct o358_short *)(a4))->v)) < 0) {
                (((struct o36_ushort *)(a4))->v) = 0x2;
            }
        } else {
            (((struct o70_uint *)(a4))->v) = 0x8C4C9FB0;
        }
        (((struct o5C_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x5C))) | 0x4);
        (((struct o5D_uchar *)(a4))->v) = 0x9A;
        *(unsigned int *)(((int)stk + 8)) = ((((struct o35C_int *)(a4))->v));
        *(unsigned int *)(((int)stk + 12)) = 0x0;
        *(unsigned short *)(((int)stk + 20)) = ((((struct o34_short *)(a4))->v));
        FUN_8c04b0d4(((int)stk + 8));
        *(unsigned int *)((a4 + 0x24)) = (*(int *)(((int)stk + 8)));
        *(unsigned int *)((a4 + 0x28)) = (*(int *)(((int)stk + 12)));
        (((struct o94_uint *)(a4))->v) = 0x0;
        (((struct o84_ushort *)(a4))->v) = 0x1;
        break;
    case 1:
        (((struct o94_uint *)(a4))->v) = (((((struct o94_int *)(a4))->v)) + 0x1);
        if ((int)((((struct o94_int *)(a4))->v)) < (int)0x4) {
        } else {
            (((struct o94_uint *)(a4))->v) = 0x0;
            (((struct o84_ushort *)(a4))->v) = 0x2;
        }
        break;
    case 2:
        if (t0 != 0) {
            t90 = 0;
            if (((((struct o90_int *)(a4))->v)) == 0) {
                if ((int)((((struct o358_short *)(a4))->v)) < 0) {
                    t52 = FUN_8c010550(((*(int *)((t0 + 0x0))) - (*(int *)((a4 + 0x1C)))), ((*(int *)((t0 + 0x4))) - (*(int *)((a4 + 0x20)))));
                    t62 = (FUN_8c04b1c2((unsigned short)((((struct o34_short *)(a4))->v)), (unsigned short)t52));
                } else {
                    t59 = FUN_8c010550(((*(int *)((t0 + 0x0))) - (*(int *)((a4 + 0x1C)))), ((*(int *)((t0 + 0x4))) - (*(int *)((a4 + 0x20)))));
                    t62 = (FUN_8c04b1ae((unsigned short)((((struct o34_short *)(a4))->v)), (unsigned short)t59));
                }
                if (40960.0f > _builtin_fabsf((float)t62)) {
                    (((struct o34_ushort *)(a4))->v) = (((((struct o34_short *)(a4))->v)) + (FUN_8c04b07a(t62, (int)_builtin_fabsf((float)((((struct o358_short *)(a4))->v))))));
                } else {
                    _builtin_fabsf((float)t62);
                }
                t90 = ((40960.0f > _builtin_fabsf((float)t62)));
            } else {
                t78 = FUN_8c010550(((*(int *)((t0 + 0x0))) - (*(int *)((a4 + 0x1C)))), ((*(int *)((t0 + 0x4))) - (*(int *)((a4 + 0x20)))));
                t80 = FUN_8c04b190((unsigned short)((((struct o34_short *)(a4))->v)), (unsigned short)t78);
                (((struct o34_ushort *)(a4))->v) = (((((struct o34_short *)(a4))->v)) + (FUN_8c04b07a(t80, ((((struct o358_short *)(a4))->v)))));
                t90 = (0);
            }
            *(unsigned int *)(((int)stk + 8)) = ((((struct o35C_int *)(a4))->v));
            *(unsigned int *)(((int)stk + 12)) = 0x0;
            *(unsigned short *)(((int)stk + 20)) = ((((struct o34_short *)(a4))->v));
            FUN_8c04b0d4(((int)stk + 8));
            *(unsigned int *)((a4 + 0x24)) = (*(int *)(((int)stk + 8)));
            *(unsigned int *)((a4 + 0x28)) = (*(int *)(((int)stk + 12)));
        }
        (((struct o94_uint *)(a4))->v) = (((((struct o94_int *)(a4))->v)) + 0x1);
        if ((int)((((struct o94_int *)(a4))->v)) >= (int)0x12C) {
            (((struct o84_ushort *)(a4))->v) = 0x3;
        }
        break;
    case 3:
        if ((*(signed char *)((a4 + 0x85))) == 0) {
            FUN_8c052432((a4 + 0x1C));
            FUN_8c0210dc((0xB0 + a4), (0xA0 + a4));
            FUN_8c030a72((*(signed char *)((a4 + 0xA0))), (a4 + 0x1C));
            (((struct oC0_uint *)(a4))->v) = 0x1;
            (((struct o85_uchar *)(a4))->v) = 0x1;
        }
        t36 = FUN_8c0259c6((0xC4 + a4));
        if (t36 != 0) {
            *(unsigned short *)((a4 + 0x1A)) = 0x2;
        }
        break;
    }
    t146 = (*(signed char *)((a4 + 0xC0)));
    *(int *)((int)stk + 4) = t146;
    return (FUN_8c0259de((0xC4 + a4), (*(int *)((a4 + 0x1C))), (*(int *)((a4 + 0x20))), ((((struct o34_short *)(a4))->v)), t146));
}

int FUN_8c04c7a0(int a4)
{
    int stk[15];
    register int t5;
    register int t9;
    register float u83;
    register int t118;
    register int t6;
    int t17;
    register int t11;
    register int t16;
    register int t34;
    register int t60;
    register int t73;

    if ((*(signed char *)((a4 + 0x84))) == 0) {
        FUN_8c0210be((0xA0 + a4), (*(signed char *)((a4 + 0x9A))), ((((struct o98_short *)(a4))->v)), 0x32, 0x2);
        t5 = 0x0;
        for (;;) {
            t6 = (t5 << 2);
            t5 = (t5 + 0x1);
            *(unsigned int *)(((t6 + (0xB0 + a4)) + 0x0)) = 0x0;
            if ((int)t5 >= (int)0x4) {
                break;
            }
        }
        (((struct o9C_ushort *)(a4))->v) = t5;
        FUN_8c0259a8((0xC4 + a4), 0x40, 0x4, (0xD8 + a4), (0x1D8 + a4), (0x2D8 + a4));
        (((struct oC0_uint *)(a4))->v) = 0x0;
    } else {
        if ((int)(*(signed char *)((a4 + 0x84))) >= (int)0x2) {
        } else {
            t9 = 0x0;
            for (;;) {
                if ((int)t9 >= (int)((((struct o9C_short *)(a4))->v))) {
                    break;
                }
                t11 = FUN_8c02113e(((t9 << 2) + (0xB0 + a4)), (0xA0 + a4));
                if ((signed char)t11 == 0) {
                    t9 = (t9 + 0x1);
                    continue;
                }
                break;
            }
            t16 = FUN_8c0211ee((0xA0 + a4));
            if (t16 == 0) {
                t17 = 0x0;
                for (;;) {
                    if ((int)t17 >= (int)((((struct o9C_short *)(a4))->v))) {
                        break;
                    }
                    *(unsigned int *)(((int)stk + 8)) = (*(int *)((a4 + 0x1C)));
                    *(unsigned int *)(((int)stk + 12)) = (*(int *)((a4 + 0x20)));
                    if ((t17 != 1) && (t17 != 2)) {
                        *(unsigned int *)(((int)stk + 8)) = ((*(int *)((a4 + 0x1C))) + 0xFFFC0000);
                    } else {
                        *(unsigned int *)(((int)stk + 8)) = ((*(int *)((a4 + 0x1C))) + 0x40000);
                    }
                    if ((t17 & 0x2) != 0) {
                        *(unsigned int *)(((int)stk + 12)) = ((*(int *)((a4 + 0x20))) + 0x40000);
                    } else {
                        *(unsigned int *)(((int)stk + 12)) = ((*(int *)((a4 + 0x20))) + 0xFFFC0000);
                    }
                    *(unsigned int *)(((int)stk + 4)) = (t17 << 2);
                    *(int *)((int)stk + 0) = ((t17 << 2) + (0xB0 + a4));
                    *(unsigned int *)((((t17 << 2) + (0xB0 + a4)) + 0x0)) = (FUN_8c02038e((*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 12)))));
                    t34 = FUN_8c0211ba(((0xB0 + a4) + (*(int *)(((int)stk + 4)))), (0xA0 + a4));
                    if ((int)(signed char)t34 <= (int)0x1) {
                        t17 = (t17 + 0x1);
                        continue;
                    }
                    break;
                }
            }
            if ((*(signed char *)((a4 + 0xA0))) != 0) {
                (((struct o84_ushort *)(a4))->v) = 0x2;
            }
        }
    }
    t60 = *(signed char *)((a4 + 0x84));
    switch (t60) {
    case 0:
        (((struct o5C_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x5C))) | 0x4);
        (((struct o70_uint *)(a4))->v) = 0x8C4C9DC0;
        (((struct o5D_uchar *)(a4))->v) = 0x9A;
        (((struct o5C_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x5C))) | 0x10);
        *(unsigned int *)(((int)stk + 8)) = 0x30000;
        *(unsigned int *)(((int)stk + 12)) = 0x0;
        *(unsigned short *)(((int)stk + 20)) = ((((struct o34_short *)(a4))->v));
        FUN_8c04b0d4((((int)stk + 4) + 0x4));
        *(unsigned int *)((a4 + 0x24)) = (*(int *)(((int)stk + 8)));
        *(unsigned int *)((a4 + 0x28)) = (*(int *)(((int)stk + 12)));
        (((struct o94_uint *)(a4))->v) = 0x0;
        (((struct o84_ushort *)(a4))->v) = 0x1;
        break;
    case 1:
        u83 = 64.0f;
        u83 = u83 + 192.0f * (((float)((((struct oA4_short *)(a4))->v)) / 50.0f));
        (((struct o64_ushort *)(a4))->v) = (int)u83;
        (((struct o62_ushort *)(a4))->v) = (int)u83;
        if (0.5f > ((float)((((struct oA4_short *)(a4))->v)) / 50.0f)) {
            (((struct oAA_ushort *)(a4))->v) = 0x1;
        }
        (((struct o94_uint *)(a4))->v) = (((((struct o94_int *)(a4))->v)) + 0x1);
        if ((int)((((struct o94_int *)(a4))->v)) >= (int)0x258) {
            (((struct o84_ushort *)(a4))->v) = 0x2;
        }
        break;
    case 2:
        if ((*(signed char *)((a4 + 0x85))) == 0) {
            FUN_8c052432((a4 + 0x1C));
            FUN_8c0210dc((0xB0 + a4), (0xA0 + a4));
            FUN_8c030a72((*(signed char *)((a4 + 0xA0))), (a4 + 0x1C));
            (((struct oC0_uint *)(a4))->v) = 0x1;
            (((struct o85_uchar *)(a4))->v) = 0x1;
        }
        t73 = FUN_8c0259c6((0xC4 + a4));
        if (t73 != 0) {
            *(unsigned short *)((a4 + 0x1A)) = 0x2;
        }
        break;
    }
    (((struct o5E_ushort *)(a4))->v) = (((int)((unsigned int)(*(int *)0x8C4176B0) / (unsigned int)0x3)) & 0x1);
    t118 = (*(signed char *)((a4 + 0xC0)));
    *(int *)((int)stk + 0) = t118;
    return (FUN_8c0259de((0xC4 + a4), (*(int *)((a4 + 0x1C))), (*(int *)((a4 + 0x20))), ((((struct o34_short *)(a4))->v)), t118));
}

int FUN_8c020e0c(int a4, int a5, int a6, int a7)
{
    int stk[10];

    register int v0_0;
    register int v0_3;
    register int v0_2;
    register int v0_1;
    register int v0_4;
    register int v0_5;
    v0_1 = a4;
    v0_2 = a5;
    v0_3 = a6;
    v0_4 = a7;
    v0_0 = (v0_1);
    if (((*(signed char *)((v0_1 + 0x0))) != 0)) goto L_8C020E26;
    L_8C0210AC:;
    v0_2 = (0x0);
    L_8C0210AE:;
    return v0_2;
    L_8C020E26:;
    if (!(((*(signed char *)((v0_0 + 0x0))) != 2))) goto L_8C020F46;
    if (((*(signed char *)((v0_0 + 0x1))) != 0)) goto L_8C020E50;
    v0_0 = *(signed char *)((v0_0 + 0x0));
    v0_1 = (v0_0);
    if (((int)v0_0 >= (int)0x3)) goto L_8C020E42;
    goto L_8C020F46;
    L_8C020F46:;
    v0_2 = (0x1);
    goto L_8C0210AE;
    L_8C020E42:;
    if (((int)v0_1 > (int)0x6)) goto L_8C020E4C;
    goto L_8C0210AC;
    L_8C020E4C:;
    goto L_8C020F46;
    L_8C020E50:;
    v0_1 = ((signed char)v0_2);
    if (((*(signed char *)((v0_0 + 0x0))) != 1)) goto L_8C020E88;
    if (((*(signed char *)((v0_0 + 0x1))) != v0_1)) goto L_8C020E62;
    goto L_8C0210AC;
    L_8C020E62:;
    v0_0 = (FUN_8c021a60((*(short *)((v0_0 + 0x2))), v0_0, v0_3, v0_4)) != 0;
    if (v0_0) goto L_8C020E74;
    goto L_8C0210AC;
    L_8C020E74:;
    v0_2 = (0x4);
    goto L_8C0210AE;
    L_8C020E88:;
    v0_2 = (0x8C012770);
    v0_2 = (0x8C027F78);
    v0_3 = (0x0);
    if (((*(signed char *)((v0_0 + 0x0))) != 8)) goto L_8C020EC8;
    *(unsigned char *)((v0_0 + 0x0)) = v0_3;
    *(unsigned char *)((v0_0 + 0x1)) = v0_3;
    FUN_8c02033e(v0_0, ((int)stk + 0), (((int)stk + 0) + 0x4));
    FUN_8c012770(0x8C09EC60, (*(short *)(((int)stk + 0))), (*(short *)(((int)stk + 4))), 0x0);
    FUN_8c051496(0x6E);
    FUN_8c027f78(0xA, ((*(short *)(((int)stk + 0))) << 16), ((*(short *)(((int)stk + 4))) << 16));
    goto L_8C0210AC;
    L_8C020EC8:;
    v0_4 = (0xFFFFFFFE);
    if (((*(signed char *)((v0_0 + 0x0))) == 9)) goto L_8C020EF0;
    if (((*(signed char *)((v0_0 + 0x0))) == 10)) goto L_8C020EF0;
    v0_5 = *(signed char *)((v0_0 + 0x0));
    v0_2 = (v0_5);
    if ((v0_5 != 11)) goto L_8C020EE6;
    if ((v0_1 != -2)) goto L_8C020F46;
    L_8C020EF0:;
    *(unsigned char *)((v0_0 + 0x0)) = v0_3;
    *(unsigned char *)((v0_0 + 0x1)) = v0_3;
    FUN_8c02033e(v0_0, ((int)stk + 0), (((int)stk + 0) + 0x4));
    FUN_8c012770(0x8C09EC60, (*(short *)(((int)stk + 0))), (*(short *)(((int)stk + 4))), 0x0);
    *(unsigned int *)(((int)stk + 8)) = ((*(short *)(((int)stk + 0))) << 16);
    *(unsigned int *)(((int)stk + 12)) = ((*(short *)(((int)stk + 4))) << 16);
    *(unsigned char *)(((int)stk + 30)) = v0_4;
    *(unsigned short *)(((int)stk + 26)) = v0_3;
    FUN_8c02b592(0x0, (((int)stk + 0) + 0x8));
    v0_1 = (0xA);
    v0_2 = (((*(short *)(((int)stk + 0))) << 16));
    v0_3 = (((*(short *)(((int)stk + 4))) << 16));
    L_8C020F36:;
    FUN_8c027f78(v0_1, v0_2, v0_3);
    L_8C0210A8:;
    v0_2 = (0x2);
    goto L_8C0210AE;
    L_8C020EE6:;
    if ((v0_2 != 16)) goto L_8C020F4A;
    v0_2 = (v0_1);
    if ((v0_1 != -2)) goto L_8C020F3E;
    goto L_8C020EF0;
    L_8C020F3E:;
    if ((v0_2 == 1)) goto L_8C020F46;
    goto L_8C0210AC;
    L_8C020F4A:;
    v0_1 = *(signed char *)((v0_0 + 0x0));
    v0_2 = (v0_1);
    if ((v0_1 != 12)) goto L_8C020F98;
    *(unsigned char *)((v0_0 + 0x0)) = v0_3;
    *(unsigned char *)((v0_0 + 0x1)) = v0_3;
    FUN_8c02033e(v0_0, ((int)stk + 0), (((int)stk + 0) + 0x4));
    FUN_8c012770(0x8C09EC60, (*(short *)(((int)stk + 0))), (*(short *)(((int)stk + 4))), 0x0);
    *(unsigned int *)(((int)stk + 8)) = ((*(short *)(((int)stk + 0))) << 16);
    *(unsigned int *)(((int)stk + 12)) = ((*(short *)(((int)stk + 4))) << 16);
    *(unsigned char *)(((int)stk + 30)) = v0_4;
    *(unsigned short *)(((int)stk + 26)) = v0_3;
    FUN_8c02bffa(0x0, (((int)stk + 0) + 0x8));
    v0_1 = (0x14);
    v0_2 = (((*(short *)(((int)stk + 0))) << 16));
    v0_3 = (((*(short *)(((int)stk + 4))) << 16));
    goto L_8C020F36;
    L_8C020F98:;
    if ((v0_2 != 13)) goto L_8C020FE8;
    *(unsigned char *)((v0_0 + 0x0)) = v0_3;
    *(unsigned char *)((v0_0 + 0x1)) = v0_3;
    FUN_8c02033e(v0_0, ((int)stk + 0), (((int)stk + 0) + 0x4));
    FUN_8c012770(0x8C09EC60, (*(short *)(((int)stk + 0))), (*(short *)(((int)stk + 4))), 0x0);
    *(unsigned int *)(((int)stk + 8)) = ((*(short *)(((int)stk + 0))) << 16);
    *(unsigned int *)(((int)stk + 12)) = ((*(short *)(((int)stk + 4))) << 16);
    *(unsigned char *)(((int)stk + 30)) = v0_4;
    *(unsigned short *)(((int)stk + 26)) = v0_3;
    FUN_8c02c06e(0x0, (((int)stk + 0) + 0x8));
    FUN_8c027f78(0x32, ((*(short *)(((int)stk + 0))) << 16), ((*(short *)(((int)stk + 4))) << 16));
    goto L_8C0210A8;
    L_8C020FE8:;
    v0_1 = *(signed char *)((v0_0 + 0x0));
    v0_2 = (v0_1);
    if ((v0_1 != 15)) goto L_8C02105C;
    *(unsigned char *)((v0_0 + 0x0)) = v0_3;
    *(unsigned char *)((v0_0 + 0x1)) = v0_3;
    FUN_8c02033e(v0_0, ((int)stk + 0), (((int)stk + 0) + 0x4));
    FUN_8c012770(0x8C09EC60, (*(short *)(((int)stk + 0))), (*(short *)(((int)stk + 4))), 0x0);
    *(unsigned int *)(((int)stk + 8)) = ((*(short *)(((int)stk + 0))) << 16);
    *(unsigned int *)(((int)stk + 12)) = ((*(short *)(((int)stk + 4))) << 16);
    *(unsigned char *)(((int)stk + 30)) = v0_4;
    *(unsigned short *)(((int)stk + 26)) = v0_3;
    FUN_8c02c0a2(0x0, (((int)stk + 0) + 0x8));
    FUN_8c027f78(0x64, ((*(short *)(((int)stk + 0))) << 16), ((*(short *)(((int)stk + 4))) << 16));
    goto L_8C0210A8;
    L_8C02105C:;
    if ((v0_2 != 14)) goto L_8C0210AC;
    *(unsigned char *)((v0_0 + 0x0)) = v0_3;
    *(unsigned char *)((v0_0 + 0x1)) = v0_3;
    FUN_8c02033e(v0_0, ((int)stk + 0), (((int)stk + 0) + 0x4));
    FUN_8c012770(0x8C09EC60, (*(short *)(((int)stk + 0))), (*(short *)(((int)stk + 4))), 0x0);
    *(unsigned int *)(((int)stk + 8)) = ((*(short *)(((int)stk + 0))) << 16);
    *(unsigned int *)(((int)stk + 12)) = ((*(short *)(((int)stk + 4))) << 16);
    *(unsigned char *)(((int)stk + 30)) = v0_4;
    *(unsigned short *)(((int)stk + 26)) = v0_3;
    FUN_8c02c0d6(0x0, (((int)stk + 0) + 0x8));
    FUN_8c027f78(0x1F4, ((*(short *)(((int)stk + 0))) << 16), ((*(short *)(((int)stk + 4))) << 16));
    goto L_8C0210A8;
}
