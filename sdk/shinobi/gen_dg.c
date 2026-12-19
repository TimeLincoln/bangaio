/* Straight-line functions with calls and guards (batch gen_dg): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o20_ushort { char p[0x20]; unsigned short v; };
struct o22_ushort { char p[0x22]; unsigned short v; };
int buIsFormat(int);
int close_file_handle(int);
int direntry(int, int);
int direntry_dirty(int, int);
int vmsfs_unmount(int);
int vmsio_ismount(int);
int vmsio_isready(int);
int write_dir(int);
int write_fat(int);
int vmsfs_fclose(int a4, int a5, int a6, int a7);
int _pd_peripheral_set_data(int a4, int a5, int a6);

int vmsfs_fclose(int a4, int a5, int a6, int a7)
{
    register int t9;
    register int t8;
    register int t5;
    register int t10;
    register int t11;
    register int t2;
    register int t4;
    register int t1;
    register int t3;
    register int t6;
    register int t7;
    register int t0;

    t0 = 0xFFFFFF00;
    if (a4 == 0) {
    } else {
        t1 = 0x0;
        if ((*(signed char *)(((((*(int *)((a4 + 0x28))) * 0x148) + 0x8C4E85A8) + 0x2))) == 0) {
        } else {
            t2 = vmsio_ismount((*(int *)((a4 + 0x28))));
            t3 = 0x0;
            if (t2 == 0) {
            } else {
                t2 = 0x0;
                if ((*(signed char *)(((((*(int *)((a4 + 0x28))) * 0x148) + 0x8C4E85A8) + 0x8))) == 0) {
                } else {
                    t4 = vmsio_isready((*(int *)((a4 + 0x28))));
                    if (t4 == 0) {
                        vmsfs_unmount((*(int *)((a4 + 0x28))));
                        t4 = 0x0;
                    } else {
                        t5 = buIsFormat((*(int *)((a4 + 0x28))));
                        t6 = 0x0;
                        if ((int)t5 >= 0) {
                            t5 = *(int *)((a4 + 0x28));
                            t7 = 0x0;
                            if ((*(int *)((a4 + 0x4))) != 0) {
                                if (a5 != 0) {
                                    *(unsigned int *)((((t5 * 0x148) + 0x8C4E85A8) + 0x30)) = 0x1;
                                    t8 = *(int *)((((t5 * 0x148) + 0x8C4E85A8) + 0x4));
                                    *(unsigned int *)((((t5 * 0x148) + 0x8C4E85A8) + 0x34)) = (*(int *)((((((t8 << 2) + t8) << 2) << 2) + 0x8C091330)));
                                }
                                t8 = direntry(t5, (*(int *)((a4 + 0x2C))));
                                t9 = 0x33;
                                if ((*(int *)((a4 + 0x8))) == 1) {
                                    t9 = 0xCC;
                                }
                                *(unsigned char *)((t8 + 0x0)) = t9;
                                *(unsigned char *)((t8 + 0x1)) = (*(signed char *)((a4 + 0x1)));
                                t9 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0x10)))))(t8, 0x2, (*(int *)((a4 + 0x38))), a7);
                                t9 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0x10)))))(t8, 0x18, (*(int *)((a4 + 0x30))), a7);
                                t9 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0x10)))))(t8, 0x1A, (*(short *)((a4 + 0x2))), a7);
                                t9 = (t8 + 0x4);
                                t10 = (a4 + 0x10);
                                for (;;) {
                                    if ((unsigned int)t9 >= (unsigned int)(t8 + 0x10)) {
                                        break;
                                    }
                                    t11 = (*(signed char *)((t10 + 0x0)));
                                    t10 = (t10 + 0x1);
                                    *(unsigned char *)((t9 + 0x0)) = t11;
                                    t9 = (t9 + 0x1);
                                }
                                t9 = t11;
                                t10 = (t8 + 0x10);
                                t11 = (a4 + 0x20);
                                for (;;) {
                                    if ((unsigned int)t10 >= (unsigned int)(t8 + 0x18)) {
                                        break;
                                    }
                                    t9 = (*(signed char *)((t11 + 0x0)));
                                    t11 = (t11 + 0x1);
                                    *(unsigned char *)((t10 + 0x0)) = t9;
                                    t10 = (t10 + 0x1);
                                }
                                direntry_dirty(t5, (*(int *)((a4 + 0x2C))));
                                t8 = write_dir(t5);
                                t9 = t8;
                                if ((int)t8 >= 0) {
                                    write_fat(t5);
                                    t9 = 0x0;
                                }
                                t7 = t9;
                            }
                            t6 = t7;
                        }
                        t4 = t6;
                    }
                    t2 = t4;
                }
                t3 = t2;
            }
            t1 = t3;
        }
        close_file_handle(a4);
        return t1;
    }
    return t0;
}

int _pd_peripheral_set_data(int a4, int a5, int a6)
{
    register int t1;
    register int t0;
    register int t2;
    register int t4;
    register int t3;

    t0 = *(int *)((a5 + 0x8));
    t1 = *(signed char *)(((t0 + 0x8) + 0x1));
    t2 = *(signed char *)(((t0 + 0x8) + 0x0));
    if ((unsigned int)(*(signed char *)((((t0 + 0x8) + 0x3) + 0x0))) >= (unsigned int)(*(signed char *)0x8C4DBF3C)) {
        *(unsigned char *)(((0x8C4DBF3E + a6) + 0x0)) = 0x1;
        t3 = ((((unsigned char)t2 | ((unsigned char)t1 << 8)) | 0xFFFF0000) & 0xFFFDFFFF);
    } else {
        if ((unsigned int)(*(signed char *)((((t0 + 0x8) + 0x3) + 0x0))) <= (unsigned int)(*(signed char *)0x8C4DBF3D)) {
            *(unsigned char *)(((0x8C4DBF3E + a6) + 0x0)) = 0x0;
            t4 = ((((unsigned char)t2 | ((unsigned char)t1 << 8)) | 0xFFFF0000) | 0x20000);
        } else {
            t4 = (((unsigned char)t2 | ((unsigned char)t1 << 8)) | 0xFFFF0000);
            if ((*(signed char *)(((0x8C4DBF3E + a6) + 0x0))) != 0) {
                t4 = ((((unsigned char)t2 | ((unsigned char)t1 << 8)) | 0xFFFF0000) & 0xFFFDFFFF);
            }
        }
        t3 = t4;
    }
    if ((unsigned int)(*(signed char *)((((t0 + 0x8) + 0x2) + 0x0))) >= (unsigned int)(*(signed char *)0x8C4DBF3C)) {
        *(unsigned char *)(((0x8C4DBF56 + a6) + 0x0)) = 0x1;
        t1 = (t3 & 0xFFFEFFFF);
    } else {
        if ((unsigned int)(*(signed char *)((((t0 + 0x8) + 0x2) + 0x0))) <= (unsigned int)(*(signed char *)0x8C4DBF3D)) {
            *(unsigned char *)(((0x8C4DBF56 + a6) + 0x0)) = 0x0;
            t2 = (t3 | 0x10000);
        } else {
            t4 = t3;
            if ((*(signed char *)(((0x8C4DBF56 + a6) + 0x0))) != 0) {
                t4 = (t3 & 0xFFFEFFFF);
            }
            t2 = t4;
        }
        t1 = t2;
    }
    t2 = t1;
    if ((*(int *)0x8C4DBF38) == 0) {
        t2 = (t1 ^ 0xFFFFFFFF);
    }
    *(unsigned int *)((a4 + 0x8)) = t2;
    t1 = 0x0;
    if (((*(int *)((a4 + 0x4))) & 0x10000) != 0) {
        t1 = (unsigned char)(*(signed char *)((((t0 + 0x8) + 0x2) + 0x0)));
    }
    *(unsigned short *)((a4 + 0x18)) = t1;
    t1 = 0x0;
    if (((*(int *)((a4 + 0x4))) & 0x20000) != 0) {
        t1 = (unsigned char)(*(signed char *)((((t0 + 0x8) + 0x3) + 0x0)));
    }
    *(unsigned short *)((a4 + 0x1A)) = t1;
    t1 = 0x0;
    if (((*(int *)((a4 + 0x4))) & 0x40000) != 0) {
        t1 = ((unsigned char)(*(signed char *)(((t0 + 0x8) + 0x4))) - 128);
    }
    *(unsigned short *)((a4 + 0x1C)) = t1;
    t1 = 0x0;
    if (((*(int *)((a4 + 0x4))) & 0x80000) != 0) {
        t1 = ((unsigned char)(*(signed char *)(((t0 + 0x8) + 0x5))) - 128);
    }
    *(unsigned short *)((a4 + 0x1E)) = t1;
    t1 = 0x0;
    if (((*(int *)((a4 + 0x4))) & 0x100000) != 0) {
        t1 = ((unsigned char)(*(signed char *)(((t0 + 0x8) + 0x6))) - 128);
    }
    (((struct o20_ushort *)(a4))->v) = t1;
    t1 = 0x0;
    if (((*(int *)((a4 + 0x4))) & 0x200000) != 0) {
        t1 = ((unsigned char)(*(signed char *)(((t0 + 0x8) + 0x7))) - 128);
    }
    (((struct o22_ushort *)(a4))->v) = t1;
    return 0x22;
}
