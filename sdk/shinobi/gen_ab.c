/* Straight-line functions with calls and guards (batch gen_ab): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10C4_int { char p[0x10C4]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o208_uint { char p[0x208]; unsigned int v; };
struct o20C_uint { char p[0x20C]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c06be78(int, int);
int FUN_8c06bef0(int, int);
int FUN_8c06c06c(int, int);
int FUN_8c06d21e(int, int);
int FUN_8c08de60(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int buIsFormat(int);
int check_file_correct(int, int);
int direntry(int, int);
int direntry_dirty(int, int);
int gdFsReopenHn(int, int, int, int);
int get_data(int);
int get_fat(int, int);
int kdSetHandler(int, int);
int kmProcessVertexRenderState(int);
int kmSetVertexRenderState(int);
int make_header(int, int);
int game_memset(int, int, int);
int mpdrv_clear_deviceinfo(int);
int mpdrv_make_deviceinfo(int, int, int);
int sdUtilCalculationFade(int, int, int, int);
int search_dir(int, int, int);
int set_fat(int, int, int);
int game_setjmp(int);
int syG2DmaIsBusy(int, int);
int vmsfs_c_init(int);
int vmsfs_fclose(int, int);
int vmsfs_fgetsize(int, int);
int vmsfs_fopen(int, int, int);
int vmsfs_fread1(int, int);
int vmsfs_fseek(int, int, int, int);
int vmsfs_init(int, int, int);
int vmsfs_unmount(int);
int vmsio_ismount(int);
int vmsio_isready(int);
int vmsfs_load_file_ex(int a4, int a5, int a6, int a7, int a8);
int gdFsDaGetInfoG(int a4, int a5, int a6, int a7);
int buFbrCreateServer(int a4);
int mpdrv_make_rootdevicedata(int a4, int a5, int a6, int a7);
int FUN_8c0600ec(int a4, int a5, int a6);
int FUN_8c060038(int a4, int a5, int a6);
int syMmuAddEntry(int a4, int a5, int a6);
int gdFsReqDrvStatG(int a4, int a5, int a6, int a7);
int FUN_8c0664d4(int a4, int a5);
int vmsfs_getvolume(int a4, int a5);
int FUN_8c075002(int a4, int a5);
int syG2DmaTrigger(int a4, int a5);
int buInit(int a4, int a5, int a6, int a7);
int clear_file(int a4, int a5);

int vmsfs_load_file_ex(int a4, int a5, int a6, int a7, int a8)
{
    int stk[4];

    register int v0_0;
    register int v0_3;
    register int v0_2;
    register int v0_1;
    register int v0_4;
    register int v0_5;
    v0_2 = a4;
    v0_0 = a5;
    v0_3 = a6;
    v0_1 = a7;
    *(unsigned int *)(((int)stk + 8)) = v0_0;
    *(unsigned int *)(((int)stk + 12)) = v0_3;
    *(unsigned int *)(((int)stk + 4)) = v0_1;
    v0_0 = (v0_2);
    v0_2 = (a8);
    if ((a8 != 0)) goto L_8C073F1A;
    v0_3 = vmsfs_fgetsize(v0_0, (*(int *)(((int)stk + 8))));
    v0_2 = (v0_3);
    if (((int)v0_3 >= 0)) goto L_8C073F14;
    v0_0 = (v0_2);
    L_8C073F70:;
    return v0_0;
    L_8C073F14:;
    v0_2 = ((v0_2 - (*(int *)(((int)stk + 4)))));
    L_8C073F1A:;
    v0_4 = vmsfs_fopen(v0_0, (*(int *)(((int)stk + 8))), ((int)stk + 0));
    v0_3 = (v0_4);
    if (((int)v0_4 < 0)) goto L_8C073F6E;
    v0_3 = *(int *)(((int)stk + 12));
    *(unsigned int *)((((v0_0 * 0x148) + 0x8C4E85A8) + 0x30)) = 0x1;
    *(unsigned int *)((((v0_0 * 0x148) + 0x8C4E85A8) + 0x34)) = v0_2;
    vmsfs_fseek((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))), 0x0, v0_1);
    v0_0 = (0x0);
    v0_1 = (v0_3);
    if (((unsigned int)0x0 >= (unsigned int)v0_2)) goto L_8C073F64;
    v0_4 = (0x200);
    L_8C073F4E:;
    v0_5 = vmsfs_fread1((*(int *)(((int)stk + 0))), v0_1);
    v0_3 = (v0_5);
    if (((int)v0_5 < 0)) goto L_8C073F66;
    v0_3 = (unsigned int)(v0_0 + 0x1) < (unsigned int)v0_2;
    v0_0 = ((v0_0 + 0x1));
    v0_1 = ((v0_1 + v0_4));
    if (v0_3) goto L_8C073F4E;
    L_8C073F64:;
    v0_3 = (0x0);
    L_8C073F66:;
    vmsfs_fclose((*(int *)(((int)stk + 0))), 0x0);
    L_8C073F6E:;
    v0_0 = (v0_3);
    goto L_8C073F70;
}

int gdFsDaGetInfoG(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t3;
    register int t1;
    register int t2;

    t0 = gdFsReopenHn((*(int *)(((*(int *)0x8C091204) + 0x14))), 0x0, 0x0, 0x0);
    t1 = 0xFFFFFFF3;
    if (t0 != 0) {
        t2 = _builtin_get_imask();
        _builtin_set_imask(0xF);
        t3 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)(((*(int *)0x8C091204) + 0xC))) + 0x3C)))))(0x0, 0x64, ((*(int *)0x8C091204) + 0x40), a7);
        if (t3 != 0) {
            *(unsigned int *)((t0 + 0x3C)) = t3;
            (((struct o50_ushort *)(t0))->v) = 0x4;
            (((struct o48_ushort *)(t0))->v) = 0x7;
            *(unsigned int *)((t0 + 0x8)) = a4;
            *(unsigned int *)(((*(int *)((t0 + 0x0))) + 0x1C)) = t0;
            t0 = ((int (*)(void))(((((struct o40_int *)((*(int *)(((*(int *)0x8C091204) + 0xC)))))->v))))();
        }
        _builtin_set_imask(t2);
        t0 = 0x0;
        if (t3 == 0) {
            t0 = 0xFFFFFFF3;
        }
        return t0;
    }
    return t1;
}

int buFbrCreateServer(int a4)
{
    register int t2;
    register int t1;
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = 0x0;
    t2 = 0x8C527758;
    for (;;) {
        if ((*(int *)((t2 + 0x0))) != 0) {
            t1 = (t1 + 0x1);
            t2 = (t2 + 0xD7C);
            if ((int)t1 >= (int)0x2) {
                break;
            }
            continue;
        }
        break;
    }
    if (t1 == 2) {
        t1 = 0x0;
    } else {
        (((struct o208_uint *)(t2))->v) = a4;
        (((struct o20C_uint *)(t2))->v) = 0x0;
        (((struct o204_uint *)(t2))->v) = 0x0;
        game_memset((0x210 + t2), 0x0, 0xB68);
        game_memset((0x104 + t2), 0x0, 0x100);
        game_setjmp((0x104 + t2));
        *(unsigned int *)((t2 + 0x0)) = 0x1;
        *(unsigned int *)0x8C529258 = ((*(int *)0x8C529258) + 0x1);
        t1 = t2;
    }
    _builtin_set_imask(t0);
    return t1;
}

int mpdrv_make_rootdevicedata(int a4, int a5, int a6, int a7)
{
    int t3;
    register int t4;
    register int t16;
    register int t8;

    make_header(a6, a7);
    get_data(a6);
    t3 = *(signed char *)((a6 + 0x0));
    *(unsigned char *)((a6 + 0x2)) = (((*(signed char *)((a6 + 0x1))) ^ t3) & t3);
    t4 = *(signed char *)((a6 + 0x0));
    *(unsigned char *)((a6 + 0x3)) = (((*(signed char *)((a6 + 0x1))) ^ t4) & (~t4));
    if ((((((struct o10C4_int *)((*(int *)0x8C4FBF28)))->v)) == 1) && ((t8 = *(signed char *)((a6 + 0x8)), (unsigned char)t8 != 0xFF) && ((unsigned char)t8 != 0))) {
        FUN_8c08de60(a7, ((unsigned char)(*(int *)((a7 + 0x0))) + 0x1));
    }
    t16 = 0x1;
    if ((*(signed char *)((a6 + 0x0))) != 0) {
        t16 = 0x9;
    }
    *(unsigned char *)((a6 + 0x4)) = t16;
    *(volatile signed char *)((a6 + 0x3));
    if ((*(signed char *)((a6 + 0x2))) != 0) {
        (((struct o10_uchar *)(a5))->v) = 0x1;
        mpdrv_make_deviceinfo(a5, a6, a7);
    }
    if ((*(signed char *)((a6 + 0x3))) != 0) {
        mpdrv_clear_deviceinfo(a5);
    }
    return 0x0;
}

int FUN_8c0600ec(int a4, int a5, int a6)
{
    register int t0;
    register int t3;

    t0 = 0xD000001;
    if ((*(int *)0x8C0912F0) != 0) {
        t0 = 0x7000103;
        if (a4 != 0) {
            *(unsigned int *)((a4 + 0x4)) = ((signed char)a5 << 8);
            t0 = 0;
            if (a6 == 0) {
                *(unsigned int *)((a4 + 0x24)) = (*(int *)((a4 + 0x4)));
                (((struct o44_uint *)(a4))->v) = 0x0;
                t0 = 1;
            } else if ((int)a6 >= 0) {
                sdUtilCalculationFade((*(int *)((a4 + 0x24))), (*(int *)((a4 + 0x4))), a6, (a4 + 0x44));
                if (((((struct o44_int *)(a4))->v)) != 0) {
                    *(unsigned int *)((a4 + 0x24)) = ((*(int *)((a4 + 0x24))) + ((((struct o44_int *)(a4))->v)));
                    t0 = 1;
                } else {
                    *(unsigned int *)((a4 + 0x24)) = (*(int *)((a4 + 0x4)));
                    t0 = 1;
                }
            }
            if (t0) {
                t0 = *(int *)((a4 + 0x24));
                t3 = t0;
                if ((int)t0 < 0) {
                    t3 = (t0 + 0xFF);
                }
                t0 = (FUN_8c06bef0(a4, ((int)t3 >> 8)));
            } else {
                t0 = 0x3000001;
            }
        }
    }
    if (t0 != 0) {
        FUN_8c06c06c(0x8C0600EC, t0);
    }
    return t0;
}

int FUN_8c060038(int a4, int a5, int a6)
{
    register int t0;
    register int t3;

    t0 = 0xD000001;
    if ((*(int *)0x8C0912F0) != 0) {
        t0 = 0x7000103;
        if (a4 != 0) {
            *(unsigned int *)((a4 + 0x8)) = ((signed char)a5 << 8);
            t0 = 0;
            if (a6 == 0) {
                *(unsigned int *)((a4 + 0x28)) = (*(int *)((a4 + 0x8)));
                (((struct o48_uint *)(a4))->v) = 0x0;
                t0 = 1;
            } else if ((int)a6 >= 0) {
                sdUtilCalculationFade((*(int *)((a4 + 0x28))), (*(int *)((a4 + 0x8))), a6, (a4 + 0x48));
                if (((((struct o48_int *)(a4))->v)) != 0) {
                    *(unsigned int *)((a4 + 0x28)) = ((*(int *)((a4 + 0x28))) + ((((struct o48_int *)(a4))->v)));
                    t0 = 1;
                } else {
                    *(unsigned int *)((a4 + 0x28)) = (*(int *)((a4 + 0x8)));
                    t0 = 1;
                }
            }
            if (t0) {
                t0 = *(int *)((a4 + 0x28));
                t3 = t0;
                if ((int)t0 < 0) {
                    t3 = (t0 + 0xFF);
                }
                t0 = (FUN_8c06be78(a4, ((int)t3 >> 8)));
            } else {
                t0 = 0x3000001;
            }
        }
    }
    if (t0 != 0) {
        FUN_8c06c06c(0x8C060038, t0);
    }
    return t0;
}

int syMmuAddEntry(int a4, int a5, int a6)
{
    register int t1;
    register int t19;
    register int t8;
    int t18;
    register int t0;
    register int t26;

    t0 = *(volatile int *)0xFF000010;
    if ((unsigned int)(0x3F & ((unsigned int)((unsigned int)t0 >> 16) >> 2)) < (unsigned int)0x40) {
        t1 = (0x3F & ((unsigned int)((unsigned int)t0 >> 16) >> 2));
        for (;;) {
            if (((*(int *)((((t1 << 8) + 0xF6000000) + 0x0))) & 0x100) == 0x100) {
                t1 = (t1 + 0x1);
                if ((unsigned int)t1 >= (unsigned int)0x40) {
                    break;
                }
                continue;
            }
            break;
        }
        t8 = t1;
    } else {
        t8 = (0x3F & ((unsigned int)((unsigned int)t0 >> 16) >> 2));
    }
    t26 = 0xFF;
    if (t8 == 64) {
    } else {
        t18 = 0x1FFFFC00;
        t19 = 0x0;
        if ((signed char)a6 != 1) {
            t18 = 0x1FFFF000;
            t19 = 0x10;
            if ((signed char)a6 != 2) {
                t18 = 0x1FFF0000;
                t19 = 0x80;
                if ((signed char)a6 != 3) {
                    t18 = 0x1FF00000;
                    t19 = 0x90;
                    if ((signed char)a6 != 4) {
                        t18 = ((a5 & 0xFFFFFC00) | 0x100);
                        t19 = a6;
                    }
                }
            }
        }
        *(unsigned int *)(((0xF6000000 + (t8 << 8)) + 0x0)) = ((a5 & 0xFFFFFC00) | 0x100);
        *(unsigned int *)((((t8 << 8) + 0xF7000000) + 0x0)) = (((a4 & t18) | t19) | 0x13E);
        return t8;
    }
    return t26;
}

int gdFsReqDrvStatG(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t3;
    register int t1;
    register int t2;

    t0 = gdFsReopenHn((*(int *)(((*(int *)0x8C091204) + 0x14))), 0x0, 0x0, 0x0);
    t1 = 0xFFFFFFF3;
    if (t0 != 0) {
        t2 = _builtin_get_imask();
        _builtin_set_imask(0xF);
        t3 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)(((*(int *)0x8C091204) + 0xC))) + 0x3C)))))(0x1, 0xE, ((*(int *)0x8C091204) + 0x40), a7);
        if (t3 != 0) {
            *(unsigned int *)((t0 + 0x3C)) = t3;
            (((struct o50_ushort *)(t0))->v) = 0x4;
            (((struct o48_ushort *)(t0))->v) = 0xA;
            *(unsigned int *)(((*(int *)((t0 + 0x0))) + 0x1C)) = t0;
            t0 = ((int (*)(void))(((((struct o40_int *)((*(int *)(((*(int *)0x8C091204) + 0xC)))))->v))))();
        }
        _builtin_set_imask(t2);
        t0 = 0x0;
        if (t3 == 0) {
            t0 = 0xFFFFFFF3;
        }
        return t0;
    }
    return t1;
}

int FUN_8c0664d4(int a4, int a5)
{
    register int t1;
    register int t3;

    t3 = a5;
    if ((unsigned int)a5 < (unsigned int)0xC) {
        switch ((a5 << 1)) {
            case 0:
            {
                t1 = 0x0;
            }
                break;
            case 2:
            {
                t1 = 0x1;
            }
                break;
            case 4:
            {
                t1 = 0x2;
            }
                break;
            case 6:
            {
                t1 = 0x3;
            }
                break;
            case 8:
            {
                t1 = 0x4;
            }
                break;
            case 10:
            {
                t1 = 0x5;
            }
                break;
            case 12:
            {
                t1 = 0x6;
            }
                break;
            case 14:
            {
                t1 = 0x7;
            }
                break;
            case 16:
            {
                t1 = 0x8;
            }
                break;
            case 18:
            {
                t1 = 0x9;
            }
                break;
            case 20:
            {
                t1 = 0xA;
            }
                break;
            default:
            {
                t1 = 0xB;
            }
                break;
        }
        t3 = t1;
    }
    if (a4 == 0) {
        *(unsigned int *)(((*(int *)0x8C4EF03C) + 0x0)) = 0x40;
        *(unsigned int *)(((*(int *)0x8C4EF03C) + 0x2C)) = t3;
    }
    if (a4 == 1) {
        *(unsigned int *)(((*(int *)0x8C4EF03C) + 0x0)) = 0x80;
        *(unsigned int *)(((*(int *)0x8C4EF03C) + 0x30)) = t3;
    }
    kmProcessVertexRenderState((*(int *)0x8C4EF03C));
    return kmSetVertexRenderState((*(int *)0x8C4EF03C));
}

int vmsfs_getvolume(int a4, int a5)
{
    int stk[3];
    register int t9;
    register int t11;
    register int t12;
    register int t1;
    register int t3;
    int t4;
    register int t6;
    register int t5;
    register int t10;

    *(unsigned int *)(((int)stk + 4)) = a5;
    *(unsigned int *)(((int)stk + 8)) = (a4 * 0x148);
    *(unsigned int *)(((int)stk + 0)) = ((a4 * 0x148) + 0x8C4E85A8);
    if ((*(signed char *)((((a4 * 0x148) + 0x8C4E85A8) + 0x2))) != 0) {
        t1 = vmsio_isready(a4);
        if (t1 == 0) {
            vmsfs_unmount(a4);
            return 0xFFFFFF01;
        }
        t3 = vmsio_ismount(a4);
        if ((t3 != 0) && (t4 = *(int *)(((int)stk + 8)), t5 = *(signed char *)(((t4 + 0x8C4E85A8) + 0x8)), t5 != 0)) {
            t6 = buIsFormat(a4);
            if ((int)t6 < 0) {
                return 0xFFFFFF03;
            }
            t11 = ((*(int *)(((*(int *)(((int)stk + 0))) + 0x20))) + 0x10);
            t12 = 0x0;
            for (;;) {
                if ((int)t12 >= (int)0x20) {
                    break;
                }
                t9 = (*(int *)(((int)stk + 4)));
                t12 = (t12 + 0x1);
                t9 = (t9 + 0x1);
                *(unsigned int *)(((int)stk + 4)) = t9;
                t10 = (*(signed char *)((t11 + 0x0)));
                t11 = (t11 + 0x1);
                *(unsigned char *)(((t9 - 0x1) + 0x0)) = t10;
                t9 = (t9 - 0x1);
            }
            return 0x0;
        }
        return 0xFFFFFF01;
    }
    return 0xFFFFFF01;
}

int FUN_8c075002(int a4, int a5)
{
    int t0;

    t0 = (((struct o18_int *)0x8C4EF504)->v);
    (((struct o24_uint *)0x8C4EF504)->v) = (0xFC000000 & t0);
    *(volatile unsigned int *)0xFF00003C = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(unsigned int *)((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) + 0x0)) = ((((struct oC_int *)0x8C4EF504)->v));
    *(unsigned int *)(((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) + 0x0)) = ((((((struct o8_int *)0x8C4EF504)->v)) & 0x3EFFFFF) | 0x94000000);
    *(unsigned int *)((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_int *)0x8C4EF504)->v));
    *(unsigned int *)(((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((((struct o0_int *)0x8C4EF504)->v)) & 0xF8FFFFFF) | 0x4000000);
    _builtin_prefetch((void *)(((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)(((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = (*(int *)(((a5 + 0xC) + 0x0)));
    *(unsigned int *)((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = (*(int *)((((a5 + 0xC) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((((a5 + 0xC) - 4) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((((a5 + 0xC) - 4) - 4) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((a4 + 0xC) + 0x0)));
    *(unsigned int *)((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((a4 + 0xC) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((((a4 + 0xC) - 4) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((((a4 + 0xC) - 4) - 4) - 4) + 0x0)));
    _builtin_prefetch((void *)((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    (((struct o28_uint *)0x8C4EF504)->v) = 0x8C4EF51C;
    return (((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}

int syG2DmaTrigger(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t2;
    register int t14;
    register int t17;
    register int t18;
    register int t22;

    *(unsigned int *)(((int)stk + 4)) = a5;
    t0 = *(int *)((a4 + 0x0));
    t2 = *(int *)(((*(int *)0x8C0997F4) + 0x0));
    syG2DmaIsBusy(a4, ((int)stk + 0));
    t22 = 0x90180;
    if ((*(int *)(((int)stk + 0))) == 1) {
    } else {
        FUN_8c06d21e((*(int *)((a4 + 0x8))), ((*(int *)((a4 + 0xC))) & 0x7FFFFFFF));
        *(unsigned int *)(((t2 + (((t0 << 2) << 2) << 1)) + 0x14)) = 0x0;
        *(unsigned int *)(((t2 + (((t0 << 2) << 2) << 1)) + 0x0)) = (*(int *)((a4 + 0x4)));
        *(unsigned int *)(((t2 + (((t0 << 2) << 2) << 1)) + 0x4)) = (*(int *)((a4 + 0x8)));
        *(unsigned int *)(((t2 + (((t0 << 2) << 2) << 1)) + 0x8)) = (*(int *)((a4 + 0xC)));
        *(unsigned int *)(((t2 + (((t0 << 2) << 2) << 1)) + 0xC)) = (*(int *)((a4 + 0x10)));
        t14 = 0x2;
        if ((*(int *)(((int)stk + 4))) == 0) {
            t14 = 0x0;
        }
        *(unsigned int *)(((t2 + (((t0 << 2) << 2) << 1)) + 0x10)) = (t14 | (*(int *)((a4 + 0x14))));
        *(unsigned int *)(((t2 + (((t0 << 2) << 2) << 1)) + 0x14)) = 0x1;
        *(unsigned int *)((a4 + 0x2C)) = 0x1;
        t17 = *(int *)0x8C0997F4;
        t18 = *(int *)((a4 + 0x0));
        *(unsigned int *)((((t18 << 2) + (0xDC + t17)) + 0x0)) = ((*(int *)((((t18 << 2) + (0xDC + t17)) + 0x0))) + 0x1);
        *(unsigned int *)(((t2 + (((t0 << 2) << 2) << 1)) + 0x18)) = 0x1;
        return 0x0;
    }
    return t22;
}

int buInit(int a4, int a5, int a6, int a7)
{
    register int t2;
    register int t0;
    register int t5;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    (((struct o14_uint *)0x8C4DC5CC)->v) = a5;
    (((struct o10_uint *)0x8C4DC5CC)->v) = a6;
    (((struct o0_uint *)0x8C4DC5CC)->v) = 0x0;
    (((struct o4_uint *)0x8C4DC5CC)->v) = 0x0;
    (((struct o8_uint *)0x8C4DC5CC)->v) = 0x0;
    (((struct oC_uint *)0x8C4DC5CC)->v) = 0x0;
    vmsfs_c_init(a5);
    t2 = vmsfs_init(a4, a5, a6);
    kdSetHandler((*(int *)0x8C09006C), 0x8C06415C);
    if ((t2 == 0) && (a7 != 0)) {
        t5 = ((int (*)(void))(a7))();
    }
    *(unsigned int *)0x8C09121C = 0x1;
    _builtin_set_imask(t0);
    return t2;
}

int clear_file(int a4, int a5)
{
    int stk[13];
    register int t0;
    register int t5;
    register int t7;
    register int t8;
    register int t3;
    register int t21;
    register int t6;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t0 = search_dir(a4, a5, (((int)stk + 0) + 0x8));
    t21 = 0xFFFFFF05;
    if ((int)t0 >= 0) {
        *(unsigned int *)(((int)stk + 4)) = (direntry(a4, t0));
        t3 = check_file_correct(a4, (*(int *)(((int)stk + 0))));
        if (t3 == 0) {
            t5 = t3;
            t7 = 0x0;
            t8 = (*(int *)(((int)stk + 20)));
            for (;;) {
                if ((int)t7 >= (int)(*(int *)(((int)stk + 48)))) {
                    break;
                }
                t5 = (get_fat(a4, t8));
                t6 = (unsigned short)t5;
                t5 = (set_fat(a4, t8, 0xFFFC));
                t7 = (t7 + 0x1);
                t8 = t6;
            }
        }
        game_memset((*(int *)(((int)stk + 4))), 0x0, 0x20);
        direntry_dirty(a4, t0);
        return 0x0;
    }
    return t21;
}
