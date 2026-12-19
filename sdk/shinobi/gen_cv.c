/* Straight-line functions with calls and guards (batch gen_cv): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10E8_uint { char p[0x10E8]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o220_int { char p[0x220]; int v; };
struct o220_uint { char p[0x220]; unsigned int v; };
struct o224_uint { char p[0x224]; unsigned int v; };
struct o22C_uint { char p[0x22C]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct oA_uchar { char p[0xA]; unsigned char v; };
struct oB_uchar { char p[0xB]; unsigned char v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oD_uchar { char p[0xD]; unsigned char v; };
struct oF_uchar { char p[0xF]; unsigned char v; };
struct oFBC_int { char p[0xFBC]; int v; };
int FUN_8c065e54(int);
int FUN_8c065e8a(int);
int FUN_8c069d0c(void);
int FUN_8c06c06c(int, int);
int FUN_8c078840(void);
int FUN_8c08e690(int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int copy_device(void);
int kdGetDevice(int);
int kdGetDeviceInfo(int);
int kdGetStatus(int, int);
int kmProcessVertexRenderState(int);
int kmSetBackGroundRenderState(int);
int kmSetCullingRegister(float);
int kmSetHSyncCallback(int, int);
int kmSetVSyncCallback(int, int);
int mpdrv_frame_recv_main(void);
int mpdrv_frame_recv_post(void);
int mpdrv_frame_recv_pre(void);
int mpdrv_get_gunmode(void);
int sdHostCmdSet(int);
int trigger(void);
int FUN_8c065a00(void);
int kdRecvFrame(void);
int syChainAddHandler(int a4, int a5, int a6, int a7);
int sdPstmPlay(int a4, int a5, int a6);

int FUN_8c065a00(void)
{
    int stk[52];
    register int t10;
    register int t18;
    register int t22;
    register int t25;
    register int t29;
    register int t9;
    register int t20;
    register int t27;
    register int t30;
    register int t23;
    register int t21;
    register int t28;

    (((struct o28_uint *)0x8C4EE970)->v) = 0x0;
    (((struct o2C_uint *)0x8C4EE970)->v) = 0x0;
    (((struct o30_uint *)0x8C4EE970)->v) = 0x0;
    (((struct oC_float *)0x8C4EE928)->v) = (((((struct o4_float *)0x8C4EE928)->v)) / (1.0f + 1.0f));
    (((struct o10_float *)0x8C4EE928)->v) = (((((struct o8_float *)0x8C4EE928)->v)) / (1.0f + 1.0f));
    (((struct o34_float *)0x8C4EE928)->v) = 1.0f;
    (((struct o38_float *)0x8C4EE928)->v) = 1.0f;
    (((struct o0_float *)0x8C4EE928)->v) = 500.0f;
    (((struct o2C_float *)0x8C4EE928)->v) = 1.0f;
    (((struct o30_float *)0x8C4EE928)->v) = 60000.0f;
    (((struct o0_uint *)0x8C4EE970)->v) = 0x0;
    *(unsigned int *)0x8C4EE9C0 = 0x0;
    *(unsigned int *)0x8C4EF444 = 0x0;
    (((struct oC0_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o4_float *)((0xC0 + ((int)stk + 0))))->v) = 0.0f;
    (((struct o8_float *)((0xC0 + ((int)stk + 0))))->v) = (((((struct o4_float *)0x8C4EE928)->v)) + -1.0f);
    (((struct o4_float *)(((0xC0 + ((int)stk + 0)) + 0x8)))->v) = (((((struct o8_float *)0x8C4EE928)->v)) + -1.0f);
    (((struct o1C_float *)0x8C4EE928)->v) = ((((struct oC0_float *)(((int)stk + 0)))->v));
    (((struct o20_float *)0x8C4EE928)->v) = ((((struct o4_float *)((0xC0 + ((int)stk + 0))))->v));
    (((struct o24_float *)0x8C4EE928)->v) = ((((struct o8_float *)((0xC0 + ((int)stk + 0))))->v));
    (((struct o28_float *)0x8C4EE928)->v) = ((((struct o4_float *)(((0xC0 + ((int)stk + 0)) + 0x8)))->v));
    FUN_8c078840();
    t9 = 0x8C4EF040;
    t10 = 0x8C4EEBBC;
    for (;;) {
        FUN_8c065e8a(t10);
        t10 = (t10 + 0xC0);
        *(unsigned int *)((t9 + 0x0)) = 0x80012;
        t9 = (t9 + 0x4);
        if ((unsigned int)t10 >= (unsigned int)0x8C4EF03C) {
            break;
        }
    }
    FUN_8c065e8a(0x8C4EF07C);
    (((struct o0_uint *)0x8C4EF07C)->v) = 0xC0;
    (((struct o2C_uint *)0x8C4EF07C)->v) = 0xA;
    (((struct o30_uint *)0x8C4EF07C)->v) = 0xB;
    kmProcessVertexRenderState(0x8C4EF07C);
    kmSetBackGroundRenderState(0x8C4EF07C);
    FUN_8c069d0c();
    kmSetCullingRegister(0.00999999978f);
    FUN_8c065e54(0x0);
    t18 = 0x8C0900CC;
    t20 = ((int)stk + 0);
    for (;;) { t21 = *(int *)t18; t18 = (t18 + 4); if ((unsigned int)((0x8C0900CC + 192)) < (unsigned int)t18) break; *(unsigned int *)t20 = t21; t20 = (t20 + 4); }
    t22 = 0x0;
    for (;;) {
        t23 = t22;
        t22 = (t22 + 0x4);
        *(float *)((0x8C529780 + t23)) = (*(float *)((((int)stk + 0) + t23)));
        if ((unsigned int)t22 >= (unsigned int)0xC0) {
            break;
        }
    }
    *(unsigned int *)0x8C5297C0 = 0x3;
    t25 = 0x8C09018C;
    t27 = ((int)stk + 0);
    for (;;) { t28 = *(int *)t25; t25 = (t25 + 4); if ((unsigned int)((0x8C09018C + 192)) < (unsigned int)t25) break; *(unsigned int *)t27 = t28; t27 = (t27 + 4); }
    t29 = 0x0;
    for (;;) {
        t30 = t29;
        t29 = (t29 + 0x4);
        *(float *)((0x8C5298A0 + t30)) = (*(float *)((((int)stk + 0) + t30)));
        if ((unsigned int)t29 >= (unsigned int)0xC0) {
            break;
        }
    }
    *(unsigned int *)0x8C5298E0 = 0x3;
    *(unsigned int *)0x8C4DC5E4 = 0x0;
    return t30;
}

int kdRecvFrame(void)
{
    int t0;
    register int t3;
    register int t5;
    register int t6;
    register int t7;
    register int t4;
    register int t2;
    register int t8;
    register int t9;
    register int t1;
    register int t10;

    t1 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t2 = mpdrv_frame_recv_pre();
    if (t2 == -2) {
        (((struct o10E8_uint *)((*(int *)0x8C4FBF28)))->v) = 0x1;
    } else {
        if ((int)t2 < 0) {
            t3 = (((struct o34_int *)0x8C4E5E70)->v);
            if (t3 != 0) {
                t4 = ((int (*)(int, int, int, int))(t3))(0x2, 0xFFFFFFF8, ((((struct o4_int *)0x8C4E5E70)->v)), t2);
            }
        } else {
            mpdrv_frame_recv_main();
            t3 = (((struct o0_int *)0x8C4E60F0)->v);
            t4 = *(volatile int *)0xA05F810C;
            t5 = *(volatile int *)0xA05F80DC;
            *(unsigned short *)(((0x8C4E5E9C + (t3 << 1)) + 0x0)) = ((t4 & 0x3FF) + ((unsigned short)(*(short *)(((0x8C4E5EA0 + (t3 << 1)) + 0x0))) * (unsigned short)(t5 & 0x3FF)));
            copy_device();
            mpdrv_frame_recv_post();
            t3 = mpdrv_get_gunmode();
            t4 = t3;
            if (t3 != 0) {
                t3 = (((struct o38_int *)0x8C4E5E70)->v);
                if (t3 != 0) {
                    t5 = ((int (*)(void))(t3))();
                    if (t5 != 0) {
                        (((struct oC_uint *)0x8C4E60F0)->v) = (trigger());
                        t3 = 0x8C4E60FC;
                    }
                    t5 = t3;
                } else {
                    (((struct oC_uint *)0x8C4E60F0)->v) = (trigger());
                    t5 = 0x8C4E60FC;
                }
                t3 = (((struct oFBC_int *)((*(int *)0x8C4FBF28)))->v);
                t6 = 0xFBC;
                t7 = t5;
                t5 = t3;
                if ((t3 != 0) && (t0 = (((struct oC_int *)0x8C4E60F0)->v), t0 != 0)) {
                    t0 = *(volatile int *)0xA05F8040;
                    (((struct o4_uint *)0x8C4E60F0)->v) = t0;
                    *(volatile unsigned int *)0xA05F8040 = ((((struct oFBC_int *)((*(int *)0x8C4FBF28)))->v));
                    t0 = *(volatile int *)0xA05F80E8;
                    *(volatile unsigned int *)0xA05F80E8 = (t0 | 0x8);
                    (((struct o8_uint *)0x8C4E60F0)->v) = 0x1;
                    (((struct o28_uint *)0x8C4E60F0)->v) = (((((struct o28_int *)0x8C4E60F0)->v)) + 0x1);
                    t6 = (t0 | 0x8);
                    t7 = 0x8C4E60F8;
                    t5 = 0x8C4E60F4;
                    t0 = 0x8C4E6118;
                }
                t4 = t6;
                t3 = t7;
                t6 = t5;
                t5 = t0;
            }
            t0 = t4;
            t4 = t3;
            t3 = t6;
            t6 = t5;
            t5 = 0x0;
            t7 = 0x8C4E5EAC;
            for (;;) {
                if ((int)t5 >= (int)0x30) {
                    break;
                }
                if ((*(int *)((t7 + 0x8))) != 0) {
                    t6 = (*(int *)((t7 + 0x0)));
                    t0 = (kdGetStatus(t6, (*(int *)((t7 + 0x4)))));
                    if (t0 != 0) {
                        t8 = *(int *)((t7 + 0x8));
                        *(unsigned int *)((t7 + 0x8)) = 0x0;
                        t6 = (*(int *)((t7 + 0x0)));
                        t0 = (kdGetDeviceInfo(t6));
                        t9 = t0;
                        t6 = (*(int *)((t7 + 0x0)));
                        t0 = (kdGetDevice(t6));
                        t4 = (t8);
                        t6 = (*(int *)((t7 + 0x0)));
                        t0 = (((int (*)(int, int, int, int))(t4))(t6, (*(int *)((t7 + 0x4))), t0, t9));
                    }
                } else {
                    t8 = t4;
                    t9 = t3;
                    t10 = t6;
                }
                t4 = t8;
                t7 = (t7 + 0xC);
                t3 = t9;
                t6 = t10;
                t5 = (t5 + 0x1);
            }
            (((struct o10E8_uint *)((*(int *)0x8C4FBF28)))->v) = 0x0;
            (((struct o0_uint *)0x8C4E60F0)->v) = (((((struct o0_int *)0x8C4E60F0)->v)) ^ 0x1);
            (((struct o0_uint *)0x8C4E5E70)->v) = (((((struct o0_int *)0x8C4E5E70)->v)) + 0x1);
        }
    }
    _builtin_set_imask(t1);
    return t2;
}

int syChainAddHandler(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t8;
    register int t1;
    int t5;
    register int t4;
    register int t48;
    register int t79;
    register int t50;
    register int t51;
    int t6;
    register int t3;

    *(unsigned short *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned short *)(((int)stk + 8)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    t1 = *(short *)(((int)stk + 4));
    t5 = *(int *)((0x8C4E5838 + (((int)t1 >> 4) << 2)));
    t4 = t5;
    for (;;) {
        if ((t4 != 0) && (t6 = *(int *)((t4 + 0xC)), t3 = t6, (unsigned int)t3 < (unsigned int)(a6 | 0x80000000))) {
            t5 = t4;
            t4 = (*(int *)((t4 + 0x4)));
            continue;
        }
        break;
    }
    t8 = 0x1;
    for (;;) {
        if (((*(int *)(((((t8 << 2) << 2) + 0x8C4E4838) + 0xC))) & 0x80000000) != 0) {
            t8 = (t8 + 0x1);
            if ((unsigned int)t8 >= (unsigned int)0x100) {
                break;
            }
            continue;
        }
        break;
    }
    if ((unsigned int)t8 >= (unsigned int)0x100) {
        t79 = 0x0;
    } else {
        if ((t4 == 0) && (t5 == 0)) {
            if ((int)t1 < (int)0x900) {
                (((struct o200_uint *)((((int)_builtin_get_vbr()) + ((((0xFFFFFE00 + t1) >> 1) >> 1) >> 1))))->v) = 0x8C06D7DE;
            } else {
                if (t1 == 0x900) {
                    kmSetVSyncCallback(0x8C06D802, 0x0);
                } else {
                    if (t1 == 0x920) {
                        kmSetHSyncCallback(0x8C06D84C, 0x0);
                    } else {
                        (((struct o22C_uint *)(((int)_builtin_get_vbr())))->v) = 0x8C06D872;
                    }
                }
            }
            *(unsigned int *)((0x8C4E5838 + (((int)t1 >> 4) << 2))) = (((t8 << 2) << 2) + 0x8C4E4838);
            *(unsigned int *)(((((t8 << 2) << 2) + 0x8C4E4838) + 0x4)) = 0x0;
            *(unsigned int *)(((((t8 << 2) << 2) + 0x8C4E4838) + 0x0)) = (*(int *)(((int)stk + 0)));
            *(unsigned int *)(((((t8 << 2) << 2) + 0x8C4E4838) + 0x8)) = a7;
            *(unsigned int *)(((((t8 << 2) << 2) + 0x8C4E4838) + 0xC)) = (a6 | 0x80000000);
            t48 = *(short *)(((int)stk + 4));
            if (((int)t1 >> 8) == 10) {
                t50 = *(volatile int *)0xA05F6920;
                *(volatile unsigned int *)0xA05F6920 = (t50 | ((int)0x1 << (int)(((unsigned int)((unsigned int)((unsigned int)(unsigned char)t48 >> 2) >> 2) >> 1) + 0xC)));
            } else {
                if (((int)t1 >> 8) == 11) {
                    t51 = *(volatile int *)0xA05F6924;
                    *(volatile unsigned int *)0xA05F6924 = (t51 | ((int)0x1 << (int)((unsigned int)((unsigned int)((unsigned int)(unsigned char)t48 >> 2) >> 2) >> 1)));
                }
            }
        } else {
            if (t4 == (*(int *)((0x8C4E5838 + (((int)t1 >> 4) << 2))))) {
                *(unsigned int *)(((((t8 << 2) << 2) + 0x8C4E4838) + 0x4)) = t4;
                *(unsigned int *)((0x8C4E5838 + (((int)t1 >> 4) << 2))) = (((t8 << 2) << 2) + 0x8C4E4838);
            } else {
                *(unsigned int *)((t5 + 0x4)) = (((t8 << 2) << 2) + 0x8C4E4838);
                *(unsigned int *)(((((t8 << 2) << 2) + 0x8C4E4838) + 0x4)) = t4;
            }
            *(unsigned int *)(((((t8 << 2) << 2) + 0x8C4E4838) + 0x0)) = (*(int *)(((int)stk + 0)));
            *(unsigned int *)(((((t8 << 2) << 2) + 0x8C4E4838) + 0x8)) = a7;
            *(unsigned int *)(((((t8 << 2) << 2) + 0x8C4E4838) + 0xC)) = (a6 | 0x80000000);
        }
        t79 = t8;
    }
    _builtin_set_imask((unsigned short)(*(short *)(((int)stk + 8))));
    return t79;
}

int sdPstmPlay(int a4, int a5, int a6)
{
    int stk[6];

    register int v0_2;
    register int v0_3;
    register int v0_5;
    register int v0_0;
    register int v0_4;
    register int v0_1;
    register int v0_6;
    register int v0_7;
    v0_3 = a4;
    v0_0 = a5;
    v0_1 = a6;
    *(unsigned int *)(((int)stk + 8)) = v0_3;
    *(unsigned int *)(((int)stk + 12)) = v0_0;
    *(unsigned short *)(((int)stk + 20)) = v0_1;
    v0_0 = (0x0);
    v0_1 = (0x0);
    if (((*(int *)0x8C0912F0) != 0)) goto L_8C08E4C4;
    v0_0 = (0xD000001);
    L_8C08E624:;
    if ((v0_0 == 0)) goto L_8C08E630;
    FUN_8c06c06c(0x8C08E498, v0_0);
    L_8C08E630:;
    return v0_0;
    L_8C08E4C4:;
    if (((*(int *)(((int)stk + 8))) != 0)) goto L_8C08E4D0;
    v0_0 = (0x7000103);
    goto L_8C08E624;
    L_8C08E4D0:;
    v0_2 = *(short *)(((int)stk + 20));
    *(unsigned int *)(((int)stk + 16)) = (unsigned short)v0_2;
    FUN_8c08e690((unsigned short)v0_2, ((int)stk + 0), (((int)stk + 0) + 0x4));
    v0_3 = *(signed char *)(((*(int *)(((int)stk + 8))) + 0x0));
    v0_4 = *(int *)(((*(int *)0x8C0912F0) + 0x4));
    (((struct o220_uint *)((v0_4 + (v0_3 * 0x350))))->v) = (*(int *)(((int)stk + 12)));
    (((struct o224_uint *)((v0_4 + (v0_3 * 0x350))))->v) = (*(int *)(((int)stk + 16)));
    v0_2 = ((v0_4 + (v0_3 * 0x350)));
    if (((int)(*(signed char *)(((v0_4 + (v0_3 * 0x350)) + 0x9))) > (int)0x4)) goto L_8C08E52E;
    v0_3 = (((struct o220_int *)(v0_2))->v);
    v0_4 = (v0_3);
    if ((v0_3 == 1)) goto L_8C08E51A;
    if ((v0_4 == 0)) goto L_8C08E526;
    if (!((v0_4 == 2))) goto L_8C08E52E;
    v0_4 = (0x30);
    goto L_8C08E51C;
    L_8C08E52E:;
    v0_0 = (0x3000001);
    goto L_8C08E624;
    L_8C08E51C:;
    v0_5 = (v0_1);
    v0_6 = (0x21);
    v0_7 = (0x80);
    L_8C08E61E:;
    if (((int)v0_5 < (int)(*(signed char *)((v0_2 + 0x9))))) goto L_8C08E54C;
    goto L_8C08E624;
    L_8C08E54C:;
    (((struct o0_uint *)0x8C52925C)->v) = v0_6;
    (((struct o4_uchar *)0x8C52925C)->v) = ((*(signed char *)((((0x21C + v0_2) + v0_5) + 0x0))) | v0_4);
    (((struct o5_uchar *)0x8C52925C)->v) = (*(signed char *)((((0x218 + v0_2) + v0_5) + 0x0)));
    (((struct o6_uchar *)0x8C52925C)->v) = ((*(int *)((((v0_2 + 0xC) + (((v0_5 << 2) << 2) << 1)) + 0x0))) << 1);
    (((struct o7_uchar *)0x8C52925C)->v) = (*(int *)((((v0_2 + 0xC) + (((v0_5 << 2) << 2) << 1)) + 0x4)));
    (((struct o8_uchar *)0x8C52925C)->v) = (*(signed char *)(((int)stk + 0)));
    (((struct o9_uchar *)0x8C52925C)->v) = (*(signed char *)(((int)stk + 4)));
    (((struct oA_uchar *)0x8C52925C)->v) = (*(int *)((((v0_2 + 0xC) + (((v0_5 << 2) << 2) << 1)) + 0x8)));
    (((struct oB_uchar *)0x8C52925C)->v) = (*(int *)((((v0_2 + 0xC) + (((v0_5 << 2) << 2) << 1)) + 0x10)));
    (((struct oC_uchar *)0x8C52925C)->v) = (*(int *)((((((v0_5 << 2) << 2) << 1) + (v0_2 + 0xC)) + 0x14)));
    (((struct oD_uchar *)0x8C52925C)->v) = v0_1;
    v0_0 = ((v0_5 << 1));
    v0_3 = (0x8C52926A);
    if (((*(short *)(((v0_5 << 1) + (0x20C + v0_2)))) != -1)) goto L_8C08E5DC;
    *(unsigned char *)((v0_3 + 0x0)) = v0_1;
    (((struct oF_uchar *)0x8C52925C)->v) = v0_1;
    (((struct o10_uchar *)0x8C52925C)->v) = v0_7;
    L_8C08E602:;
    v0_3 = sdHostCmdSet(0x8C52925C);
    v0_0 = (v0_3);
    if ((v0_3 != 0)) goto L_8C08E624;
    *(unsigned int *)((((v0_5 << 2) + (0x228 + v0_2)) + 0x0)) = v0_1;
    v0_5 = ((v0_5 + 0x1));
    goto L_8C08E61E;
    L_8C08E5DC:;
    *(unsigned char *)((v0_3 + 0x0)) = (*(signed char *)((((0x20C + v0_2) + v0_0) + 0x0)));
    (((struct oF_uchar *)0x8C52925C)->v) = ((int)(*(short *)((((0x20C + v0_2) + v0_0) + 0x0))) >> 8);
    (((struct o10_uchar *)0x8C52925C)->v) = (*(signed char *)((((0x214 + v0_2) + v0_5) + 0x0)));
    goto L_8C08E602;
    L_8C08E526:;
    v0_4 = (0x10);
    goto L_8C08E51C;
    L_8C08E51A:;
    v0_4 = (v0_1);
    goto L_8C08E51C;
}
