/* Straight-line functions with calls and guards (batch gen_el): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o3A_ushort { char p[0x3A]; unsigned short v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int _pd_peripheral_error(int, int, int);
int _pd_peripheral_set_data(int, int, int);
int _pd_peripheral_set_id(int, int);
int _pd_peripheral_set_null(int);
int check_caps(int);
int gdFsReopenHn(int, int, int, int);
int kdGetDevice(int);
int kdGetDeviceInfo(int);
int syMmuAddEntry(int, int, int);
int vmsfs_c_progress(int, int, int, int);
int vmsfs_mediainfo_retry(int, int);
int vmsio_block_read(int, int, int);
int vmsfs_connect(int a4);
int pdExecPeripheralServerUser(void);
int gdFsDaPlaySctG(int a4, int a5, int a6, int a7);
int trigger(int a4, int a5);
int FUN_8c06dc9c(void);

int vmsfs_connect(int a4)
{
    register int t1;
    register int t0;

    *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C)) = ((a4 * 0x4C) + 0x8C4ED008);
    *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x30)) = 0x1;
    t0 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x4));
    *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x34)) = (*(int *)((((((t0 << 2) + t0) << 2) << 2) + 0x8C091368)));
    t0 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x34));
    t1 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x30));
    *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x30)) = (t1 + 0x1);
    vmsfs_c_progress(a4, (*(int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C4E6190) + 0x8))), ((t1 + 0x1) - 1), t0);
    t0 = vmsfs_mediainfo_retry(a4, (*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))));
    if ((int)t0 < 0) {
        *(unsigned char *)((((a4 * 0x148) + 0x8C4E85A8) + 0x9)) = 0x0;
        *(unsigned char *)((((a4 * 0x148) + 0x8C4E85A8) + 0x8)) = 0x0;
        return 0xFFFFFF01;
    } else {
        t1 = check_caps(((a4 * 0x148) + 0x8C4E85A8));
        t0 = 0xFFFFFF83;
        if ((int)t1 >= 0) {
            t1 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C));
            *(unsigned int *)((t1 + 0x30)) = (*(int *)((t1 + 0x1C)));
            t1 = vmsio_block_read(a4, 0x0, 0x8C4EE6B4);
            t0 = 0xFFFFFF01;
            if ((int)t1 < 0) {
            } else {
                *(unsigned char *)((((a4 * 0x148) + 0x8C4E85A8) + 0x9)) = 0x1;
                *(unsigned char *)((((a4 * 0x148) + 0x8C4E85A8) + 0xA)) = 0x0;
                *(unsigned char *)((((a4 * 0x148) + 0x8C4E85A8) + 0xB)) = 0x0;
                *(unsigned char *)((((a4 * 0x148) + 0x8C4E85A8) + 0xC)) = 0x0;
                t1 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x4));
                t0 = 0xF;
                if (t1 != 0) {
                    t0 = 0x21;
                    if (t1 != 1) {
                        t0 = 0x41;
                        if (t1 != 2) {
                            t0 = 0x7A;
                            if (t1 != 3) {
                                return 0xFFFFFF83;
                            }
                        }
                    }
                }
            }
        }
    }
    return t0;
}

int pdExecPeripheralServerUser(void)
{
    register int t2;
    int t1;
    register int t8;
    register int t5;
    int t4;
    register int t3;
    register int t6;
    register int t9;
    register int t0;

    t2 = 0x0;
    for (;;) {
        t4 = kdGetDevice(t2);
        t5 = kdGetDeviceInfo(t2);
        *(unsigned int *)((((t2 * 0x34) + 0x8C4DB9F8) + 0x30)) = t5;
        *(unsigned int *)((((t2 * 0x34) + 0x8C4DB9F8) + 0x2C)) = (*(int *)((((t2 * 0x34) + 0x8C4DB9F8) + 0x8)));
        *(unsigned int *)(((0x8C4DBED8 + (t2 << 2)) + 0x0)) = (_pd_peripheral_error(((t2 * 0x34) + 0x8C4DB9F8), t5, t4));
        t6 = (int)((int)t2 % (int)0x6);
        if (t6 == 0) {
            if ((((*(int *)((t5 + 0x0))) & 33) != 0) && ((t0 = *(signed char *)((t4 + 0x2)), t0 == 0) && (t1 = *(signed char *)((t4 + 0x4)), (unsigned char)t1 == 8))) {
                _pd_peripheral_set_id(((t2 * 0x34) + 0x8C4DB9F8), t5);
                t3 = (_pd_peripheral_set_data(((t2 * 0x34) + 0x8C4DB9F8), t4, t2));
            } else {
                t3 = (_pd_peripheral_set_null(((t2 * 0x34) + 0x8C4DB9F8)));
            }
            *(unsigned int *)((((t2 * 0x34) + 0x8C4DB9F8) + 0xC)) = (~(*(int *)((((t2 * 0x34) + 0x8C4DB9F8) + 0x8))));
            if ((*(int *)0x8C4DBF38) == 0) {
                t4 = *(int *)((((t2 * 0x34) + 0x8C4DB9F8) + 0x2C));
                t8 = *(int *)((((t2 * 0x34) + 0x8C4DB9F8) + 0x8));
                *(unsigned int *)((((t2 * 0x34) + 0x8C4DB9F8) + 0x10)) = (t8 & (t4 ^ t8));
                t9 = ((t4 ^ t8) & (*(int *)((((t2 * 0x34) + 0x8C4DB9F8) + 0xC))));
            } else {
                t4 = *(int *)((((t2 * 0x34) + 0x8C4DB9F8) + 0x2C));
                t8 = *(int *)((((t2 * 0x34) + 0x8C4DB9F8) + 0x8));
                *(unsigned int *)((((t2 * 0x34) + 0x8C4DB9F8) + 0x10)) = (t8 | ((t4 ^ t8) ^ 0xFFFFFFFF));
                t9 = (((t4 ^ t8) ^ 0xFFFFFFFF) | (*(int *)((((t2 * 0x34) + 0x8C4DB9F8) + 0xC))));
            }
            *(unsigned int *)((((t2 * 0x34) + 0x8C4DB9F8) + 0x14)) = t9;
        } else {
            *(unsigned int *)((((t2 * 0x34) + 0x8C4DB9F8) + 0x24)) = (t5 + 0x14);
            t3 = t6;
        }
        t2 = (t2 + 0x1);
        if ((int)t2 >= (int)0x18) {
            break;
        }
    }
    return t3;
}

int gdFsDaPlaySctG(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t4;
    register int t0;
    register int t3;

    t0 = 0xFFFFFFF3;
    if ((int)a4 >= (int)0xB05E) {
        t1 = gdFsReopenHn((*(int *)(((*(int *)0x8C091204) + 0x14))), 0x0, 0x0, 0x0);
        t0 = 0xFFFFFFF3;
        if (t1 != 0) {
            t3 = _builtin_get_imask();
            _builtin_set_imask(0xF);
            t4 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)(((*(int *)0x8C091204) + 0xC))) + 0x2C)))))(a4, a5, a6, a7);
            if (t4 != 0) {
                *(unsigned int *)((t1 + 0x3C)) = t4;
                (((struct o50_ushort *)(t1))->v) = 0x4;
                if ((int)(*(int *)(((*(int *)0x8C091204) + 0x2C))) >= (int)0x10001) {
                    (((struct o3A_ushort *)((*(int *)0x8C091204)))->v) = 0x1;
                    (((struct o0_uint *)0x8C4DB9D4)->v) = 0x2;
                    (((struct o4_uint *)0x8C4DB9D4)->v) = a4;
                    (((struct o8_uint *)0x8C4DB9D4)->v) = a5;
                    (((struct oC_uint *)0x8C4DB9D4)->v) = a6;
                    *(unsigned int *)((t1 + 0x4)) = 0x8C4DB9E4;
                    (((struct o48_ushort *)(t1))->v) = 0x8;
                } else {
                    (((struct o48_ushort *)(t1))->v) = 0x6;
                }
                *(unsigned int *)(((*(int *)((t1 + 0x0))) + 0x1C)) = t1;
                t1 = ((int (*)(void))(((((struct o40_int *)((*(int *)(((*(int *)0x8C091204) + 0xC)))))->v))))();
            }
            _builtin_set_imask(t3);
            t1 = 0x0;
            if (t4 == 0) {
                t1 = 0xFFFFFFF3;
            }
            return t1;
        }
    }
    return t0;
}

int trigger(int a4, int a5)
{
    int stk[2];
    register int t3;
    register int t2;
    register int t6;
    register int t4;
    register int t5;

    *(unsigned char *)(((int)stk + 0)) = (*(signed char *)(((*(int *)0x8C4FBF28) + 0xFB0)));
    t2 = 0xFB0;
    t3 = a4;
    t4 = a5;
    t6 = 0x0;
    for (;;) {
        if ((int)t6 >= (int)0x4) {
            t2 = 0x0;
            return t2;
        }
        if ((((int)0x1 << (int)t6) & (unsigned char)(*(signed char *)(((int)stk + 0)))) != 0) {
            t3 = 0x8C09062C;
            t3 = (t3 + t6);
            *(unsigned int *)(((int)stk + 4)) = t3;
            t3 = (*(signed char *)((t3 + 0x0)));
            t3 = (unsigned char)t3;
            t2 = (kdGetDevice(t3));
            t3 = (*(int *)(((int)stk + 4)));
            t5 = t2;
            t3 = (*(signed char *)((t3 + 0x0)));
            t3 = (unsigned char)t3;
            t2 = (kdGetDeviceInfo(t3));
            t3 = t2;
            t2 = t6;
            *(unsigned char *)((0x8C4E6164 + t2)) = (*(signed char *)((0x8C4E6168 + t2)));
            if (((*(int *)((t3 + 0x0))) & 0x80) != 0) {
                t2 = (*(signed char *)((t5 + 0x2)));
                if (t2 == 0) {
                    t2 = (*(signed char *)((t5 + 0x4)));
                    t2 = (unsigned char)t2;
                    if (t2 == 8) {
                        t3 = (*(int *)((t5 + 0x8)));
                        t2 = (*(signed char *)((t3 + 0x8)));
                        t2 = (t2 & 0x4);
                        t3 = t2;
                        t2 = t6;
                        *(unsigned char *)((0x8C4E6168 + t2)) = t3;
                        t4 = (*(signed char *)((0x8C4E6164 + t2)));
                        t4 = (t4 ^ t3);
                        t3 = (unsigned char)t3;
                        if (t3 == 0) {
                            t4 = (unsigned char)t4;
                            if (t4 != 0) {
                                break;
                            }
                            t6 = (t6 + 0x1);
                            continue;
                        }
                        t6 = (t6 + 0x1);
                        continue;
                    }
                    t6 = (t6 + 0x1);
                    continue;
                }
                t6 = (t6 + 0x1);
                continue;
            }
            t6 = (t6 + 0x1);
            continue;
        }
        t6 = (t6 + 0x1);
    }
    return (t6 + 0x1);
}

int FUN_8c06dc9c(void)
{
    register int t0;
    register int t4;
    register int t2;
    register int t3;
    register int t1;

    t0 = *(volatile int *)0xFF000010;
    t1 = (t0 & 0x1);
    if ((t0 & 0x1) == 1) {
        t2 = (t0 & 0x1);
        t0 = 0xE0000000;
        t3 = 0x0;
        t4 = 0x0;
        for (;;) {
            if ((unsigned int)(0xC000000 + t4) >= (unsigned int)0xD000000) {
                break;
            }
            t2 = (syMmuAddEntry((0xC000000 + t4), (0xE0000000 + t4), 0x4));
            t0 = (0x8C4E5B38 + (t3 << 2));
            t3 = (t3 + 0x1);
            t4 = (t4 + 0x100000);
            *(unsigned int *)((t0 + 0x0)) = t2;
        }
        t3 = t2;
        t2 = t0;
        t0 = 0x0;
        t4 = 0x0;
        for (;;) {
            if ((unsigned int)(0x10000000 + t4) >= (unsigned int)0x10800000) {
                break;
            }
            t3 = (syMmuAddEntry((0x10000000 + t4), (0xE1000000 + t4), 0x4));
            t2 = (0x8C4E5B78 + (t0 << 2));
            t0 = (t0 + 0x1);
            t4 = (t4 + 0x100000);
            *(unsigned int *)((t2 + 0x0)) = t3;
        }
        t0 = syMmuAddEntry(0x10800000, 0xE1800000, 0x4);
        *(unsigned int *)0x8C4E5B98 = t0;
        return t0;
    }
    return t1;
}
