/* Straight-line functions with calls and guards (batch gen_ak): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10F4_int { char p[0x10F4]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o258_uint { char p[0x258]; unsigned int v; };
struct o25C_uint { char p[0x25C]; unsigned int v; };
struct o260_uint { char p[0x260]; unsigned int v; };
struct o264_uint { char p[0x264]; unsigned int v; };
struct o268_uint { char p[0x268]; unsigned int v; };
struct o26C_uint { char p[0x26C]; unsigned int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4C_short { char p[0x4C]; short v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oA6_uchar { char p[0xA6]; unsigned char v; };
struct oA7_uchar { char p[0xA7]; unsigned char v; };
int FUN_8c06c06c(int, int);
int gdFsCreateHnG(int, int, int, int);
int gdFsSetGlobalErrG(int);
int get_fat(int, int, int, int);
int mpdrv_setcmd_force(int, int, int, int, int, int);
int sdHostCmdSet(int);
int search_fat_backward(int, int, int, int);
int vmsfs_fread1(int, int);
int search_subst_fat_top(int a4);
int sdGddaSetVol(int a4, int a5);
int vmsfs_c_setfname(int a4, int a5, int a6);
int sdPstmOnMemPlay(int a4, int a5, int a6, int a7, int a8);
int syTmrGenMicroToCount(int a4, int a5);
int gdFsOpenRangeG(int a4, int a5);
int kdExecGun(void);
int vmsfs_fread(int a4, int a5, int a6);

int search_subst_fat_top(int a4)
{

    register int v0_1;
    register int v0_0;
    register int v0_2;
    register int v0_3;
    register int v0_6;
    register int v0_4;
    register int R9;
    register int R10;
    register int R8;
    register int R6;
    register int R7;
    register int v0_5;
    v0_2 = a4;
    v0_3 = R10;
    v0_4 = R9;
    v0_5 = R8;
    v0_6 = *(int *)((((v0_2 * 0x148) + 0x8C4E85A8) + 0x1C));
    v0_0 = *(int *)((v0_6 + 0x20));
    v0_1 = *(int *)((v0_6 + 0x1C));
    v0_6 = *(int *)((v0_6 + 0x10));
    R10 = (v0_2);
    v0_2 = (0xFFFC);
    v0_3 = (v0_6);
    R8 = (v0_1);
    R9 = (((v0_0 + v0_1) - 1));
    L_8C0732A8:;
    v0_1 = search_fat_backward(R10, v0_2, R8, R9);
    v0_0 = (v0_1);
    if (((int)v0_1 >= 0)) goto L_8C0732BE;
    v0_0 = (0xFFFFFFFF);
    L_8C0732EA:;
    return v0_0;
    L_8C0732BE:;
    v0_1 = (0x0);
    if (((int)v0_3 <= 0)) goto L_8C0732E0;
    L_8C0732C4:;
    v0_4 = (unsigned short)(get_fat(R10, (v0_0 - v0_1), R6, R7)) == v0_2;
    if (v0_4) goto L_8C0732DA;
    R9 = (((v0_0 - v0_1) - 1));
    L_8C0732E0:;
    if ((v0_1 != v0_3)) goto L_8C0732A8;
    v0_0 = (((v0_0 - v0_3) + 0x1));
    goto L_8C0732EA;
    L_8C0732DA:;
    v0_4 = (int)(v0_1 + 0x1) < (int)v0_3;
    v0_1 = ((v0_1 + 0x1));
    if (v0_4) goto L_8C0732C4;
    goto L_8C0732E0;
}

int sdGddaSetVol(int a4, int a5)
{
    register int t15;

    t15 = 0xD000001;
    if ((*(int *)0x8C0912F0) == 0) {
    } else {
        t15 = 0x3000001;
        if (((int)(signed char)a4 >= 0) && ((int)(signed char)a5 >= 0)) {
            (((struct o0_uint *)0x8C4DB900)->v) = 0x35;
            (((struct o4_uchar *)0x8C4DB900)->v) = ((signed char)a4 << 1);
            (((struct o5_uchar *)0x8C4DB900)->v) = ((signed char)a5 << 1);
            t15 = sdHostCmdSet(0x8C4DB900);
            if (t15 == 0) {
                (((struct oA6_uchar *)((*(int *)0x8C0912F0)))->v) = a4;
                (((struct oA7_uchar *)((*(int *)0x8C0912F0)))->v) = a5;
            }
        }
    }
    if (t15 != 0) {
        FUN_8c06c06c(0x8C05FDC8, t15);
    }
    return t15;
}

int vmsfs_c_setfname(int a4, int a5, int a6)
{
    register int t0;
    register int t3;
    register int t1;
    register int t2;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t0 = ((((((a4 << 2) << 2) << 2) << 1) + 0x8C4E6190) + 0x2C);
    for (;;) {
        *(unsigned char *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x1);
        if ((unsigned int)t0 >= (unsigned int)((((((a4 << 2) << 2) << 2) << 1) + 0x8C4E6190) + 0x39)) {
            break;
        }
    }
    t0 = ((((((a4 << 2) << 2) << 2) << 1) + 0x8C4E6190) + 0x3C);
    for (;;) {
        *(unsigned char *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x1);
        if ((unsigned int)t0 >= (unsigned int)((((((a4 << 2) << 2) << 2) << 1) + 0x8C4E6190) + 0x49)) {
            break;
        }
    }
    t0 = a5;
    t1 = 0x8C4E6190;
    if ((unsigned int)a5 < (unsigned int)(a5 + 0xC)) {
        t2 = a5;
        t3 = a5;
        t4 = ((((((a4 << 2) << 2) << 2) << 1) + 0x8C4E6190) + 0x2C);
        for (;;) {
            t6 = *(signed char *)((t3 + 0x0));
            if (t6 != 0) {
                t7 = *(signed char *)((t2 + 0x0));
                t2 = (t2 + 0x1);
                t3 = (t3 + 0x1);
                *(unsigned char *)((t4 + 0x0)) = t7;
                t4 = (t4 + 0x1);
                if ((unsigned int)t3 >= (unsigned int)(a5 + 0xC)) {
                    t5 = t7; break;
                }
                continue;
            }
            t5 = t6; break;
        }
        t0 = t2;
        t1 = t5;
    }
    if ((unsigned int)a6 < (unsigned int)(a6 + 0xC)) {
        t2 = t1;
        t1 = a6;
        t3 = ((((((a4 << 2) << 2) << 2) << 1) + 0x8C4E6190) + 0x3C);
        t4 = a6;
        for (;;) {
            if ((*(signed char *)((t1 + 0x0))) != 0) {
                t5 = *(signed char *)((t4 + 0x0));
                t4 = (t4 + 0x1);
                t2 = t5;
                t1 = (t1 + 0x1);
                *(unsigned char *)((t3 + 0x0)) = t2;
                t3 = (t3 + 0x1);
                if ((unsigned int)t1 >= (unsigned int)(a6 + 0xC)) {
                    break;
                }
                continue;
            }
            break;
        }
    }
    return t0;
}

int sdPstmOnMemPlay(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t3;
    register int t4;
    register int t1;
    register int t5;
    register int t6;
    register int t2;

    t0 = *(int *)0x8C0912F0;
    t1 = 0xD000001;
    if (t0 != 0) {
        t2 = 0x7000103;
        if (a4 != 0) {
            t3 = *(signed char *)((a4 + 0x0));
            t4 = *(int *)((t0 + 0x4));
            (((struct o258_uint *)((((short)t3 * (short)0x350) + t4)))->v) = a5;
            (((struct o25C_uint *)((((short)t3 * (short)0x350) + t4)))->v) = (unsigned short)a6;
            (((struct o268_uint *)((((short)t3 * (short)0x350) + t4)))->v) = a7;
            (((struct o26C_uint *)((((short)t3 * (short)0x350) + t4)))->v) = a8;
            (((struct o264_uint *)((((short)t3 * (short)0x350) + t4)))->v) = 0x1;
            (((struct o260_uint *)((((short)t3 * (short)0x350) + t4)))->v) = 0x1;
            t0 = 0x350;
            t5 = a8;
            t6 = 0x0;
            for (;;) {
                if ((int)t6 >= (int)(*(signed char *)(((((short)t3 * (short)0x350) + t4) + 0x9)))) {
                    break;
                }
                t5 = 0x280;
                t0 = t6;
                t0 = (t0 << 2);
                t5 = (t5 + (((short)t3 * (short)0x350) + t4));
                t0 = (t0 + t5);
                t6 = (t6 + 0x1);
                *(unsigned int *)((t0 + 0x0)) = 0x0;
            }
            t2 = 0x0;
        }
        t1 = t2;
    }
    if (t1 != 0) {
        FUN_8c06c06c(0x8C08F258, t1);
    }
    return t1;
}

int syTmrGenMicroToCount(int a4, int a5)
{
    register int t6;

    t6 = 0x8;
    if ((unsigned short)a5 != 0) {
        t6 = 0x20;
        if ((unsigned short)a5 != 1) {
            t6 = 0x200;
            if ((unsigned short)a5 != 3) {
                t6 = 0x800;
                if ((unsigned short)a5 != 4) {
                    t6 = 0x80;
                }
            }
        }
    }
    return ((((int)((unsigned int)a4 / (unsigned int)t6)) * 0x64) + ((int)((unsigned int)(((int)((unsigned int)a4 % (unsigned int)t6)) * 0x64) / (unsigned int)t6)));
}

int gdFsOpenRangeG(int a4, int a5)
{
    register int t4;
    register int t5;
    register int t1;
    register int t12;

    if ((int)a4 < (int)0xB05E) {
        gdFsSetGlobalErrG(0xFFFFFFE0);
        return 0x0;
    } else {
        t1 = *(int *)0x8C091204;
        t4 = 0x0;
        t5 = (*(int *)((t1 + 0x18)));
        for (;;) {
            if ((int)t4 >= (int)(*(int *)((t1 + 0x0)))) {
                t4 = 0xFFFFFFF7;
                gdFsSetGlobalErrG(t4);
                return 0x0;
            }
            if (((((struct o4C_short *)(t5))->v)) == 0) {
                break;
            }
            t5 = (t5 + 0x54);
            t4 = (t4 + 0x1);
        }
        gdFsCreateHnG(t5, 0x0, a4, (((a5 << 8) << 2) << 1));
        gdFsSetGlobalErrG(0x0);
        return t5;
    }
    return t12;
}

int kdExecGun(void)
{
    int stk[3];
    register int t0;
    register int t8;

    t0 = (((struct o0_int *)0x8C4E60FC)->v);
    if (t0 != 0) {
        *(unsigned int *)0xAC4E6140 = (((t0 - 1) << 16) | 0x80000200);
        (((struct o20_uint *)0x8C4E60FC)->v) = 0x1;
        *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C4FBF28)))->v)) + 0x4)) = 0xC4E6140;
        *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C4FBF28)))->v)) + 0x18)) = 0x1;
        *(unsigned int *)(((int)stk + 8)) = 0x1;
        t8 = mpdrv_setcmd_force((((t0 - 1) << 1) + ((t0 - 1) << 2)), 0x9, (((int)stk + 0) + 0x8), 0x1, 0x0, 0x0);
        (((struct o8_uint *)0x8C4E60FC)->v) = ((((struct o0_int *)0x8C4E60FC)->v));
    }
    return t8;
}

int vmsfs_fread(int a4, int a5, int a6)
{
    register int t2;
    register int t3;
    register int t4;
    register int t1;
    register int t5;
    register int t0;

    t0 = 0xFFFFFF00;
    if (a4 != 0) {
        t1 = 0xFFFFFF01;
        if ((*(signed char *)(((((*(int *)((a4 + 0x28))) * 0x148) + 0x8C4E85A8) + 0x2))) == 0) {
        } else {
            t2 = *(int *)((a4 + 0x28));
            *(unsigned int *)(((0x8C4E85A8 + (t2 * 0x148)) + 0x30)) = 0x1;
            *(unsigned int *)(((0x8C4E85A8 + (t2 * 0x148)) + 0x34)) = a6;
            t2 = 0x0;
            if ((int)a6 > 0) {
                t3 = 0x0;
                t4 = a5;
                for (;;) {
                    t5 = vmsfs_fread1(a4, t4);
                    if ((int)t5 < 0) {
                        break;
                    }
                    t3 = (t3 + 0x1);
                    t4 = (t4 + 0x200);
                    if ((int)t3 >= (int)a6) {
                        return 0x0;
                    }
                }
                t2 = t5;
            }
            t1 = t2;
        }
        return t1;
    }
    return t0;
}
