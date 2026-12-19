/* Straight-line functions with calls and guards (batch gen_ea): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int buIsFormat(int);
int get_fat(int, int);
int set_fat(int, int, int);
int vmsfs_unmount(int);
int vmsfs_write_retry(int, int, int);
int vmsio_ismount(int);
int vmsio_isready(int);
int vmsfs_xwrite1(int a4, int a5);

int vmsfs_xwrite1(int a4, int a5)
{
    int t0;
    register int t7;
    register int t5;
    register int t1;
    register int t9;
    register int t4;
    register int t3;
    register int t2;
    register int t10;

    t3 = *(int *)((a4 + 0x28));
    t4 = vmsio_isready(t3);
    if (t4 == 0) {
        vmsfs_unmount((*(int *)((a4 + 0x28))));
        return 0xFFFFFF01;
    } else {
        t5 = vmsio_ismount((*(int *)((a4 + 0x28))));
        t4 = 0xFFFFFF01;
        if (t5 != 0) {
            t5 = 0xFFFFFF01;
            if ((*(signed char *)((((*(int *)((a4 + 0x28))) * 0x148) + 0x8C4E85B0))) == 0) {
            } else {
                t7 = buIsFormat((*(int *)((a4 + 0x28))));
                t5 = 0xFFFFFF03;
                if ((int)t7 < 0) {
                } else {
                    t7 = *(int *)((a4 + 0x30));
                    t9 = *(int *)((a4 + 0x28));
                    t10 = get_fat(t9, t7);
                    t5 = 0xFFFFFF04;
                    if (((unsigned short)t10 == 0xFFFC) && (t0 = *(int *)((a4 + 0x30)), t1 = *(int *)((((t3 * 0x148) + 0x8C4E85A8) + 0x1C)), t2 = *(int *)((t1 + 0x38)), (int)t0 < (int)t2)) {
                        t0 = vmsfs_write_retry(t9, t7, a5);
                        t1 = t0;
                        if ((int)t0 < 0) {
                        } else {
                            set_fat(t9, t7, 0xFFFA);
                            if ((*(int *)((a4 + 0x38))) == 0xFFFF) {
                                *(unsigned int *)((a4 + 0x38)) = (short)t7;
                            } else {
                                set_fat(t9, (*(int *)((a4 + 0x3C))), t7);
                            }
                            *(unsigned int *)((a4 + 0x3C)) = (short)t7;
                            *(unsigned int *)((a4 + 0x30)) = ((*(int *)((a4 + 0x30))) + 0x1);
                            t1 = 0x0;
                        }
                        t5 = t1;
                    }
                }
            }
            return t5;
        }
    }
    return t4;
}
