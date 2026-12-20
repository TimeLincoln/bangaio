/* Straight-line functions with calls and guards (batch gen_fn): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o10B4_int { char p[0x10B4]; int v; };
struct o10C0_int { char p[0x10C0]; int v; };
struct o10D0_int { char p[0x10D0]; int v; };
struct o10F4_int { char p[0x10F4]; int v; };
struct o40_int { char p[0x40]; int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_short { char p[0x48]; short v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o4C_short { char p[0x4C]; short v; };
struct o4E_short { char p[0x4E]; short v; };
struct o50_short { char p[0x50]; short v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct oFC0_uint { char p[0xFC0]; unsigned int v; };
struct oFC4_int { char p[0xFC4]; int v; };
struct oFC4_uint { char p[0xFC4]; unsigned int v; };
struct oFC8_int { char p[0xFC8]; int v; };
struct oFC8_uint { char p[0xFC8]; unsigned int v; };
int FUN_8c06c7c8(int, int, int);
int FUN_8c06c870(int, int, int);
int FUN_8c06c8bc(int, int);
int FUN_8c074268(int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int fmMngExecServer(void);
int fmMngFormat(int);
int fmMngInit(int, int, int);
int fmMngRead(int, int);
int fmMngWrite(int, int);
int game_free(int);
int gdFsGetLE4(int);
int gdFsMemcpy(int, int, int);
int gdFsReadWG(int, int, int);
int gdFsWaitCompleteReq(int);
int mpdrv_init_globals(void);
int mpdrv_make_exdevicedata(int, int, int, int, int);
int mpdrv_make_rootdevicedata(int, int, int, int);
int mpdrv_set_dreq_ns(int);
int mpdrv_set_end_ns(void);
int syTmrDiffCount(int, int);
int syTmrGetCount(void);
int gdFsStopRd(int a4, int a5, int a6, int a7);
int syMalloc_default_realloc(int a4, int a5);
int gdFsSearchPath(int a4, int a5, int a6, int a7);
int mpdrv_make_devicedata(int a4, int a5);
int mpdrv_init(int a4, int a5, int a6);
int gdFsReqRd32(int a4, int a5, int a6);
int syBtCfgSet(int a4, int a5, int a6);
int gdFsReqGdRd(int a4, int a5, int a6, int a7);
int gdFsGetDirEnt(int a4, int a5, int a6, int a7);
int gdFsTrans32(int a4, int a5, int a6, int a7);
int mpdrv_exit(void);
void syMalloc_default_free(int a4, int a5, int a6);

int gdFsStopRd(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t2;
    register int t1;
    register int t3;
    int t4;
    int t5;
    register int t6;

    t1 = 0xFFFFFFF6;
    if ((a4 != 0) && (t0 = (((struct o4C_short *)(a4))->v), t0 != 0)) {
        t0 = (((struct o50_short *)(a4))->v);
        if ((t0 != 2) && (t0 != 4)) {
            (((struct o50_ushort *)(a4))->v) = 0x0;
            t0 = 0x0;
        } else {
            t2 = 0xFFFFFFF3;
            if ((*(int *)(((*(int *)((a4 + 0x0))) + 0x1C))) != a4) {
            } else {
                t3 = syTmrGetCount();
                for (;;) {
                    if (((((struct o40_int *)(a4))->v)) == 1) {
                        t4 = syTmrGetCount();
                        for (;;) {
                            t5 = syTmrGetCount();
                            t6 = syTmrDiffCount(t4, t5);
                            if ((unsigned int)t6 >= (unsigned int)0x61B) {
                                break;
                            }
                        }
                        t4 = _builtin_get_imask();
                        _builtin_set_imask(0xF);
                        t5 = (((struct o50_short *)(a4))->v);
                        if ((t5 != 2) && (t5 != 4)) {
                            (((struct o50_ushort *)(a4))->v) = 0x0;
                            _builtin_set_imask(t4);
                            return 0x0;
                        }
                        if ((*(int *)(((*(int *)((a4 + 0x0))) + 0x1C))) != a4) {
                            _builtin_set_imask(t4);
                            return 0xFFFFFFF3;
                        }
                        t5 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)(((*(int *)((a4 + 0x0))) + 0xC))) + 0x14)))))((*(int *)((a4 + 0x3C))), 0xFFFFFFF3, a6, a7);
                        (((struct o48_ushort *)(a4))->v) = 0x3;
                        _builtin_set_imask(t4);
                        return (gdFsWaitCompleteReq(a4));
                    }
                    t4 = (((struct o50_short *)(a4))->v);
                    if ((t4 != 2) && (t4 != 4)) {
                        break;
                    }
                    t4 = syTmrGetCount();
                    t5 = syTmrDiffCount(t3, t4);
                    if ((unsigned int)t5 > (unsigned int)0xEE6B28) {
                        return 0xFFFFFFEB;
                    }
                    t4 = ((int (*)(int, int, int, int))(((((struct o48_int *)((*(int *)(((*(int *)((a4 + 0x0))) + 0x3C)))))->v))))(t5, 0xEE6B28, a6, a7);
                }
                (((struct o50_ushort *)(a4))->v) = 0x0;
                t2 = 0x0;
            }
            t0 = t2;
        }
        return t0;
    }
    return t1;
}

int syMalloc_default_realloc(int a4, int a5)
{
    register int t3;
    register int t2;
    register int t5;
    register int t1;
    register int t4;
    register int t6;
    register int t7;
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = (((unsigned int)((unsigned int)((unsigned int)(a5 + 0x1F) >> 2) >> 2) >> 1) + 0x1);
    if ((unsigned int)(((unsigned int)((unsigned int)((unsigned int)(a5 + 0x1F) >> 2) >> 2) >> 1) + 0x1) <= (unsigned int)(*(int *)(((a4 - 32) + 0x4)))) {
    } else {
        t1 = (*(int *)(((a4 - 32) + 0x4)));
    }
    game_free(a4);
    t2 = *(int *)0x8C4DBF94;
    t3 = (*(int *)((t2 + 0x0)));
    t4 = t2;
    for (;;) {
        if ((unsigned int)(*(int *)((t3 + 0x4))) >= (unsigned int)(((unsigned int)((unsigned int)((unsigned int)(a5 + 0x1F) >> 2) >> 2) >> 1) + 0x1)) {
            break;
        }
        if (t3 == t2) {
            _builtin_set_imask((unsigned short)t0);
            return 0x0;
        }
        t4 = t3;
        t3 = (*(int *)((t3 + 0x0)));
    }
    t2 = *(int *)((t3 + 0x4));
    if (t2 == (((unsigned int)((unsigned int)((unsigned int)(a5 + 0x1F) >> 2) >> 2) >> 1) + 0x1)) {
        *(unsigned int *)((t4 + 0x0)) = (*(int *)((t3 + 0x0)));
        t5 = t3;
    } else {
        *(unsigned int *)((t3 + 0x4)) = (t2 - (((unsigned int)((unsigned int)((unsigned int)(a5 + 0x1F) >> 2) >> 2) >> 1) + 0x1));
        t5 = (t3 + ((((t2 - (((unsigned int)((unsigned int)((unsigned int)(a5 + 0x1F) >> 2) >> 2) >> 1) + 0x1)) << 2) << 2) << 1));
    }
    if (a4 != (t5 + 0x20)) {
        if ((unsigned int)a4 < (unsigned int)(t5 + 0x20)) {
            if ((unsigned int)(((((t1 << 2) << 2) << 1) + t5) + 0x20) > (unsigned int)(t5 + 0x20)) {
                t2 = (((((t1 << 2) << 2) << 1) + t5) + 0x20);
                t3 = a4;
                for (;;) {
                    t6 = t3;
                    t3 = (t3 - 32);
                    t7 = t2;
                    t2 = (t2 - 32);
                    { struct mv8 { int w[8]; }; *(struct mv8 *)(t7) = *(struct mv8 *)(t6); }
                    if ((unsigned int)t2 <= (unsigned int)(t5 + 0x20)) {
                        break;
                    }
                }
            }
        } else {
            if (((unsigned int)a4 > (unsigned int)(t5 + 0x20)) && ((unsigned int)(t5 + 0x20) < (unsigned int)(((((t1 << 2) << 2) << 1) + t5) + 0x20))) {
                t2 = (t5 + 0x20);
                t3 = a4;
                for (;;) {
                    t6 = t3;
                    t3 = (t3 + 0x20);
                    t7 = t2;
                    t2 = (t2 + 0x20);
                    { struct mv8 { int w[8]; }; *(struct mv8 *)(t7) = *(struct mv8 *)(t6); }
                    if ((unsigned int)t2 >= (unsigned int)(((((t1 << 2) << 2) << 1) + t5) + 0x20)) {
                        break;
                    }
                }
            }
        }
    }
    *(unsigned int *)((t5 + 0x4)) = (((unsigned int)((unsigned int)((unsigned int)(a5 + 0x1F) >> 2) >> 2) >> 1) + 0x1);
    *(unsigned int *)0x8C4DBF94 = t4;
    _builtin_set_imask((unsigned short)t0);
    return (t5 + 0x20);
}

int gdFsSearchPath(int a4, int a5, int a6, int a7)
{
    int stk[6];

    int R8;
    register int v0_6;
    register int v0_4;
    register int v0_5;
    register int v0_3;
    register int v0_7;
    register int v0_1;
    register int v0_0;
    register int v0_2;
    v0_5 = a4;
    v0_1 = a5;
    v0_0 = a6;
    v0_3 = a7;
    *(unsigned int *)(((int)stk + 8)) = v0_1;
    *(unsigned int *)(((int)stk + 16)) = v0_0;
    *(unsigned int *)(((int)stk + 20)) = 0x1;
    *(unsigned int *)(((int)stk + 12)) = 0x0;
    *(unsigned int *)(((int)stk + 0)) = (0x800 + v0_5);
    v0_1 = (0x0);
    v0_2 = (0x1);
    v0_3 = ((v0_3 + 0x1));
    v0_4 = ((0x800 + v0_5));
    R8 = (0x1);
    v0_5 = (v0_5);
    L_8C06CAC0:;
    v0_6 = (v0_4);
    if (((unsigned int)v0_4 >= (unsigned int)(*(int *)(((int)stk + 0))))) goto L_8C06CADE;
    if (((unsigned int)((((unsigned char)(*(signed char *)((v0_6 + 0x0))) + ((unsigned char)(*(signed char *)((v0_6 + 0x0))) & 0x1)) + 0x8) + v0_4) < (unsigned int)(*(int *)(((int)stk + 0))))) goto L_8C06CB08;
    L_8C06CADE:;
    gdFsMemcpy(v0_4, (v0_5 - ((v0_5 - v0_4) + 0x800)), ((v0_5 - v0_4) + 0x800));
    v0_7 = (gdFsReadWG((*(int *)(((int)stk + 8))), 0x1, v0_5)) != 0;
    v0_6 = ((v0_5 - ((v0_5 - v0_4) + 0x800)));
    if (v0_7) goto L_8C06CB7C;
    *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x1);
    v0_4 = (v0_6);
    L_8C06CB08:;
    gdFsMemcpy((v0_6 + 0x6), (((int)stk + 0) + 0x4), 0x2);
    if (((unsigned short)(*(short *)(((int)stk + 4))) != (*(int *)(((int)stk + 20))))) goto L_8C06CB60;
    if ((v0_2 == 1)) goto L_8C06CB3A;
    if (((unsigned char)(*(signed char *)((v0_6 + 0x0))) != v0_1)) goto L_8C06CB60;
    v0_7 = (FUN_8c06c7c8((v0_6 + 0x8), v0_3, v0_1)) == 0;
    if (v0_7) goto L_8C06CB60;
    L_8C06CB3A:;
    *(unsigned int *)(((int)stk + 20)) = v0_2;
    v0_7 = (*(signed char *)(((v0_3 + v0_1) + 0x0))) != 0;
    v0_3 = ((v0_3 + v0_1));
    if (v0_7) goto L_8C06CB50;
    v0_0 = ((gdFsGetLE4((v0_6 + 0x2))));
    L_8C06CB7E:;
    return v0_0;
    L_8C06CB50:;
    if ((v0_2 == 1)) goto L_8C06CB58;
    v0_3 = ((v0_3 + 0x1));
    L_8C06CB58:;
    v0_1 = ((FUN_8c06c870(v0_3, 0x8C09053C, v0_0)));
    L_8C06CB60:;
    v0_6 = *(signed char *)((v0_6 + 0x0));
    v0_7 = *(int *)(((int)stk + 12));
    *(unsigned int *)(((int)stk + 12)) = (v0_7 + ((((unsigned char)v0_6 & R8) + (unsigned char)v0_6) + 0x8));
    v0_2 = ((v0_2 + 0x1));
    v0_4 = ((v0_4 + ((((unsigned char)v0_6 & R8) + (unsigned char)v0_6) + 0x8)));
    if (((int)(v0_7 + ((((unsigned char)v0_6 & R8) + (unsigned char)v0_6) + 0x8)) < (int)(*(int *)(((int)stk + 16))))) goto L_8C06CAC0;
    L_8C06CB7C:;
    v0_0 = (0x0);
    goto L_8C06CB7E;
}

int mpdrv_make_devicedata(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t0;
    register int t5;

    t0 = *(int *)0x8C4FBF28;
    t1 = *(int *)0x8C4FBF28;
    t2 = *(int *)0x8C4FBF28;
    t3 = *(int *)0x8C4FBF28;
    t4 = (((struct o10B4_int *)(t3))->v);
    t5 = *(int *)(((a4 << 2) + ((t3 + 0xFE8) + (((((((-t4) + 0x1) << 1) + ((-t4) + 0x1)) << 2) << 2) << 1))));
    *(unsigned char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x1)) = (*(signed char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x0)));
    *(unsigned char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x5)) = (*(signed char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x4)));
    if ((*(int *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x1C))) != 0) {
        *(unsigned int *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x20)) = (*(int *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x1C)));
        *(unsigned int *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x1C)) = 0x0;
    }
    t3 = *(signed char *)((a4 + 0x8C090B8C));
    if ((unsigned char)(t3 & 0x1F) != 0) {
        t4 = (mpdrv_make_exdevicedata((t3 & 0x1F), (((a5 << 2) << 1) + (t0 + 0x4)), ((t2 + 0x44C) + (a4 * 0x78)), ((t1 + 0x28) + (a4 * 0x2C)), (t5)));
    } else {
        t4 = (mpdrv_make_rootdevicedata(a5, ((t2 + 0x44C) + (a4 * 0x78)), ((t1 + 0x28) + (a4 * 0x2C)), t5));
    }
    if ((*(signed char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x7))) != 0) {
        t0 = *(int *)0x8C4FBF28;
        t2 = (((struct o10B4_int *)(t0))->v);
        *(unsigned int *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x10)) = (*(int *)((((((((((-t2) + 0x1) << 1) + ((-t2) + 0x1)) << 2) << 2) << 1) + (t0 + 0xFE8)) + (a4 << 2))));
    }
    if ((*(signed char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0xD))) != 0) {
        *(unsigned char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0xC)) = 0x0;
        *(unsigned char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0xD)) = 0x0;
    }
    *(unsigned char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0xC)) = ((*(signed char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0xC))) | (*(signed char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x2))));
    *(unsigned char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0xC)) = ((*(signed char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0xC))) | (*(signed char *)((((t1 + 0x28) + (a4 * 0x2C)) + 0x3))));
    return t4;
}

int mpdrv_init(int a4, int a5, int a6)
{
    register int t0;
    register int t3;
    register int t2;
    register int t1;
    register int t4;
    register int t5;

    *(unsigned int *)0x8C4FBF28 = 0x8C4FAE2C;
    *(unsigned int *)0x8C4FBDF0 = a4;
    (((struct oFC8_uint *)((*(int *)0x8C4FBF28)))->v) = a6;
    if ((((((struct oFC4_int *)((*(int *)0x8C4FBF28)))->v)) & 0x1F) != 0) {
        t0 = *(int *)0x8C4FBF28;
        (((struct oFC4_uint *)(t0))->v) = (((((struct oFC4_int *)(t0))->v)) + 0x20);
        t0 = *(int *)0x8C4FBF28;
        (((struct oFC4_uint *)(t0))->v) = (((((struct oFC4_int *)(t0))->v)) & 0xFFFFFFE0);
    }
    t0 = *(int *)0x8C4FBF28;
    if ((0x1F & ((((struct oFC8_int *)(t0))->v))) != 0) {
        (((struct oFC8_uint *)(t0))->v) = (((((struct oFC8_int *)(t0))->v)) + 0x20);
        t0 = *(int *)0x8C4FBF28;
        (((struct oFC8_uint *)(t0))->v) = (((((struct oFC8_int *)(t0))->v)) & 0xFFFFFFE0);
    }
    t0 = *(int *)0x8C4FBF28;
    (((struct oFC4_uint *)(t0))->v) = (((((struct oFC4_int *)(t0))->v)) | 0xA0000000);
    t0 = *(int *)0x8C4FBF28;
    (((struct oFC8_uint *)(t0))->v) = (((((struct oFC8_int *)(t0))->v)) | 0xA0000000);
    mpdrv_init_globals();
    t0 = 0x8C090BA4;
    t1 = 0x8C090BA4;
    t2 = 0x8C090BA4;
    t3 = 0x8C090BA4;
    for (;;) {
        if ((*(signed char *)((((0xF90 + (*(int *)0x8C4FBF28)) + (*(int *)((t3 + 0x0)))) + 0x0))) != 0) {
            t0 = (*(int *)((t2 + 0x0)));
            mpdrv_set_dreq_ns(t0);
        } else {
            t4 = t0;
            t5 = t1;
        }
        t3 = (t3 + 0x4);
        t0 = t4;
        t1 = t5;
        t2 = (t2 + 0x4);
        if ((unsigned int)t3 >= (unsigned int)0x8C090BB4) {
            break;
        }
    }
    mpdrv_set_end_ns();
    (((struct oFC0_uint *)((*(int *)0x8C4FBF28)))->v) = 0x1;
    (((struct o8C_uint *)(((((struct o10F4_int *)((*(int *)0x8C4FBF28)))->v))))->v) = 0x6155404F;
    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C4FBF28)))->v)) + 0x10)) = 0x0;
    t0 = *(int *)0x8C4FBF28;
    (((struct o80_uint *)(((((struct o10F4_int *)(t0))->v))))->v) = (((((struct o10C0_int *)(t0))->v)) | ((((struct o10D0_int *)(t0))->v)));
    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C4FBF28)))->v)) + 0x14)) = 0x1;
    return 0x0;
}

int gdFsReqRd32(int a4, int a5, int a6)
{
    int t0;
    register int t3;
    register int t4;
    register int t5;
    register int t7;
    register int t9;
    register int t1;
    register int t8;

    t1 = 0xFFFFFFF6;
    if ((a4 != 0) && (t0 = (((struct o4C_short *)(a4))->v), t0 != 0)) {
        t0 = 0x0;
        if ((*(int *)(((*(int *)((a4 + 0x0))) + 0x1C))) == 0) {
            t0 = 0xFFFFFFF2;
            if ((0x1F & a6) != 0) {
            } else {
                t3 = *(int *)((a4 + 0x14));
                t4 = *(int *)((a4 + 0x8));
                t5 = *(int *)((a4 + 0x10));
                if ((int)(t3 + t4) >= (int)(t4 + t5)) {
                    *(unsigned int *)((a4 + 0x18)) = 0x0;
                    (((struct o50_ushort *)(a4))->v) = 0x1;
                    t0 = 0x0;
                } else {
                    t7 = a5;
                    if ((int)(a5 + (t3 + t4)) > (int)(t4 + t5)) {
                        t7 = ((t4 + t5) - (t3 + t4));
                    }
                    if (t7 == 0) {
                        *(unsigned int *)((a4 + 0x18)) = 0x0;
                        (((struct o50_ushort *)(a4))->v) = 0x1;
                        t5 = t7;
                    } else {
                        t8 = _builtin_get_imask();
                        _builtin_set_imask(0xF);
                        t9 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)(((*(int *)((a4 + 0x0))) + 0xC))) + 0x4)))))((t3 + t4), t7, a6, ((((struct o4E_short *)(a4))->v)));
                        if (t9 != 0) {
                            *(unsigned int *)((a4 + 0x3C)) = t9;
                            *(unsigned int *)((a4 + 0x1C)) = t7;
                            (((struct o50_ushort *)(a4))->v) = 0x2;
                            (((struct o4A_ushort *)(a4))->v) = 0x1;
                            (((struct o48_ushort *)(a4))->v) = 0x1;
                            *(unsigned int *)((a4 + 0x18)) = 0x0;
                            *(unsigned int *)(((*(int *)((a4 + 0x0))) + 0x1C)) = a4;
                            t3 = ((int (*)(void))(((((struct o40_int *)((*(int *)(((*(int *)((a4 + 0x0))) + 0xC)))))->v))))();
                        } else {
                            (((struct o50_ushort *)(a4))->v) = 0x1;
                        }
                        _builtin_set_imask(t8);
                        t3 = 0x0;
                        if (t9 != 0) {
                            t3 = t7;
                        }
                        t5 = t3;
                    }
                    t0 = t5;
                }
            }
        }
        return t0;
    }
    return t1;
}

int syBtCfgSet(int a4, int a5, int a6)
{
    int stk[15];

    int R7;
    register int v0_3;
    register int v0_0;
    register int v0_1;
    register int v0_4;
    register int v0_2;
    register int v0_5;
    v0_3 = a4;
    v0_0 = a5;
    v0_1 = a6;
    v0_4 = fmMngInit(0x2, v0_0, v0_1);
    v0_2 = (v0_3);
    v0_3 = (v0_4);
    if ((v0_4 != -8)) goto L_8C074A06;
    v0_3 = (fmMngFormat(0x0)) != 0;
    if (v0_3) goto L_8C074AAA;
    L_8C074A0A:;
    v0_3 = (fmMngRead(0x5, ((int)stk + 0))) != 0;
    v0_4 = (((int)stk + 0));
    if (v0_3) goto L_8C074AAA;
    v0_3 = (0x8C0748E0);
    L_8C074A1C:;
    v0_5 = fmMngExecServer();
    v0_3 = (v0_5);
    if ((v0_5 == 2)) goto L_8C074A1C;
    if ((v0_3 != 1)) goto L_8C074AAA;
    v0_3 = (((FUN_8c074268(v0_3, v0_0, v0_1)) + 0x10));
    if ((v0_2 != 0)) goto L_8C074A50;
    v0_0 = (0x8);
    v0_1 = (v0_4);
    L_8C074A48:;
    if (!((v0_0 != 0))) goto L_8C074AAE;
    *(unsigned char *)((v0_3 + 0x0)) = (*(signed char *)((v0_1 + 0x0)));
    v0_3 = ((v0_3 + 0x1));
    v0_0 = ((v0_0 - 1));
    v0_1 = ((v0_1 + 0x1));
    goto L_8C074A48;
    L_8C074AAE:;
    v0_0 = (0x0);
    L_8C074AB0:;
    return v0_0;
    L_8C074A50:;
    v0_5 = (0x5);
    v0_3 = ((v0_3 + 0x7));
    v0_0 = ((v0_4 + 0x7));
    v0_1 = (0x0);
    R7 = (0x1);
    L_8C074A88:;
    if (((int)v0_1 < (int)v0_5)) goto L_8C074A5E;
    v0_0 = fmMngWrite(0x5, v0_4);
    v0_3 = (v0_0);
    if ((v0_0 != 0)) goto L_8C074AAA;
    L_8C074A9A:;
    v0_0 = fmMngExecServer();
    v0_3 = (v0_0);
    if ((v0_0 == 2)) goto L_8C074A9A;
    if ((v0_3 == 1)) goto L_8C074AAE;
    L_8C074AAA:;
    v0_0 = (0xFFFFFFFF);
    goto L_8C074AB0;
    L_8C074A5E:;
    if (((v0_2 & R7) == 0)) goto L_8C074A80;
    *(unsigned char *)((v0_0 + 0x0)) = (*(signed char *)((v0_3 + 0x0)));
    if ((v0_1 != 4)) goto L_8C074A80;
    *(unsigned char *)(((v0_0 - 0x1) + 0x0)) = (*(signed char *)(((v0_3 - 1) + 0x0)));
    *(unsigned char *)((((v0_0 - 0x1) - 0x1) + 0x0)) = (*(signed char *)((((v0_3 - 1) - 1) + 0x0)));
    *(unsigned char *)(((((v0_0 - 0x1) - 0x1) - 0x1) + 0x0)) = (*(signed char *)(((((v0_3 - 1) - 1) - 1) + 0x0)));
    v0_3 = ((((v0_3 - 1) - 1) - 1));
    v0_0 = ((((v0_0 - 0x1) - 0x1) - 0x1));
    L_8C074A80:;
    v0_2 = ((v0_2 >> 1));
    v0_3 = ((v0_3 - 1));
    v0_0 = ((v0_0 - 1));
    v0_1 = ((v0_1 + 0x1));
    goto L_8C074A88;
    L_8C074A06:;
    if ((v0_3 != 0)) goto L_8C074AAA;
    goto L_8C074A0A;
}

int gdFsReqGdRd(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t2;
    register int t3;
    register int t4;
    register int t6;
    register int t8;
    register int t1;
    register int t7;

    t1 = 0xFFFFFFF6;
    if ((a4 != 0) && (t0 = (((struct o4C_short *)(a4))->v), t0 != 0)) {
        t0 = 0x0;
        if ((*(int *)(((*(int *)((a4 + 0x0))) + 0x1C))) == 0) {
            t2 = *(int *)((a4 + 0x14));
            t3 = *(int *)((a4 + 0x8));
            t4 = *(int *)((a4 + 0x10));
            if ((int)(t2 + t3) >= (int)(t3 + t4)) {
                *(unsigned int *)((a4 + 0x18)) = 0x0;
                (((struct o50_ushort *)(a4))->v) = 0x1;
                t0 = 0x0;
            } else {
                t6 = a5;
                if ((int)(a5 + (t2 + t3)) > (int)(t3 + t4)) {
                    t6 = ((t3 + t4) - (t2 + t3));
                }
                if (t6 == 0) {
                    *(unsigned int *)((a4 + 0x18)) = 0x0;
                    (((struct o50_ushort *)(a4))->v) = 0x1;
                    t4 = t6;
                } else {
                    t7 = _builtin_get_imask();
                    _builtin_set_imask(0xF);
                    t8 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)(((*(int *)((a4 + 0x0))) + 0xC))) + 0x8)))))((t2 + t3), t6, a6, a7);
                    if (t8 != 0) {
                        *(unsigned int *)(((*(int *)((a4 + 0x0))) + 0x1C)) = a4;
                        *(unsigned int *)((a4 + 0x3C)) = t8;
                        *(unsigned int *)((a4 + 0x1C)) = t6;
                        (((struct o50_ushort *)(a4))->v) = 0x2;
                        (((struct o4A_ushort *)(a4))->v) = 0x1;
                        (((struct o48_ushort *)(a4))->v) = 0x4;
                        *(unsigned int *)((a4 + 0x20)) = 0x0;
                        *(unsigned int *)((a4 + 0x18)) = 0x0;
                        t2 = ((int (*)(void))(((((struct o40_int *)((*(int *)(((*(int *)((a4 + 0x0))) + 0xC)))))->v))))();
                    } else {
                        (((struct o50_ushort *)(a4))->v) = 0x1;
                    }
                    _builtin_set_imask(t7);
                    t2 = 0x0;
                    if (t8 != 0) {
                        t2 = t6;
                    }
                    t4 = t2;
                }
                t0 = t4;
            }
        }
        return t0;
    }
    return t1;
}

int gdFsGetDirEnt(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t7;
    register int t4;
    register int t6;
    register int t3;
    register int t5;
    register int t12;
    register int t15;
    register int t27;
    register int t8;
    int t9;
    int t17;
    register int t23;
    int t24;
    register int t25;
    int t26;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    t27 = 0x0;
    if ((*(int *)((a6 + 0x8))) != a5) {
        *(unsigned int *)((a6 + 0x8)) = (*(int *)(((int)stk + 0)));
        t3 = *(int *)((a6 + 0x4));
        *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 4))) + 0x800);
        t4 = a7;
        t5 = (a6 + 0x10);
        t7 = 0x0;
        for (;;) {
            if ((int)t4 <= 0) {
                *(unsigned int *)((a6 + 0x0)) = t7;
                if ((t7 == t3) && ((t4 != 0) && ((t4 != 0x800) || ((t8 = *(int *)(((int)stk + 8)), (unsigned int)t6 < (unsigned int)t8) && (t9 = *(signed char *)((t6 + 0x0)), t9 != 0))))) {
                    *(unsigned int *)((a6 + 0x8)) = 0x0;
                    return 0xFFFFFFF4;
                }
                return 0x0;
            }
            t12 = gdFsReadWG((*(int *)(((int)stk + 0))), 0x1, (*(int *)(((int)stk + 4))));
            if (t12 != 0) {
                break;
            }
            t6 = (*(int *)(((int)stk + 4)));
            if ((int)t7 < (int)t3) {
                for (;;) {
                    t15 = FUN_8c06c8bc(t6, t5);
                    if (t15 != 0) {
                        if ((t7 == 0) && (t17 = *(int *)((t5 + 0x4)), t17 != t4)) {
                            t4 = (*(int *)((t5 + 0x4)));
                        }
                        t6 = (t6 + t15);
                        t5 = (t5 + 0x2C);
                        t7 = (t7 + 0x1);
                        if (((unsigned int)t6 < (unsigned int)(*(int *)(((int)stk + 8)))) && ((int)t7 < (int)t3)) continue;
                        break;
                    }
                    break;
                }
                if ((int)t7 < (int)t3) {
                    t4 = (t4 - 0x800);
                    *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + 0x1);
                    continue;
                }
                *(unsigned int *)((a6 + 0x0)) = t7;
                if ((t7 == t3) && ((t4 != 0) && ((t4 != 0x800) || ((t23 = *(int *)(((int)stk + 8)), (unsigned int)t6 < (unsigned int)t23) && (t24 = *(signed char *)((t6 + 0x0)), t24 != 0))))) {
                    *(unsigned int *)((a6 + 0x8)) = 0x0;
                    return 0xFFFFFFF4;
                }
                return 0x0;
            }
            *(unsigned int *)((a6 + 0x0)) = t7;
            if ((t7 == t3) && ((t4 != 0) && ((t4 != 0x800) || ((t25 = *(int *)(((int)stk + 8)), (unsigned int)t6 < (unsigned int)t25) && (t26 = *(signed char *)((t6 + 0x0)), t26 != 0))))) {
                *(unsigned int *)((a6 + 0x8)) = 0x0;
                return 0xFFFFFFF4;
            }
            return 0x0;
        }
        *(unsigned int *)((a6 + 0x8)) = 0x0;
        return t12;
    }
    return t27;
}

int gdFsTrans32(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t5;
    register int t1;
    register int t4;

    t1 = 0xFFFFFFF6;
    if ((a4 != 0) && (t0 = (((struct o4C_short *)(a4))->v), t0 != 0)) {
        t0 = 0xFFFFFFF2;
        if ((a6 & 0x1F) != 0) {
        } else {
            t0 = 0xFFFFFFF1;
            if ((0x1F & a5) != 0) {
            } else {
                t0 = 0xFFFFFFEC;
                if (((((struct o48_short *)(a4))->v)) != 4) {
                } else {
                    t4 = _builtin_get_imask();
                    _builtin_set_imask(0xF);
                    t5 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)(((*(int *)((a4 + 0x0))) + 0xC))) + 0xC)))))((*(int *)((a4 + 0x3C))), a6, a5, a7);
                    if (t5 == 0) {
                        (((struct o4A_ushort *)(a4))->v) = 0x1;
                        *(unsigned int *)((a4 + 0x20)) = a5;
                        *(unsigned int *)((a4 + 0x18)) = 0x0;
                        t0 = ((int (*)(int, int, int, int))(((((struct o40_int *)((*(int *)(((*(int *)((a4 + 0x0))) + 0xC)))))->v))))(t5, a5, a6, a7);
                        t0 = 0x0;
                    } else {
                        t0 = 0xFFFFFFF3;
                        if (t5 == -1) {
                            t0 = 0xFFFFFFE8;
                        }
                    }
                    _builtin_set_imask(t4);
                }
            }
        }
        return t0;
    }
    return t1;
}

int mpdrv_exit(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = syTmrGetCount();
    for (;;) {
        if (((*(int *)((((((struct o10F4_int *)((*(int *)0x8C4FBF28)))->v)) + 0x18))) & 0x1) == 0) {
            break;
        }
        t1 = syTmrGetCount();
        t2 = syTmrDiffCount(t0, t1);
        if ((int)t2 <= (int)0x186A0) continue;
        break;
    }
    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C4FBF28)))->v)) + 0x18)) = 0x0;
    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C4FBF28)))->v)) + 0x14)) = 0x0;
    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C4FBF28)))->v)) + 0x10)) = 0x0;
    (((struct o8C_uint *)(((((struct o10F4_int *)((*(int *)0x8C4FBF28)))->v))))->v) = 0x6155404F;
    (((struct o80_uint *)(((((struct o10F4_int *)((*(int *)0x8C4FBF28)))->v))))->v) = 0xC3500000;
    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C4FBF28)))->v)) + 0x4)) = 0xCFF0000;
    t0 = syTmrGetCount();
    for (;;) {
        if (((*(int *)((((((struct o10F4_int *)((*(int *)0x8C4FBF28)))->v)) + 0x18))) & 0x1) == 0) {
            break;
        }
        t1 = syTmrGetCount();
        t2 = syTmrDiffCount(t0, t1);
        if ((int)t2 <= (int)0x4268) continue;
        break;
    }
    return 0x0;
}

void syMalloc_default_free(int a4, int a5, int a6)
{
    register int t2;
    register int t3;
    register int t0;
    int t4;
    register int t5;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    if (a4 != 0) {
        t2 = (*(int *)0x8C4DBF94);
        t3 = a6;
        for (;;) {
            if ((((unsigned int)(a4 - 32) > (unsigned int)t2) && (t4 = *(int *)((t2 + 0x0)), (unsigned int)(a4 - 32) < (unsigned int)t4)) || ((t5 = *(int *)((t2 + 0x0)), t3 = t5, (unsigned int)t2 >= (unsigned int)t3) && (((unsigned int)(a4 - 32) > (unsigned int)t2) || ((unsigned int)(a4 - 32) < (unsigned int)t3)))) {
                break;
            }
            t2 = (*(int *)((t2 + 0x0)));
        }
        if ((((((*(int *)(((a4 - 32) + 0x4))) << 2) << 2) << 1) + (a4 - 32)) == (*(int *)((t2 + 0x0)))) {
            *(unsigned int *)(((a4 - 32) + 0x4)) = ((*(int *)(((a4 - 32) + 0x4))) + (*(int *)(((*(int *)((t2 + 0x0))) + 0x4))));
            *(unsigned int *)(((a4 - 32) + 0x0)) = (*(int *)(((*(int *)((t2 + 0x0))) + 0x0)));
        } else {
            *(unsigned int *)(((a4 - 32) + 0x0)) = (*(int *)((t2 + 0x0)));
        }
        if ((((((*(int *)((t2 + 0x4))) << 2) << 2) << 1) + t2) == (a4 - 32)) {
            *(unsigned int *)((t2 + 0x4)) = ((*(int *)((t2 + 0x4))) + (*(int *)(((a4 - 32) + 0x4))));
            *(unsigned int *)((t2 + 0x0)) = (*(int *)(((a4 - 32) + 0x0)));
        } else {
            *(unsigned int *)((t2 + 0x0)) = (a4 - 32);
        }
        *(unsigned int *)0x8C4DBF94 = t2;
    }
    _builtin_set_imask((unsigned short)t0);
}
