/* Straight-line functions with calls and guards (batch gen_o): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o3A_short { char p[0x3A]; short v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int amMemSh4Free(void);
int buIsFormat(int);
int check_isopen(void);
int clear_file(int, int);
int direntry(int, int);
int gdFsReopenHn(int, int, int, int);
int kmFlipFrameBuffer(int);
int kmRender(void);
int pdExecPeripheralServer(void);
int search_exec_file(int, int);
int syTmrDiffCount(int, int);
int syTmrGetCount(void);
int syTmrMicroToCount(int);
int vmsfs_c_progress(int, int, int, int);
int vmsfs_unmount(int);
int vmsio_block_read(int, int, int);
int vmsio_get_media_info(int, int);
int vmsio_ismount(int);
int vmsio_isready(int);
int write_dir(int);
int write_fat(int);
int vmsfs_findnext(int a4, int a5, int a6, int a7);
int gdFsDaPauseG(void);
int vmsfs_fdelete(int a4, int a5);
int vmsfs_xfind(int a4, int a5, int a6);
int FUN_8c065f6e(void);
int syMalloc_default_malloc(int a4);
int vmsfs_read_retry(int a4, int a5, int a6);
int FUN_8c08f578(int a4, int a5);
void FUN_8c06d4b0(void);
int vmsfs_mediainfo_retry(int a4, int a5);

int vmsfs_findnext(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t5;
    register int t7;
    register int t6;
    register int t8;
    register int t2;
    register int t3;
    register int t4;
    register int t1;

    t1 = 0xFFFFFF01;
    if ((*(signed char *)((((a4 * 0x148) + 0x8C4E85A8) + 0x2))) != 0) {
        t2 = vmsio_isready(a4);
        if (t2 == 0) {
            vmsfs_unmount(a4);
            t2 = 0xFFFFFF01;
        } else {
            t3 = vmsio_ismount(a4);
            t4 = 0xFFFFFF01;
            if ((t3 != 0) && (t0 = *(signed char *)((((a4 * 0x148) + 0x8C4E85A8) + 0x8)), t0 != 0)) {
                t0 = buIsFormat(a4);
                t3 = 0xFFFFFF03;
                if ((int)t0 >= 0) {
                    t0 = (direntry(a4, (*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x18)))));
                    t5 = (*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x18)));
                    for (;;) {
                        t7 = *(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x30));
                        if ((int)t5 >= (int)t7) {
                            if (0x0 == 0) {
                                return 0xFFFFFF05;
                            }
                            t5 = t0;
                            t0 = a5;
                            t5 = (t5 + 0x4);
                            t8 = t7;
                            t7 = (t0 + 0xC);
                            for (;;) {
                                if ((unsigned int)t0 >= (unsigned int)t7) {
                                    break;
                                }
                                t8 = (*(signed char *)((t5 + 0x0)));
                                t5 = (t5 + 0x1);
                                *(unsigned char *)((t0 + 0x0)) = t8;
                                t0 = (t0 + 0x1);
                            }
                            *(unsigned char *)((t7 + 0x0)) = 0x0;
                            return 0x0;
                        }
                        t6 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x18));
                        *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x18)) = (t6 + 0x1);
                        t7 = *(signed char *)((t0 + 0x0));
                        if (((unsigned char)t7 != 51) && ((unsigned char)t7 != 0xCC)) {
                            t0 = (t0 + 0x20);
                            t5 = (t5 + 0x1);
                            continue;
                        }
                        break;
                    }
                    t5 = 0xFFFFFF05;
                    if (0x1 != 0) {
                        t7 = (t6 + 0x1);
                        t6 = a5;
                        t8 = (t0 + 0x4);
                        for (;;) {
                            if ((unsigned int)t6 >= (unsigned int)(a5 + 0xC)) {
                                break;
                            }
                            t7 = (*(signed char *)((t8 + 0x0)));
                            t8 = (t8 + 0x1);
                            *(unsigned char *)((t6 + 0x0)) = t7;
                            t6 = (t6 + 0x1);
                        }
                        *(unsigned char *)(((a5 + 0xC) + 0x0)) = 0x0;
                        t5 = 0x0;
                    }
                    t3 = t5;
                }
                t4 = t3;
            }
            t2 = t4;
        }
        return t2;
    }
    return t1;
}

int gdFsDaPauseG(void)
{
    register int t2;
    register int t3;
    register int t5;
    register int t1;
    register int t4;

    t2 = gdFsReopenHn((*(int *)(((*(int *)0x8C091204) + 0x14))), 0x0, 0x0, 0x0);
    t3 = 0xFFFFFFF3;
    if (t2 != 0) {
        t4 = _builtin_get_imask();
        _builtin_set_imask(0xF);
        t5 = ((int (*)(void))((*(int *)(((*(int *)(((*(int *)0x8C091204) + 0xC))) + 0x30)))))();
        if (t5 != 0) {
            *(unsigned int *)((t2 + 0x3C)) = t5;
            (((struct o50_ushort *)(t2))->v) = 0x4;
            if ((((((struct o3A_short *)((*(int *)0x8C091204)))->v)) != 0) && (t3 = *(int *)0x8C091204, t1 = *(int *)((t3 + 0x2C)), (int)t1 >= (int)0x10001)) {
                *(unsigned int *)((t2 + 0x4)) = 0x8C4DB9E8;
                (((struct o48_ushort *)(t2))->v) = 0x8;
            } else {
                (((struct o48_ushort *)(t2))->v) = 0x6;
            }
            *(unsigned int *)(((*(int *)((t2 + 0x0))) + 0x1C)) = t2;
            t3 = ((int (*)(void))(((((struct o40_int *)((*(int *)(((*(int *)0x8C091204) + 0xC)))))->v))))();
        }
        _builtin_set_imask(t4);
        t3 = 0x0;
        if (t5 == 0) {
            return 0xFFFFFFF3;
        }
    }
    return t3;
}

int vmsfs_fdelete(int a4, int a5)
{
    int t0;
    register int t1;

    *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x30)) = 0x1;
    t1 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x4));
    *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x34)) = (*(int *)((((((t1 << 2) + t1) << 2) << 2) + 0x8C09133C)));
    if ((*(signed char *)((((a4 * 0x148) + 0x8C4E85A8) + 0x2))) != 0) {
        t1 = vmsio_isready(a4);
        if (t1 == 0) {
            vmsfs_unmount(a4);
            return 0xFFFFFF01;
        }
        t1 = vmsio_ismount(a4);
        if ((t1 != 0) && (t0 = *(signed char *)((((a4 * 0x148) + 0x8C4E85A8) + 0x8)), t0 != 0)) {
            t0 = buIsFormat(a4);
            if ((int)t0 < 0) {
                return 0xFFFFFF03;
            }
            t0 = check_isopen();
            if ((int)t0 < 0) {
                return 0xFFFFFF0B;
            }
            t0 = clear_file(a4, a5);
            if ((int)t0 >= 0) {
                t1 = write_dir(a4);
                if ((int)t1 < 0) {
                    return t1;
                }
                return write_fat(a4);
            }
            return t0;
        }
        return 0xFFFFFF01;
    }
    return 0xFFFFFF01;
}

int vmsfs_xfind(int a4, int a5, int a6)
{
    int stk[11];
    register int t8;
    register int t9;
    register int t7;
    register int t27;
    register int t21;
    register int t16;
    register int t6;
    register int t11;
    register int t33;
    register int t39;
    register int t1;
    register int t3;
    register int t5;

    t39 = 0xFFFFFF01;
    if ((*(signed char *)(((a4 * 0x148) + 0x8C4E85AA))) != 0) {
        t1 = vmsio_isready(a4);
        if (t1 == 0) {
            vmsfs_unmount(a4);
            t33 = 0xFFFFFF01;
        } else {
            t3 = vmsio_ismount(a4);
            t27 = 0xFFFFFF01;
            if (t3 != 0) {
                t21 = 0xFFFFFF01;
                if ((*(signed char *)(((a4 * 0x148) + 0x8C4E85B0))) == 0) {
                } else {
                    t5 = buIsFormat(a4);
                    t16 = 0xFFFFFF03;
                    if ((int)t5 >= 0) {
                        t6 = search_exec_file(a4, ((int)stk + 0));
                        t11 = 0xFFFFFF05;
                        if ((int)t6 >= 0) {
                            t7 = t6;
                            t9 = 0x0;
                            for (;;) {
                                if ((int)t9 >= (int)0xC) {
                                    break;
                                }
                                t8 = ((int)stk + 0);
                                t8 = (t8 + 0x10);
                                t7 = t9;
                                t8 = (*(signed char *)((t8 + t7)));
                                t9 = (t9 + 0x1);
                                *(unsigned char *)((a5 + t7)) = t8;
                            }
                            *(unsigned char *)((a5 + 0xC)) = 0x0;
                            t11 = 0x0;
                        }
                        t16 = t11;
                    }
                    t21 = t16;
                }
                t27 = t21;
            }
            t33 = t27;
        }
        return t33;
    }
    return t39;
}

int FUN_8c065f6e(void)
{
    register int t0;
    register int t1;

    t0 = syTmrGetCount();
    (((struct o0_uint *)0x8C4EF1A4)->v) = t0;
    if (((((struct o8_int *)0x8C4EEB54)->v)) != 0) {
        t1 = t0;
        t0 = 0x0;
        for (;;) {
            if ((((((struct o0_int *)0x8C4EEB54)->v)) != 0) && ((unsigned int)t0 < (unsigned int)0x28870)) {
                t1 = (syTmrGetCount());
                t1 = (syTmrDiffCount(((((struct o0_int *)0x8C4EF1A4)->v)), t1));
                t1 = (syTmrMicroToCount(t1));
                t0 = t1;
                continue;
            }
            break;
        }
        if ((unsigned int)t0 < (unsigned int)0x28870) {
            amMemSh4Free();
        }
    }
    (((struct o0_uint *)0x8C4EEB54)->v) = 0x1;
    kmRender();
    (((struct o24_uint *)0x8C4EE974)->v) = 0x0;
    (((struct o28_uint *)0x8C4EE974)->v) = 0x0;
    (((struct o2C_uint *)0x8C4EE974)->v) = 0x0;
    *(unsigned int *)0x8C4EE9C0 = ((*(int *)0x8C4EE9C0) + 0x1);
    kmFlipFrameBuffer(0x8C4EE9C0);
    pdExecPeripheralServer();
    (((struct o4_uint *)0x8C4EF1A4)->v) = (syTmrGetCount());
    t0 = *(int *)0x8C4EF05C;
    (((struct o0_uint *)0x8C4EE974)->v) = (*(int *)((t0 + 0x0)));
    (((struct o4_uint *)0x8C4EE974)->v) = (*(int *)((t0 + 0x4)));
    (((struct o8_uint *)0x8C4EE974)->v) = (*(int *)((t0 + 0x8)));
    (((struct oC_uint *)0x8C4EE974)->v) = (*(int *)((t0 + 0xC)));
    (((struct o10_uint *)0x8C4EE974)->v) = (*(int *)((t0 + 0x10)));
    return 0x8C4EE97C;
}

int syMalloc_default_malloc(int a4)
{
    int stk[1];
    register int t5;
    register int t10;
    register int t2;
    register int t6;
    register int t1;
    register int t16;

    *(unsigned short *)(((int)stk + 0)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    t1 = *(short *)(((int)stk + 0));
    t2 = *(int *)0x8C4DBF94;
    t5 = (*(int *)((t2 + 0x0)));
    t6 = t2;
    for (;;) {
        if ((unsigned int)(*(int *)((t5 + 0x4))) >= (unsigned int)(((unsigned int)((unsigned int)((unsigned int)(a4 + 0x1F) >> 2) >> 2) >> 1) + 0x1)) {
            break;
        }
        if (t5 == t2) {
            _builtin_set_imask((unsigned short)t1);
            return 0x0;
        }
        t6 = t5;
        t5 = (*(int *)((t5 + 0x0)));
    }
    t10 = *(int *)((t5 + 0x4));
    if (t10 == (((unsigned int)((unsigned int)((unsigned int)(a4 + 0x1F) >> 2) >> 2) >> 1) + 0x1)) {
        *(unsigned int *)((t6 + 0x0)) = (*(int *)((t5 + 0x0)));
        t16 = t5;
    } else {
        *(unsigned int *)((t5 + 0x4)) = (t10 - (((unsigned int)((unsigned int)((unsigned int)(a4 + 0x1F) >> 2) >> 2) >> 1) + 0x1));
        *(unsigned int *)(((t5 + ((((t10 - (((unsigned int)((unsigned int)((unsigned int)(a4 + 0x1F) >> 2) >> 2) >> 1) + 0x1)) << 2) << 2) << 1)) + 0x4)) = (((unsigned int)((unsigned int)((unsigned int)(a4 + 0x1F) >> 2) >> 2) >> 1) + 0x1);
        t16 = (t5 + ((((t10 - (((unsigned int)((unsigned int)((unsigned int)(a4 + 0x1F) >> 2) >> 2) >> 1) + 0x1)) << 2) << 2) << 1));
    }
    *(unsigned int *)0x8C4DBF94 = t6;
    _builtin_set_imask((unsigned short)t1);
    return (t16 + 0x20);
}

int vmsfs_read_retry(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    int t2;
    register int t3;

    t1 = (*(int *)0x8C4E616C);
    for (;;) {
        t2 = vmsio_block_read(a4, a5, a6);
        if (t2 != 0) {
            if (((*(int *)0x8C090720) != 0) && (t2 == 0xFFFFFF30)) {
                return 0xFFFFFF01;
            }
            *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x34)) = ((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x34))) + 0x1);
            t3 = t1 == 0;
            t1 = (t1 - 1);
            if (t3 && (t0 = *(int *)0x8C4E616C, t0 != -1)) {
                break;
            }
            continue;
        }
        break;
    }
    t0 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x30));
    t1 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x34));
    *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x30)) = (t0 + 0x1);
    vmsfs_c_progress(a4, (*(int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C4E6190) + 0x8))), ((t0 + 0x1) - 1), t1);
    t0 = 0x0;
    if (t2 != 0) {
        t1 = 0xFFFFFF01;
        if (t2 != 0xFFFFFF01) {
            t1 = 0xFFFF0000;
        }
        return t1;
    }
    return t0;
}

int FUN_8c08f578(int a4, int a5)
{
    register int t1;
    register int t0;

    t0 = (((struct o8_int *)0x8C5296C0)->v);
    if (t0 != 0) {
        t1 = t0;
        if (t0 == 1) {
            for (;;) {
                if (((unsigned char)(*(signed char *)(((((((struct o0_int *)0x8C5296C0)->v)) + 0x10) + 0x0))) & 0x80) == 0x80) {
                    break;
                }
            }
            *(unsigned char *)(((((((struct o0_int *)0x8C5296C0)->v)) + 0xC) + 0x0)) = a4;
            t0 = (((struct o0_int *)0x8C5296C0)->v);
            (((struct o10_uchar *)(t0))->v) = ((*(signed char *)(((t0 + 0x10) + 0x0))) & 0x7F);
            for (;;) {
                t0 = *(signed char *)(((((((struct o0_int *)0x8C5296C0)->v)) + 0x10) + 0x0));
                if (((unsigned char)t0 & 0x4) == 4) {
                    break;
                }
            }
            t1 = ((unsigned char)t0 & 0x4);
        }
        return t1;
    } else {
        for (;;) {
            if (((unsigned short)(*(short *)((((((struct o4_int *)0x8C5296C0)->v)) + 0x10))) & 0x20) == 32) {
                break;
            }
        }
        *(unsigned char *)(((((((struct o4_int *)0x8C5296C0)->v)) + 0xC) + 0x0)) = a4;
        t1 = (((struct o4_int *)0x8C5296C0)->v);
        *(unsigned short *)(((t1 + 0x10) + 0x0)) = ((*(short *)(((t1 + 0x10) + 0x0))) & 0xFFDF);
        t1 = (((struct o4_int *)0x8C5296C0)->v);
        *(unsigned short *)(((t1 + 0x10) + 0x0)) = ((*(short *)(((t1 + 0x10) + 0x0))) & 0xFFBF);
        for (;;) {
            t1 = *(short *)((((((struct o4_int *)0x8C5296C0)->v)) + 0x10));
            if (((unsigned short)t1 & 0x40) == 64) {
                break;
            }
        }
        return ((unsigned short)t1 & 0x40);
    }
    return t0;
}

void FUN_8c06d4b0(void)
{
    int stk[1];
    register int t3;
    register int t5;
    register int t7;
    register int t1;
    register int t4;
    register int t6;
    register int t8;

    *(unsigned short *)(((int)stk + 0)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    t1 = *(volatile int *)0xFF00001C;
    if ((((unsigned int)((unsigned int)((unsigned int)t1 >> 2) >> 2) >> 1) & 0x1) == 1) {
        t3 = 0x0;
        for (;;) {
            t4 = t3;
            t3 = (t3 + 0x20);
            *(unsigned int *)(((t4 | 0xF4000000) + 0x0)) = 0x0;
            if ((unsigned int)t3 >= (unsigned int)0x1000) {
                break;
            }
        }
        t5 = 0x2000;
        for (;;) {
            t6 = t5;
            t5 = (t5 + 0x20);
            *(unsigned int *)(((t6 | 0xF4000000) + 0x0)) = 0x0;
            if ((unsigned int)t5 >= (unsigned int)0x3000) {
                break;
            }
        }
    } else {
        t7 = 0x0;
        for (;;) {
            t8 = t7;
            t7 = (t7 + 0x20);
            *(unsigned int *)(((t8 | 0xF4000000) + 0x0)) = 0x0;
            if ((unsigned int)t7 >= (unsigned int)0x4000) {
                break;
            }
        }
    }
    _builtin_set_imask((unsigned short)(*(short *)(((int)stk + 0))));
}

int vmsfs_mediainfo_retry(int a4, int a5)
{
    int t0;
    register int t1;
    int t2;
    register int t3;

    t1 = (*(int *)0x8C4E616C);
    for (;;) {
        t2 = vmsio_get_media_info(a4, a5);
        if (t2 != 0) {
            if (((*(int *)0x8C090720) != 0) && (t2 == 0xFFFFFF30)) {
                return 0xFFFFFF01;
            }
            *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x34)) = ((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x34))) + 0x1);
            t3 = t1 == 0;
            t1 = (t1 - 1);
            if (t3 && (t0 = *(int *)0x8C4E616C, t0 != -1)) {
                break;
            }
            continue;
        }
        break;
    }
    t0 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x30));
    t1 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x34));
    *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x30)) = (t0 + 0x1);
    vmsfs_c_progress(a4, (*(int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C4E6190) + 0x8))), ((t0 + 0x1) - 1), t1);
    t0 = 0x0;
    if (t2 != 0) {
        t1 = 0xFFFFFF01;
        if (t2 != 0xFFFFFF01) {
            t1 = 0xFFFF0000;
        }
        return t1;
    }
    return t0;
}
