/* Straight-line functions with calls and guards (batch gen_co): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2B0_uint { char p[0x2B0]; unsigned int v; };
struct o2BC_uint { char p[0x2BC]; unsigned int v; };
struct o2C0_uint { char p[0x2C0]; unsigned int v; };
struct o2C4_uint { char p[0x2C4]; unsigned int v; };
struct o2C8_int { char p[0x2C8]; int v; };
struct o2C8_uint { char p[0x2C8]; unsigned int v; };
struct o2D0_uint { char p[0x2D0]; unsigned int v; };
struct o2D4_uint { char p[0x2D4]; unsigned int v; };
struct o2D8_uint { char p[0x2D8]; unsigned int v; };
struct o2DC_uint { char p[0x2DC]; unsigned int v; };
struct o2E0_int { char p[0x2E0]; int v; };
struct o2E4_int { char p[0x2E4]; int v; };
struct o2E4_uint { char p[0x2E4]; unsigned int v; };
struct o2E8_uchar { char p[0x2E8]; unsigned char v; };
struct o2EA_ushort { char p[0x2EA]; unsigned short v; };
struct o2EC_uchar { char p[0x2EC]; unsigned char v; };
struct o2ED_uchar { char p[0x2ED]; unsigned char v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o38_int { char p[0x38]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o40_ushort { char p[0x40]; unsigned short v; };
struct o42_ushort { char p[0x42]; unsigned short v; };
struct o44_int { char p[0x44]; int v; };
struct o44_ushort { char p[0x44]; unsigned short v; };
struct o46_ushort { char p[0x46]; unsigned short v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_short { char p[0x4C]; short v; };
struct o4E_short { char p[0x4E]; short v; };
struct o50_int { char p[0x50]; int v; };
struct o54_short { char p[0x54]; short v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o8_int { char p[0x8]; int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c06c06c(int, int);
int buCalcCRC(int, int);
int copy_device(void);
int kdRecvFrame(void);
int game_memcpy(int, int, int);
int game_memset(int, int, int);
extern int mpdrv_frame_send();
int sdMemBlkSetRealUseSz(int, int);
int sdPstmDcpReadHeader(int a4, int a5);
int buMakeBackupFileImage(int a4, int a5);
int kdSendFrame(int a4, int a5);

int sdPstmDcpReadHeader(int a4, int a5)
{
    int stk[2];
    register int t1;
    register int t2;
    register int t26;
    register int t25;
    register int t27;
    register int t50;
    register int t52;
    register int t76;
    register int t13;
    register int t14;
    register int t56;
    register int t0;
    register int t12;
    register int t57;
    register int t59;
    register int t34;
    register int t37;
    register int t61;

    t0 = *(int *)0x8C0912F0;
    t76 = 0xD000001;
    if (t0 != 0) {
        if (a4 != 0) {
            t1 = *(signed char *)((a4 + 0x0));
            t2 = *(int *)((t0 + 0x4));
            *(unsigned int *)(((int)stk + 4)) = (*(int *)((((((struct o2E0_int *)((((short)t1 * (short)0x350) + t2)))->v)) + 0x1C)));
            *(unsigned int *)(((int)stk + 0)) = (*(int *)((((((struct o2E0_int *)((((short)t1 * (short)0x350) + t2)))->v)) + 0x20)));
            (((struct o2BC_uint *)((((short)t1 * (short)0x350) + t2)))->v) = (*(int *)((a5 + 0x8)));
            (((struct o2C0_uint *)((((short)t1 * (short)0x350) + t2)))->v) = ((int)((*(int *)((a5 + 0x8))) + 0x7FF) >> 11);
            (((struct o2C4_uint *)((((short)t1 * (short)0x350) + t2)))->v) = (*(int *)((a5 + 0x1C)));
            (((struct o2E8_uchar *)((((short)t1 * (short)0x350) + t2)))->v) = (*(int *)((a5 + 0x20)));
            (((struct o2EA_ushort *)((((short)t1 * (short)0x350) + t2)))->v) = (*(int *)((a5 + 0x14)));
            t12 = *(signed char *)((a5 + 0x19));
            (((struct o2ED_uchar *)((((short)t1 * (short)0x350) + t2)))->v) = t12;
            t13 = *(signed char *)((a5 + 0x18));
            (((struct o2EC_uchar *)((((short)t1 * (short)0x350) + t2)))->v) = t13;
            t14 = *(int *)((a5 + 0xC));
            if (t14 != 0) {
                if (t14 != 1) {
                    t25 = t13;
                    if (t14 != 2) {
                    } else {
                        (((struct o2E4_uint *)((((short)t1 * (short)0x350) + t2)))->v) = 0x2;
                        t25 = 0x2;
                    }
                } else {
                    (((struct o2E4_uint *)((((short)t1 * (short)0x350) + t2)))->v) = 0x0;
                    t25 = t13;
                }
                t26 = t12;
            } else {
                (((struct o2E4_uint *)((((short)t1 * (short)0x350) + t2)))->v) = 0x1;
                t25 = t13;
                t26 = 0x1;
            }
            t27 = 0x0;
            for (;;) {
                if ((int)t27 >= (int)(*(signed char *)(((((short)t1 * (short)0x350) + t2) + 0x2E8)))) {
                    break;
                }
                t26 = 0x310;
                t25 = (*(signed char *)((((a5 + 0x30) + t27) + 0x0)));
                t26 = (t26 + (((short)t1 * (short)0x350) + t2));
                t26 = (t26 + t27);
                *(unsigned char *)((t26 + 0x0)) = t25;
                t26 = a5;
                t26 = (t26 + 0x40);
                t26 = (t26 + t27);
                t25 = (*(signed char *)((t26 + 0x0)));
                t26 = a5;
                *(unsigned char *)((((0x300 + (((short)t1 * (short)0x350) + t2)) + t27) + 0x0)) = t25;
                t26 = (t26 + 0x50);
                t26 = (t26 + t27);
                t25 = (*(signed char *)((t26 + 0x0)));
                t26 = a5;
                *(unsigned char *)((((0x320 + (((short)t1 * (short)0x350) + t2)) + t27) + 0x0)) = t25;
                t26 = (t26 + 0x60);
                t26 = (t26 + t27);
                t25 = (*(signed char *)((t26 + 0x0)));
                *(unsigned char *)((((0x330 + (((short)t1 * (short)0x350) + t2)) + t27) + 0x0)) = t25;
                t26 = a5;
                t26 = (t26 + 0x70);
                t26 = (t26 + t27);
                t25 = (*(signed char *)((t26 + 0x0)));
                t34 = ((0x340 + (((short)t1 * (short)0x350) + t2)) + t27);
                t27 = (t27 + 0x1);
                *(unsigned char *)((t34 + 0x0)) = t25;
            }
            (((struct o2C8_uint *)((((short)t1 * (short)0x350) + t2)))->v) = (*(int *)(((int)stk + 0)));
            (((struct o2D0_uint *)((((short)t1 * (short)0x350) + t2)))->v) = ((int)(0x7FF + ((((struct o2C8_int *)((((short)t1 * (short)0x350) + t2)))->v))) >> 11);
            t37 = (((struct o2E4_int *)((((short)t1 * (short)0x350) + t2)))->v);
            switch (t37) {
            case 2:
                (((struct o2D8_uint *)((((short)t1 * (short)0x350) + t2)))->v) = 0x400;
                break;
            case 0:
                (((struct o2D8_uint *)((((short)t1 * (short)0x350) + t2)))->v) = 0x800;
                break;
            case 1:
                (((struct o2D8_uint *)((((short)t1 * (short)0x350) + t2)))->v) = 0x1000;
                break;
            }
            (((struct o2DC_uint *)((((short)t1 * (short)0x350) + t2)))->v) = ((int)((int)((((struct o2C8_int *)((((short)t1 * (short)0x350) + t2)))->v)) / (int)(*(signed char *)(((((short)t1 * (short)0x350) + t2) + 0x2E8)))));
            t50 = 0x8C052DF0;
            t52 = 0x0;
            for (;;) {
                if ((int)t52 >= (int)(*(signed char *)(((((short)t1 * (short)0x350) + t2) + 0x2E8)))) {
                    t50 = 0x2;
                    (((struct o2D4_uint *)((((short)t1 * (short)0x350) + t2)))->v) = 0x0;
                    (((struct o2B0_uint *)((((short)t1 * (short)0x350) + t2)))->v) = t50;
                    if (0x0 != 0) {
                        t50 = 0x8C06C06C;
                        FUN_8c06c06c(0x8C08EE38, 0x0);
                        return 0x0;
                    }
                    return 0x0;
                }
                t56 = *(int *)((((0x290 + (((short)t1 * (short)0x350) + t2)) + (t52 << 2)) + 0x0));
                if (t56 == 0) {
                    break;
                }
                t57 = *(int *)((t56 + 0x10));
                t50 = t57;
                *(unsigned int *)(((int)stk + 0)) = t57;
                if ((int)t50 < (int)0x1000) {
                    if (0x3000001 != 0) {
                        FUN_8c06c06c(0x8C08EE38, 0x3000001);
                        return 0x3000001;
                    }
                    return 0x3000001;
                }
                t59 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t59 & 0x7FFFF000);
                sdMemBlkSetRealUseSz(t56, (t59 & 0x7FFFF000));
                t50 = 0x2A0;
                t61 = (t52 << 2);
                t52 = (t52 + 0x1);
                t50 = (t50 + (((short)t1 * (short)0x350) + t2));
                *(unsigned int *)(((t61 + t50) + 0x0)) = 0x0;
            }
        }
        t76 = 0x7000103;
    }
    if (t76 != 0) {
        FUN_8c06c06c(0x8C08EE38, t76);
    }
    return t76;
}

int buMakeBackupFileImage(int a4, int a5)
{
    int stk[3];
    register int t30;
    register int t32;
    register int t33;
    register int t11;
    register int t17;
    register int t24;
    register int t12;
    register int t13;
    register int t18;
    register int t19;
    register int t23;
    register int t25;
    register int t98;
    register int t101;
    register int t15;
    register int t21;
    register int t27;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    int t37;
    int t43;

    t101 = 0xFFFFFF00;
    if ((((((struct o4C_short *)(a5))->v)) != 0) && ((t1 = (((struct o4C_short *)(a5))->v), (int)(unsigned short)t1 <= (int)0x3) && ((t2 = (((struct o54_short *)(a5))->v), (int)(unsigned short)t2 <= (int)0x3) && ((t3 = (((struct o44_int *)(a5))->v), t3 != 0) && ((t4 = (((struct o48_int *)(a5))->v), t4 != 0) && ((t5 = (((struct o54_short *)(a5))->v), t5 == 0) || (t6 = (((struct o50_int *)(a5))->v), t6 != 0))))))) {
        game_memset(a4, 0x0, 0x60);
        game_memset(a4, 0x20, 0x10);
        game_memset((a4 + 0x10), 0x20, 0x20);
        game_memset((a4 + 0x30), 0x0, 0x10);
        t11 = a5;
        t12 = 0x0;
        t13 = a4;
        for (;;) {
            if ((*(signed char *)((t11 + 0x0))) != 0) {
                t15 = *(signed char *)((t11 + 0x0));
                t11 = (t11 + 0x1);
                t12 = (t12 + 0x1);
                *(unsigned char *)((t13 + 0x0)) = t15;
                t13 = (t13 + 0x1);
                if ((int)t12 >= (int)0x10) {
                    break;
                }
                continue;
            }
            break;
        }
        t17 = (a5 + 0x12);
        t18 = 0x0;
        t19 = (a4 + 0x10);
        for (;;) {
            if ((*(signed char *)((t17 + 0x0))) != 0) {
                t21 = *(signed char *)((t17 + 0x0));
                t17 = (t17 + 0x1);
                t18 = (t18 + 0x1);
                *(unsigned char *)((t19 + 0x0)) = t21;
                t19 = (t19 + 0x1);
                if ((int)t18 >= (int)0x20) {
                    break;
                }
                continue;
            }
            break;
        }
        t23 = 0x0;
        t24 = (a5 + 0x34);
        t25 = (a4 + 0x30);
        for (;;) {
            if ((*(signed char *)((t24 + 0x0))) != 0) {
                t27 = *(signed char *)((t24 + 0x0));
                t24 = (t24 + 0x1);
                t23 = (t23 + 0x1);
                *(unsigned char *)((t25 + 0x0)) = t27;
                t25 = (t25 + 0x1);
                if ((int)t23 >= (int)0x10) {
                    break;
                }
                continue;
            }
            break;
        }
        t30 = *(int *)(((((unsigned short)((((struct o4C_short *)(a5))->v)) & 0x3) << 2) + 0x8C091220));
        t32 = *(int *)(((((unsigned short)((((struct o54_short *)(a5))->v)) & 0x3) << 2) + 0x8C091230));
        t33 = (((struct o5C_int *)(a5))->v);
        (((struct o42_ushort *)(a4))->v) = ((((struct o4E_short *)(a5))->v));
        (((struct o40_ushort *)(a4))->v) = ((((struct o4C_short *)(a5))->v));
        *(unsigned int *)(((int)stk + 0)) = 0x80;
        if ((((((struct o54_short *)(a5))->v)) != 0) && (t37 = (((struct o50_int *)(a5))->v), t37 != 0)) {
            (((struct o44_ushort *)(a4))->v) = ((((struct o54_short *)(a5))->v));
            *(unsigned int *)(((int)stk + 8)) = (t30 + 0x80);
        } else {
            (((struct o44_ushort *)(a4))->v) = 0x0;
            *(unsigned int *)(((int)stk + 8)) = 0x0;
        }
        if ((((((struct o5C_int *)(a5))->v)) != 0) && (t43 = (((struct o58_int *)(a5))->v), t43 != 0)) {
            (((struct o48_uint *)(a4))->v) = ((((struct o5C_int *)(a5))->v));
            *(unsigned int *)(((int)stk + 4)) = ((t30 + t32) + 0x80);
        } else {
            (((struct o48_uint *)(a4))->v) = 0x0;
            *(unsigned int *)(((int)stk + 4)) = 0x0;
        }
        if (t30 != 0) {
            game_memcpy((a4 + 0x60), ((((struct o44_int *)(a5))->v)), 0x20);
            game_memcpy(((*(int *)(((int)stk + 0))) + a4), ((((struct o48_int *)(a5))->v)), t30);
        }
        if (t32 != 0) {
            game_memcpy(((*(int *)(((int)stk + 8))) + a4), ((((struct o50_int *)(a5))->v)), t32);
        }
        if (((((struct o5C_int *)(a5))->v)) != 0) {
            game_memcpy(((*(int *)(((int)stk + 4))) + a4), ((((struct o58_int *)(a5))->v)), ((((struct o5C_int *)(a5))->v)));
        }
        if ((0x1FF & ((t33 + (t30 + t32)) + 0x80)) != 0) {
            game_memset((a4 + ((t33 + (t30 + t32)) + 0x80)), 0x0, (0x200 - (0x1FF & ((t33 + (t30 + t32)) + 0x80))));
        }
        (((struct o46_ushort *)(a4))->v) = (buCalcCRC(a4, ((t33 + (t30 + t32)) + 0x80)));
        t98 = 0x0;
        if ((0x1FF & ((t33 + (t30 + t32)) + 0x80)) != 0) {
            t98 = 0x1;
        }
        return (t98 + ((unsigned int)((unsigned int)((t33 + (t30 + t32)) + 0x80) >> 8) >> 1));
    }
    return t101;
}

int kdSendFrame(int a4, int a5)
{
    register int t2;
    register int t0;
    register int t1;

    t0 = 0x0;
    if (((((struct o0_int *)0x8C4E60EC)->v)) == 0) {
    } else {
        (((struct o14_uint *)0x8C4E60EC)->v) = (((((struct o18_int *)0x8C4E60EC)->v)) - 1);
        (((struct o18_uint *)0x8C4E60EC)->v) = 0x0;
        t1 = a5;
        if (((((struct o10_int *)0x8C4E60EC)->v)) != 0) {
            t2 = *(volatile int *)0xA05F80C4;
            (((struct o1C_uint *)0x8C4E60EC)->v) = (t2 & 0x3FF);
            t2 = *(volatile int *)0xA05F80C4;
            (((struct o20_uint *)0x8C4E60EC)->v) = ((short)((unsigned int)t2 >> 16) & 0x3FF);
            t1 = 0xA05F80C4;
        }
        (((struct o10_uint *)0x8C4E60EC)->v) = 0x0;
        if (((((struct oC_int *)0x8C4E60EC)->v)) != 0) {
            *(volatile unsigned int *)0xA05F8040 = ((((struct o8_int *)0x8C4E60EC)->v));
            t2 = *(volatile int *)0xA05F80E8;
            *(volatile unsigned int *)0xA05F80E8 = (t2 & 0xFFFFFFF7);
            (((struct oC_uint *)0x8C4E60EC)->v) = 0x0;
        }
        t2 = *(volatile int *)0xA05F6908;
        if ((t2 & 0xF00) != 0) {
            t2 = *(volatile int *)0xA05F6908;
            if ((t2 & 0x800) != 0) {
                (((struct o1C_uint *)0x8C4E5E6C)->v) = (((((struct o1C_int *)0x8C4E5E6C)->v)) + 0x1);
                if (((((struct o38_int *)0x8C4E5E6C)->v)) != 0) {
                    t2 = *(volatile int *)0xA05F6908;
                    t0 = ((int (*)(int, int, int, int))(((((struct o38_int *)0x8C4E5E6C)->v))))(0x1, 0xFFFFFFFE, ((((struct o8_int *)0x8C4E5E6C)->v)), t2);
                }
            }
            t2 = *(volatile int *)0xA05F6908;
            if ((t2 & 0x400) != 0) {
                (((struct o20_uint *)0x8C4E5E6C)->v) = (((((struct o20_int *)0x8C4E5E6C)->v)) + 0x1);
                if (((((struct o38_int *)0x8C4E5E6C)->v)) != 0) {
                    t2 = *(volatile int *)0xA05F6908;
                    t0 = ((int (*)(int, int, int, int))(((((struct o38_int *)0x8C4E5E6C)->v))))(0x1, 0xFFFFFFFD, ((((struct o8_int *)0x8C4E5E6C)->v)), t2);
                }
            }
            t2 = *(volatile int *)0xA05F6908;
            if ((t2 & 0x200) != 0) {
                (((struct o24_uint *)0x8C4E5E6C)->v) = (((((struct o24_int *)0x8C4E5E6C)->v)) + 0x1);
                if (((((struct o38_int *)0x8C4E5E6C)->v)) != 0) {
                    t2 = *(volatile int *)0xA05F6908;
                    t0 = ((int (*)(int, int, int, int))(((((struct o38_int *)0x8C4E5E6C)->v))))(0x1, 0xFFFFFFFC, ((((struct o8_int *)0x8C4E5E6C)->v)), t2);
                }
            }
            t2 = *(volatile int *)0xA05F6908;
            if ((t2 & 0x100) != 0) {
                (((struct o28_uint *)0x8C4E5E6C)->v) = (((((struct o28_int *)0x8C4E5E6C)->v)) + 0x1);
                if (((((struct o38_int *)0x8C4E5E6C)->v)) != 0) {
                    t2 = *(volatile int *)0xA05F6908;
                    t0 = ((int (*)(int, int, int, int))(((((struct o38_int *)0x8C4E5E6C)->v))))(0x1, 0xFFFFFFFB, ((((struct o8_int *)0x8C4E5E6C)->v)), t2);
                }
            }
            *(volatile unsigned int *)0xA05F6908 = 0xF00;
            kdRecvFrame();
            t2 = ((int (*)(void))(mpdrv_frame_send))();
            if ((int)t2 >= 0) {
                copy_device();
            } else {
                if (((((struct o38_int *)0x8C4E5E6C)->v)) != 0) {
                    t0 = ((int (*)(int, int, int, int))(((((struct o38_int *)0x8C4E5E6C)->v))))(0x1, 0xFFFFFFFA, ((((struct o8_int *)0x8C4E5E6C)->v)), t2);
                }
            }
            return t2;
        } else {
            t2 = ((int (*)(int, int))(mpdrv_frame_send))(0x8C4E60F8, t1);
            if ((int)t2 >= 0) {
                (((struct o30_uint *)0x8C4E60EC)->v) = 0x0;
                *(unsigned short *)((((((((struct o4_int *)0x8C4E60EC)->v)) << 1) + 0x8C4E5EA0) + 0x0)) = 0x0;
                t1 = *(volatile int *)0xA05F810C;
                *(unsigned short *)((((((((struct o4_int *)0x8C4E60EC)->v)) << 1) + 0x8C4E5E98) + 0x0)) = (t1 & 0x3FF);
                copy_device();
                (((struct o0_uint *)0x8C4E5E6C)->v) = (((((struct o0_int *)0x8C4E5E6C)->v)) + 0x1);
            } else {
                kdRecvFrame();
                (((struct o10_uint *)0x8C4E5E6C)->v) = (((((struct o10_int *)0x8C4E5E6C)->v)) + 0x1);
                if (((((struct o38_int *)0x8C4E5E6C)->v)) != 0) {
                    t1 = ((int (*)(int, int, int, int))(((((struct o38_int *)0x8C4E5E6C)->v))))(0x1, 0xFFFFFFF9, ((((struct o8_int *)0x8C4E5E6C)->v)), t2);
                }
            }
            return t2;
        }
    }
    return t0;
}
