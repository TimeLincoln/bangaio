/* Straight-line functions with calls and guards (batch gen_ep): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
int _pd_peripheral_set_null(int);
int buIsFormat(int);
int get_fat(int, int);
int kdGetDeviceInfo(int);
int kdInitSystem(int, int);
int kdInitSystemEx(int, int, int, int);
int game_memset(int, int, int);
int vmsfs_unmount(int);
int vmsio_ismount(int);
int vmsio_isready(int);
int vmsfs_sysdiskfree(int a4);
int pdInitPeripheralEx(int a4, int a5, int a6, int a7, int a8);
int pdInitPeripheral(int a4, int a5, int a6);

int vmsfs_sysdiskfree(int a4)
{
    int t0;
    register int t2;
    register int t3;
    register int t5;
    register int t6;
    register int t4;
    register int t7;
    register int t8;
    register int t9;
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
                if ((int)t0 < 0) {
                } else {
                    t5 = t0;
                    t0 = 0x0;
                    t6 = 0x0;
                    for (;;) {
                        t7 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C));
                        t8 = *(int *)((t7 + 0x2C));
                        t9 = *(int *)((t7 + 0x10));
                        if ((int)t6 >= (int)(((int)((unsigned int)((int)((unsigned int)(t9 * (t8 + 0x1)) + (unsigned int)0x0)) + ((((int)0x0 > (int)(t9 * (t8 + 0x1)))) ? 1u : 0u))) >> 1)) {
                            break;
                        }
                        t5 = (get_fat(a4, t6));
                        t5 = (unsigned short)t5;
                        t6 = (t6 + 0x1);
                        if (t5 == 0xFFFC) {
                            t0 = (t0 + 0x1);
                        }
                    }
                    t3 = t0;
                }
                t4 = t3;
            }
            t2 = t4;
        }
        return t2;
    }
    return t1;
}

int pdInitPeripheralEx(int a4, int a5, int a6, int a7, int a8)
{
    register int t4;

    (((struct o0_uint *)0x8C4DBF38)->v) = a4;
    (((struct o4_uint *)0x8C4DB9EC)->v) = 0x0;
    (((struct o0_uint *)0x8C4DB9EC)->v) = 0x1;
    (((struct o8_uint *)0x8C4DB9EC)->v) = 0x0;
    game_memset(0x8C4DB9F8, 0x0, 0x4E0);
    if ((a7 != 0) && (a6 != 0)) {
        (((struct o4_uint *)0x8C4DB9EC)->v) = 0x1;
        kdInitSystemEx(a5, a6, a7, a8);
    }
    t4 = 0x0;
    for (;;) {
        *(unsigned int *)((((t4 * 0x34) + 0x8C4DB9F8) + 0x30)) = (kdGetDeviceInfo(t4));
        _pd_peripheral_set_null(((t4 * 0x34) + 0x8C4DB9F8));
        *(unsigned int *)(((t4 << 2) + 0x8C4DBED8)) = 0x0;
        *(unsigned char *)((0x8C4DBF3E + t4)) = 0x0;
        *(unsigned char *)((t4 + 0x8C4DBF56)) = 0x0;
        t4 = (t4 + 0x1);
        if ((int)t4 >= (int)0x18) {
            break;
        }
    }
    (((struct o4_uchar *)0x8C4DBF38)->v) = 0xC0;
    (((struct o5_uchar *)0x8C4DBF38)->v) = 0xA0;
    return 0x8C4DBF3D;
}

int pdInitPeripheral(int a4, int a5, int a6)
{
    register int t4;

    (((struct o0_uint *)0x8C4DBF38)->v) = a4;
    (((struct o4_uint *)0x8C4DB9EC)->v) = 0x0;
    (((struct o0_uint *)0x8C4DB9EC)->v) = 0x1;
    (((struct o8_uint *)0x8C4DB9EC)->v) = 0x0;
    game_memset(0x8C4DB9F8, 0x0, 0x4E0);
    if ((a6 != 0) && (a5 != 0)) {
        (((struct o4_uint *)0x8C4DB9EC)->v) = 0x1;
        kdInitSystem(a5, a6);
    }
    t4 = 0x0;
    for (;;) {
        *(unsigned int *)((((t4 * 0x34) + 0x8C4DB9F8) + 0x30)) = (kdGetDeviceInfo(t4));
        _pd_peripheral_set_null(((t4 * 0x34) + 0x8C4DB9F8));
        *(unsigned int *)((0x8C4DBED8 + (t4 << 2))) = 0x0;
        *(unsigned char *)((t4 + 0x8C4DBF3E)) = 0x0;
        *(unsigned char *)((t4 + 0x8C4DBF56)) = 0x0;
        t4 = (t4 + 0x1);
        if ((int)t4 >= (int)0x18) {
            break;
        }
    }
    (((struct o4_uchar *)0x8C4DBF38)->v) = 0xC0;
    (((struct o5_uchar *)0x8C4DBF38)->v) = 0xA0;
    return 0x8C4DBF3D;
}
