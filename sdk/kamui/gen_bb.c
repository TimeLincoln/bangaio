/* Straight-line functions with calls and guards (batch gen_bb): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uchar { unsigned char v; };
struct o0_uint { unsigned int v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o224_uint { char p[0x224]; unsigned int v; };
struct o3E_short { char p[0x3E]; short v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o64_int { char p[0x64]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
int FUN_8c06c06c(int, int);
int FUN_8c06d21e(int, int);
int FUN_8c074240(int, int, int);
int FUN_8c074b74(int, int, int);
int FUN_8c074c60(void);
int FUN_8c074d32(void);
int FUN_8c074dbc(void);
int FUN_8c074e68(void);
int FUN_8c0757d8(int);
int FUN_8c084080(int, int, int);
int FUN_8c087d0a(int, int, int);
int FUN_8c08a760(int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int fmcalccrc(int, int);
int kmiFBgetfreememEx(int, int);
int kmiWriteRegister_8c08aba4(int, int);
int sdHostCmd2ndBufSend(void);
int sdHostCmdSet(int);
int sdSysServer(void);
int sdMemBlkSetTransferMode(int a4);
int kmiSetOpaqueDummy(void);
int FUN_8c07c880(int a4);
int kmiTXalloc(int a4, int a5);
int kmiInitializeFog(void);
int FUN_8c066d32(int a4);
int FUN_8c066f44(int a4, int a5, int a6);
int FUN_8c06bef0(int a4, int a5);
int FUN_8c06be78(int a4, int a5);
int FUN_8c074362(int a4, int a5);
int kbCfgIni(int a4, int a5, int a6);
int FUN_8c08d004(int a4, int a5);
int FUN_8c08d184(int a4, int a5);
int sdHostCmdServer(void);
int kmChangeContextColorClamp(int a4);
int FUN_8c067960(int a4, float f4);
int FUN_8c067914(int a4, float f4);
int FUN_8c0681f4(int a4, float f4);
int FUN_8c068240(int a4, float f4);
void kmiRegisterPhIntHandler(int a4);

int sdMemBlkSetTransferMode(int a4)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    if ((*(int *)0x8C0912F0) != 0) {
        for (;;) {
            if (((((struct o64_int *)((*(int *)0x8C0912F0)))->v)) == 0) {
                break;
            }
            sdSysServer();
        }
        (((struct o7C_uint *)((*(int *)0x8C0912F0)))->v) = a4;
    }
    _builtin_set_imask(t0);
    return 0x0;
}

int kmiSetOpaqueDummy(void)
{
    int t1;
    register int t3;
    register int t2;
    register int t4;
    register int t6;
    register int t7;

    t1 = *(int *)(((*(int *)0x8C4EF674) + 0x0));
    *(volatile unsigned int *)0xFF000038 = ((unsigned int)((unsigned int)t1 >> 16) >> 8);
    *(volatile unsigned int *)0xFF00003C = ((unsigned int)((unsigned int)t1 >> 16) >> 8);
    t2 = 0x4;
    t3 = ((0x3FFFFFF & t1) | 0xE0000000);
    t4 = 0x8C099590;
    for (;;) {
        FUN_8c08a760(t3, t4, 0x20);
        _builtin_prefetch((void *)t3);
        t2 = (t2 - 0x1);
        t3 = (t3 + 0x20);
        t4 = (t4 + 0x20);
        if (t2 == 0) {
            break;
        }
    }
    t6 = *(int *)0x8C4EF674;
    t7 = *(int *)((t6 + 0x0));
    *(unsigned int *)((t6 + 0x0)) = (t7 + 0x80);
    return (t7 + 0x80);
}

int FUN_8c07c880(int a4)
{
    register int t0;
    register int t3;
    register int t1;
    register int t8;
    register int t2;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t9;

    t0 = *(int *)((a4 + 0x10));
    t1 = *(int *)((a4 + 0xC));
    t2 = (t1 * t0);
    if (((*(int *)((a4 + 0x18))) & 0x1) != 0) {
        t3 = ((unsigned int)t0 >> 1);
        if ((unsigned int)((unsigned int)t1 >> 1) < (unsigned int)((unsigned int)t0 >> 1)) {
            t3 = ((unsigned int)t1 >> 1);
        }
        t4 = ((unsigned int)t0 >> 1);
        t5 = ((unsigned int)t1 >> 1);
        t6 = (t1 * t0);
        if ((unsigned int)t3 > (unsigned int)0x1) {
            t7 = t3;
            t3 = ((unsigned int)t0 >> 1);
            t8 = ((unsigned int)t1 >> 1);
            t9 = (t1 * t0);
            for (;;) {
                t0 = (t8 * t3);
                t8 = ((unsigned int)t8 >> 1);
                t3 = ((unsigned int)t3 >> 1);
                t7 = ((unsigned int)t7 >> 1);
                t9 = (t9 + t0);
                if ((unsigned int)t7 <= (unsigned int)0x1) {
                    break;
                }
            }
            t4 = t3;
            t5 = t8;
            t6 = t9;
        }
        t0 = (t6 + (t5 * t4));
        if (t5 == t4) {
            t0 = (t6 + 0x4);
        }
        t2 = t0;
    }
    t0 = (t2 << 2);
    if ((*(int *)((a4 + 0x4))) == 1) {
        return (t2 << 1);
    }
    return t0;
}

int kmiTXalloc(int a4, int a5)
{
    int stk[2];
    register int t4;
    register int t9;

    if (((*(int *)0x8C527154) & 4) != 0) {
        kmiFBgetfreememEx(((int)stk + 0), (((int)stk + 0) + 0x4));
        t4 = 0x0;
        if ((int)(*(int *)(((int)stk + 0))) < (int)(*(int *)(((int)stk + 4)))) {
            t4 = 0x1;
        }
        return (FUN_8c087d0a(t4, a4, a5));
    } else {
        return (FUN_8c087d0a(0x1, a4, a5));
    }
    return t9;
}

int kmiInitializeFog(void)
{
    register int t5;
    register int t3;
    register int t4;
    register int t6;

    kmiWriteRegister_8c08aba4(0xB8, 0xFF07);
    kmiWriteRegister_8c08aba4(0xB4, 0x7F7F7F);
    kmiWriteRegister_8c08aba4(0xB0, 0x7F7F7F);
    t3 = 0x200;
    t4 = 0xFE;
    t5 = 0xFF;
    for (;;) {
        t6 = kmiWriteRegister_8c08aba4(t3, (unsigned short)(((unsigned char)t5 << 8) | (unsigned char)t4));
        t5 = (t5 - 1);
        t3 = (t3 + 0x4);
        t4 = (t4 - 1);
        if ((int)t5 <= (int)0x7F) {
            break;
        }
    }
    return t6;
}

int FUN_8c066d32(int a4)
{
    register int t0;
    register int t1;

    if ((*(short *)(((a4 - 32) + 0x0))) == 0xA5) {
        t0 = (a4 - 32);
        if ((*(short *)(((*(int *)(((a4 - 32) + 0xC))) + 0x2))) == 0) {
            *(unsigned int *)(((*(int *)(((a4 - 32) + 0x8))) + 0xC)) = (*(int *)(((a4 - 32) + 0xC)));
            *(unsigned int *)(((*(int *)(((a4 - 32) + 0xC))) + 0x8)) = (*(int *)(((a4 - 32) + 0x8)));
            t1 = *(int *)(((a4 - 32) + 0xC));
            *(unsigned int *)((t1 + 0x4)) = ((*(int *)((t1 + 0x4))) + (*(int *)(((a4 - 32) + 0x4))));
            t0 = (*(int *)(((a4 - 32) + 0xC)));
        }
        if ((*(short *)(((*(int *)((t0 + 0x8))) + 0x2))) == 0) {
            *(unsigned int *)(((*(int *)(((*(int *)((t0 + 0x8))) + 0x8))) + 0xC)) = t0;
            *(unsigned int *)((t0 + 0x4)) = ((*(int *)((t0 + 0x4))) + (*(int *)(((*(int *)((t0 + 0x8))) + 0x4))));
            *(unsigned int *)((t0 + 0x8)) = (*(int *)(((*(int *)((t0 + 0x8))) + 0x8)));
        }
        *(unsigned short *)((t0 + 0x2)) = 0x0;
        return 0x0;
    }
    return t0;
}

int FUN_8c066f44(int a4, int a5, int a6)
{
    register int t1;
    register int t2;
    register int t3;
    register int t0;
    register int t4;

    t0 = *(int *)0x8C4EF430;
    if (t0 == 16) {
        if ((int)a4 < (int)(a5 + a4)) {
            t1 = a4;
            t2 = ((a4 << 2) + 0x5F9000);
            t3 = a6;
            for (;;) {
                t4 = *(int *)((t2 + 0x0));
                t2 = (t2 + 0x4);
                t1 = (t1 + 0x1);
                *(unsigned short *)((t3 + 0x0)) = t4;
                t3 = (t3 + 0x2);
                if ((int)t1 >= (int)(a5 + a4)) {
                    break;
                }
            }
        }
        return t0;
    }
    return FUN_8c074b74(a6, ((a4 << 2) + 0x5F9000), a5);
}

int FUN_8c06bef0(int a4, int a5)
{
    register int t10;

    t10 = 0xD000001;
    if ((*(int *)0x8C0912F0) == 0) {
    } else {
        t10 = 0x7000103;
        if (a4 == 0) {
        } else {
            (((struct o0_uint *)0x8C4E480C)->v) = 0x15;
            (((struct o4_uchar *)0x8C4E480C)->v) = (*(signed char *)((a4 + 0x0)));
            (((struct o5_uchar *)0x8C4E480C)->v) = ((signed char)a5 + 0x80);
            t10 = (sdHostCmdSet(0x8C4E480C));
        }
    }
    if (t10 != 0) {
        FUN_8c06c06c(0x8C06BEF0, t10);
    }
    return t10;
}

int FUN_8c06be78(int a4, int a5)
{
    register int t10;

    t10 = 0xD000001;
    if ((*(int *)0x8C0912F0) == 0) {
    } else {
        t10 = 0x7000103;
        if (a4 == 0) {
        } else {
            (((struct o0_uint *)0x8C4E47F8)->v) = 0x16;
            (((struct o4_uchar *)0x8C4E47F8)->v) = (*(signed char *)((a4 + 0x0)));
            (((struct o5_uchar *)0x8C4E47F8)->v) = ((signed char)a5 + 0x80);
            t10 = (sdHostCmdSet(0x8C4E47F8));
        }
    }
    if (t10 != 0) {
        FUN_8c06c06c(0x8C06BE78, t10);
    }
    return t10;
}

int FUN_8c074362(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = 0x3C;
    t1 = (a5 + 0x2);
    for (;;) {
        t2 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        if ((unsigned char)t2 == 0xFF) {
            t0 = (t0 - 1);
            if ((int)t0 <= 0) {
                break;
            }
            continue;
        }
        return 0x0;
    }
    t0 = fmcalccrc(0x3E, a5);
    t1 = 0x0;
    if ((unsigned short)((((struct o3E_short *)(a5))->v)) == (unsigned short)t0) {
        t0 = 0x40;
        t2 = a5;
        for (;;) {
            if (t0 == 0) {
                break;
            }
            *(unsigned char *)((t2 + 0x0)) = 0xFF;
            t0 = (t0 - 1);
            t2 = (t2 + 0x1);
        }
        return 0x1;
    }
    return t1;
}

int kbCfgIni(int a4, int a5, int a6)
{
    int stk[2];
    register int t1;
    register int t2;
    register int t3;

    *(unsigned int *)(((int)stk + 0)) = (FUN_8c074240(a4, a5, a6));
    t1 = FUN_8c084080(0x1A05E, (((int)stk + 0) + 0x4), 0x2);
    if ((t1 == 0) && ((t2 = *(signed char *)(((((int)stk + 0) + 0x4) + 0x0)), (unsigned char)t2 != 0xFF) || (t3 = *(signed char *)(((((int)stk + 0) + 0x4) + 0x1)), (unsigned char)t3 != 0xFF))) {
        (((struct o0_uchar *)0x8C000070)->v) = (*(signed char *)(((((int)stk + 0) + 0x4) + 0x0)));
        (((struct o1_uchar *)0x8C000070)->v) = (*(signed char *)(((((int)stk + 0) + 0x4) + 0x1)));
        FUN_8c06d21e(0x8C000070, 0x2);
    }
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c08d004(int a4, int a5)
{
    register int t10;

    t10 = 0xD000001;
    if ((*(int *)0x8C0912F0) == 0) {
    } else {
        t10 = 0x7000103;
        if (a4 == 0) {
        } else {
            (((struct o0_uint *)0x8C5276B4)->v) = 0x6;
            (((struct o4_uchar *)0x8C5276B4)->v) = (*(signed char *)((a4 + 0x0)));
            (((struct o5_uchar *)0x8C5276B4)->v) = ((signed char)a5 + 0x80);
            t10 = (sdHostCmdSet(0x8C5276B4));
        }
    }
    if (t10 != 0) {
        FUN_8c06c06c(0x8C08D004, t10);
    }
    return t10;
}

int FUN_8c08d184(int a4, int a5)
{
    register int t10;

    t10 = 0xD000001;
    if ((*(int *)0x8C0912F0) == 0) {
    } else {
        t10 = 0x7000103;
        if (a4 == 0) {
        } else {
            (((struct o0_uint *)0x8C5276F0)->v) = 0x5;
            (((struct o4_uchar *)0x8C5276F0)->v) = (*(signed char *)((a4 + 0x0)));
            (((struct o5_uchar *)0x8C5276F0)->v) = ((signed char)a5 + 0x80);
            t10 = (sdHostCmdSet(0x8C5276F0));
        }
    }
    if (t10 != 0) {
        FUN_8c06c06c(0x8C08D184, t10);
    }
    return t10;
}

int sdHostCmdServer(void)
{
    register int t1;
    register int t0;
    register int t2;
    int t3;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = (((struct o0_int *)0x8C0912F0)->v);
    if ((t1 != 0) && ((t2 = (((struct o4_int *)0x8C0912F0)->v), t2 == 1) && (t3 = *(int *)((t1 + 0x18)), (int)t3 > 0))) {
        sdHostCmd2ndBufSend();
    }
    _builtin_set_imask(t0);
    return 0x0;
}

int kmChangeContextColorClamp(int a4)
{
    if (a4 != 0) {
        *(unsigned int *)0x8C4EF598 = ((*(int *)0x8C4EF598) | 0x200000);
    } else {
        *(unsigned int *)0x8C4EF598 = ((*(int *)0x8C4EF598) & 0xFFDFFFFF);
    }
    *(unsigned int *)0x8C099620 = (*(int *)0x8C4EF598);
    return 0x0;
}

int FUN_8c067960(int a4, float f4)
{
    register int t0;
    register int t1;
    register float u0;

    FUN_8c0757d8((*(int *)(((a4 << 2) + 0x8C0912A0))));
    if (a4 != 0) {
        t0 = FUN_8c074e68();
        (((struct o4_uint *)0x8C4E4614)->v) = t0;
        t1 = t0;
    } else {
        t0 = FUN_8c074dbc();
        (((struct o4_uint *)0x8C4E4614)->v) = t0;
        t1 = t0;
    }
    u0 = 1.0f;
    if (-1.0f > f4) {
        u0 = (-1.0f / f4);
    }
    (((struct o0_float *)0x8C4E4614)->v) = u0;
    return t1;
}

int FUN_8c067914(int a4, float f4)
{
    register int t0;
    register int t1;
    register float u0;

    FUN_8c0757d8((*(int *)(((a4 << 2) + 0x8C091298))));
    if (a4 != 0) {
        t0 = FUN_8c074d32();
        (((struct o4_uint *)0x8C4E4614)->v) = t0;
        t1 = t0;
    } else {
        t0 = FUN_8c074c60();
        (((struct o4_uint *)0x8C4E4614)->v) = t0;
        t1 = t0;
    }
    u0 = 1.0f;
    if (-1.0f > f4) {
        u0 = (-1.0f / f4);
    }
    (((struct o0_float *)0x8C4E4614)->v) = u0;
    return t1;
}

int FUN_8c0681f4(int a4, float f4)
{
    register int t0;
    register int t1;
    register float u0;

    FUN_8c0757d8((*(int *)(((a4 << 2) + 0x8C0912C0))));
    if (a4 != 0) {
        t0 = FUN_8c074d32();
        (((struct o4_uint *)0x8C4E46DC)->v) = t0;
        t1 = t0;
    } else {
        t0 = FUN_8c074c60();
        (((struct o4_uint *)0x8C4E46DC)->v) = t0;
        t1 = t0;
    }
    u0 = 1.0f;
    if (-1.0f > f4) {
        u0 = (-1.0f / f4);
    }
    (((struct o0_float *)0x8C4E46DC)->v) = u0;
    return t1;
}

int FUN_8c068240(int a4, float f4)
{
    register int t0;
    register int t1;
    register float u0;

    FUN_8c0757d8((*(int *)(((a4 << 2) + 0x8C0912C8))));
    if (a4 != 0) {
        t0 = FUN_8c074e68();
        (((struct o4_uint *)0x8C4E46DC)->v) = t0;
        t1 = t0;
    } else {
        t0 = FUN_8c074dbc();
        (((struct o4_uint *)0x8C4E46DC)->v) = t0;
        t1 = t0;
    }
    u0 = 1.0f;
    if (-1.0f > f4) {
        u0 = (-1.0f / f4);
    }
    (((struct o0_float *)0x8C4E46DC)->v) = u0;
    return t1;
}

void kmiRegisterPhIntHandler(int a4)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    (((struct o224_uint *)(((int)_builtin_get_vbr())))->v) = a4;
    *(volatile unsigned int *)0xA05F6930 = 0x0;
    *(volatile unsigned int *)0xA05F6938 = 0x0;
    *(volatile unsigned int *)0xA05F6900 = 0xFFFFFFFF;
    *(volatile unsigned int *)0xA05F6908 = 0xFFFFFFFF;
    *(volatile unsigned int *)0xA05F6930 = 0x2807EC;
    *(volatile unsigned int *)0xA05F6938 = 0xE;
    _builtin_set_imask(t0);
}
