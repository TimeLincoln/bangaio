/* Straight-line functions with calls and guards (batch gen_dj): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[12]; } Stk12;
int FUN_8c06c7c8(int, int, int);
int FUN_8c06c870(int, int, int);
int buIsFormat(int);
int check_fat_all(int, int, int);
int gdFsGetLE4(int);
int gdFsMemcpy(int, int, int);
int gdFsReadWG(int, int, int);
int get_fat(int, int, int);
int game_memset(int, int, int);
int search_dir_by_startfat(int, int, int);
int search_fat(int, int, int);
int search_fat_free(int, int, int);
int search_fat_used(int, int, int);
int set_fat(int, int, int);
int syRtcMakeAgeOfMoon(int);
extern int syRtcMakeDayOfWeek();
int vmsfs_read_retry(int, int, int);
int vmsfs_unmount(int);
int vmsfs_write_retry(int, int, int);
int vmsfs_xfind(int, int);
int vmsio_ismount(int);
int vmsio_isready(int);
int write_dir(int);
int write_fat(int, int, int);
int vmsfs_xdefrag(int a4, int a5, int a6, int a7);
int syRtcCountToDate(int a4, int a5);
int gdFsSearchPath_dds(int a4, int a5, int a6, int a7, int a8);
int vmsfs_init_work_normal(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8);

int vmsfs_xdefrag(int a4, int a5, int a6, int a7)
{
    int stk[12];

    register int v0_0;
    register int v0_6;
    register int v0_3;
    register int v0_4;
    register int R6;
    register int v0_1;
    register int v0_5;
    register int v0_2;
    v0_6 = a4;
    v0_3 = a5;
    *(unsigned int *)(((int)stk + 0)) = (v0_6 * 0x148);
    v0_1 = (v0_3);
    v0_2 = (((v0_6 * 0x148) + 0x8C4E85A8));
    v0_0 = (v0_6);
    if (((*(signed char *)((((v0_6 * 0x148) + 0x8C4E85A8) + 0x2))) == 0)) goto L_8C072BC6;
    v0_4 = (vmsio_isready(v0_0)) != 0;
    if (v0_4) goto L_8C072BB0;
    vmsfs_unmount(v0_0);
    L_8C072BC6:;
    v0_0 = (0xFFFFFF01);
    L_8C072CCA:;
    return v0_0;
    L_8C072BB0:;
    v0_4 = (vmsio_ismount(v0_0)) == 0;
    if (v0_4) goto L_8C072BC6;
    if (((*(signed char *)((((*(int *)(((int)stk + 0))) + 0x8C4E85A8) + 0x8))) != 0)) goto L_8C072BCC;
    goto L_8C072BC6;
    L_8C072BCC:;
    v0_4 = (int)(buIsFormat(v0_0)) >= 0;
    if (v0_4) goto L_8C072BDC;
    v0_0 = (0xFFFFFF03);
    goto L_8C072CCA;
    L_8C072BDC:;
    if (((*(int *)(((*(int *)((v0_2 + 0x1C))) + 0x38))) == 0)) goto L_8C072BFA;
    v0_4 = (vmsfs_xfind(v0_0, (((int)stk + 0) + 0x4))) == 0;
    if (v0_4) goto L_8C072BFA;
    v0_4 = (int)(check_fat_all(v0_0, v0_3, R6)) >= 0;
    if (v0_4) goto L_8C072C00;
    L_8C072BFA:;
    v0_0 = (0xFFFFFF0B);
    goto L_8C072CCA;
    L_8C072C00:;
    v0_3 = search_fat_used(v0_0, v0_3, R6);
    v0_4 = (v0_3);
    if (((int)v0_3 < 0)) goto L_8C072CA0;
    v0_3 = search_fat_free(v0_0, (v0_4 + 0x1), R6);
    v0_5 = (v0_3);
    if (((int)v0_3 < 0)) goto L_8C072CA0;
    v0_3 = vmsfs_read_retry(v0_0, v0_4, v0_1);
    v0_6 = (v0_3);
    if (((int)v0_3 < 0)) goto L_8C072CC8;
    v0_3 = vmsfs_write_retry(v0_0, v0_5, v0_1);
    v0_6 = (v0_3);
    if (((int)v0_3 < 0)) goto L_8C072CC8;
    v0_6 = search_fat(v0_0, v0_4, R6);
    v0_3 = (v0_6);
    if (((int)v0_6 <= 0)) goto L_8C072C4E;
    set_fat(v0_0, v0_3, v0_5);
    L_8C072C62:;
    v0_6 = get_fat(v0_0, v0_4, R6);
    set_fat(v0_0, v0_5, v0_6);
    set_fat(v0_0, v0_4, 0xFFFC);
    goto L_8C072C00;
    L_8C072C4E:;
    v0_6 = search_dir_by_startfat(v0_0, v0_4, R6);
    v0_6 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0x10)))))(v0_6, 0x2, v0_5, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    goto L_8C072C62;
    L_8C072CC8:;
    v0_0 = (v0_6);
    goto L_8C072CCA;
    L_8C072CA0:;
    v0_6 = ((v0_2 + 0x48));
    v0_3 = (0x100);
    R6 = (0x1);
    L_8C072CAE:;
    if (((unsigned int)v0_6 < (unsigned int)((v0_2 + 0x48) + v0_3))) goto L_8C072CAA;
    v0_1 = write_dir(v0_0);
    v0_6 = (v0_1);
    if (((int)v0_1 < 0)) goto L_8C072CC8;
    v0_6 = ((write_fat(v0_0, v0_3, R6)));
    goto L_8C072CC8;
    L_8C072CAA:;
    *(unsigned char *)((v0_6 + 0x0)) = R6;
    v0_6 = ((v0_6 + 0x1));
    goto L_8C072CAE;
}

int syRtcCountToDate(int a4, int a5)
{
    int stk[12];
    register int t24;
    register int t16;
    register int t6;
    register int t57;
    register int t7;
    register int t65;
    register int t8;
    register int t19;
    register int t29;
    register int t67;
    register int t1;
    register int t3;
    register int t5;
    register int t9;
    register int t20;
    register int t36;
    register int t41;
    register int t48;
    register int t53;
    register int t68;
    register int t78;
    int t30;
    int t42;
    int t70;

    { struct mv12 { int w[12]; }; *(struct mv12 *)(((int)stk + 0)) = *(struct mv12 *)(0x8C08FC74); }
    *(unsigned char *)((a5 + 0x6)) = ((int)((unsigned int)a4 % (unsigned int)0x3C));
    t1 = (int)((unsigned int)a4 / (unsigned int)0x3C);
    *(unsigned char *)((a5 + 0x5)) = ((int)((unsigned int)t1 % (unsigned int)0x3C));
    t3 = (int)((unsigned int)t1 / (unsigned int)0x3C);
    *(unsigned char *)((a5 + 0x4)) = ((int)((unsigned int)t3 % (unsigned int)0x18));
    t5 = (int)((unsigned int)t3 / (unsigned int)0x18);
    t6 = (int)((unsigned int)t5 / (unsigned int)0x16D);
    t7 = (int)((unsigned int)t5 % (unsigned int)0x16D);
    if ((unsigned int)((unsigned int)(t6 + 0x1) >> 2) <= (unsigned int)t7) {
        *(unsigned short *)((a5 + 0x0)) = (t6 + 0x79E);
        t16 = (t7 - ((unsigned int)(t6 + 0x1) >> 2));
    } else {
        *(unsigned short *)((a5 + 0x0)) = (t6 + 0x79D);
        t8 = *(short *)((a5 + 0x0));
        t9 = ((~(((~(unsigned short)t8) + 0x1) & 0x3)) + 0x1);
        if ((int)(unsigned short)t8 >= 0) {
            t9 = ((unsigned short)t8 & 0x3);
        }
        t16 = (t7 + (0x16D - ((unsigned int)(t6 + 0x1) >> 2)));
        if (t9 == 0) {
            t16 = ((t7 + (0x16D - ((unsigned int)(t6 + 0x1) >> 2))) + 0x1);
        }
    }
    t19 = *(short *)((a5 + 0x0));
    t20 = ((~(((~(unsigned short)t19) + 0x1) & 0x3)) + 0x1);
    if ((int)(unsigned short)t19 >= 0) {
        t20 = ((unsigned short)t19 & 0x3);
    }
    if (t20 == 0) {
        if ((unsigned int)t16 >= (unsigned int)(*(int *)((((int)stk + 0) + 0x4)))) {
            t24 = 0x2;
            for (;;) {
                if ((unsigned int)t16 >= (unsigned int)((*(int *)((((int)stk + 0) + (t24 << 2)))) + 0x1)) {
                    t24 = (t24 + 0x1);
                    if ((unsigned int)t24 >= (unsigned int)0xC) {
                        break;
                    }
                    continue;
                }
                *(unsigned char *)((a5 + 0x2)) = t24;
                *(unsigned char *)((a5 + 0x3)) = ((t16 - (*(int *)((((int)stk + 0) + ((t24 - 1) << 2))))) + 0x1);
                t29 = *(short *)((a5 + 0x0));
                if ((int)(unsigned short)t29 >= 0) {
                    if ((((unsigned short)t29 & 0x3) == 0) && (t30 = *(signed char *)((a5 + 0x2)), (int)(unsigned char)t30 > (int)0x2)) {
                        *(unsigned char *)((a5 + 0x3)) = ((*(signed char *)((a5 + 0x3))) - 1);
                        t24 = (*(short *)((a5 + 0x0)));
                        *(unsigned char *)((a5 + 0x7)) = (((int (*)(int, int, int, Stk12))(syRtcMakeDayOfWeek))(t24, (*(signed char *)((a5 + 0x2))), (*(signed char *)((a5 + 0x3))), *(Stk12 *)(((int)stk + 0))));
                        t24 = a5;
                        t36 = syRtcMakeAgeOfMoon(t24);
                        *(unsigned char *)((a5 + 0x8)) = t36;
                        return t36;
                    }
                    t24 = (*(short *)((a5 + 0x0)));
                    *(unsigned char *)((a5 + 0x7)) = (((int (*)(int, int, int))(syRtcMakeDayOfWeek))(t24, (*(signed char *)((a5 + 0x2))), (*(signed char *)((a5 + 0x3)))));
                    t24 = a5;
                    t41 = syRtcMakeAgeOfMoon(t24);
                    *(unsigned char *)((a5 + 0x8)) = t41;
                    return t41;
                }
                if ((((~(((~(unsigned short)t29) + 0x1) & 0x3)) + 0x1) == 0) && (t42 = *(signed char *)((a5 + 0x2)), (int)(unsigned char)t42 > (int)0x2)) {
                    *(unsigned char *)((a5 + 0x3)) = ((*(signed char *)((a5 + 0x3))) - 1);
                    t24 = (*(short *)((a5 + 0x0)));
                    *(unsigned char *)((a5 + 0x7)) = (((int (*)(int, int, int))(syRtcMakeDayOfWeek))(t24, (*(signed char *)((a5 + 0x2))), (*(signed char *)((a5 + 0x3)))));
                    t24 = a5;
                    t48 = syRtcMakeAgeOfMoon(t24);
                    *(unsigned char *)((a5 + 0x8)) = t48;
                    return t48;
                }
                t24 = (*(short *)((a5 + 0x0)));
                *(unsigned char *)((a5 + 0x7)) = (((int (*)(int, int, int))(syRtcMakeDayOfWeek))(t24, (*(signed char *)((a5 + 0x2))), (*(signed char *)((a5 + 0x3)))));
                t24 = a5;
                t53 = syRtcMakeAgeOfMoon(t24);
                *(unsigned char *)((a5 + 0x8)) = t53;
                return t53;
            }
            t65 = t24;
        } else {
            t65 = 0x1;
        }
    } else {
        t57 = 0x1;
        for (;;) {
            if ((unsigned int)t16 >= (unsigned int)(*(int *)((((int)stk + 0) + (t57 << 2))))) {
                t57 = (t57 + 0x1);
                if ((unsigned int)t57 >= (unsigned int)0xC) {
                    break;
                }
                continue;
            }
            break;
        }
        t65 = t57;
    }
    *(unsigned char *)((a5 + 0x2)) = t65;
    *(unsigned char *)((a5 + 0x3)) = ((t16 - (*(int *)((((int)stk + 0) + ((t65 - 1) << 2))))) + 0x1);
    t67 = *(short *)((a5 + 0x0));
    t68 = ((~(((~(unsigned short)t67) + 0x1) & 0x3)) + 0x1);
    if ((int)(unsigned short)t67 >= 0) {
        t68 = ((unsigned short)t67 & 0x3);
    }
    if ((t68 == 0) && (t70 = *(signed char *)((a5 + 0x2)), (int)(unsigned char)t70 > (int)0x2)) {
        *(unsigned char *)((a5 + 0x3)) = ((*(signed char *)((a5 + 0x3))) - 1);
    }
    *(unsigned char *)((a5 + 0x7)) = (((int (*)(int, int, int))(syRtcMakeDayOfWeek))((*(short *)((a5 + 0x0))), (*(signed char *)((a5 + 0x2))), (*(signed char *)((a5 + 0x3)))));
    t78 = syRtcMakeAgeOfMoon(a5);
    *(unsigned char *)((a5 + 0x8)) = t78;
    return t78;
}

int gdFsSearchPath_dds(int a4, int a5, int a6, int a7, int a8)
{
    int stk[10];

    int R8;
    register int v0_5;
    register int v0_7;
    register int v0_6;
    register int v0_2;
    register int v0_4;
    register int v0_0;
    register int v0_1;
    register int v0_3;
    register int v0_8;
    v0_4 = a4;
    v0_6 = a5;
    v0_0 = a6;
    v0_2 = a7;
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    *(unsigned int *)(((int)stk + 16)) = v0_6;
    *(unsigned int *)(((int)stk + 32)) = v0_0;
    *(unsigned int *)(((int)stk + 4)) = 0x0;
    v0_1 = (0x1);
    v0_2 = (v0_2);
    v0_4 = (a8);
    R8 = (0x1);
    v0_3 = (0x0);
    L_8C06CBCE:;
    v0_5 = (*(signed char *)((v0_4 + 0x0))) != 0;
    v0_4 = ((v0_4 + 0x1));
    if (v0_5) goto L_8C06CBC8;
    *(unsigned int *)(((int)stk + 36)) = R8;
    *(unsigned int *)(((int)stk + 20)) = v0_3;
    v0_5 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 8)) = (v0_5 + 0x800);
    *(unsigned int *)(((int)stk + 24)) = v0_3;
    v0_4 = (R8);
    v0_2 = ((v0_2 + 0x1));
    v0_5 = ((v0_5 + 0x800));
    L_8C06CBE6:;
    v0_7 = (v0_5);
    if (((unsigned int)v0_5 >= (unsigned int)(*(int *)(((int)stk + 8))))) goto L_8C06CC04;
    if (((unsigned int)((((unsigned char)(*(signed char *)((v0_7 + 0x0))) + ((unsigned char)(*(signed char *)((v0_7 + 0x0))) & 0x1)) + 0x8) + v0_5) < (unsigned int)(*(int *)(((int)stk + 8))))) goto L_8C06CC2E;
    L_8C06CC04:;
    v0_7 = *(int *)(((int)stk + 0));
    v0_8 = *(int *)(((int)stk + 0));
    gdFsMemcpy(v0_5, (v0_8 - ((v0_7 - v0_5) + 0x800)), ((v0_7 - v0_5) + 0x800));
    v0_6 = (gdFsReadWG((*(int *)(((int)stk + 16))), 0x1, (*(int *)(((int)stk + 0))))) != 0;
    v0_7 = ((v0_8 - ((v0_7 - v0_5) + 0x800)));
    v0_5 = (0x8C060C80);
    if (v0_6) goto L_8C06CCD2;
    *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) + 0x1);
    v0_5 = (v0_7);
    L_8C06CC2E:;
    gdFsMemcpy((v0_7 + 0x6), (((int)stk + 0) + 0xC), 0x2);
    if (((unsigned short)(*(short *)(((int)stk + 12))) != (*(int *)(((int)stk + 36))))) goto L_8C06CCB6;
    if ((v0_4 == 1)) goto L_8C06CCB4;
    if ((v0_1 != 1)) goto L_8C06CC5A;
    *(unsigned int *)(((int)stk + 28)) = (*(int *)(((int)stk + 4)));
    v0_6 = (a8);
    L_8C06CC60:;
    if (((unsigned char)(*(signed char *)((v0_7 + 0x0))) != (*(int *)(((int)stk + 28))))) goto L_8C06CCB6;
    v0_6 = (FUN_8c06c7c8((v0_7 + 0x8), v0_6, (*(int *)(((int)stk + 28))))) == 0;
    if (v0_6) goto L_8C06CCB6;
    if ((v0_1 != 0)) goto L_8C06CC7E;
    v0_2 = ((v0_2 + (*(int *)(((int)stk + 24)))));
    L_8C06CC7E:;
    if (((*(signed char *)((v0_2 + 0x0))) != 0)) goto L_8C06CC90;
    v0_0 = ((gdFsGetLE4((v0_7 + 0x2))));
    v0_5 = (0x8C0609A8);
    L_8C06CCD4:;
    return v0_0;
    L_8C06CC90:;
    if ((v0_1 != 1)) goto L_8C06CCA4;
    v0_1 = (v0_3);
    L_8C06CCAC:;
    *(unsigned int *)(((int)stk + 24)) = (FUN_8c06c870(v0_2, 0x8C09053C, v0_0));
    L_8C06CCB4:;
    *(unsigned int *)(((int)stk + 36)) = v0_4;
    L_8C06CCB6:;
    v0_6 = *(signed char *)((v0_7 + 0x0));
    v0_7 = *(int *)(((int)stk + 20));
    *(unsigned int *)(((int)stk + 20)) = (v0_7 + ((((unsigned char)v0_6 & R8) + (unsigned char)v0_6) + 0x8));
    v0_4 = ((v0_4 + 0x1));
    v0_5 = ((v0_5 + ((((unsigned char)v0_6 & R8) + (unsigned char)v0_6) + 0x8)));
    if (((int)(v0_7 + ((((unsigned char)v0_6 & R8) + (unsigned char)v0_6) + 0x8)) < (int)(*(int *)(((int)stk + 32))))) goto L_8C06CBE6;
    L_8C06CCD2:;
    v0_0 = (0x0);
    goto L_8C06CCD4;
    L_8C06CCA4:;
    if ((v0_4 == 1)) goto L_8C06CCAC;
    v0_2 = ((v0_2 + 0x1));
    goto L_8C06CCAC;
    L_8C06CC5A:;
    *(unsigned int *)(((int)stk + 28)) = (*(int *)(((int)stk + 24)));
    v0_6 = (v0_2);
    goto L_8C06CC60;
    L_8C06CBC8:;
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x1);
    goto L_8C06CBCE;
}

int vmsfs_init_work_normal(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8)
{
    int stk[5];

    register int v0_2;
    register int v0_6;
    register int v0_7;
    register int v0_3;
    register int v0_1;
    register int v0_4;
    register int v0_5;
    register int v0_0;
    register int v0_8;
    register float w0_0;
    v0_3 = a4;
    v0_6 = a5;
    v0_4 = a6;
    w0_0 = f8;
    *(unsigned int *)(((int)stk + 4)) = v0_6;
    v0_7 = (v0_3);
    v0_0 = (0x1);
    v0_5 = (0x8C091300);
    v0_1 = (0x0);
    v0_2 = (0x8C4E85A8);
    v0_6 = (0x8C091310);
    v0_8 = ((*(int *)0x8C4E85A4));
    if ((v0_3 == 15)) goto L_8C0702B8;
    if ((v0_7 == 33)) goto L_8C0702C0;
    if ((v0_7 == 65)) goto L_8C0702CA;
    if ((v0_7 == 122)) goto L_8C0702D4;
    v0_7 = (0xFFFFFF00);
    L_8C0703C2:;
    return v0_7;
    L_8C0702D4:;
    *(unsigned int *)((v0_8 + 0x4)) = 0x3;
    v0_7 = ((*(int *)((v0_6 + 0xC))));
    v0_6 = ((*(int *)((v0_5 + 0xC))));
    L_8C0702DC:;
    *(unsigned int *)(((int)stk + 16)) = v0_7;
    L_8C07030C:;
    *(unsigned int *)(((int)stk + 8)) = (((v0_3 << 8) << 1) + 0x20);
    *(unsigned int *)(((int)stk + 0)) = v0_0;
    *(unsigned int *)(((int)stk + 12)) = (((v0_6 + 0x1) << 8) << 1);
    v0_3 = (v0_4);
    v0_5 = (0x8C0533AC);
    v0_4 = (v0_1);
    L_8C0703BA:;
    if (((int)v0_4 < (int)0x8)) goto L_8C070328;
    v0_7 = (0x0);
    goto L_8C0703C2;
    L_8C070328:;
    if ((((*(int *)(((int)stk + 4))) & (*(int *)(((int)stk + 0)))) == 0)) goto L_8C0703AE;
    *(unsigned char *)((v0_2 + 0x2)) = v0_0;
    *(unsigned short *)((v0_2 + 0x0)) = v0_4;
    *(unsigned int *)((v0_2 + 0x1C)) = ((v0_4 * 0x4C) + 0x8C4ED008);
    *(unsigned char *)((v0_2 + 0xA)) = v0_1;
    *(unsigned char *)((v0_2 + 0xB)) = v0_1;
    *(unsigned char *)((v0_2 + 0xC)) = v0_1;
    *(unsigned int *)((v0_2 + 0x2C)) = v0_3;
    *(unsigned int *)((v0_2 + 0x20)) = (v0_3 + 0x20);
    *(unsigned int *)((v0_2 + 0x24)) = (0x220 + v0_3);
    *(unsigned int *)((v0_2 + 0x28)) = (((*(int *)(((int)stk + 12))) + v0_3) + 0x20);
    *(unsigned char *)((v0_2 + 0x8)) = v0_1;
    *(unsigned char *)((v0_2 + 0x9)) = v0_1;
    *(unsigned short *)((v0_2 + 0xE)) = v0_0;
    *(unsigned short *)((v0_2 + 0x10)) = v0_6;
    *(unsigned short *)((v0_2 + 0x12)) = (*(short *)(((int)stk + 16)));
    *(unsigned short *)((v0_2 + 0x14)) = 0x20;
    game_memset((v0_2 + 0x38), 0x0, 0x10);
    game_memset((v0_2 + 0x48), 0x0, 0x100);
    game_memset((*(int *)((v0_2 + 0x2C))), 0x47, 0x20);
    game_memset((*(int *)((v0_2 + 0x20))), 0x53, 0x20);
    game_memset((*(int *)((v0_2 + 0x24))), 0x46, 0x20);
    game_memset((*(int *)((v0_2 + 0x28))), 0x44, 0x20);
    v0_3 = ((v0_3 + (*(int *)(((int)stk + 8)))));
    L_8C0703AE:;
    *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) << 1);
    v0_2 = ((v0_2 + 0x148));
    v0_4 = ((v0_4 + 0x1));
    goto L_8C0703BA;
    L_8C0702CA:;
    *(unsigned int *)((v0_8 + 0x4)) = 0x2;
    v0_7 = ((*(int *)((v0_6 + 0x8))));
    v0_6 = ((*(int *)((v0_5 + 0x8))));
    goto L_8C0702DC;
    L_8C0702C0:;
    *(unsigned int *)((v0_8 + 0x4)) = v0_0;
    v0_7 = ((*(int *)((v0_6 + 0x4))));
    v0_6 = ((*(int *)((v0_5 + 0x4))));
    L_8C0702C6:;
    *(unsigned int *)(((int)stk + 16)) = v0_7;
    goto L_8C07030C;
    L_8C0702B8:;
    *(unsigned int *)((v0_8 + 0x4)) = v0_1;
    v0_7 = ((*(int *)((v0_6 + 0x0))));
    v0_6 = ((*(int *)((v0_5 + 0x0))));
    goto L_8C0702C6;
}
