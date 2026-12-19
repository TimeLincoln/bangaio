/* Straight-line functions with calls and guards (batch gen_ci): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10B4_int { char p[0x10B4]; int v; };
struct o10C4_int { char p[0x10C4]; int v; };
struct o10CC_int { char p[0x10CC]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o8_int { char p[0x8]; int v; };
struct oC_int { char p[0xC]; int v; };
struct oFCC_int { char p[0xFCC]; int v; };
struct oFCC_uint { char p[0xFCC]; unsigned int v; };
struct oFD8_int { char p[0xFD8]; int v; };
struct oFD8_uint { char p[0xFD8]; unsigned int v; };
struct oFDC_int { char p[0xFDC]; int v; };
struct oFDC_uint { char p[0xFDC]; unsigned int v; };
struct oFE0_int { char p[0xFE0]; int v; };
struct oFE0_uint { char p[0xFE0]; unsigned int v; };
int FUN_8c074b94(int, int, int);
int gdFsGetErrStat(int);
int gdFsGetStat(int);
int gdFsRead(int, int, int);
int gdFsSeek(int, int, int);
int mpdrv_insertnop(int);
int mpdrv_v2p(int);
int mpdrv_setcmd(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0776ac(int a4, int a5);

int mpdrv_setcmd(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[8];
    register int t24;
    register int t70;
    int t3;
    register int t4;
    register int t41;
    register int t51;
    register int t52;
    register int t19;
    register int t39;
    register int t40;
    register int t49;
    register int t50;
    register int t71;
    register int t72;
    register int t83;
    register int t84;
    register int t85;
    register int t62;
    register int t0;
    register int t25;
    register int t26;
    register int t32;
    register int t33;
    register int t43;
    register int t54;
    register int t101;
    register int t104;
    register int t106;
    register int t107;
    register int t117;
    register int t22;
    register int t42;
    register int t86;
    register int t105;
    int t7;
    register int t6;
    register int t8;
    register int t9;

    *(unsigned char *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 28)) = a6;
    t0 = *(int *)0x8C4FBF28;
    t117 = 0xFFFFFFFF;
    if ((*(signed char *)((((t0 + 0x28) + (a4 * 0x2C)) + 0x6))) != 0) {
    } else {
        *(unsigned char *)((((t0 + 0x28) + (a4 * 0x2C)) + 0x6)) = (*(signed char *)(((int)stk + 8)));
        *(unsigned int *)(((int)stk + 12)) = ((a7 + a9) + 0x3);
        t3 = *(signed char *)((a4 + 0x8C090B8C));
        (((struct o10_uchar *)(((int)stk + 4)))->v) = t3;
        *(unsigned int *)(((int)stk + 16)) = (unsigned char)(0xC0 & t3);
        *(unsigned int *)(((int)stk + 4)) = (((int)(unsigned char)(0xC0 & t3) >> 6) & 0x3);
        t4 = *(int *)0x8C4FBF28;
        if (((int)((((struct o10CC_int *)(t4))->v)) > 0) && ((t6 = (((struct oFD8_int *)(t4))->v), (int)t6 > 0) && (t7 = (((struct oFCC_int *)(t4))->v), t8 = *(int *)((t7 + 0x0)), t9 = *(int *)(((int)stk + 4)), t9 == (0x3 & (short)((unsigned int)t8 >> 16))))) {
            mpdrv_insertnop(((((struct o10CC_int *)(t4))->v)));
        }
        t19 = *(int *)0x8C4FBF28;
        (((struct oFCC_uint *)(t19))->v) = (((((struct oFCC_int *)(t19))->v)) + (((((struct oFD8_int *)(t19))->v)) << 2));
        t22 = *(int *)(((int)stk + 4));
        t24 = (((struct oFCC_int *)((*(int *)0x8C4FBF28)))->v);
        *(unsigned int *)(((int)stk + 24)) = (unsigned char)(a7 + a9);
        *(unsigned int *)((t24 + 0x0)) = ((t22 << 16) | (unsigned char)(a7 + a9));
        *(int *)((int)stk + 0) = (t24 + 0x4);
        t25 = *(int *)0x8C4FBF28;
        t26 = (((struct o10B4_int *)(t25))->v);
        *(unsigned int *)(((t24 + 0x4) + 0x0)) = (mpdrv_v2p((*(int *)(((a4 << 2) + ((t25 + 0xFE8) + (((((t26 << 1) + t26) << 2) << 2) << 1)))))));
        t32 = *(int *)(((int)stk + 28));
        *(unsigned int *)(((int)stk + 4)) = (unsigned char)(*(signed char *)(((int)stk + 8)));
        t33 = *(signed char *)(((int)stk + 20));
        if (((((struct o10C4_int *)((*(int *)0x8C4FBF28)))->v)) == 1) {
            *(unsigned int *)((((t24 + 0x4) + 0x4) + 0x0)) = (((((((*(int *)(((int)stk + 4))) << 16) << 8) & 0xFF000000) | (((unsigned char)t33 << 16) & 0xFF0000)) | (((*(int *)(((int)stk + 16))) << 8) & 0xFF00)) | (*(int *)(((int)stk + 24))));
            t43 = (((t24 + 0x4) + 0x4) + 0x4);
            if ((int)a7 > 0) {
                t39 = t32;
                t40 = 0x0;
                t41 = (((t24 + 0x4) + 0x4) + 0x4);
                for (;;) {
                    t42 = *(int *)((t39 + 0x0));
                    t39 = (t39 + 0x4);
                    t40 = (t40 + 0x1);
                    *(unsigned int *)((t41 + 0x0)) = t42;
                    t41 = (t41 + 0x4);
                    if ((int)t40 >= (int)a7) {
                        break;
                    }
                }
                t43 = t41;
            }
            t62 = t43;
        } else {
            *(unsigned int *)((((t24 + 0x4) + 0x4) + 0x0)) = ((((((*(int *)(((int)stk + 16))) << 16) & 0xFF0000) | (((unsigned char)t33 << 8) & 0xFF00)) | ((((a7 + a9) << 16) << 8) & 0xFF000000)) | (*(int *)(((int)stk + 4))));
            t54 = (((t24 + 0x4) + 0x4) + 0x4);
            if ((int)a7 > 0) {
                t49 = t32;
                t50 = 0x0;
                t51 = (((t24 + 0x4) + 0x4) + 0x4);
                for (;;) {
                    t52 = *(int *)((t49 + 0x0));
                    t49 = (t49 + 0x4);
                    t50 = (t50 + 0x1);
                    *(unsigned int *)((t51 + 0x0)) = ((((((t52 << 16) << 8) & 0xFF000000) | ((t52 << 8) & 0xFF0000)) | (((int)t52 >> 8) & 0xFF00)) | (unsigned char)(signed char)((unsigned int)((unsigned int)t52 >> 16) >> 8));
                    t51 = (t51 + 0x4);
                    if ((int)t50 >= (int)a7) {
                        break;
                    }
                }
                t54 = t51;
            }
            t62 = t54;
        }
        if (((((struct o10C4_int *)((*(int *)0x8C4FBF28)))->v)) == 1) {
            if ((int)a9 > 0) {
                t70 = a8;
                t71 = 0x0;
                t72 = t62;
                for (;;) {
                    t71 = (t71 + 0x1);
                    *(unsigned int *)((t72 + 0x0)) = ((((((*(signed char *)((t70 + 0x1))) << 16) & 0xFF0000) | (((*(signed char *)((t70 + 0x2))) << 8) & 0xFF00)) | ((((*(signed char *)((t70 + 0x0))) << 16) << 8) & 0xFF000000)) | (unsigned char)(*(signed char *)((t70 + 0x3))));
                    t72 = (t72 + 0x4);
                    t70 = (t70 + 0x4);
                    if ((int)t71 >= (int)a9) {
                        break;
                    }
                }
            }
        } else {
            if ((int)a9 > 0) {
                t83 = 0x0;
                t84 = a8;
                t85 = t62;
                for (;;) {
                    t86 = *(int *)((t84 + 0x0));
                    t84 = (t84 + 0x4);
                    t83 = (t83 + 0x1);
                    *(unsigned int *)((t85 + 0x0)) = t86;
                    t85 = (t85 + 0x4);
                    if ((int)t83 >= (int)a9) {
                        break;
                    }
                }
            }
        }
        (((struct oFD8_uint *)((*(int *)0x8C4FBF28)))->v) = (*(int *)(((int)stk + 12)));
        t101 = *(int *)0x8C4FBF28;
        (((struct oFDC_uint *)(t101))->v) = (((((struct oFDC_int *)(t101))->v)) + ((*(int *)(((int)stk + 12))) << 2));
        t104 = *(int *)0x8C4FBF28;
        t105 = *(int *)0x8C4FBF28;
        t106 = (((struct oFE0_int *)(t104))->v);
        (((struct oFE0_uint *)(t104))->v) = (t106 + 0x1);
        *(unsigned int *)((((t105 + 0x28) + (a4 * 0x2C)) + 0x18)) = ((t106 + 0x1) - 1);
        t107 = *(int *)0x8C4FBF28;
        (((struct oFE0_uint *)(t107))->v) = (((((struct oFE0_int *)(t107))->v)) & 0x7FFFFFFF);
        if (((((struct oFE0_int *)((*(int *)0x8C4FBF28)))->v)) == 0) {
            (((struct oFE0_uint *)((*(int *)0x8C4FBF28)))->v) = 0x1;
        }
        return (*(int *)(((((*(int *)0x8C4FBF28) + 0x28) + (a4 * 0x2C)) + 0x18)));
    }
    return t117;
}

int FUN_8c0776ac(int a4, int a5)
{
    int stk[4];

    register int v0_6;
    register int v0_7;
    register int v0_1;
    register int v0_8;
    register int v0_3;
    register int v0_0;
    register int v0_2;
    register int v0_4;
    register int v0_9;
    register int v0_5;
    register int v0_10;
    v0_7 = a4;
    v0_8 = a5;
    *(unsigned int *)(((int)stk + 8)) = v0_7;
    *(unsigned int *)(((int)stk + 0)) = v0_8;
    v0_1 = (0x8C4EEB2C);
    if ((v0_8 == 0)) goto L_8C077720;
    v0_2 = (((struct o18_int *)0x8C0914E0)->v);
    v0_0 = (0x8C0914F8);
    v0_7 = (v0_2);
    if (((unsigned int)((((struct o14_int *)0x8C0914E0)->v)) < (unsigned int)((*(int *)(((int)stk + 0))) + v0_2))) goto L_8C077720;
    v0_6 = (((struct o4_int *)0x8C0914E0)->v);
    v0_9 = (int)((int)v0_7 / (int)v0_6);
    v0_10 = (((struct o8_int *)0x8C0914E0)->v);
    v0_2 = (0x8C0914E4);
    v0_3 = (v0_9);
    v0_4 = (0x8C4EF568);
    v0_8 = (v0_10);
    v0_5 = (0x8C0914EC);
    v0_6 = ((v0_7 - (v0_6 * v0_9)));
    if ((v0_9 != ((int)((int)((((struct oC_int *)0x8C0914E0)->v)) / (int)v0_10)))) goto L_8C07770E;
    if ((((((struct o20_int *)0x8C0914E0)->v)) != 0)) goto L_8C077796;
    L_8C07770E:;
    v0_7 = (gdFsSeek((*(int *)((v0_4 + 0x0))), (v0_3 * v0_8), 0x0)) == 0;
    v0_3 = ((v0_3 * v0_8));
    if (!(v0_7)) goto L_8C077720;
    v0_7 = (gdFsRead((*(int *)((v0_4 + 0x0))), ((((struct o8_int *)0x8C0914E0)->v)), ((((struct o0_int *)0x8C0914E0)->v)))) == 0;
    if (v0_7) goto L_8C077794;
    *(unsigned int *)((v0_1 + 0xC)) = (gdFsGetStat((*(int *)((v0_4 + 0x0)))));
    *(unsigned int *)((v0_1 + 0x10)) = (gdFsGetErrStat((*(int *)((v0_4 + 0x0)))));
    *(unsigned int *)((v0_1 + 0x8)) = 0x5;
    goto L_8C077892;
    L_8C077720:;
    *(unsigned int *)((v0_1 + 0x8)) = 0x5;
    L_8C077892:;
    v0_0 = (0xFFFFFFFF);
    L_8C0778D0:;
    return v0_0;
    L_8C077794:;
    *(unsigned int *)((v0_5 + 0x0)) = v0_3;
    L_8C077796:;
    v0_3 = (0x8C0914FC);
    if ((v0_6 == ((((struct o1C_int *)0x8C0914E0)->v)))) goto L_8C0777A0;
    *(unsigned int *)((v0_3 + 0x0)) = v0_6;
    L_8C0777A0:;
    v0_6 = *(int *)((v0_2 + 0x0));
    v0_8 = *(int *)((v0_3 + 0x0));
    (((struct o20_uint *)0x8C0914E0)->v) = (v0_6 - v0_8);
    v0_7 = ((v0_6 - v0_8));
    if (((unsigned int)(v0_6 - v0_8) < (unsigned int)(*(int *)(((int)stk + 0))))) goto L_8C0777DC;
    v0_1 = *(int *)(((int)stk + 0));
    FUN_8c074b94((*(int *)(((int)stk + 8))), (((((struct o0_int *)0x8C0914E0)->v)) + (*(int *)((v0_3 + 0x0)))), v0_1);
    *(unsigned int *)((v0_3 + 0x0)) = ((*(int *)((v0_3 + 0x0))) + v0_1);
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) + v0_1);
    (((struct o20_uint *)0x8C0914E0)->v) = ((*(int *)((v0_2 + 0x0))) - (*(int *)((v0_3 + 0x0))));
    v0_1 = (v0_1);
    L_8C0778CE:;
    v0_0 = (0x1);
    goto L_8C0778D0;
    L_8C0777DC:;
    v0_6 = (0x0);
    if ((v0_7 == 0)) goto L_8C0777FC;
    FUN_8c074b94((*(int *)(((int)stk + 8))), (((((struct o0_int *)0x8C0914E0)->v)) + (*(int *)((v0_3 + 0x0)))), v0_7);
    v0_6 = (((struct o20_int *)0x8C0914E0)->v);
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) + v0_6);
    v0_6 = (v0_6);
    L_8C0777FC:;
    if (((unsigned int)(*(int *)(((int)stk + 0))) <= (unsigned int)v0_6)) goto L_8C0778CE;
    L_8C077802:;
    v0_9 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 12)) = ((((struct o8_int *)0x8C0914E0)->v));
    v0_7 = ((*(int *)((v0_4 + 0x0))));
    v0_8 = ((v0_9 - v0_6));
    if (((unsigned int)(v0_9 - v0_6) <= (unsigned int)(*(int *)((v0_2 + 0x0))))) goto L_8C07786E;
    *(unsigned int *)(((int)stk + 4)) = ((int)((unsigned int)v0_8 / (unsigned int)(*(int *)((v0_2 + 0x0)))));
    v0_7 = (gdFsRead(v0_7, ((*(int *)(((int)stk + 12))) * (*(int *)(((int)stk + 4)))), ((*(int *)(((int)stk + 8))) + v0_6))) == 0;
    if (v0_7) goto L_8C077848;
    *(unsigned int *)((v0_1 + 0xC)) = (gdFsGetStat((*(int *)((v0_4 + 0x0)))));
    *(unsigned int *)((v0_1 + 0x10)) = (gdFsGetErrStat((*(int *)((v0_4 + 0x0)))));
    *(unsigned int *)((v0_1 + 0x8)) = 0x5;
    goto L_8C077892;
    L_8C077848:;
    v0_7 = *(int *)((v0_2 + 0x0));
    v0_8 = *(int *)(((int)stk + 4));
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) + (v0_7 * v0_8));
    *(unsigned int *)((v0_5 + 0x0)) = ((*(int *)((v0_5 + 0x0))) + (((((struct o8_int *)0x8C0914E0)->v)) * (*(int *)(((int)stk + 4)))));
    *(unsigned int *)((v0_3 + 0x0)) = 0x0;
    v0_6 = ((v0_6 + (v0_7 * v0_8)));
    L_8C0778C8:;
    if (((unsigned int)(*(int *)(((int)stk + 0))) > (unsigned int)v0_6)) goto L_8C077802;
    goto L_8C0778CE;
    L_8C07786E:;
    *(unsigned int *)(((int)stk + 4)) = v0_8;
    v0_7 = (gdFsRead(v0_7, (*(int *)(((int)stk + 12))), ((((struct o0_int *)0x8C0914E0)->v)))) == 0;
    if (v0_7) goto L_8C077896;
    *(unsigned int *)((v0_1 + 0xC)) = (gdFsGetStat((*(int *)((v0_4 + 0x0)))));
    *(unsigned int *)((v0_1 + 0x10)) = (gdFsGetErrStat((*(int *)((v0_4 + 0x0)))));
    *(unsigned int *)((v0_1 + 0x8)) = 0x5;
    goto L_8C077892;
    L_8C077896:;
    FUN_8c074b94(((*(int *)(((int)stk + 8))) + v0_6), ((((struct o0_int *)0x8C0914E0)->v)), (*(int *)(((int)stk + 4))));
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) + (*(int *)(((int)stk + 4))));
    *(unsigned int *)((v0_5 + 0x0)) = ((*(int *)((v0_5 + 0x0))) + ((((struct o8_int *)0x8C0914E0)->v)));
    v0_7 = *(int *)(((int)stk + 4));
    *(unsigned int *)((v0_3 + 0x0)) = v0_7;
    (((struct o20_uint *)0x8C0914E0)->v) = ((*(int *)((v0_2 + 0x0))) - v0_7);
    v0_6 = ((v0_6 + (*(int *)(((int)stk + 4)))));
    goto L_8C0778C8;
}
