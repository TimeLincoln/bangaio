/* Straight-line functions with calls and guards (batch gen_ds): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_int { char p[0x10]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o2B0_uint { char p[0x2B0]; unsigned int v; };
struct o2B8_int { char p[0x2B8]; int v; };
struct o2C0_int { char p[0x2C0]; int v; };
struct o2CC_int { char p[0x2CC]; int v; };
struct o2D0_int { char p[0x2D0]; int v; };
struct o2D4_int { char p[0x2D4]; int v; };
struct o2D4_uint { char p[0x2D4]; unsigned int v; };
struct o2E0_int { char p[0x2E0]; int v; };
struct o2E4_int { char p[0x2E4]; int v; };
struct o3A_short { char p[0x3A]; short v; };
struct o3A_ushort { char p[0x3A]; unsigned short v; };
struct o4_int { char p[0x4]; int v; };
struct o40_int { char p[0x40]; int v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o8_int { char p[0x8]; int v; };
struct oC_int { char p[0xC]; int v; };
int FUN_8c06c06c(int, int);
int FUN_8c06d21e(int, int);
int FUN_8c0776ac(int, int);
int FUN_8c084228(int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int gdFsReopenHn(int, int, int, int);
int gdFsReqRd32(int, int, int);
int kmFreeTexture(int);
int kmLoadTexture(int, int, int, int);
int kmLoadTexturePart(int, int, int, int);
int kmQueryFinishLastTextureDMA(void);
int game_memset(int, int, int);
int FUN_8c078254(int a4, int a5);
int FUN_8c08f058(int a4);
int gdFsDaReleaseG(int a4, int a5, int a6, int a7);

int FUN_8c078254(int a4, int a5)
{
    int stk[6];

    register int v0_5;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_6;
    register int v0_0;
    register int v0_4;
    register int v0_7;
    register int v0_8;
    v0_5 = a4;
    v0_2 = a5;
    *(unsigned int *)(((int)stk + 4)) = v0_5;
    v0_1 = FUN_8c084228(v0_2, (*(int *)((v0_5 + 0x4))), ((int)stk + 0));
    v0_0 = (v0_2);
    v0_5 = (v0_1);
    if (((int)v0_1 >= 0)) goto L_8C078280;
    v0_0 = (v0_5);
    L_8C078372:;
    return v0_0;
    L_8C078280:;
    v0_3 = *(int *)(((int)stk + 0));
    v0_4 = *(int *)((v0_0 + 0x18));
    *(unsigned int *)(((int)stk + 0)) = (v0_3 - 8);
    v0_1 = (v0_4);
    v0_5 = ((v0_3 - 8));
    v0_2 = (0x0);
    if (((int)(v0_3 - 8) <= (int)v0_4)) goto L_8C078294;
    *(unsigned int *)(((int)stk + 0)) = (v0_5 - v0_1);
    L_8C078298:;
    v0_6 = *(int *)0x8C4EEB50;
    v0_3 = (v0_2);
    v0_5 = (v0_6);
    v0_4 = (0x8C4EEB50);
    if (((unsigned int)v0_1 > (unsigned int)v0_6)) goto L_8C0782A6;
    v0_6 = (v0_1);
    L_8C0782A8:;
    v0_7 = *(int *)((v0_0 + 0x4));
    v0_2 = (0x8C4EEB4C);
    v0_5 = ((((unsigned int)v0_7 >> 16) & 0xFF00));
    v0_8 = (0x8C079DE0);
    if (((((unsigned int)v0_7 >> 16) & 0xFF00) == 0x1000)) goto L_8C078328;
    if ((v0_5 == 0x1100)) goto L_8C078328;
    if (((int)v0_1 <= 0)) goto L_8C078352;
    L_8C0782C4:;
    v0_5 = (int)(FUN_8c0776ac((*(int *)((v0_2 + 0x0))), v0_6)) < 0;
    if (v0_5) goto L_8C078364;
    FUN_8c06d21e((*(int *)((v0_2 + 0x0))), v0_6);
    kmLoadTexturePart((v0_0 + 0x4), (*(int *)((v0_2 + 0x0))), v0_3, v0_6);
    v0_7 = (unsigned int)(v0_1 - (v0_3 + v0_6)) >= (unsigned int)(*(int *)((v0_4 + 0x0)));
    v0_5 = (v0_1 - (v0_3 + v0_6));
    v0_3 = ((v0_3 + v0_6));
    v0_5 = v0_5;
    if (v0_7) goto L_8C0782F4;
    v0_6 = (v0_5);
    L_8C0782F4:;
    v0_5 = (kmQueryFinishLastTextureDMA()) != 0;
    if (v0_5) goto L_8C0782F4;
    if ((v0_3 != v0_1)) goto L_8C0782C4;
    L_8C078352:;
    if (((int)(*(int *)(((int)stk + 0))) <= 0)) goto L_8C078370;
    v0_1 = (int)(FUN_8c0776ac((*(int *)((v0_2 + 0x0))), (*(int *)(((int)stk + 0))))) >= 0;
    if (v0_1) goto L_8C078370;
    L_8C078364:;
    kmFreeTexture((v0_0 + 0x4));
    v0_0 = (0xFFFFFFFF);
    goto L_8C078372;
    L_8C078370:;
    v0_0 = (0x1);
    goto L_8C078372;
    L_8C078328:;
    v0_3 = (int)(FUN_8c0776ac((*(int *)((v0_2 + 0x0))), v0_1)) < 0;
    if (v0_3) goto L_8C078364;
    FUN_8c06d21e((*(int *)((v0_2 + 0x0))), v0_1);
    kmLoadTexture((v0_0 + 0x4), (*(int *)((v0_2 + 0x0))), 0x0, 0x0);
    L_8C07834A:;
    v0_1 = (kmQueryFinishLastTextureDMA()) != 0;
    if (v0_1) goto L_8C07834A;
    goto L_8C078352;
    L_8C0782A6:;
    v0_6 = (v0_5);
    goto L_8C0782A8;
    L_8C078294:;
    *(unsigned int *)(((int)stk + 0)) = v0_2;
    v0_1 = (v0_5);
    goto L_8C078298;
}

int FUN_8c08f058(int a4)
{
    register int t3;
    register int t4;
    register int t7;
    register int t8;
    register int t0;
    register int t1;
    register int t5;
    register int t10;
    int t9;
    register int t6;

    t0 = *(int *)0x8C0912F0;
    t1 = 0xD000001;
    if (t0 == 0) {
    } else {
        t1 = 0x7000103;
        if (a4 == 0) {
        } else {
            t3 = *(signed char *)((a4 + 0x0));
            t4 = *(int *)((t0 + 0x4));
            t0 = 0x7FFFFFFF;
            if (((((struct o2B8_int *)((((short)t3 * (short)0x350) + t4)))->v)) == 0) {
            } else {
                t5 = *(int *)((((((struct o2E0_int *)((((short)t3 * (short)0x350) + t4)))->v)) + 0x1C));
                t6 = *(int *)((((((struct o2E0_int *)((((short)t3 * (short)0x350) + t4)))->v)) + 0x20));
                t7 = (((struct o2CC_int *)((((short)t3 * (short)0x350) + t4)))->v);
                t8 = (((struct o2C0_int *)((((short)t3 * (short)0x350) + t4)))->v);
                t9 = (((struct o2D0_int *)((((short)t3 * (short)0x350) + t4)))->v);
                t10 = t9;
                if ((int)(t8 - t7) < (int)t9) {
                    t10 = (t8 - t7);
                }
                (((struct o2D4_uint *)((((short)t3 * (short)0x350) + t4)))->v) = t10;
                if ((int)((((struct o2D4_int *)((((short)t3 * (short)0x350) + t4)))->v)) > 0) {
                    gdFsReqRd32(((((struct o2B8_int *)((((short)t3 * (short)0x350) + t4)))->v)), ((((struct o2D4_int *)((((short)t3 * (short)0x350) + t4)))->v)), t5);
                    (((struct o2B0_uint *)((((short)t3 * (short)0x350) + t4)))->v) = 0x3;
                }
                if (((((struct o2D4_int *)((((short)t3 * (short)0x350) + t4)))->v)) != ((((struct o2D0_int *)((((short)t3 * (short)0x350) + t4)))->v))) {
                    t7 = (((struct o2D4_int *)((((short)t3 * (short)0x350) + t4)))->v);
                    t8 = (((struct o2D0_int *)((((short)t3 * (short)0x350) + t4)))->v);
                    t9 = (((struct o2E4_int *)((((short)t3 * (short)0x350) + t4)))->v);
                    if ((t9 != 1) && (t9 != 0)) {
                        if (t9 != 2) {
                        } else {
                            game_memset(((((((((struct o2D4_int *)((((short)t3 * (short)0x350) + t4)))->v)) << 8) << 2) << 1) + t5), 0x80, ((((t8 - t7) << 8) << 2) << 1));
                        }
                    } else {
                        game_memset(((((((((struct o2D4_int *)((((short)t3 * (short)0x350) + t4)))->v)) << 8) << 2) << 1) + t5), 0x0, ((((t8 - t7) << 8) << 2) << 1));
                    }
                    if (t6 == ((((t8 - t7) << 8) << 2) << 1)) {
                        (((struct o2B0_uint *)((((short)t3 * (short)0x350) + t4)))->v) = 0x7;
                    }
                }
                t0 = 0x0;
            }
            t1 = t0;
        }
    }
    if (t1 != 0) {
        FUN_8c06c06c(0x8C08F058, t1);
    }
    return t1;
}

int gdFsDaReleaseG(int a4, int a5, int a6, int a7)
{
    register int t3;
    int t2;
    register int t4;
    register int t1;
    register int t6;
    register int t8;
    register int t7;
    register int t5;

    t3 = gdFsReopenHn((*(int *)(((*(int *)0x8C091204) + 0x14))), 0x0, 0x0, 0x0);
    t4 = 0xFFFFFFF3;
    if (t3 != 0) {
        t5 = _builtin_get_imask();
        _builtin_set_imask(0xF);
        t6 = *(int *)0x8C091204;
        if ((((((struct o3A_short *)(t6))->v)) != 0) && (t4 = (((struct o10_int *)0x8C4DB9D4)->v), t1 = (((struct o14_int *)0x8C4DB9D4)->v), t4 != t1)) {
            (((struct o3A_ushort *)(t6))->v) = 0x0;
        }
        t4 = *(int *)0x8C091204;
        if ((((((struct o3A_short *)(t4))->v)) != 0) && (t2 = *(int *)((t4 + 0x2C)), (int)t2 >= (int)0x10001)) {
            t1 = (((struct o8_int *)0x8C4DB9D4)->v);
            t2 = (((struct oC_int *)0x8C4DB9D4)->v);
            t6 = (((struct o4_int *)0x8C4DB9D4)->v);
            if (((((struct o0_int *)0x8C4DB9D4)->v)) == 1) {
                t7 = (*(int *)(((*(int *)((t4 + 0xC))) + 0x28)));
            } else {
                t7 = (*(int *)(((*(int *)((t4 + 0xC))) + 0x2C)));
            }
            t8 = ((int (*)(int, int, int, int))(t7))(t6, t1, t2, a7);
            if (t8 != 0) {
                *(unsigned int *)((t3 + 0x3C)) = t8;
                (((struct o50_ushort *)(t3))->v) = 0x4;
                *(unsigned int *)((t3 + 0x4)) = 0x8C4DB9E4;
                (((struct o48_ushort *)(t3))->v) = 0x8;
                *(unsigned int *)(((*(int *)((t3 + 0x0))) + 0x1C)) = t3;
                t1 = ((int (*)(void))(((((struct o40_int *)((*(int *)(((*(int *)0x8C091204) + 0xC)))))->v))))();
            }
            t1 = t8;
        } else {
            t2 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t4 + 0xC))) + 0x34)))))(a4, a5, a6, a7);
            if (t2 != 0) {
                *(unsigned int *)((t3 + 0x3C)) = t2;
                (((struct o50_ushort *)(t3))->v) = 0x4;
                (((struct o48_ushort *)(t3))->v) = 0x6;
                *(unsigned int *)(((*(int *)((t3 + 0x0))) + 0x1C)) = t3;
                t4 = ((int (*)(void))(((((struct o40_int *)((*(int *)(((*(int *)0x8C091204) + 0xC)))))->v))))();
            }
            t1 = t2;
        }
        _builtin_set_imask(t5);
        t4 = 0x0;
        if (t1 == 0) {
            return 0xFFFFFFF3;
        }
    }
    return t4;
}
