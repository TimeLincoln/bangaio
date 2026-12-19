/* Straight-line functions with calls and guards (batch gen_em): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o34_uchar { char p[0x34]; unsigned char v; };
struct o35_uchar { char p[0x35]; unsigned char v; };
struct o36_uchar { char p[0x36]; unsigned char v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o9C_int { char p[0x9C]; int v; };
struct oA3_uchar { char p[0xA3]; unsigned char v; };
struct oC_int { char p[0xC]; int v; };
int FUN_8c067b38(int, int);
int FUN_8c06c06c(int, int);
int FUN_8c080c2c(int, int);
int FUN_8c080c7c(int, int);
int FUN_8c087b32(int, int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int kmiCopyToFrameBuffer(int, int, int);
int kmiWriteRegister_8c08aba4(int, int);
int kmyConvertAddress64to32(int);
int kmSetHSyncLine(int a4);
int kmiFBallocEx(int a4, int a5, int a6);
int sdMemBlkQueuePop(int a4, int a5);
int FUN_8c06800a(int a4, int a5);
int kmChangeContextDSTBlendMode(int a4);
int kmLoadRectangleTexturePart(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
int sdDrvGetInfo(void);

int kmSetHSyncLine(int a4)
{
    register int t26;
    register int t10;
    register int t0;
    register int t1;
    register int t27;
    int t31;
    register int t29;
    register int t33;
    register int t3;

    t0 = (((struct o34_int *)0x8C527170)->v);
    t1 = (((struct o3C_int *)0x8C527170)->v);
    if (((((((struct o0_int *)0x8C527170)->v)) & 0x1) != 1) && ((t3 = (((struct o0_int *)0x8C527170)->v), (t3 & 44) != 0) && (0x1 != 0))) {
        t10 = ((unsigned int)((unsigned int)((((struct oC_int *)0x8C527434)->v)) >> 16) >> 1);
    } else {
        t10 = ((unsigned int)((((struct oC_int *)0x8C527434)->v)) >> 16);
    }
    t26 = (a4 + (t1 + t0));
    if (((((((struct o0_int *)0x8C527170)->v)) & 0x1) != 1) || (0x1 == 0)) {
        t26 = (a4 + (t1 + t0));
        if ((((((struct o0_int *)0x8C527170)->v)) & 32) != 0) {
            t26 = ((((int)((unsigned int)((int)((unsigned int)a4 + (unsigned int)0x0)) + ((((int)0x0 > (int)a4)) ? 1u : 0u))) >> 1) + (t1 + t0));
        }
    }
    t27 = t26;
    if ((int)t26 < 0) {
        t27 = (t26 + t10);
    }
    t29 = t27;
    if ((int)t27 > (int)t10) {
        t29 = t10;
    }
    t31 = t29;
    if ((int)t29 < 0) {
        t31 = 0x0;
    }
    t33 = (((struct o0_int *)0x8C527434)->v);
    (((struct o0_uint *)0x8C527434)->v) = ((t33 & 0x3FF0000) | (0x3FF & t31));
    kmiWriteRegister_8c08aba4(0xC8, ((t33 & 0x3FF0000) | (0x3FF & t31)));
    return 0x0;
}

int kmiFBallocEx(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = ((~(((~a4) + 0x1) & 0x1F)) + 0x1);
    if ((int)a4 >= 0) {
        t0 = (a4 & 0x1F);
    }
    t1 = a4;
    if (t0 != 0) {
        t1 = (a4 + (0x20 - t0));
    }
    if (((*(int *)0x8C527154) & 4) != 0) {
        t0 = 0x0;
        if ((unsigned int)((((struct o0_int *)0x8C099880)->v)) <= (unsigned int)((((struct o14_int *)0x8C099880)->v))) {
            t0 = 0x1;
        }
        t2 = (FUN_8c087b32(t0, (t1 << 1), a5, 0x8));
    } else {
        t2 = (FUN_8c087b32(0x0, (t1 << 1), a5, 0x8));
    }
    if (t2 == 0) {
        t0 = *(int *)((a5 + 0x1C));
        *(unsigned int *)((a5 + 0x14)) = t1;
        *(unsigned int *)((a5 + 0x1C)) = (kmyConvertAddress64to32(t0));
        *(unsigned int *)((a6 + 0x14)) = t1;
        *(unsigned int *)(((a6 + 0x1C) + 0x0)) = (kmyConvertAddress64to32((t0 + 0x4)));
    }
    return t2;
}

int sdMemBlkQueuePop(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = *(int *)0x8C0912F0;
    t2 = 0xD000001;
    if (t1 == 0) {
    } else {
        *(unsigned int *)((a4 + 0x0)) = (*(int *)(((((((((struct o74_int *)(t1))->v)) << 2) << 1) + ((((struct o68_int *)(t1))->v))) + 0x0)));
        t1 = *(int *)0x8C0912F0;
        *(unsigned int *)((a5 + 0x0)) = (*(int *)(((((((((struct o74_int *)(t1))->v)) << 2) << 1) + ((((struct o68_int *)(t1))->v))) + 0x4)));
        t1 = *(int *)0x8C0912F0;
        *(unsigned int *)(((((((((struct o74_int *)(t1))->v)) << 2) << 1) + ((((struct o68_int *)(t1))->v))) + 0x0)) = 0x0;
        t1 = *(int *)0x8C0912F0;
        *(unsigned int *)(((((((((struct o74_int *)(t1))->v)) << 2) << 1) + ((((struct o68_int *)(t1))->v))) + 0x4)) = 0x0;
        t1 = *(int *)0x8C0912F0;
        (((struct o74_uint *)(t1))->v) = (((((struct o74_int *)(t1))->v)) + 0x1);
        t1 = *(int *)0x8C0912F0;
        if (((((struct o74_int *)(t1))->v)) == ((((struct o6C_int *)(t1))->v))) {
            (((struct o74_uint *)((*(int *)0x8C0912F0)))->v) = 0x0;
        }
        t1 = *(int *)0x8C0912F0;
        (((struct o78_uint *)(t1))->v) = (((((struct o78_int *)(t1))->v)) - 1);
        t2 = 0x0;
    }
    if (t2 != 0) {
        FUN_8c06c06c(0x8C0808C8, t2);
    }
    _builtin_set_imask(t0);
    return t2;
}

int FUN_8c06800a(int a4, int a5)
{
    register int t13;
    register float u5;
    register int t12;
    register int t11;
    register int t25;
    register int t24;

    (((struct o4_float *)0x8C4E467C)->v) = (*(float *)(((*(int *)((a4 + 0x0))) + 0x0)));
    (((struct o8_float *)0x8C4E467C)->v) = ((((struct o4_float *)((*(int *)((a4 + 0x0)))))->v));
    u5 = *(float *)0x8C068160;
    (((struct o10_float *)0x8C4E467C)->v) = ((float)(*(short *)(((*(int *)((a4 + 0x8))) + 0x0))) * u5);
    (((struct o14_float *)0x8C4E467C)->v) = ((float)(*(short *)(((*(int *)((a4 + 0x8))) + 0x2))) * u5);
    (((struct o18_uint *)0x8C4E467C)->v) = (*(int *)(((*(int *)((a4 + 0x4))) + 0x0)));
    (((struct o0_uint *)0x8C4E467C)->v) = 0xE0000000;
    t25 = 0x14;
    if ((int)0x1 < (int)a5) {
        t11 = 0x1;
        t12 = 0x8;
        t13 = 0x4;
        for (;;) {
            (((struct o24_float *)0x8C4E467C)->v) = (*(float *)((((*(int *)((a4 + 0x0))) + t12) + 0x0)));
            (((struct o28_float *)0x8C4E467C)->v) = ((((struct o4_float *)(((*(int *)((a4 + 0x0))) + t12)))->v));
            (((struct o30_float *)0x8C4E467C)->v) = ((float)(*(short *)((((*(int *)((a4 + 0x8))) + t13) + 0x0))) * u5);
            (((struct o34_float *)0x8C4E467C)->v) = ((float)(*(short *)((((*(int *)((a4 + 0x8))) + t13) + 0x2))) * u5);
            (((struct o38_uint *)0x8C4E467C)->v) = (*(int *)((((*(int *)((a4 + 0x4))) + t13) + 0x0)));
            (((struct o20_uint *)0x8C4E467C)->v) = 0xE0000000;
            t24 = FUN_8c067b38(0x8C4E467C, 0x8C4E469C);
            t11 = (t11 + 0x1);
            t13 = (t13 + 0x4);
            t12 = (t12 + 0x8);
            if ((int)t11 >= (int)a5) {
                break;
            }
        }
        return t24;
    }
    return t25;
}

int kmChangeContextDSTBlendMode(int a4)
{
    if ((unsigned int)a4 < (unsigned int)0xC) {
        switch ((a4 << 1)) {
            case 0:
            {
                *(unsigned int *)0x8C4EF598 = (((*(int *)0x8C4EF598) & 0x1FFFFFFF) | 0xA0000000);
                *(unsigned int *)0x8C4EF598 = ((0xE3FFFFFF & (*(int *)0x8C4EF598)) | 0x10000000);
            }
                break;
            case 2:
            {
                *(unsigned int *)0x8C4EF598 = (((*(int *)0x8C4EF598) & 0x1FFFFFFF) | 0x80000000);
                *(unsigned int *)0x8C4EF598 = ((0xE3FFFFFF & (*(int *)0x8C4EF598)) | 0x14000000);
            }
                break;
            case 4:
            {
                *(unsigned int *)0x8C4EF598 = ((0xE3FFFFFF & (*(int *)0x8C4EF598)) | 0x18000000);
            }
                break;
            case 6:
            case 10:
            {
            }
                break;
            case 8:
            {
                *(unsigned int *)0x8C4EF598 = ((0xE3FFFFFF & (*(int *)0x8C4EF598)) | 0x1C000000);
            }
                break;
            case 12:
            {
                *(unsigned int *)0x8C4EF598 = ((0xE3FFFFFF & (*(int *)0x8C4EF598)) | 0x14000000);
            }
                break;
            case 14:
            {
                *(unsigned int *)0x8C4EF598 = ((0xE3FFFFFF & (*(int *)0x8C4EF598)) | 0xC000000);
            }
                break;
            case 16:
            {
                *(unsigned int *)0x8C4EF598 = ((0xE3FFFFFF & (*(int *)0x8C4EF598)) | 0x10000000);
            }
                break;
            case 18:
            {
                *(unsigned int *)0x8C4EF598 = ((0xE3FFFFFF & (*(int *)0x8C4EF598)) | 0x8000000);
            }
                break;
            case 20:
            {
                *(unsigned int *)0x8C4EF598 = ((0xE3FFFFFF & (*(int *)0x8C4EF598)) | 0x4000000);
            }
                break;
            default:
            {
                *(unsigned int *)0x8C4EF598 = (0xE3FFFFFF & (*(int *)0x8C4EF598));
            }
                break;
        }
    }
    *(unsigned int *)0x8C099620 = (*(int *)0x8C4EF598);
    return 0x0;
}

int kmLoadRectangleTexturePart(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12)
{
    int t0;
    register int t13;
    register int t14;
    register int t15;
    register int t1;
    register int t8;
    register int t10;
    register int t28;
    register int t5;

    t0 = *(int *)((a4 + 0x18));
    t28 = 0x4;
    if (((0x4 & t0) == 0) && (((0x1 & t0) == 0) && (((0x8 & t0) == 0) && ((0x20 & t0) == 0)))) {
        t1 = *(int *)((a4 + 0xC));
        t5 = *(int *)((a4 + 0x1C));
        t8 = a5;
        t10 = (a6 << 1);
        if (a12 == 0) {
        } else {
            t8 = ((((unsigned int)((a11 * (a12 << 1)) + (a10 << 1)) >> 2) << 2) + a5);
            t10 = (a12 << 1);
        }
        if ((unsigned int)0x0 < (unsigned int)a7) {
            t13 = 0x0;
            t14 = t8;
            t15 = (((a9 * (t1 << 1)) + (a8 << 1)) + t5);
            for (;;) {
                kmiCopyToFrameBuffer(t15, t14, (a6 << 1));
                t13 = (t13 + 0x1);
                t15 = (t15 + (t1 << 1));
                t14 = (t14 + (((unsigned int)t10 >> 2) << 2));
                if ((unsigned int)t13 >= (unsigned int)a7) {
                    break;
                }
            }
        }
        return 0x0;
    }
    return t28;
}

int sdDrvGetInfo(void)
{
    register int t1;
    register int t26;
    register int t0;

    t0 = *(int *)0x8C0912F0;
    t26 = 0xD000001;
    if (t0 == 0) {
    } else {
        t1 = (((struct o9C_int *)(t0))->v);
        (((struct o80_uint *)(t0))->v) = (t1 + 0x20);
        FUN_8c080c7c((t1 + 0x20), ((*(int *)0x8C0912F0) + 0xA0));
        FUN_8c080c7c(((t1 + 0x20) + 0x1), ((*(int *)0x8C0912F0) + 0xA1));
        FUN_8c080c7c(((t1 + 0x20) + 0x2), ((*(int *)0x8C0912F0) + 0xA2));
        (((struct oA3_uchar *)((*(int *)0x8C0912F0)))->v) = 0x0;
        FUN_8c080c2c((0xA0 + (t1 + 0x20)), ((*(int *)0x8C0912F0) + 0x84));
        FUN_8c080c2c((0xA4 + (t1 + 0x20)), ((*(int *)0x8C0912F0) + 0x88));
        FUN_8c080c2c((0xA8 + (t1 + 0x20)), ((*(int *)0x8C0912F0) + 0x8C));
        FUN_8c080c2c((0xAC + (t1 + 0x20)), ((*(int *)0x8C0912F0) + 0x90));
        FUN_8c080c2c((0xB0 + (t1 + 0x20)), ((*(int *)0x8C0912F0) + 0x94));
        FUN_8c080c2c((0xB4 + (t1 + 0x20)), ((*(int *)0x8C0912F0) + 0x98));
        (((struct o34_uchar *)((*(int *)0x8C0912F0)))->v) = 0x30;
        (((struct o35_uchar *)((*(int *)0x8C0912F0)))->v) = 0x8;
        (((struct o36_uchar *)((*(int *)0x8C0912F0)))->v) = 0x8;
        t26 = 0x0;
    }
    if (t26 != 0) {
        FUN_8c06c06c(0x8C06BF68, t26);
    }
    return t26;
}
