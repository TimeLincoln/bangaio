/* Straight-line functions with calls and guards (batch gen_fa): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uchar { unsigned char v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o38_short { char p[0x38]; short v; };
struct o38_uchar { char p[0x38]; unsigned char v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o39_uchar { char p[0x39]; unsigned char v; };
struct o3A_uchar { char p[0x3A]; unsigned char v; };
struct o3C_uchar { char p[0x3C]; unsigned char v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o64_short { char p[0x64]; short v; };
struct o64_ushort { char p[0x64]; unsigned short v; };
struct o68_short { char p[0x68]; short v; };
struct o6A_short { char p[0x6A]; short v; };
struct o78_short { char p[0x78]; short v; };
struct oA8_short { char p[0xA8]; short v; };
struct oA8_ushort { char p[0xA8]; unsigned short v; };
struct oAC_short { char p[0xAC]; short v; };
struct oAC_ushort { char p[0xAC]; unsigned short v; };
struct oAE_short { char p[0xAE]; short v; };
struct oAE_uchar { char p[0xAE]; unsigned char v; };
struct oAE_ushort { char p[0xAE]; unsigned short v; };
struct oB0_short { char p[0xB0]; short v; };
struct oB0_ushort { char p[0xB0]; unsigned short v; };
struct oB2_short { char p[0xB2]; short v; };
struct oB2_ushort { char p[0xB2]; unsigned short v; };
struct oB4_short { char p[0xB4]; short v; };
struct oB4_ushort { char p[0xB4]; unsigned short v; };
struct oB6_uchar { char p[0xB6]; unsigned char v; };
struct oB6_ushort { char p[0xB6]; unsigned short v; };
struct oB7_uchar { char p[0xB7]; unsigned char v; };
struct oB8_short { char p[0xB8]; short v; };
struct oB8_uchar { char p[0xB8]; unsigned char v; };
struct oB8_ushort { char p[0xB8]; unsigned short v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oF0_ushort { char p[0xF0]; unsigned short v; };
struct oF4_short { char p[0xF4]; short v; };
struct oF4_ushort { char p[0xF4]; unsigned short v; };
int FUN_8c0104b2(int);
int FUN_8c0104d2(int);
int FUN_8c0106c6(int, int);
int FUN_8c010920(void);
int FUN_8c0113cc(int, int, int, int);
int FUN_8c0113de(int, int);
int FUN_8c011470(int, int);
int FUN_8c01148c(int);
int FUN_8c012ecc(void);
int FUN_8c012ee6(int, int, int, int);
int FUN_8c012f0c(int, int, int, int);
int FUN_8c012f7a(int, int, int, int);
int FUN_8c01e3da(void);
int FUN_8c01fdd0(int);
int FUN_8c01fe14(int);
int FUN_8c01fe3e(int);
int FUN_8c01fe68(int, int, int, int, int, int);
int FUN_8c01feaa(int, int, int, int, int, int);
int FUN_8c021620(int);
int FUN_8c021708(int);
int FUN_8c02177c(int, int, int, int);
int FUN_8c022050(int);
int FUN_8c026e9a(int, int, int);
int FUN_8c027f78(int, int, int);
int FUN_8c02b0b0(void);
int FUN_8c02b0ce(int, int);
int FUN_8c02b5d8(int, int);
int FUN_8c02baca(int, int);
int FUN_8c041a28(int);
int FUN_8c041a68(int);
int FUN_8c041b68(int);
int FUN_8c041c48(int);
int FUN_8c041cfa(int);
int FUN_8c042408(int);
int FUN_8c042448(int);
int FUN_8c042548(int);
int FUN_8c042620(int);
int FUN_8c0426d2(int);
int FUN_8c043000(int);
int FUN_8c0430b4(int);
int FUN_8c043f9c(int);
int FUN_8c043fcc(int);
int FUN_8c051496(int);
int FUN_8c05154c(int, int, int);
int FUN_8c0517b4(int, int);
int FUN_8c0517e0(int);
int FUN_8c051c40(void);
int FUN_8c051c94(void);
int FUN_8c05250a(int, int);
int FUN_8c0193dc(int a4, int a5, int a6, int a7);
int FUN_8c0429a4(int a4, int a5, int a6, int a7);
int FUN_8c043900(int a4, int a5, int a6, int a7);
int FUN_8c01f948(int a4);
int FUN_8c041560(int a4, int a5, int a6, int a7);
int FUN_8c041f48(int a4, int a5, int a6, int a7);

int FUN_8c0193dc(int a4, int a5, int a6, int a7)
{
    int stk[7];

    register int v0_4;
    int R9;
    register int v0_0;
    register int v0_1;
    register int v0_5;
    register int v0_2;
    register int R13;
    register int v0_3;
    register int R10;
    register int R12;
    register int R11;
    register int R8;
    register int v0_7;
    register int v0_10;
    register int v0_11;
    register int v0_6;
    register int v0_8;
    register int v0_9;
    v0_5 = a4;
    v0_1 = a5;
    v0_2 = a6;
    v0_3 = a7;
    v0_0 = R13;
    *(int *)((int)stk + 24) = v0_0;
    v0_4 = R12;
    *(int *)((int)stk + 20) = v0_4;
    v0_8 = R11;
    *(int *)((int)stk + 16) = v0_8;
    v0_9 = R10;
    *(int *)((int)stk + 12) = v0_9;
    v0_10 = R9;
    *(int *)((int)stk + 8) = v0_10;
    v0_11 = R8;
    *(int *)((int)stk + 4) = v0_11;
    v0_7 = (((struct o64_short *)(v0_5))->v);
    (((struct o64_ushort *)(v0_5))->v) = (v0_7 + 0x1);
    v0_6 = *(short *)((v0_5 + 0x1A));
    *(unsigned int *)(((int)stk + 20)) = v0_0;
    *(unsigned int *)(((int)stk + 16)) = v0_4;
    *(unsigned int *)(((int)stk + 12)) = v0_8;
    *(unsigned int *)(((int)stk + 8)) = v0_9;
    *(unsigned int *)(((int)stk + 4)) = v0_10;
    *(unsigned int *)(((int)stk + 0)) = v0_11;
    v0_4 = (v0_6);
    R11 = (0x8C051496);
    R12 = (0x8C4CAE0C);
    R13 = (0x0);
    v0_0 = (v0_5);
    v0_7 = ((v0_7 + 0x1));
    R8 = (0x8C4CAC50);
    R9 = (0xC0);
    if (((unsigned int)v0_6 < (unsigned int)0x10)) goto L_8C01940C;
    L_8C01970E:;
    (((struct o40_uint *)(v0_0))->v) = (((((struct o40_int *)(v0_0))->v)) + 0x10000);
    (((struct o44_uint *)(v0_0))->v) = (((((struct o44_int *)(v0_0))->v)) + 0x10000);
    v0_5 = (0x1400000);
    L_8C019A72:;
    v0_1 = (int)((((struct o40_int *)(v0_0))->v)) < 0;
    v0_4 = (0x40);
    if (v0_1) goto L_8C019A6C;
    L_8C019A84:;
    v0_1 = (int)(*(int *)((v0_0 + v0_4))) >= (int)v0_5;
    if (v0_1) goto L_8C019A7E;
    v0_5 = (0xF00000);
    L_8C019A96:;
    v0_1 = (int)((((struct o44_int *)(v0_0))->v)) < 0;
    v0_4 = (0x44);
    if (v0_1) goto L_8C019A90;
    L_8C019AA8:;
    v0_1 = (int)(*(int *)((v0_0 + v0_4))) >= (int)v0_5;
    if (!(v0_1)) goto L_8C019AAE;
    *(unsigned int *)((v0_0 + v0_4)) = ((*(int *)((v0_0 + v0_4))) - v0_5);
    goto L_8C019AA8;
    L_8C019AAE:;
    v0_4 = (0x0);
    L_8C019AB0:;
    *(volatile int *)((int)stk + 0);
    *(volatile int *)((int)stk + 4);
    *(volatile int *)((int)stk + 8);
    *(volatile int *)((int)stk + 12);
    *(volatile int *)((int)stk + 16);
    *(volatile int *)((int)stk + 20);
    return v0_4;
    L_8C019A90:;
    *(unsigned int *)((v0_0 + v0_4)) = ((*(int *)((v0_0 + v0_4))) + v0_5);
    goto L_8C019A96;
    L_8C019A7E:;
    *(unsigned int *)((v0_0 + v0_4)) = ((*(int *)((v0_0 + v0_4))) - v0_5);
    goto L_8C019A84;
    L_8C019A6C:;
    *(unsigned int *)((v0_0 + v0_4)) = ((*(int *)((v0_0 + v0_4))) + v0_5);
    goto L_8C019A72;
    L_8C01940C:;
    switch (((v0_4 << 1))) { case 0: goto L_8C019448; case 2: goto L_8C0194A0; case 4: goto L_8C0194AE; case 6: goto L_8C0194C2; case 8: goto L_8C0194E0; case 10: goto L_8C0194F4; case 12: goto L_8C0194FA; case 14: goto L_8C01973C; case 16: goto L_8C01974C; case 18: goto L_8C01975C; case 20: goto L_8C019776; case 22: goto L_8C019786; case 24: goto L_8C01978C; case 26: goto L_8C019A00; case 28: goto L_8C019A1A; case 30: goto L_8C019A3C; }
    L_8C019A3C:;
    R10 = (0x8C065058);
    L_8C019A3E:;
    v0_4 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(R10))((*(int *)((R8 + 0x0))), v0_1, v0_2, v0_3, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24))) != 0;
    if (v0_4) goto L_8C019A3E;
    v0_4 = (*(int *)((R8 + 0x0))) != 0;
    R10 = (0x8C05FA08);
    if (v0_4) goto L_8C019A5A;
    L_8C019A4E:;
    v0_4 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(R10))(0x1, v0_1, v0_2, v0_3, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24))) != 0;
    if (v0_4) goto L_8C019A4E;
    L_8C019A62:;
    *(unsigned short *)((v0_0 + 0x18)) = ((*(short *)((v0_0 + 0x18))) | 0x8000);
    goto L_8C019AAE;
    L_8C019A5A:;
    v0_4 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(R10))(0x0, v0_1, v0_2, v0_3, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24))) != 0;
    if (v0_4) goto L_8C019A5A;
    goto L_8C019A62;
    L_8C019A1A:;
    v0_4 = (FUN_8c012f7a(v0_5, v0_1, v0_2, v0_3)) != 0;
    if (v0_4) goto L_8C019A28;
    goto L_8C01970E;
    L_8C019A28:;
    v0_4 = (FUN_8c051c40()) == 0;
    if (v0_4) goto L_8C019A36;
    goto L_8C01970E;
    L_8C019A36:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C019A3C;
    L_8C019A00:;
    v0_4 = (FUN_8c012f0c(0x10, v0_1, v0_2, v0_3)) != 0;
    if (v0_4) goto L_8C019A0E;
    goto L_8C01970E;
    L_8C019A0E:;
    FUN_8c0517e0(0x10);
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C019A1A;
    L_8C01978C:;
    FUN_8c0113de((v0_0 + 0x68), 0x8C09EBEC);
    FUN_8c0113de((v0_0 + 0x70), 0x8C09EBEC);
    FUN_8c0113de((v0_0 + 0x78), 0x8C09EBEC);
    FUN_8c0113de((0x80 + v0_0), 0x8C09EBEC);
    v0_4 = ((*(int *)0x8C09EBF8) & 48) == 0;
    R10 = (0x8C09EBEC);
    if (v0_4) goto L_8C0197D6;
    (((struct o64_ushort *)(v0_0))->v) = R13;
    v0_4 = ((*(int *)((R10 + 0xC))) & 16) == 0;
    if (v0_4) goto L_8C0197CE;
    v0_5 = *(signed char *)((v0_0 + 0x38));
    v0_4 = (0x38);
    v0_5 = ((v0_5 - 1));
    L_8C0197D4:;
    *(unsigned char *)((v0_0 + v0_4)) = v0_5;
    L_8C0197D6:;
    v0_5 = (int)(*(signed char *)((v0_0 + 0x38))) >= 0;
    v0_4 = (0x38);
    if (v0_5) goto L_8C0197E4;
    *(unsigned char *)((v0_0 + v0_4)) = 0x5;
    L_8C0197EE:;
    v0_4 = ((*(int *)((R10 + 0xC))) & 48) == 0;
    if (v0_4) goto L_8C019854;
    v0_5 = (*(signed char *)((v0_0 + 0x38))) != 0;
    v0_4 = (0x38);
    if (v0_5) goto L_8C019800;
    v0_5 = (0x44);
    L_8C019828:;
    v0_4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(R11))(v0_5, v0_1, v0_2, v0_3, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    L_8C019854:;
    v0_4 = ((*(int *)((R10 + 0xC))) & 0x402) == 0;
    if (v0_4) goto L_8C019864;
    (((struct o38_uchar *)(v0_0))->v) = 0x5;
    L_8C019864:;
    v0_5 = *(signed char *)((v0_0 + 0x38));
    v0_4 = (v0_5);
    if ((v0_5 == 0)) goto L_8C01988C;
    if ((v0_4 == 1)) goto L_8C0198D8;
    if ((v0_4 == 2)) goto L_8C019926;
    if ((v0_4 == 3)) goto L_8C019972;
    if ((v0_4 != 4)) goto L_8C019880;
    v0_4 = ((*(int *)((R10 + 0xC))) & R9) != 0;
    if (v0_4) goto L_8C0199C8;
    goto L_8C01970E;
    L_8C0199C8:;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(R11))(0x3, v0_1, v0_2, v0_3, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_1 = *(int *)((R12 + 0x0));
    *(unsigned char *)((v0_1 + 0x7)) = ((*(signed char *)((v0_1 + 0x7))) ^ 0x1);
    L_8C0199D4:;
    (((struct o64_ushort *)(v0_0))->v) = R13;
    goto L_8C01970E;
    L_8C019880:;
    if ((v0_4 != 5)) goto L_8C019888;
    v0_4 = ((*(int *)((R10 + 0xC))) & 0x40E) != 0;
    if (v0_4) goto L_8C0199E6;
    goto L_8C01970E;
    L_8C0199E6:;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(R11))(0x38, v0_1, v0_2, v0_3, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    (((struct o64_ushort *)(v0_0))->v) = R13;
    *(unsigned char *)0x8C41769D = R13;
    L_8C0199F2:;
    *(unsigned short *)((v0_0 + 0x1A)) = 0xD;
    L_8C0199F6:;
    v0_4 = (0x1);
    goto L_8C019AB0;
    L_8C019888:;
    goto L_8C01970E;
    L_8C019972:;
    v0_4 = ((*(int *)((R10 + 0xC))) & R9) != 0;
    if (v0_4) goto L_8C01997C;
    goto L_8C01970E;
    L_8C01997C:;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(R11))(0x3, v0_1, v0_2, v0_3, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    (((struct o64_ushort *)(v0_0))->v) = R13;
    v0_1 = ((*(int *)((R10 + 0xC))) & 128) == 0;
    if (v0_1) goto L_8C019992;
    v0_1 = *(int *)((R12 + 0x0));
    v0_2 = *(signed char *)((v0_1 + 0xD));
    v0_4 = ((v0_2 + 0x1));
    v0_5 = (v0_1);
    L_8C019998:;
    *(unsigned char *)((v0_5 + 0xD)) = v0_4;
    v0_1 = (int)(*(signed char *)(((*(int *)((R12 + 0x0))) + 0xD))) < (int)0x3;
    if (v0_1) goto L_8C0199AA;
    *(unsigned char *)(((*(int *)((R12 + 0x0))) + 0xD)) = R13;
    L_8C0199AA:;
    v0_1 = (int)(*(signed char *)(((*(int *)((R12 + 0x0))) + 0xD))) < 0;
    if (v0_1) goto L_8C0199B6;
    goto L_8C01970E;
    L_8C0199B6:;
    *(unsigned char *)(((*(int *)((R12 + 0x0))) + 0xD)) = 0x2;
    goto L_8C01970E;
    L_8C019992:;
    v0_1 = *(int *)((R12 + 0x0));
    v0_2 = *(signed char *)((v0_1 + 0xD));
    v0_4 = ((v0_2 - 1));
    v0_5 = (v0_1);
    goto L_8C019998;
    L_8C019926:;
    v0_4 = ((*(int *)((R10 + 0xC))) & R9) != 0;
    if (v0_4) goto L_8C019930;
    goto L_8C01970E;
    L_8C019930:;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(R11))(0x3, v0_1, v0_2, v0_3, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    (((struct o64_ushort *)(v0_0))->v) = R13;
    v0_1 = ((*(int *)((R10 + 0xC))) & 128) == 0;
    if (v0_1) goto L_8C019946;
    v0_1 = *(int *)((R12 + 0x0));
    v0_2 = *(signed char *)((v0_1 + 0xC));
    v0_4 = ((v0_2 + 0x1));
    v0_5 = (v0_1);
    L_8C01994C:;
    *(unsigned char *)((v0_5 + 0xC)) = v0_4;
    v0_1 = (int)(*(signed char *)(((*(int *)((R12 + 0x0))) + 0xC))) < (int)0x3;
    if (v0_1) goto L_8C01995E;
    *(unsigned char *)(((*(int *)((R12 + 0x0))) + 0xC)) = R13;
    L_8C01995E:;
    v0_1 = (int)(*(signed char *)(((*(int *)((R12 + 0x0))) + 0xC))) < 0;
    if (v0_1) goto L_8C01996A;
    goto L_8C01970E;
    L_8C01996A:;
    *(unsigned char *)(((*(int *)((R12 + 0x0))) + 0xC)) = 0x2;
    goto L_8C01970E;
    L_8C019946:;
    v0_1 = *(int *)((R12 + 0x0));
    v0_2 = *(signed char *)((v0_1 + 0xC));
    v0_4 = ((v0_2 - 1));
    v0_5 = (v0_1);
    goto L_8C01994C;
    L_8C0198D8:;
    v0_4 = ((*(int *)((R10 + 0xC))) & R9) != 0;
    if (v0_4) goto L_8C0198E2;
    goto L_8C01970E;
    L_8C0198E2:;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(R11))(0x3, v0_1, v0_2, v0_3, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    (((struct o64_ushort *)(v0_0))->v) = R13;
    v0_1 = ((*(int *)((R10 + 0xC))) & 128) == 0;
    if (v0_1) goto L_8C0198F8;
    v0_1 = *(int *)((R12 + 0x0));
    v0_2 = *(signed char *)((v0_1 + 0xB));
    v0_4 = ((v0_2 + 0x1));
    v0_5 = (v0_1);
    L_8C0198FE:;
    *(unsigned char *)((v0_5 + 0xB)) = v0_4;
    v0_1 = (int)(*(signed char *)(((*(int *)((R12 + 0x0))) + 0xB))) < (int)0x3;
    if (v0_1) goto L_8C019910;
    *(unsigned char *)(((*(int *)((R12 + 0x0))) + 0xB)) = R13;
    L_8C019910:;
    v0_1 = (int)(*(signed char *)(((*(int *)((R12 + 0x0))) + 0xB))) < 0;
    if (v0_1) goto L_8C01991C;
    goto L_8C01970E;
    L_8C01991C:;
    *(unsigned char *)(((*(int *)((R12 + 0x0))) + 0xB)) = 0x2;
    goto L_8C01970E;
    L_8C0198F8:;
    v0_1 = *(int *)((R12 + 0x0));
    v0_2 = *(signed char *)((v0_1 + 0xB));
    v0_4 = ((v0_2 - 1));
    v0_5 = (v0_1);
    goto L_8C0198FE;
    L_8C01988C:;
    v0_4 = ((*(int *)((R10 + 0xC))) & R9) != 0;
    if (v0_4) goto L_8C019896;
    goto L_8C01970E;
    L_8C019896:;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(R11))(0x3, v0_1, v0_2, v0_3, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    (((struct o64_ushort *)(v0_0))->v) = R13;
    v0_1 = ((*(int *)((R10 + 0xC))) & 128) == 0;
    if (v0_1) goto L_8C0198AC;
    v0_1 = *(int *)((R12 + 0x0));
    v0_2 = *(signed char *)((v0_1 + 0xA));
    v0_4 = ((v0_2 + 0x1));
    v0_5 = (v0_1);
    L_8C0198B2:;
    *(unsigned char *)((v0_5 + 0xA)) = v0_4;
    v0_1 = (int)(*(signed char *)(((*(int *)((R12 + 0x0))) + 0xA))) < (int)0x2;
    if (v0_1) goto L_8C0198C4;
    *(unsigned char *)(((*(int *)((R12 + 0x0))) + 0xA)) = R13;
    L_8C0198C4:;
    v0_1 = (int)(*(signed char *)(((*(int *)((R12 + 0x0))) + 0xA))) < 0;
    if (v0_1) goto L_8C0198D0;
    goto L_8C01970E;
    L_8C0198D0:;
    *(unsigned char *)(((*(int *)((R12 + 0x0))) + 0xA)) = 0x1;
    goto L_8C01970E;
    L_8C0198AC:;
    v0_1 = *(int *)((R12 + 0x0));
    v0_2 = *(signed char *)((v0_1 + 0xA));
    v0_4 = ((v0_2 - 1));
    v0_5 = (v0_1);
    goto L_8C0198B2;
    L_8C019800:;
    v0_4 = (*(signed char *)((v0_0 + v0_4))) != 1;
    if (v0_4) goto L_8C01980C;
    v0_5 = (0x40);
    goto L_8C019828;
    L_8C01980C:;
    v0_4 = (*(signed char *)((v0_0 + 0x38))) == 2;
    if (v0_4) goto L_8C01981C;
    v0_5 = *(signed char *)((v0_0 + 0x38));
    v0_4 = (v0_5);
    if (!((v0_5 != 3))) goto L_8C01981C;
    if ((v0_4 != 4)) goto L_8C019848;
    v0_5 = (0x42);
    goto L_8C019828;
    L_8C01981C:;
    v0_5 = (0x41);
    goto L_8C019828;
    L_8C019848:;
    v0_4 = (*(signed char *)((v0_0 + 0x38))) != 5;
    if (v0_4) goto L_8C019854;
    v0_4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(R11))(0x43, v0_1, v0_2, v0_3, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    goto L_8C019854;
    L_8C0197E4:;
    v0_5 = (int)(*(signed char *)((v0_0 + v0_4))) <= (int)0x5;
    if (v0_5) goto L_8C0197EE;
    *(unsigned char *)((v0_0 + v0_4)) = R13;
    goto L_8C0197EE;
    L_8C0197CE:;
    v0_5 = *(signed char *)((v0_0 + 0x38));
    v0_4 = (0x38);
    v0_5 = ((v0_5 + 0x1));
    goto L_8C0197D4;
    L_8C019786:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C01978C;
    L_8C019776:;
    v0_4 = (FUN_8c012f7a(v0_5, v0_1, v0_2, v0_3)) == 0;
    if (v0_4) goto L_8C01970E;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C019786;
    L_8C01975C:;
    (((struct o3C_uchar *)(v0_0))->v) = 0x1;
    (((struct o38_uchar *)(v0_0))->v) = R13;
    v0_4 = (FUN_8c012ee6(0x10, v0_1, v0_2, v0_3)) == 0;
    if (v0_4) goto L_8C01970E;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C019776;
    L_8C01974C:;
    v0_4 = (FUN_8c012f7a(v0_5, v0_1, v0_2, v0_3)) == 0;
    if (v0_4) goto L_8C01970E;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C01975C;
    L_8C01973C:;
    v0_4 = (FUN_8c012f0c(0x10, v0_1, v0_2, v0_3)) == 0;
    if (v0_4) goto L_8C01970E;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C01974C;
    L_8C0194FA:;
    FUN_8c0113de((v0_0 + 0x68), 0x8C09EBEC);
    FUN_8c0113de((v0_0 + 0x70), 0x8C09EBEC);
    FUN_8c0113de((v0_0 + 0x78), 0x8C09EBEC);
    FUN_8c0113de((0x80 + v0_0), 0x8C09EBEC);
    v0_5 = *(int *)0x8C09EBF8;
    v0_4 = (v0_5);
    R10 = (0x8C09EBEC);
    if (((v0_5 & 16) == 0)) goto L_8C019532;
    v0_5 = *(signed char *)((v0_0 + 0x38));
    v0_4 = (0x38);
    v0_5 = ((v0_5 - 1));
    L_8C01953C:;
    *(unsigned char *)((v0_0 + v0_4)) = v0_5;
    (((struct o64_ushort *)(v0_0))->v) = R13;
    (((struct o39_uchar *)(v0_0))->v) = R13;
    L_8C019546:;
    v0_5 = (int)(*(signed char *)((v0_0 + 0x38))) >= 0;
    v0_4 = (0x38);
    if (v0_5) goto L_8C01957C;
    *(unsigned char *)((v0_0 + v0_4)) = 0x5;
    L_8C019586:;
    v0_4 = ((*(int *)((R10 + 0xC))) & 48) == 0;
    if (v0_4) goto L_8C0195D0;
    v0_5 = (*(signed char *)((v0_0 + 0x38))) == 0;
    v0_4 = (0x38);
    if (v0_5) goto L_8C0195CC;
    v0_4 = (*(signed char *)((v0_0 + v0_4))) != 1;
    if (v0_4) goto L_8C01959E;
    v0_5 = (0x40);
    L_8C0195C0:;
    v0_4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(R11))(v0_5, v0_1, v0_2, v0_3, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    L_8C0195D0:;
    v0_4 = ((*(int *)((R10 + 0xC))) & 0x402) == 0;
    if (v0_4) goto L_8C0195E0;
    (((struct o38_uchar *)(v0_0))->v) = 0x5;
    L_8C0195E0:;
    v0_5 = *(signed char *)((v0_0 + 0x38));
    v0_4 = (v0_5);
    if ((v0_5 == 0)) goto L_8C019604;
    if ((v0_4 == 1)) goto L_8C01961E;
    if ((v0_4 == 2)) goto L_8C019648;
    if ((v0_4 == 3)) goto L_8C019668;
    if ((v0_4 == 4)) goto L_8C019686;
    if ((v0_4 != 5)) goto L_8C019600;
    v0_4 = ((*(int *)((R10 + 0xC))) & 0x40E) == 0;
    if (v0_4) goto L_8C01970E;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(R11))(0x38, v0_1, v0_2, v0_3, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    (((struct o64_ushort *)(v0_0))->v) = R13;
    *(unsigned char *)0x8C41769D = R13;
    v0_1 = (*(signed char *)((v0_0 + 0x3B))) != 0;
    if (v0_1) goto L_8C019708;
    goto L_8C0199F2;
    L_8C019708:;
    *(unsigned short *)((v0_0 + 0x1A)) = 0x7;
    goto L_8C0199F6;
    L_8C019600:;
    goto L_8C01970E;
    L_8C019686:;
    v0_4 = (*(signed char *)((v0_0 + 0x39))) != 0;
    if (v0_4) goto L_8C0196A8;
    v0_4 = ((*(int *)((R10 + 0xC))) & 12) == 0;
    if (v0_4) goto L_8C01970E;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(R11))(0x4, v0_1, v0_2, v0_3, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    (((struct o64_ushort *)(v0_0))->v) = R13;
    (((struct o39_uchar *)(v0_0))->v) = 0x1;
    (((struct o3A_uchar *)(v0_0))->v) = R13;
    goto L_8C01970E;
    L_8C0196A8:;
    v0_4 = ((*(int *)((R10 + 0xC))) & R9) == 0;
    if (v0_4) goto L_8C0196C0;
    v0_4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(R11))(0x3, v0_1, v0_2, v0_3, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    (((struct o3A_uchar *)(v0_0))->v) = ((*(signed char *)((v0_0 + 0x3A))) ^ 0x1);
    (((struct o64_ushort *)(v0_0))->v) = R13;
    L_8C0196C0:;
    v0_4 = ((*(int *)((R10 + 0xC))) & 12) == 0;
    if (v0_4) goto L_8C01970E;
    (((struct o39_uchar *)(v0_0))->v) = R13;
    v0_4 = (*(signed char *)((v0_0 + 0x3A))) != 1;
    if (v0_4) goto L_8C0196E0;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(R11))(0x4, v0_1, v0_2, v0_3, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    FUN_8c051c94();
    goto L_8C0199D4;
    L_8C0196E0:;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(R11))(0x3, v0_1, v0_2, v0_3, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    goto L_8C0199D4;
    L_8C019668:;
    v0_4 = ((*(int *)((R10 + 0xC))) & R9) == 0;
    if (v0_4) goto L_8C01970E;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(R11))(0x3, v0_1, v0_2, v0_3, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    (((struct o64_ushort *)(v0_0))->v) = R13;
    v0_1 = (*(int *)((R8 + 0x0))) != 0;
    if (v0_1) goto L_8C019682;
    *(unsigned int *)((R8 + 0x0)) = 0x1;
    goto L_8C01970E;
    L_8C019682:;
    *(unsigned int *)((R8 + 0x0)) = R13;
    goto L_8C01970E;
    L_8C019648:;
    v0_4 = ((*(int *)((R10 + 0xC))) & R9) == 0;
    if (v0_4) goto L_8C01970E;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(R11))(0x3, v0_1, v0_2, v0_3, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    (((struct o64_ushort *)(v0_0))->v) = R13;
    v0_1 = (*(signed char *)0x8C417A2C) == 0;
    v0_5 = (0x8C417A2C);
    if (v0_1) goto L_8C019662;
    *(unsigned char *)((v0_5 + 0x0)) = R13;
    goto L_8C01970E;
    L_8C019662:;
    *(unsigned char *)((v0_5 + 0x0)) = 0x1;
    goto L_8C01970E;
    L_8C01961E:;
    v0_4 = ((*(int *)((R10 + 0xC))) & R9) == 0;
    if (v0_4) goto L_8C01970E;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(R11))(0x3, v0_1, v0_2, v0_3, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    (((struct o64_ushort *)(v0_0))->v) = R13;
    v0_1 = (*(signed char *)(((*(int *)((R12 + 0x0))) + 0x9))) != 0;
    if (v0_1) goto L_8C01963A;
    v0_1 = *(int *)((R12 + 0x0));
    v0_4 = (0x1);
    v0_5 = (v0_1);
    L_8C01963E:;
    *(unsigned char *)((v0_5 + 0x9)) = v0_4;
    goto L_8C01970E;
    L_8C01963A:;
    v0_1 = *(int *)((R12 + 0x0));
    v0_4 = (R13);
    v0_5 = (v0_1);
    goto L_8C01963E;
    L_8C019604:;
    v0_4 = ((*(int *)((R10 + 0xC))) & 12) != 0;
    if (v0_4) goto L_8C01960E;
    goto L_8C01970E;
    L_8C01960E:;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(R11))(0x4, v0_1, v0_2, v0_3, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    (((struct o64_ushort *)(v0_0))->v) = R13;
    *(unsigned char *)0x8C41769D = 0x1;
    goto L_8C0199F2;
    L_8C01959E:;
    v0_5 = *(signed char *)((v0_0 + 0x38));
    v0_4 = (v0_5);
    if ((v0_5 != 2)) goto L_8C0195AC;
    v0_5 = (0x41);
    goto L_8C0195C0;
    L_8C0195AC:;
    if ((v0_4 != 3)) goto L_8C0195B6;
    v0_5 = (0x42);
    goto L_8C0195C0;
    L_8C0195B6:;
    v0_5 = *(signed char *)((v0_0 + 0x38));
    v0_4 = (v0_5);
    if ((v0_5 != 4)) goto L_8C0195C8;
    v0_5 = (0x43);
    goto L_8C0195C0;
    L_8C0195C8:;
    if ((v0_4 != 5)) goto L_8C0195D0;
    L_8C0195CC:;
    v0_4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(R11))(0x44, v0_1, v0_2, v0_3, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    goto L_8C0195D0;
    L_8C01957C:;
    v0_5 = (int)(*(signed char *)((v0_0 + v0_4))) <= (int)0x5;
    if (v0_5) goto L_8C019586;
    *(unsigned char *)((v0_0 + v0_4)) = R13;
    goto L_8C019586;
    L_8C019532:;
    if (((v0_4 & 32) == 0)) goto L_8C019546;
    v0_5 = *(signed char *)((v0_0 + 0x38));
    v0_4 = (0x38);
    v0_5 = ((v0_5 + 0x1));
    goto L_8C01953C;
    L_8C0194F4:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C0194FA;
    L_8C0194E0:;
    v0_4 = (FUN_8c012f7a(v0_5, v0_1, v0_2, v0_3)) != 0;
    if (v0_4) goto L_8C0194EE;
    goto L_8C01970E;
    L_8C0194EE:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C0194F4;
    L_8C0194C2:;
    (((struct o3C_uchar *)(v0_0))->v) = R13;
    *(unsigned short *)0x8C09ECEC = 0xFFFFFF01;
    v0_4 = (FUN_8c012ee6(0x10, v0_1, v0_2, v0_3)) != 0;
    if (v0_4) goto L_8C0194DA;
    goto L_8C01970E;
    L_8C0194DA:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C0194E0;
    L_8C0194AE:;
    v0_4 = (FUN_8c051c40()) == 0;
    if (v0_4) goto L_8C0194BC;
    goto L_8C01970E;
    L_8C0194BC:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C0194C2;
    L_8C0194A0:;
    v0_4 = ((int (*)(int, int))(FUN_8c0517b4))(0x19, 0xFFFFFFFF);
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C0194AE;
    L_8C019448:;
    v0_4 = (FUN_8c012ecc()) != 0;
    if (v0_4) goto L_8C019456;
    goto L_8C01970E;
    L_8C019456:;
    (((struct o38_uchar *)(v0_0))->v) = R13;
    (((struct o39_uchar *)(v0_0))->v) = R13;
    (((struct o3A_uchar *)(v0_0))->v) = R13;
    (((struct o64_ushort *)(v0_0))->v) = R13;
    FUN_8c0113cc((v0_0 + 0x68), 0x10, 0x20, 0x4);
    FUN_8c0113cc((v0_0 + 0x70), 0x20, 0x20, 0x4);
    FUN_8c0113cc((v0_0 + 0x78), 0x40, 0x20, 0x4);
    FUN_8c0113cc((0x80 + v0_0), 0x80, 0x20, 0x4);
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C0194A0;
}

int FUN_8c0429a4(int a4, int a5, int a6, int a7)
{
    int stk[12];

    int R10;
    register int v0_0;
    register int v0_1;
    register int v0_8;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_9;
    register int v0_10;
    register int v0_2;
    register int v0_6;
    register int v0_7;
    register int v0_11;
    v0_5 = a4;
    v0_4 = a5;
    v0_6 = a6;
    v0_7 = a7;
    v0_8 = (((struct oB0_short *)(v0_5))->v);
    v0_10 = (((struct oB2_short *)(v0_5))->v);
    R10 = (0x1);
    v0_3 = ((0xFC + v0_5));
    v0_2 = (0x8C0106C6);
    v0_1 = ((v0_5 + 0x44));
    v0_0 = (v0_5);
    v0_9 = (v0_10);
    v0_5 = (v0_8);
    v0_5 = (0x5);
    if ((v0_8 == v0_10)) goto L_8C042A2C;
    v0_9 = (((struct oB2_short *)(v0_0))->v);
    (((struct oB0_ushort *)(v0_0))->v) = v0_9;
    v0_10 = (((struct oB0_short *)(v0_0))->v);
    v0_8 = (v0_10);
    v0_9 = (v0_9);
    if ((v0_10 == 0)) goto L_8C042A00;
    if ((v0_8 == 1)) goto L_8C042A04;
    if ((v0_8 == 2)) goto L_8C042A08;
    if ((v0_8 == 3)) goto L_8C042A0C;
    if ((v0_8 == 4)) goto L_8C042A10;
    if ((v0_8 == 5)) goto L_8C042A14;
    if ((v0_8 == 6)) goto L_8C042A18;
    if ((v0_8 == 7)) goto L_8C042A28;
    L_8C042A2C:;
    v0_11 = *(short *)((v0_0 + 0x1A));
    v0_8 = (v0_11);
    v0_9 = (0x0);
    v0_10 = (0x8C052432);
    if (!(((unsigned int)v0_11 < (unsigned int)0x12))) goto L_8C042F04;
    switch (((v0_8 << 1))) { case 0: goto L_8C042A70; case 2: goto L_8C042A96; case 4: goto L_8C042AC0; case 6: goto L_8C042AD6; case 8: goto L_8C042AE8; case 10: goto L_8C042AF6; case 12: goto L_8C042B24; case 14: goto L_8C042B56; case 16: goto L_8C042B70; case 18: goto L_8C042C02; case 20: goto L_8C042C12; case 22: goto L_8C042DC8; case 24: goto L_8C042DD2; case 26: goto L_8C042DD6; case 28: goto L_8C042DF2; case 30: goto L_8C042E28; case 32: goto L_8C042E60; case 34: goto L_8C042EFC; }
    goto L_8C042EFC;
    L_8C042F04:;
    v0_8 = (0x0);
    L_8C042F06:;
    return v0_8;
    L_8C042EFC:;
    *(unsigned short *)((v0_0 + 0x18)) = ((*(short *)((v0_0 + 0x18))) | 0x8000);
    goto L_8C042F04;
    L_8C042E60:;
    (((struct oA8_ushort *)(v0_0))->v) = (((((struct oA8_short *)(v0_0))->v)) + 0x1);
    v0_8 = (0xA8);
    v0_5 = (0x80);
    if (((int)((((struct oA8_short *)(v0_0))->v)) >= (int)0x80)) goto L_8C042E7E;
    if (((((((struct o78_short *)(v0_0))->v)) & 2) != 0)) goto L_8C042E96;
    *(unsigned int *)((v0_1 + 0x14)) = 0x800;
    L_8C042EAA:;
    if (((((((struct oA8_short *)(v0_0))->v)) & 7) != 0)) goto L_8C042F04;
    FUN_8c021708((((int)stk + 4) + 0xC));
    *(unsigned int *)(((int)stk + 16)) = (((((FUN_8c010920()) & 0xF) - 8) << 16) + (*(int *)((v0_1 + 0x0))));
    *(unsigned int *)(((int)stk + 20)) = (((((FUN_8c010920()) & 0xF) - 8) << 16) + (*(int *)((v0_1 + 0x4))));
    *(unsigned short *)(((int)stk + 28)) = 0x80;
    *(unsigned char *)(((int)stk + 39)) = 0x68;
    FUN_8c02b5d8(0x0, (((int)stk + 4) + 0xC));
    FUN_8c022050(0x2000);
    goto L_8C042F04;
    L_8C042E96:;
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_10))(v0_1, v0_4, v0_6, v0_7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    goto L_8C042EAA;
    L_8C042E7E:;
    if (((*(short *)((v0_0 + v0_8))) != v0_5)) goto L_8C042E9E;
    *(unsigned int *)(((int)stk + 16)) = (*(int *)((v0_1 + 0x0)));
    *(unsigned int *)(((int)stk + 20)) = (*(int *)((v0_1 + 0x4)));
    FUN_8c02baca(0x0, (((int)stk + 4) + 0xC));
    goto L_8C042E96;
    L_8C042E9E:;
    if (((*(short *)((v0_0 + v0_8))) != 0xC0)) goto L_8C042EAA;
    (((struct o1_uchar *)0x8C417A1C)->v) = R10;
    goto L_8C042EAA;
    L_8C042E28:;
    (((struct oB0_ushort *)(v0_0))->v) = 0x7;
    (((struct oB2_ushort *)(v0_0))->v) = 0x7;
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_10))(v0_1, v0_4, v0_6, v0_7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    FUN_8c027f78(0x3E8, (*(int *)((v0_1 + 0x0))), (*(int *)((v0_1 + 0x4))));
    FUN_8c01e3da();
    FUN_8c051496(0x16);
    FUN_8c021620(v0_0);
    (((struct o0_uchar *)0x8C417A1C)->v) = v0_9;
    (((struct oA8_ushort *)(v0_0))->v) = v0_9;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C042E60;
    L_8C042DF2:;
    v0_1 = (((struct oA8_short *)(v0_0))->v);
    (((struct oA8_ushort *)(v0_0))->v) = (v0_1 - 1);
    if (((int)(short)((v0_1 - 1) + 0x1) <= 0)) goto L_8C042E06;
    goto L_8C042F04;
    L_8C042E06:;
    *(unsigned short *)((v0_0 + 0x1A)) = 0x7;
    L_8C042E0A:;
    v0_8 = (0x1);
    goto L_8C042F06;
    L_8C042DD6:;
    (((struct oB0_ushort *)(v0_0))->v) = 0x6;
    (((struct oB2_ushort *)(v0_0))->v) = 0x6;
    L_8C042DE0:;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_10))(v0_1, v0_4, v0_6, v0_7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    (((struct oA8_ushort *)(v0_0))->v) = 0x40;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C042DF2;
    L_8C042DD2:;
    goto L_8C042DF2;
    L_8C042DC8:;
    (((struct oB0_ushort *)(v0_0))->v) = v0_5;
    (((struct oB2_ushort *)(v0_0))->v) = v0_5;
    goto L_8C042DE0;
    L_8C042C12:;
    if ((((*(signed char *)((v0_3 + 0x4))) & R10) != 0)) goto L_8C042C1C;
    goto L_8C042E06;
    L_8C042C1C:;
    (((struct oBC_uint *)(v0_0))->v) = (((((struct oBC_int *)(v0_0))->v)) + 0x1000);
    v0_4 = (((struct o6A_short *)(v0_0))->v);
    v0_5 = (((struct o68_short *)(v0_0))->v);
    v0_6 = (int)((int)((((v0_4 - v0_5) << 1) + (v0_4 - v0_5)) << 16) / (int)v0_4);
    v0_5 = ((0x20000 + v0_6));
    v0_4 = (0x40000);
    if (((int)(0x20000 + v0_6) <= (int)0x40000)) goto L_8C042C4C;
    v0_5 = (v0_4);
    L_8C042C4C:;
    v0_8 = (0xBC);
    if (((int)((((struct oBC_int *)(v0_0))->v)) <= (int)v0_5)) goto L_8C042C56;
    *(unsigned int *)((v0_0 + v0_8)) = v0_5;
    L_8C042C56:;
    (((struct oC0_uint *)(v0_0))->v) = (((((struct oC0_int *)(v0_0))->v)) + 0x100);
    v0_4 = (((struct o6A_short *)(v0_0))->v);
    v0_5 = (((struct o68_short *)(v0_0))->v);
    v0_4 = (int)((int)((((((v0_4 - v0_5) << 1) + (v0_4 - v0_5)) << 8) << 2) << 2) / (int)v0_4);
    v0_8 = (0xC0);
    v0_5 = ((0x2000 + v0_4));
    if (((int)((((struct oC0_int *)(v0_0))->v)) <= (int)(0x2000 + v0_4))) goto L_8C042C8E;
    *(unsigned int *)((v0_0 + v0_8)) = v0_5;
    L_8C042C8E:;
    v0_3 = FUN_8c02177c((*(int *)((v0_1 + 0x0))), (*(int *)((v0_1 + 0x4))), (*(int *)((v0_3 + 0x10))), (*(int *)((v0_3 + 0x14))));
    (((struct oB8_ushort *)(v0_0))->v) = (((((struct oB8_short *)(v0_0))->v)) + ((int)(short)(v0_3 - ((((struct oB8_short *)(v0_0))->v))) >> 4));
    (((struct oB6_ushort *)(v0_0))->v) = v0_3;
    if (((int)((((struct oBC_int *)(v0_0))->v)) < (int)0x20000)) goto L_8C042D40;
    v0_3 = (((struct o6A_short *)(v0_0))->v);
    if (((int)((((struct o68_short *)(v0_0))->v)) <= (int)(((int)((unsigned int)((int)((unsigned int)v0_3 + (unsigned int)0x0)) + ((((int)0x0 > (int)v0_3)) ? 1u : 0u))) >> 1))) goto L_8C042D00;
    if ((((((struct oAC_short *)(v0_0))->v)) != 0)) goto L_8C042D40;
    v0_3 = (0x20);
    L_8C042D20:;
    (((struct oAC_ushort *)(v0_0))->v) = v0_3;
    FUN_8c043000(v0_0);
    L_8C042D40:;
    v0_3 = FUN_8c0104d2(((((struct oB8_short *)(v0_0))->v)));
    *(unsigned int *)((v0_1 + 0x8)) = ((*(int *)((v0_1 + 0x8))) + (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_2))(v0_3, ((((struct oC0_int *)(v0_0))->v)), a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24))));
    v0_3 = FUN_8c0104b2(((((struct oB8_short *)(v0_0))->v)));
    *(unsigned int *)((v0_1 + 0xC)) = ((*(int *)((v0_1 + 0xC))) + (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_2))(v0_3, ((((struct oC0_int *)(v0_0))->v)), a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24))));
    v0_3 = *(int *)((v0_1 + 0x8));
    *(unsigned int *)(((int)stk + 4)) = v0_3;
    v0_3 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_2))(v0_3, v0_3, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24)));
    *(int *)((int)stk + 0) = v0_3;
    v0_4 = *(int *)((v0_1 + 0xC));
    *(unsigned int *)(((int)stk + 12)) = v0_4;
    v0_4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_2))(v0_4, v0_4, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(int *)((int)stk + 0) = (v0_4 + v0_3);
    v0_5 = (((struct oBC_int *)(v0_0))->v);
    *(unsigned int *)(((int)stk + 8)) = v0_5;
    v0_3 = (int)(v0_4 + v0_3) > (int)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_2))(v0_5, v0_5, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
    if (v0_3) goto L_8C042D98;
    goto L_8C042F04;
    L_8C042D98:;
    v0_3 = FUN_8c02177c(0x0, 0x0, (*(int *)((v0_1 + 0x8))), (*(int *)((v0_1 + 0xC))));
    v0_4 = FUN_8c0104d2(v0_3);
    *(unsigned int *)((v0_1 + 0x8)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_2))(v0_4, ((((struct oBC_int *)(v0_0))->v)), a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24)));
    v0_3 = FUN_8c0104b2(v0_3);
    *(unsigned int *)((v0_1 + 0xC)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_2))(v0_3, ((((struct oBC_int *)(v0_0))->v)), a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24)));
    goto L_8C042F04;
    L_8C042D00:;
    v0_3 = (((struct o6A_short *)(v0_0))->v);
    v0_9 = (v0_3);
    v0_5 = (((((struct o68_short *)(v0_0))->v)));
    if (((int)v0_3 >= 0)) goto L_8C042D0E;
    v0_9 = ((v0_9 + 0x3));
    L_8C042D0E:;
    if (((int)v0_5 <= (int)((v0_9 >> 1) >> 1))) goto L_8C042D2C;
    if ((((((struct oAC_short *)(v0_0))->v)) != 0)) goto L_8C042D40;
    v0_3 = (0x4);
    goto L_8C042D20;
    L_8C042D2C:;
    if ((((((struct oAE_short *)(v0_0))->v)) != 0)) goto L_8C042D40;
    (((struct oAE_ushort *)(v0_0))->v) = 0x40;
    FUN_8c0430b4(v0_0);
    goto L_8C042D40;
    L_8C042C02:;
    (((struct oB0_ushort *)(v0_0))->v) = 0x4;
    (((struct oB2_ushort *)(v0_0))->v) = 0x4;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C042C12;
    L_8C042B70:;
    if (!((((*(signed char *)((v0_3 + 0x4))) & R10) == 0))) goto L_8C042B76;
    v0_8 = (0xBC);
    if (((int)((((struct oBC_int *)(v0_0))->v)) <= 0)) goto L_8C042BE0;
    *(unsigned int *)((v0_0 + v0_8)) = ((*(int *)((v0_0 + v0_8))) - 0x1000);
    if (((int)(*(int *)((v0_0 + v0_8))) >= 0)) goto L_8C042BE0;
    *(unsigned int *)((v0_0 + v0_8)) = v0_9;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_10))(v0_1, v0_4, v0_6, v0_7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    (((struct oC0_uint *)(v0_0))->v) = v0_9;
    goto L_8C042BE0;
    L_8C042B76:;
    *(unsigned short *)((v0_0 + 0x1A)) = 0x9;
    goto L_8C042E0A;
    L_8C042BE0:;
    v0_8 = (0xC0);
    if (((int)((((struct oC0_int *)(v0_0))->v)) > 0)) goto L_8C042BEC;
    goto L_8C042F04;
    L_8C042BEC:;
    *(unsigned int *)((v0_0 + v0_8)) = ((*(int *)((v0_0 + v0_8))) - 0x800);
    if (((int)(*(int *)((v0_0 + v0_8))) < 0)) goto L_8C042BFE;
    goto L_8C042F04;
    L_8C042BFE:;
    *(unsigned int *)((v0_0 + v0_8)) = v0_9;
    goto L_8C042F04;
    L_8C042B56:;
    FUN_8c011470((0xE8 + v0_0), 0x8C05D518);
    (((struct oB0_ushort *)(v0_0))->v) = 0x3;
    (((struct oB2_ushort *)(v0_0))->v) = 0x3;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C042B70;
    L_8C042B24:;
    if ((((*(signed char *)((v0_3 + 0x4))) & R10) != 0)) goto L_8C042B76;
    *(unsigned short *)((v0_1 + 0x18)) = ((*(short *)((v0_1 + 0x18))) + ((((struct oB4_short *)(v0_0))->v)));
    v0_0 = FUN_8c0104d2((*(short *)((v0_1 + 0x18))));
    *(unsigned int *)((v0_1 + 0x8)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_2))(v0_0, 0x10000, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24)));
    v0_0 = FUN_8c0104b2((*(short *)((v0_1 + 0x18))));
    *(unsigned int *)((v0_1 + 0xC)) = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_2))(v0_0, 0x10000, a6, a7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24)));
    goto L_8C042F04;
    L_8C042AF6:;
    (((struct oB0_ushort *)(v0_0))->v) = 0x2;
    (((struct oB2_ushort *)(v0_0))->v) = 0x2;
    v0_4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_10))(v0_1, v0_4, v0_6, v0_7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    v0_4 = ((FUN_8c010920()) & R10) == 0;
    if (v0_4) goto L_8C042B18;
    (((struct oB4_ushort *)(v0_0))->v) = 0x100;
    L_8C042B1E:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C042B24;
    L_8C042B18:;
    (((struct oB4_ushort *)(v0_0))->v) = 0xFFFFFF00;
    goto L_8C042B1E;
    L_8C042AE8:;
    if ((((*(signed char *)((v0_3 + 0x4))) & R10) != 0)) goto L_8C042AF2;
    goto L_8C042F04;
    L_8C042AF2:;
    goto L_8C042B76;
    L_8C042AD6:;
    (((struct oB0_ushort *)(v0_0))->v) = R10;
    (((struct oB2_ushort *)(v0_0))->v) = R10;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_10))(v0_1, v0_4, v0_6, v0_7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C042AE8;
    L_8C042AC0:;
    if (((*(int *)0x8C4C9B84) == 0)) goto L_8C042ACC;
    goto L_8C042F04;
    L_8C042ACC:;
    *(unsigned short *)((v0_0 + 0x18)) = ((*(short *)((v0_0 + 0x18))) | 0x300);
    goto L_8C042E06;
    L_8C042A96:;
    v0_1 = (FUN_8c02b0ce(v0_3, 0x50)) != 0;
    if (v0_1) goto L_8C042AA6;
    goto L_8C042F04;
    L_8C042AA6:;
    FUN_8c026e9a(0x8C4C99E0, (*(short *)((v0_0 + 0x1E))), ((((struct o6A_short *)(v0_0))->v)));
    FUN_8c02b0b0();
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C042AC0;
    L_8C042A70:;
    (((struct oB0_ushort *)(v0_0))->v) = v0_9;
    (((struct oB2_ushort *)(v0_0))->v) = v0_9;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_10))(v0_1, v0_4, v0_6, v0_7, *(int *)((int)stk + 4), *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8), *(int *)((int)stk + 4 + 12), *(int *)((int)stk + 4 + 16), *(int *)((int)stk + 4 + 20), *(int *)((int)stk + 4 + 24));
    FUN_8c011470((0xD4 + v0_0), 0x8C05D510);
    FUN_8c011470((0xE8 + v0_0), 0x8C05D514);
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C042A96;
    L_8C042A28:;
    v0_8 = (0xF);
    L_8C042A2A:;
    *(unsigned short *)((v0_0 + 0x1A)) = v0_8;
    goto L_8C042A2C;
    L_8C042A18:;
    v0_8 = (0xD);
    goto L_8C042A2A;
    L_8C042A14:;
    v0_8 = (0xB);
    goto L_8C042A2A;
    L_8C042A10:;
    v0_8 = (0x9);
    goto L_8C042A2A;
    L_8C042A0C:;
    v0_8 = (0x7);
    goto L_8C042A2A;
    L_8C042A08:;
    v0_8 = (v0_5);
    goto L_8C042A2A;
    L_8C042A04:;
    v0_8 = (0x3);
    goto L_8C042A2A;
    L_8C042A00:;
    v0_8 = (R10);
    goto L_8C042A2A;
}

int FUN_8c043900(int a4, int a5, int a6, int a7)
{
    int stk[8];

    int R12;
    register int v0_1;
    register int v0_0;
    register int v0_3;
    register int v0_2;
    register int v0_4;
    register int v0_8;
    register int v0_5;
    register int v0_6;
    register int v0_9;
    register int v0_7;
    v0_4 = a4;
    v0_5 = a5;
    v0_6 = a6;
    v0_3 = (int)(*(short *)((v0_4 + 0x1A))) >= (int)0xD;
    v0_2 = ((0x12C + v0_4));
    v0_0 = ((v0_4 + 0x44));
    v0_1 = (v0_4);
    v0_4 = (0xD);
    if (v0_3) goto L_8C043930;
    v0_3 = (((struct o68_short *)(v0_1))->v);
    v0_7 = (v0_3);
    if (((int)v0_3 > 0)) goto L_8C043930;
    *(unsigned short *)((v0_1 + 0x1A)) = v0_4;
    L_8C043930:;
    v0_7 = *(short *)((v0_1 + 0x1A));
    v0_8 = (v0_7);
    v0_3 = (0x0);
    R12 = (0x1);
    v0_9 = (0x8C052432);
    v0_4 = (0x100);
    if (!(((unsigned int)v0_7 < (unsigned int)0x10))) goto L_8C043D2E;
    switch (((v0_8 << 1))) { case 0: goto L_8C043978; case 2: goto L_8C043992; case 4: goto L_8C0439AC; case 6: goto L_8C0439C0; case 8: goto L_8C0439DA; case 10: goto L_8C043A0A; case 12: goto L_8C043A20; case 14: goto L_8C043AAC; case 16: goto L_8C043ABA; case 18: goto L_8C043AFA; case 20: goto L_8C043B14; case 22: goto L_8C043BB8; case 24: goto L_8C043BE6; case 26: goto L_8C043C2C; case 28: goto L_8C043C7C; case 30: goto L_8C043D2E; }
    goto L_8C043C7C;
    L_8C043D2E:;
    v0_8 = (0x0);
    L_8C043D30:;
    return v0_8;
    L_8C043C7C:;
    (((struct oA8_ushort *)(v0_1))->v) = (((((struct oA8_short *)(v0_1))->v)) + 0x1);
    v0_8 = (0xA8);
    if ((((((struct oA8_short *)(v0_1))->v)) != 0x80)) goto L_8C043CD8;
    *(unsigned int *)(((int)stk + 0)) = (*(int *)((v0_0 + 0x0)));
    *(unsigned int *)(((int)stk + 4)) = (*(int *)((v0_0 + 0x4)));
    FUN_8c02baca(0x0, ((int)stk + 0));
    L_8C043CE4:;
    if (((((((struct oA8_short *)(v0_1))->v)) & 7) != 0)) goto L_8C043D2E;
    FUN_8c021708(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (((((FUN_8c010920()) & 0x1F) - 16) << 16) + (*(int *)((v0_0 + 0x0))));
    *(unsigned int *)(((int)stk + 4)) = (((((FUN_8c010920()) & 0x1F) - 16) << 16) + (*(int *)((v0_0 + 0x4))));
    *(unsigned short *)(((int)stk + 12)) = v0_4;
    *(unsigned char *)(((int)stk + 23)) = 0x68;
    FUN_8c02b5d8(0x0, ((int)stk + 0));
    FUN_8c022050(0x2000);
    goto L_8C043D2E;
    L_8C043CD8:;
    if (((*(short *)((v0_1 + v0_8))) != 0xC0)) goto L_8C043CE4;
    (((struct o1_uchar *)0x8C417A1C)->v) = R12;
    goto L_8C043CE4;
    L_8C043C2C:;
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_9))(v0_0, v0_5, v0_6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    FUN_8c011470((0xF0 + v0_1), 0x8C05D584);
    FUN_8c01148c((0x104 + v0_1));
    FUN_8c01148c((0x118 + v0_1));
    (((struct oB7_uchar *)(v0_1))->v) = v0_3;
    (((struct oB8_uchar *)(v0_1))->v) = v0_3;
    FUN_8c027f78(0x3E8, (*(int *)((v0_0 + 0x0))), (*(int *)((v0_0 + 0x4))));
    FUN_8c01e3da();
    FUN_8c051496(0x16);
    (((struct o0_uchar *)0x8C417A1C)->v) = v0_3;
    FUN_8c021620(v0_1);
    (((struct oA8_ushort *)(v0_1))->v) = v0_3;
    *(unsigned short *)((v0_1 + 0x1A)) = ((*(short *)((v0_1 + 0x1A))) + 0x1);
    goto L_8C043C7C;
    L_8C043BE6:;
    v0_2 = (((struct oA8_short *)(v0_1))->v);
    (((struct oA8_ushort *)(v0_1))->v) = (v0_2 - 1);
    if (!(((int)(short)(v0_2 - 1) >= 0))) goto L_8C043BF4;
    v0_4 = (0x400);
    if (((int)(*(signed char *)((v0_1 + 0xAE))) <= 0)) goto L_8C043C16;
    *(unsigned short *)((v0_0 + 0x18)) = ((*(short *)((v0_0 + 0x18))) + v0_4);
    (((struct oB7_uchar *)(v0_1))->v) = v0_3;
    (((struct oB8_uchar *)(v0_1))->v) = R12;
    goto L_8C043C24;
    L_8C043BF4:;
    *(unsigned short *)((v0_1 + 0x1A)) = 0x9;
    L_8C043BF8:;
    v0_8 = (0x1);
    goto L_8C043D30;
    L_8C043C24:;
    FUN_8c043fcc(v0_1);
    goto L_8C043D2E;
    L_8C043C16:;
    *(unsigned short *)((v0_0 + 0x18)) = ((*(short *)((v0_0 + 0x18))) - v0_4);
    (((struct oB7_uchar *)(v0_1))->v) = R12;
    (((struct oB8_uchar *)(v0_1))->v) = v0_3;
    goto L_8C043C24;
    L_8C043BB8:;
    v0_4 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_9))(v0_0, v0_5, v0_6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    if (((int)(short)((*(short *)((v0_2 + 0xE))) - (*(short *)((v0_0 + 0x18)))) < 0)) goto L_8C043BD0;
    (((struct oAE_uchar *)(v0_1))->v) = R12;
    L_8C043BD6:;
    (((struct oB6_uchar *)(v0_1))->v) = v0_3;
    (((struct oA8_ushort *)(v0_1))->v) = 0x80;
    *(unsigned short *)((v0_1 + 0x1A)) = ((*(short *)((v0_1 + 0x1A))) + 0x1);
    goto L_8C043BE6;
    L_8C043BD0:;
    (((struct oAE_uchar *)(v0_1))->v) = 0xFFFFFFFF;
    goto L_8C043BD6;
    L_8C043B14:;
    if (!((((*(signed char *)((v0_2 + 0x4))) & R12) != 0))) goto L_8C043B1A;
    v0_5 = (FUN_8c043f9c(v0_1)) != 0;
    if (v0_5) goto L_8C043B2E;
    (((struct oB4_ushort *)(v0_1))->v) = v0_3;
    goto L_8C043B44;
    L_8C043B1A:;
    *(unsigned short *)((v0_1 + 0x1A)) = 0x5;
    goto L_8C043BF8;
    L_8C043B44:;
    if (((int)(short)((*(short *)((v0_2 + 0xE))) - (*(short *)((v0_0 + 0x18)))) < 0)) goto L_8C043B58;
    (((struct oAE_uchar *)(v0_1))->v) = R12;
    L_8C043B5E:;
    if (((int)(*(signed char *)((v0_1 + 0xAE))) <= 0)) goto L_8C043B6C;
    v0_8 = (((*(short *)((v0_0 + 0x18))) + v0_4));
    L_8C043B70:;
    *(unsigned short *)((v0_0 + 0x18)) = v0_8;
    v0_2 = FUN_8c0104d2((*(short *)((v0_0 + 0x18))));
    *(unsigned int *)((v0_0 + 0x8)) = (FUN_8c0106c6(v0_2, 0x18000));
    v0_2 = FUN_8c0104b2((*(short *)((v0_0 + 0x18))));
    *(unsigned int *)((v0_0 + 0xC)) = (FUN_8c0106c6(v0_2, 0x18000));
    goto L_8C043C24;
    L_8C043B6C:;
    v0_8 = (((*(short *)((v0_0 + 0x18))) - v0_4));
    goto L_8C043B70;
    L_8C043B58:;
    (((struct oAE_uchar *)(v0_1))->v) = 0xFFFFFFFF;
    goto L_8C043B5E;
    L_8C043B2E:;
    v0_3 = (((struct oB4_short *)(v0_1))->v);
    (((struct oB4_ushort *)(v0_1))->v) = (v0_3 + 0x1);
    if (((int)(short)(v0_3 + 0x1) <= (int)0x80)) goto L_8C043B44;
    *(unsigned short *)((v0_1 + 0x1A)) = 0xB;
    goto L_8C043BF8;
    L_8C043AFA:;
    v0_5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_9))(v0_0, v0_5, v0_6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    (((struct oB6_uchar *)(v0_1))->v) = R12;
    (((struct oB7_uchar *)(v0_1))->v) = R12;
    (((struct oB8_uchar *)(v0_1))->v) = R12;
    (((struct oB4_ushort *)(v0_1))->v) = v0_3;
    *(unsigned short *)((v0_1 + 0x1A)) = ((*(short *)((v0_1 + 0x1A))) + 0x1);
    goto L_8C043B14;
    L_8C043ABA:;
    if ((((*(signed char *)((v0_2 + 0x4))) & R12) == 0)) goto L_8C043AC4;
    goto L_8C043BF4;
    L_8C043AC4:;
    v0_2 = (FUN_8c05250a(v0_0, ((((struct o78_short *)(v0_1))->v)))) == 0;
    if (v0_2) goto L_8C043B1A;
    if (((int)(*(signed char *)((v0_1 + 0xAE))) <= 0)) goto L_8C043AEA;
    *(unsigned short *)((v0_0 + 0x18)) = ((*(short *)((v0_0 + 0x18))) + v0_4);
    (((struct oB7_uchar *)(v0_1))->v) = v0_3;
    (((struct oB8_uchar *)(v0_1))->v) = R12;
    goto L_8C043D2E;
    L_8C043AEA:;
    *(unsigned short *)((v0_0 + 0x18)) = ((*(short *)((v0_0 + 0x18))) - v0_4);
    (((struct oB7_uchar *)(v0_1))->v) = R12;
    (((struct oB8_uchar *)(v0_1))->v) = v0_3;
    goto L_8C043D2E;
    L_8C043AAC:;
    v0_5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_9))(v0_0, v0_5, v0_6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    (((struct oB6_uchar *)(v0_1))->v) = v0_3;
    *(unsigned short *)((v0_1 + 0x1A)) = ((*(short *)((v0_1 + 0x1A))) + 0x1);
    goto L_8C043ABA;
    L_8C043A20:;
    if ((((*(signed char *)((v0_2 + 0x4))) & R12) == 0)) goto L_8C043A2A;
    goto L_8C043BF4;
    L_8C043A2A:;
    v0_2 = (FUN_8c05250a(v0_0, ((((struct o78_short *)(v0_1))->v)))) == 0;
    if (v0_2) goto L_8C043A3E;
    v0_8 = (0x7);
    L_8C043A3A:;
    *(unsigned short *)((v0_1 + 0x1A)) = v0_8;
    goto L_8C043BF8;
    L_8C043A3E:;
    v0_1 = FUN_8c0104d2((*(short *)((v0_0 + 0x18))));
    *(unsigned int *)((v0_0 + 0x8)) = (FUN_8c0106c6(v0_1, 0x18000));
    v0_1 = FUN_8c0104b2((*(short *)((v0_0 + 0x18))));
    *(unsigned int *)((v0_0 + 0xC)) = (FUN_8c0106c6(v0_1, 0x18000));
    goto L_8C043D2E;
    L_8C043A0A:;
    v0_3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_9))(v0_0, v0_5, v0_6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    (((struct oB6_uchar *)(v0_1))->v) = R12;
    (((struct oB7_uchar *)(v0_1))->v) = R12;
    (((struct oB8_uchar *)(v0_1))->v) = R12;
    *(unsigned short *)((v0_1 + 0x1A)) = ((*(short *)((v0_1 + 0x1A))) + 0x1);
    goto L_8C043A20;
    L_8C0439DA:;
    if (((*(int *)0x8C4C9B84) == 0)) goto L_8C0439E6;
    goto L_8C043D2E;
    L_8C0439E6:;
    *(unsigned short *)((v0_1 + 0x18)) = ((*(short *)((v0_1 + 0x18))) | 0x300);
    (((struct oAC_ushort *)(v0_1))->v) = R12;
    FUN_8c011470((0x104 + v0_1), 0x8C05D58C);
    FUN_8c011470((0x118 + v0_1), 0x8C05D5B0);
    goto L_8C043B1A;
    L_8C0439C0:;
    FUN_8c026e9a(0x8C4C99E0, (*(short *)((v0_1 + 0x1E))), ((((struct o6A_short *)(v0_1))->v)));
    FUN_8c02b0b0();
    *(unsigned short *)((v0_1 + 0x1A)) = ((*(short *)((v0_1 + 0x1A))) + 0x1);
    goto L_8C0439DA;
    L_8C0439AC:;
    v0_0 = (FUN_8c02b0ce(v0_2, 0x60)) != 0;
    if (v0_0) goto L_8C0439BC;
    goto L_8C043D2E;
    L_8C0439BC:;
    v0_8 = (0x3);
    goto L_8C043A3A;
    L_8C043992:;
    (((struct oAC_ushort *)(v0_1))->v) = v0_3;
    v0_0 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_9))(v0_0, v0_5, v0_6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    (((struct oB6_uchar *)(v0_1))->v) = v0_3;
    (((struct oB7_uchar *)(v0_1))->v) = v0_3;
    (((struct oB8_uchar *)(v0_1))->v) = v0_3;
    *(unsigned short *)((v0_1 + 0x1A)) = ((*(short *)((v0_1 + 0x1A))) + 0x1);
    goto L_8C0439AC;
    L_8C043978:;
    FUN_8c011470((0xF0 + v0_1), 0x8C05D580);
    FUN_8c011470((0x104 + v0_1), 0x8C05D588);
    *(unsigned short *)((v0_1 + 0x1A)) = ((*(short *)((v0_1 + 0x1A))) + 0x1);
    goto L_8C043992;
}

int FUN_8c01f948(int a4)
{
    int stk[6];
    register int t90;
    register int t0;
    register int t73;
    register int t136;
    register int t149;
    register int t162;
    register int t175;
    register int t188;
    register int t201;
    register int t214;
    register int t10;
    register int t232;
    register int t132;
    register int t145;
    register int t158;
    register int t171;
    register int t184;
    register int t197;
    register int t210;
    register int t223;
    register int t12;
    register int t75;
    register int t91;
    register int t101;
    register int t114;
    register int t115;
    register int t98;
    register int t99;
    register int t100;
    register int t110;
    register int t111;
    register int t112;
    register int t113;

    t0 = *(short *)((a4 + 0x1A));
    if (((int)t0 >= (int)0x4) && ((int)t0 < (int)0x21)) {
        if (((*(int *)0x8C09EBF8) & 0x8) != 0) {
            *(unsigned char *)0x8C41769D = 0x1;
            *(unsigned short *)((a4 + 0x1A)) = 0x21;
        }
    }
    t10 = *(short *)((a4 + 0x1A));
    t232 = 0x0;
    if ((unsigned int)t10 < (unsigned int)0x24) {
        t90 = 0;
        switch ((t10 << 1)) {
            case 0:
            {
                t12 = FUN_8c012ecc();
                if (t12 != 0) {
                    *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                    FUN_8c0517b4(0x5, 0xFFFFFFFF);
                    *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                    t90 = 1;
                }
            }
                break;
            case 2:
            {
                FUN_8c0517b4(0x5, 0xFFFFFFFF);
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t90 = 1;
            }
                break;
            case 4:
            {
                t90 = 1;
            }
                break;
            case 6:
            {
                t98 = 0x8C41769D;
                t99 = t0;
                t100 = 0x8C09EBEC;
                t90 = 2;
            }
                break;
            case 8:
            {
                t90 = 4;
            }
                break;
            case 10:
            {
                FUN_8c01fdd0(a4);
                FUN_8c01fe14(a4);
                FUN_8c01fe68(a4, 0x0, 0xA00000, 0x780000, 0x80, 0x1);
                (((struct o38_ushort *)(a4))->v) = 0xC0;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t90 = 5;
            }
                break;
            case 12:
            {
                t90 = 5;
            }
                break;
            case 14:
            {
                FUN_8c01fdd0(a4);
                FUN_8c01fe3e(a4);
                FUN_8c01feaa(a4, 0x0, 0xA00000, 0x680000, 0x80, 0xB);
                (((struct o38_ushort *)(a4))->v) = 0x80;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t90 = 5;
            }
                break;
            case 16:
            {
                t90 = 5;
            }
                break;
            case 18:
            {
                FUN_8c01fdd0(a4);
                FUN_8c01fe3e(a4);
                FUN_8c01feaa(a4, 0x0, 0xA00000, 0x780000, 0x80, 0xC);
                (((struct o38_ushort *)(a4))->v) = 0x80;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t90 = 6;
            }
                break;
            case 20:
            {
                t90 = 6;
            }
                break;
            case 22:
            {
                FUN_8c051496(0x1C);
                FUN_8c01fdd0(a4);
                FUN_8c01fe14(a4);
                FUN_8c01fe68(a4, 0x0, 0xA00000, 0x780000, 0x80, 0x2);
                (((struct o38_ushort *)(a4))->v) = 0xC0;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t90 = 6;
            }
                break;
            case 24:
            {
                t90 = 6;
            }
                break;
            case 26:
            {
                FUN_8c01fdd0(a4);
                FUN_8c01fe3e(a4);
                FUN_8c01feaa(a4, 0x0, 0xA00000, 0x780000, 0x80, 0xD);
                (((struct o38_ushort *)(a4))->v) = 0x80;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t90 = 7;
            }
                break;
            case 28:
            {
                t90 = 7;
            }
                break;
            case 30:
            {
                FUN_8c01fdd0(a4);
                FUN_8c01fe3e(a4);
                FUN_8c01feaa(a4, 0x0, 0xA00000, 0x780000, 0x80, 0xE);
                (((struct o38_ushort *)(a4))->v) = 0x80;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t90 = 7;
            }
                break;
            case 32:
            {
                t90 = 7;
            }
                break;
            case 34:
            {
                FUN_8c01fdd0(a4);
                FUN_8c01fe3e(a4);
                FUN_8c01feaa(a4, 0x0, 0xA00000, 0x800000, 0x80, 0xF);
                (((struct o38_ushort *)(a4))->v) = 0xC0;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t90 = 8;
            }
                break;
            case 36:
            {
                t90 = 8;
            }
                break;
            case 38:
            {
                FUN_8c01fdd0(a4);
                FUN_8c01fe3e(a4);
                FUN_8c01feaa(a4, 0x0, 0xA00000, 0x800000, 0x80, 0x10);
                (((struct o38_ushort *)(a4))->v) = 0xC0;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t90 = 8;
            }
                break;
            case 40:
            {
                t90 = 8;
            }
                break;
            case 42:
            {
                FUN_8c01fdd0(a4);
                FUN_8c01fe3e(a4);
                FUN_8c01feaa(a4, 0x0, 0xA00000, 0x800000, 0x80, 0x11);
                (((struct o38_ushort *)(a4))->v) = 0xC0;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t90 = 9;
            }
                break;
            case 44:
            {
                t90 = 9;
            }
                break;
            case 46:
            {
                FUN_8c01fdd0(a4);
                FUN_8c01fe14(a4);
                FUN_8c01fe68(a4, 0x0, 0xA00000, 0x780000, 0x80, 0x3);
                (((struct o38_ushort *)(a4))->v) = 0xC0;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t90 = 9;
            }
                break;
            case 48:
            {
                t90 = 9;
            }
                break;
            case 50:
            {
                FUN_8c01fe3e(a4);
                FUN_8c01feaa(a4, 0x0, 0xA00000, 0x780000, 0x80, 0x12);
                (((struct o38_ushort *)(a4))->v) = 0x80;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t90 = 10;
            }
                break;
            case 52:
            {
                t90 = 10;
            }
                break;
            case 54:
            {
                FUN_8c01fe3e(a4);
                FUN_8c01feaa(a4, 0x0, 0xA00000, 0x800000, 0x80, 0x13);
                (((struct o38_ushort *)(a4))->v) = 0x80;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t90 = 10;
            }
                break;
            case 56:
            {
                t90 = 10;
            }
                break;
            case 58:
            {
                FUN_8c01fe3e(a4);
                FUN_8c01feaa(a4, 0x0, 0xA00000, 0x700000, 0x80, 0x14);
                (((struct o38_ushort *)(a4))->v) = 0x80;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t90 = 11;
            }
                break;
            case 60:
            {
                t90 = 11;
            }
                break;
            case 62:
            {
                FUN_8c01fdd0(a4);
                FUN_8c01fe14(a4);
                FUN_8c01fe68(a4, 0x0, 0xA00000, 0x780000, 0x80, 0x4);
                (((struct o38_ushort *)(a4))->v) = 0x200;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t90 = 11;
            }
                break;
            case 64:
            {
                t90 = 11;
            }
                break;
            case 66:
            {
                t73 = 0x8;
                if ((*(signed char *)0x8C41769D) == 0) {
                    t73 = 0x40;
                }
                t75 = FUN_8c012f0c((short)t73, 0x8C41769D, t0, 0x8C09EBEC);
                if (t75 != 0) {
                    FUN_8c0517e0(t73);
                    *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                    t90 = 3;
                }
            }
                break;
            case 68:
            {
                t110 = 0x8;
                t111 = 0x8C41769D;
                t112 = t0;
                t113 = 0x8C09EBEC;
                t90 = 3;
            }
                break;
            default:
            {
                *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) | 0x8000);
            }
                break;
        }
        if (t90 == 1) {
            t91 = FUN_8c051c40();
            if (t91 == 0) {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t90 = 2;
            }
        }
        if (t90 == 2) {
            t101 = FUN_8c012ee6(0x10, t98, t99, t100);
            if (t101 != 0) {
                FUN_8c01fdd0(a4);
                FUN_8c01fe3e(a4);
                FUN_8c01feaa(a4, 0x0, 0xA00000, 0x780000, 0x80, 0xA);
                (((struct o38_ushort *)(a4))->v) = 0xA0;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t90 = 4;
            }
        }
        if (t90 == 3) {
            t114 = FUN_8c012f7a(t110, t111, t112, t113);
            if (t114 != 0) {
                t115 = FUN_8c051c40();
                if (t115 == 0) {
                    *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                    *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) | 0x8000);
                }
            }
        }
        if (t90 == 4) {
            t132 = (((struct o38_short *)(a4))->v);
            (((struct o38_ushort *)(a4))->v) = (t132 - 1);
            t136 = 0x0;
            if ((int)(short)((t132 - 1) + 0x1) <= 0) {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t136 = 0x1;
            }
        } else {
            t136 = 0x0;
        }
        if (t90 == 5) {
            t145 = (((struct o38_short *)(a4))->v);
            (((struct o38_ushort *)(a4))->v) = (t145 - 1);
            t149 = 0x0;
            if ((int)(short)((t145 - 1) + 0x1) > 0) {
            } else {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t149 = 0x1;
            }
        } else {
            t149 = t136;
        }
        if (t90 == 6) {
            t158 = (((struct o38_short *)(a4))->v);
            (((struct o38_ushort *)(a4))->v) = (t158 - 1);
            t162 = 0x0;
            if ((int)(short)((t158 - 1) + 0x1) > 0) {
            } else {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t162 = 0x1;
            }
        } else {
            t162 = t149;
        }
        if (t90 == 7) {
            t171 = (((struct o38_short *)(a4))->v);
            (((struct o38_ushort *)(a4))->v) = (t171 - 1);
            t175 = 0x0;
            if ((int)(short)((t171 - 1) + 0x1) > 0) {
            } else {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t175 = 0x1;
            }
        } else {
            t175 = t162;
        }
        if (t90 == 8) {
            t184 = (((struct o38_short *)(a4))->v);
            (((struct o38_ushort *)(a4))->v) = (t184 - 1);
            t188 = 0x0;
            if ((int)(short)((t184 - 1) + 0x1) > 0) {
            } else {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t188 = 0x1;
            }
        } else {
            t188 = t175;
        }
        if (t90 == 9) {
            t197 = (((struct o38_short *)(a4))->v);
            (((struct o38_ushort *)(a4))->v) = (t197 - 1);
            t201 = 0x0;
            if ((int)(short)((t197 - 1) + 0x1) > 0) {
            } else {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t201 = 0x1;
            }
        } else {
            t201 = t188;
        }
        if (t90 == 10) {
            t210 = (((struct o38_short *)(a4))->v);
            (((struct o38_ushort *)(a4))->v) = (t210 - 1);
            t214 = 0x0;
            if ((int)(short)((t210 - 1) + 0x1) <= 0) {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t214 = 0x1;
            }
        } else {
            t214 = t201;
        }
        if (t90 == 11) {
            t223 = (((struct o38_short *)(a4))->v);
            (((struct o38_ushort *)(a4))->v) = (t223 - 1);
            t232 = 0x0;
            if ((int)(short)((t223 - 1) + 0x1) <= 0) {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                return 0x1;
            }
        } else {
            return t214;
        }
    }
    return t232;
}

int FUN_8c041560(int a4, int a5, int a6, int a7)
{
    int stk[8];

    int R8;
    register int v0_0;
    register int v0_1;
    register int v0_7;
    register int v0_2;
    register int v0_8;
    register int v0_6;
    register int v0_5;
    register int v0_3;
    register int v0_4;
    register int v0_9;
    v0_8 = a4;
    v0_3 = a5;
    v0_4 = a6;
    v0_5 = (((struct o78_short *)(v0_8))->v);
    v0_7 = (0x78);
    v0_2 = ((0xD0 + v0_8));
    v0_1 = ((v0_8 + 0x44));
    v0_0 = (v0_8);
    v0_6 = (0xF000);
    v0_6 = (v0_5);
    if (((v0_5 & 0xF000) == 0)) goto L_8C0415E6;
    *(unsigned short *)((v0_0 + v0_7)) = ((*(short *)((v0_0 + v0_7))) & 0xFFF);
    v0_5 = *(short *)((v0_0 + 0x1A));
    v0_7 = ((v0_5 - 4));
    v0_6 = (0xFFF);
    if (((unsigned int)(v0_5 - 4) >= (unsigned int)0xC)) goto L_8C0415E6;
    switch (((v0_7 << 1))) { case 0: goto L_8C0415C4; case 2: goto L_8C0415C4; case 4: goto L_8C0415C4; case 6: goto L_8C0415C4; case 8: goto L_8C0415C4; case 10: goto L_8C0415C4; case 12: goto L_8C0415C4; case 14: goto L_8C0415C4; case 16: goto L_8C0415CA; case 18: goto L_8C0415CA; case 20: goto L_8C0415CA; case 22: goto L_8C0415CA; }
    L_8C0415CA:;
    (((struct oF4_ushort *)(v0_0))->v) = (((((struct oF4_short *)(v0_0))->v)) + 0x1);
    v0_6 = (0x14);
    if (((int)((((struct oF4_short *)(v0_0))->v)) < (int)0x14)) goto L_8C0415E6;
    *(unsigned short *)((v0_0 + 0x1A)) = 0xC;
    (((struct oF4_ushort *)(v0_0))->v) = (((((struct oF4_short *)(v0_0))->v)) - v0_6);
    L_8C0415E6:;
    v0_5 = (0x10);
    if (((int)(*(short *)((v0_0 + 0x1A))) >= (int)0x10)) goto L_8C0415FA;
    v0_7 = (((struct o68_short *)(v0_0))->v);
    v0_6 = (v0_7);
    if (((int)v0_7 > 0)) goto L_8C0415FA;
    *(unsigned short *)((v0_0 + 0x1A)) = v0_5;
    L_8C0415FA:;
    v0_9 = *(short *)((v0_0 + 0x1A));
    v0_7 = (v0_9);
    v0_8 = (0x8C052432);
    R8 = (0x1);
    v0_6 = (0x8C051496);
    if (!(((unsigned int)v0_9 < (unsigned int)0x15))) goto L_8C041950;
    switch (((v0_7 << 1))) { case 0: goto L_8C04164E; case 2: goto L_8C04165C; case 4: goto L_8C041670; case 6: goto L_8C04168A; case 8: goto L_8C0416A0; case 10: goto L_8C0416AA; case 12: goto L_8C0416B8; case 14: goto L_8C0416C4; case 16: goto L_8C0416F6; case 18: goto L_8C041704; case 20: goto L_8C041744; case 22: goto L_8C041760; case 24: goto L_8C041786; case 26: goto L_8C04179C; case 28: goto L_8C0417B6; case 30: goto L_8C04181C; case 32: goto L_8C041850; case 34: goto L_8C04188C; case 36: goto L_8C04190A; case 38: goto L_8C041932; case 40: goto L_8C04194C; }
    goto L_8C04194C;
    L_8C041950:;
    v0_7 = (0x0);
    L_8C041952:;
    return v0_7;
    L_8C04194C:;
    (((struct o1_uchar *)0x8C417A1C)->v) = R8;
    goto L_8C041950;
    L_8C041932:;
    v0_1 = (((struct oA8_short *)(v0_0))->v);
    (((struct oA8_ushort *)(v0_0))->v) = (v0_1 - 1);
    if (((int)(short)((v0_1 - 1) + 0x1) > 0)) goto L_8C041950;
    L_8C041942:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    L_8C041948:;
    v0_7 = (0x1);
    goto L_8C041952;
    L_8C04190A:;
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_8))(v0_1, v0_3, v0_4, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    FUN_8c021708(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (*(int *)((v0_1 + 0x0)));
    *(unsigned int *)(((int)stk + 4)) = (*(int *)((v0_1 + 0x4)));
    FUN_8c02baca(0x0, ((int)stk + 0));
    (((struct oA8_ushort *)(v0_0))->v) = 0x40;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C041932;
    L_8C04188C:;
    v0_2 = (((struct oA8_short *)(v0_0))->v);
    (((struct oA8_ushort *)(v0_0))->v) = (v0_2 - 1);
    if (((int)(short)((v0_2 - 1) + 0x1) <= 0)) goto L_8C041942;
    if (((((((struct o78_short *)(v0_0))->v)) & 2) == 0)) goto L_8C0418AC;
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_8))(v0_1, v0_3, v0_4, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    L_8C0418B0:;
    v0_8 = (0x20000);
    if (((int)(*(int *)((v0_1 + 0xC))) <= (int)0x20000)) goto L_8C0418BA;
    *(unsigned int *)((v0_1 + 0xC)) = v0_8;
    L_8C0418BA:;
    if (((((((struct oA8_short *)(v0_0))->v)) & 7) != 0)) goto L_8C041950;
    FUN_8c021708(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = ((((FUN_8c010920()) & 0xFFFFF) + (*(int *)((v0_1 + 0x0)))) + 0xFFF80000);
    *(unsigned int *)(((int)stk + 4)) = ((((FUN_8c010920()) & 0xFFFFF) + (*(int *)((v0_1 + 0x4)))) + 0xFFF80000);
    *(unsigned short *)(((int)stk + 12)) = 0x40;
    *(unsigned char *)(((int)stk + 23)) = 0xA2;
    FUN_8c02b5d8(0x0, ((int)stk + 0));
    v0_0 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_6))(0x5, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    goto L_8C041950;
    L_8C0418AC:;
    *(unsigned int *)((v0_1 + 0x14)) = 0x1000;
    goto L_8C0418B0;
    L_8C041850:;
    FUN_8c011470((0xBC + v0_0), 0x8C05D324);
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_8))(v0_1, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    FUN_8c027f78(0x3E8, (*(int *)((v0_1 + 0x0))), (*(int *)((v0_1 + 0x4))));
    FUN_8c01e3da();
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_6))(0x16, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    FUN_8c021620(v0_0);
    (((struct o0_uchar *)0x8C417A1C)->v) = 0x0;
    (((struct oA8_ushort *)(v0_0))->v) = 0x80;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C04188C;
    L_8C04181C:;
    v0_1 = (((struct oA8_short *)(v0_0))->v);
    (((struct oA8_ushort *)(v0_0))->v) = (v0_1 - 1);
    if (((int)(short)((v0_1 - 1) + 0x1) <= 0)) goto L_8C041830;
    goto L_8C041950;
    L_8C041830:;
    v0_7 = (0x6);
    L_8C0417B2:;
    *(unsigned short *)((v0_0 + 0x1A)) = v0_7;
    goto L_8C041948;
    L_8C0417B6:;
    v0_2 = (0xFFFE8000);
    v0_6 = (0x18000);
    if (((((((struct o78_short *)(v0_0))->v)) & 2) == 0)) goto L_8C0417E0;
    v0_3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_8))(v0_1, v0_3, v0_4, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_7 = (0x78);
    if (((((((struct o78_short *)(v0_0))->v)) & 0x4000) == 0)) goto L_8C0417D4;
    *(unsigned int *)((v0_1 + 0x8)) = v0_6;
    L_8C041812:;
    (((struct oA8_ushort *)(v0_0))->v) = v0_5;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C04181C;
    L_8C0417D4:;
    if ((((*(short *)((v0_0 + v0_7))) & 0x8000) == 0)) goto L_8C041812;
    *(unsigned int *)((v0_1 + 0x8)) = v0_2;
    goto L_8C041812;
    L_8C0417E0:;
    v0_7 = (0x78);
    if (((((((struct o78_short *)(v0_0))->v)) & 0x4000) == 0)) goto L_8C0417EE;
    *(unsigned int *)((v0_1 + 0x8)) = v0_6;
    L_8C0417F8:;
    if ((((*(short *)((v0_0 + v0_7))) & 0x1000) == 0)) goto L_8C041804;
    *(unsigned int *)((v0_1 + 0xC)) = v0_6;
    L_8C04180E:;
    *(unsigned int *)((v0_1 + 0x14)) = 0x1000;
    goto L_8C041812;
    L_8C041804:;
    if ((((*(short *)((v0_0 + v0_7))) & 0x2000) == 0)) goto L_8C04180E;
    *(unsigned int *)((v0_1 + 0xC)) = v0_2;
    goto L_8C04180E;
    L_8C0417EE:;
    if ((((*(short *)((v0_0 + v0_7))) & 0x8000) == 0)) goto L_8C0417F8;
    *(unsigned int *)((v0_1 + 0x8)) = v0_2;
    goto L_8C0417F8;
    L_8C04179C:;
    v0_1 = (((struct oA8_short *)(v0_0))->v);
    (((struct oA8_ushort *)(v0_0))->v) = (v0_1 - 1);
    if (((int)(short)((v0_1 - 1) + 0x1) <= 0)) goto L_8C0417B0;
    goto L_8C041950;
    L_8C0417B0:;
    v0_7 = (0x4);
    goto L_8C0417B2;
    L_8C041786:;
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_6))(0x54, v0_3, v0_4, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_8))(v0_1, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    FUN_8c041c48(v0_0);
    (((struct oA8_ushort *)(v0_0))->v) = v0_5;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C04179C;
    L_8C041760:;
    v0_1 = (((struct oA8_short *)(v0_0))->v);
    (((struct oA8_ushort *)(v0_0))->v) = (v0_1 - 1);
    if (((int)(short)((v0_1 - 1) + 0x1) <= 0)) goto L_8C0417B0;
    if ((((*(signed char *)((v0_2 + 0x4))) & R8) == 0)) goto L_8C0417B0;
    FUN_8c041a28(v0_0);
    FUN_8c041cfa(v0_0);
    FUN_8c041b68(v0_0);
    goto L_8C041950;
    L_8C041744:;
    FUN_8c05154c(0x8C, 0x2, 0x0);
    (((struct oF0_ushort *)(v0_0))->v) = 0x0;
    (((struct oA8_ushort *)(v0_0))->v) = 0x20;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C041760;
    L_8C041704:;
    v0_1 = (((struct oA8_short *)(v0_0))->v);
    (((struct oA8_ushort *)(v0_0))->v) = (v0_1 - 1);
    if (((int)(short)((v0_1 - 1) + 0x1) > 0)) goto L_8C041718;
    goto L_8C041942;
    L_8C041718:;
    if ((((*(signed char *)((v0_2 + 0x4))) & R8) == 0)) goto L_8C0417B0;
    FUN_8c041a28(v0_0);
    L_8C041722:;
    FUN_8c041cfa(v0_0);
    goto L_8C041950;
    L_8C0416F6:;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_8))(v0_1, v0_3, v0_4, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    (((struct oA8_ushort *)(v0_0))->v) = v0_5;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C041704;
    L_8C0416C4:;
    if ((((*(signed char *)((v0_2 + 0x4))) & R8) == 0)) goto L_8C0417B0;
    if (((int)(*(short *)((v0_2 + 0x8))) >= (int)0xC0)) goto L_8C0416EA;
    v0_1 = (((struct oA8_short *)(v0_0))->v);
    (((struct oA8_ushort *)(v0_0))->v) = (v0_1 + 0x1);
    if (((int)(short)((v0_1 + 0x1) - 1) < (int)0x20)) goto L_8C0416EA;
    v0_7 = (0x8);
    goto L_8C0417B2;
    L_8C0416EA:;
    FUN_8c041a28(v0_0);
    FUN_8c041a68(v0_0);
    goto L_8C041722;
    L_8C0416B8:;
    (((struct oA8_ushort *)(v0_0))->v) = 0x0;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C0416C4;
    L_8C0416AA:;
    if ((((*(signed char *)((v0_2 + 0x4))) & R8) != 0)) goto L_8C0416B4;
    goto L_8C041950;
    L_8C0416B4:;
    goto L_8C041942;
    L_8C0416A0:;
    FUN_8c041cfa(v0_0);
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C0416AA;
    L_8C04168A:;
    if (((*(int *)0x8C4C9B84) == 0)) goto L_8C041696;
    goto L_8C041950;
    L_8C041696:;
    *(unsigned short *)((v0_0 + 0x18)) = ((*(short *)((v0_0 + 0x18))) | 0x300);
    goto L_8C041942;
    L_8C041670:;
    FUN_8c026e9a(0x8C4C99E0, (*(short *)((v0_0 + 0x1E))), ((((struct o6A_short *)(v0_0))->v)));
    FUN_8c02b0b0();
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C04168A;
    L_8C04165C:;
    v0_1 = (FUN_8c02b0ce(v0_2, 0x50)) == 0;
    if (v0_1) goto L_8C04166C;
    goto L_8C041942;
    L_8C04166C:;
    goto L_8C041950;
    L_8C04164E:;
    FUN_8c041cfa(v0_0);
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_8))(v0_1, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C04165C;
    L_8C0415C4:;
    *(unsigned short *)((v0_0 + 0x1A)) = 0xE;
    goto L_8C0415E6;
}

int FUN_8c041f48(int a4, int a5, int a6, int a7)
{
    int stk[8];

    int R9;
    register int v0_0;
    register int v0_1;
    register int v0_6;
    register int v0_2;
    register int v0_8;
    register int v0_5;
    register int v0_7;
    register int v0_3;
    register int v0_4;
    register int v0_9;
    v0_8 = a4;
    v0_3 = a5;
    v0_4 = a6;
    v0_5 = (((struct o78_short *)(v0_8))->v);
    v0_6 = (0x78);
    v0_2 = ((0xD0 + v0_8));
    v0_1 = ((v0_8 + 0x44));
    v0_0 = (v0_8);
    v0_7 = (0xF000);
    v0_7 = (v0_5);
    if (((v0_5 & 0xF000) == 0)) goto L_8C041FCE;
    *(unsigned short *)((v0_0 + v0_6)) = ((*(short *)((v0_0 + v0_6))) & 0xFFF);
    v0_5 = *(short *)((v0_0 + 0x1A));
    v0_6 = ((v0_5 - 4));
    v0_7 = (0xFFF);
    if (((unsigned int)(v0_5 - 4) >= (unsigned int)0xC)) goto L_8C041FCE;
    switch (((v0_6 << 1))) { case 0: goto L_8C041FAC; case 2: goto L_8C041FAC; case 4: goto L_8C041FAC; case 6: goto L_8C041FAC; case 8: goto L_8C041FAC; case 10: goto L_8C041FAC; case 12: goto L_8C041FAC; case 14: goto L_8C041FAC; case 16: goto L_8C041FB2; case 18: goto L_8C041FB2; case 20: goto L_8C041FB2; case 22: goto L_8C041FB2; }
    L_8C041FB2:;
    (((struct oF4_ushort *)(v0_0))->v) = (((((struct oF4_short *)(v0_0))->v)) + 0x1);
    v0_7 = (0x14);
    if (((int)((((struct oF4_short *)(v0_0))->v)) < (int)0x14)) goto L_8C041FCE;
    *(unsigned short *)((v0_0 + 0x1A)) = 0xC;
    (((struct oF4_ushort *)(v0_0))->v) = (((((struct oF4_short *)(v0_0))->v)) - v0_7);
    L_8C041FCE:;
    v0_5 = (0x10);
    if (((int)(*(short *)((v0_0 + 0x1A))) >= (int)0x10)) goto L_8C041FE2;
    v0_6 = (((struct o68_short *)(v0_0))->v);
    v0_7 = (v0_6);
    if (((int)v0_6 > 0)) goto L_8C041FE2;
    *(unsigned short *)((v0_0 + 0x1A)) = v0_5;
    L_8C041FE2:;
    v0_9 = *(short *)((v0_0 + 0x1A));
    v0_6 = (v0_9);
    v0_8 = (0x8C052432);
    v0_7 = (0x8C051496);
    R9 = (0x1);
    if (!(((unsigned int)v0_9 < (unsigned int)0x15))) goto L_8C042330;
    switch (((v0_6 << 1))) { case 0: goto L_8C042036; case 2: goto L_8C042044; case 4: goto L_8C042058; case 6: goto L_8C042072; case 8: goto L_8C042088; case 10: goto L_8C042092; case 12: goto L_8C0420A0; case 14: goto L_8C0420AC; case 16: goto L_8C0420DE; case 18: goto L_8C0420EC; case 20: goto L_8C04212C; case 22: goto L_8C042144; case 24: goto L_8C04215A; case 26: goto L_8C04217C; case 28: goto L_8C042196; case 30: goto L_8C0421FC; case 32: goto L_8C042230; case 34: goto L_8C04226C; case 36: goto L_8C0422EA; case 38: goto L_8C042312; case 40: goto L_8C04232C; }
    goto L_8C04232C;
    L_8C042330:;
    v0_6 = (0x0);
    L_8C042332:;
    return v0_6;
    L_8C04232C:;
    (((struct o1_uchar *)0x8C417A1C)->v) = R9;
    goto L_8C042330;
    L_8C042312:;
    v0_1 = (((struct oA8_short *)(v0_0))->v);
    (((struct oA8_ushort *)(v0_0))->v) = (v0_1 - 1);
    if (((int)(short)((v0_1 - 1) + 0x1) > 0)) goto L_8C042330;
    L_8C042322:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    L_8C042328:;
    v0_6 = (0x1);
    goto L_8C042332;
    L_8C0422EA:;
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_8))(v0_1, v0_3, v0_4, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    FUN_8c021708(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (*(int *)((v0_1 + 0x0)));
    *(unsigned int *)(((int)stk + 4)) = (*(int *)((v0_1 + 0x4)));
    FUN_8c02baca(0x0, ((int)stk + 0));
    (((struct oA8_ushort *)(v0_0))->v) = 0x40;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C042312;
    L_8C04226C:;
    v0_2 = (((struct oA8_short *)(v0_0))->v);
    (((struct oA8_ushort *)(v0_0))->v) = (v0_2 - 1);
    if (((int)(short)((v0_2 - 1) + 0x1) <= 0)) goto L_8C042322;
    if (((((((struct o78_short *)(v0_0))->v)) & 2) == 0)) goto L_8C04228C;
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_8))(v0_1, v0_3, v0_4, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    L_8C042290:;
    v0_8 = (0x20000);
    if (((int)(*(int *)((v0_1 + 0xC))) <= (int)0x20000)) goto L_8C04229A;
    *(unsigned int *)((v0_1 + 0xC)) = v0_8;
    L_8C04229A:;
    if (((((((struct oA8_short *)(v0_0))->v)) & 7) != 0)) goto L_8C042330;
    FUN_8c021708(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = ((((FUN_8c010920()) & 0xFFFFF) + (*(int *)((v0_1 + 0x0)))) + 0xFFF80000);
    *(unsigned int *)(((int)stk + 4)) = ((((FUN_8c010920()) & 0xFFFFF) + (*(int *)((v0_1 + 0x4)))) + 0xFFF80000);
    *(unsigned short *)(((int)stk + 12)) = 0x40;
    *(unsigned char *)(((int)stk + 23)) = 0xA2;
    FUN_8c02b5d8(0x0, ((int)stk + 0));
    v0_0 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_7))(0x5, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    goto L_8C042330;
    L_8C04228C:;
    *(unsigned int *)((v0_1 + 0x14)) = 0x1000;
    goto L_8C042290;
    L_8C042230:;
    FUN_8c011470((0xBC + v0_0), 0x8C05D42C);
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_8))(v0_1, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    FUN_8c027f78(0x3E8, (*(int *)((v0_1 + 0x0))), (*(int *)((v0_1 + 0x4))));
    FUN_8c01e3da();
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_7))(0x16, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    FUN_8c021620(v0_0);
    (((struct o0_uchar *)0x8C417A1C)->v) = 0x0;
    (((struct oA8_ushort *)(v0_0))->v) = 0x80;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C04226C;
    L_8C0421FC:;
    v0_1 = (((struct oA8_short *)(v0_0))->v);
    (((struct oA8_ushort *)(v0_0))->v) = (v0_1 - 1);
    if (((int)(short)((v0_1 - 1) + 0x1) <= 0)) goto L_8C042210;
    goto L_8C042330;
    L_8C042210:;
    v0_6 = (0x6);
    L_8C042192:;
    *(unsigned short *)((v0_0 + 0x1A)) = v0_6;
    goto L_8C042328;
    L_8C042196:;
    v0_2 = (0x18000);
    R9 = (0xFFFE8000);
    if (((((((struct o78_short *)(v0_0))->v)) & 2) == 0)) goto L_8C0421C0;
    v0_3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_8))(v0_1, v0_3, v0_4, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_6 = (0x78);
    if (((((((struct o78_short *)(v0_0))->v)) & 0x4000) == 0)) goto L_8C0421B4;
    *(unsigned int *)((v0_1 + 0x8)) = v0_2;
    L_8C0421F2:;
    (((struct oA8_ushort *)(v0_0))->v) = v0_5;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C0421FC;
    L_8C0421B4:;
    if ((((*(short *)((v0_0 + v0_6))) & 0x8000) == 0)) goto L_8C0421F2;
    *(unsigned int *)((v0_1 + 0x8)) = R9;
    goto L_8C0421F2;
    L_8C0421C0:;
    v0_6 = (0x78);
    if (((((((struct o78_short *)(v0_0))->v)) & 0x4000) == 0)) goto L_8C0421CE;
    *(unsigned int *)((v0_1 + 0x8)) = v0_2;
    L_8C0421D8:;
    if ((((*(short *)((v0_0 + v0_6))) & 0x1000) == 0)) goto L_8C0421E4;
    *(unsigned int *)((v0_1 + 0xC)) = v0_2;
    L_8C0421EE:;
    *(unsigned int *)((v0_1 + 0x14)) = 0x1000;
    goto L_8C0421F2;
    L_8C0421E4:;
    if ((((*(short *)((v0_0 + v0_6))) & 0x2000) == 0)) goto L_8C0421EE;
    *(unsigned int *)((v0_1 + 0xC)) = R9;
    goto L_8C0421EE;
    L_8C0421CE:;
    if ((((*(short *)((v0_0 + v0_6))) & 0x8000) == 0)) goto L_8C0421D8;
    *(unsigned int *)((v0_1 + 0x8)) = R9;
    goto L_8C0421D8;
    L_8C04217C:;
    v0_1 = (((struct oA8_short *)(v0_0))->v);
    (((struct oA8_ushort *)(v0_0))->v) = (v0_1 - 1);
    if (((int)(short)((v0_1 - 1) + 0x1) <= 0)) goto L_8C042190;
    goto L_8C042330;
    L_8C042190:;
    v0_6 = (0x4);
    goto L_8C042192;
    L_8C04215A:;
    FUN_8c05154c(0x80, 0x2, 0x0);
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_7))(0x54, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_8))(v0_1, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    FUN_8c042620(v0_0);
    (((struct oA8_ushort *)(v0_0))->v) = v0_5;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C04217C;
    L_8C042144:;
    if ((((*(signed char *)((v0_2 + 0x4))) & R9) == 0)) goto L_8C042190;
    FUN_8c042408(v0_0);
    FUN_8c0426d2(v0_0);
    FUN_8c042548(v0_0);
    goto L_8C042330;
    L_8C04212C:;
    FUN_8c05154c(0x80, 0x2, 0x0);
    (((struct oF0_ushort *)(v0_0))->v) = 0x0;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C042144;
    L_8C0420EC:;
    v0_1 = (((struct oA8_short *)(v0_0))->v);
    (((struct oA8_ushort *)(v0_0))->v) = (v0_1 - 1);
    if (((int)(short)((v0_1 - 1) + 0x1) > 0)) goto L_8C042100;
    goto L_8C042322;
    L_8C042100:;
    if ((((*(signed char *)((v0_2 + 0x4))) & R9) == 0)) goto L_8C042190;
    FUN_8c042408(v0_0);
    L_8C04210A:;
    FUN_8c0426d2(v0_0);
    goto L_8C042330;
    L_8C0420DE:;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_8))(v0_1, v0_3, v0_4, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    (((struct oA8_ushort *)(v0_0))->v) = v0_5;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C0420EC;
    L_8C0420AC:;
    if ((((*(signed char *)((v0_2 + 0x4))) & R9) == 0)) goto L_8C042190;
    if (((int)(*(short *)((v0_2 + 0x8))) >= (int)0xC0)) goto L_8C0420D2;
    v0_1 = (((struct oA8_short *)(v0_0))->v);
    (((struct oA8_ushort *)(v0_0))->v) = (v0_1 + 0x1);
    if (((int)(short)((v0_1 + 0x1) - 1) < (int)0x20)) goto L_8C0420D2;
    v0_6 = (0x8);
    goto L_8C042192;
    L_8C0420D2:;
    FUN_8c042408(v0_0);
    FUN_8c042448(v0_0);
    goto L_8C04210A;
    L_8C0420A0:;
    (((struct oA8_ushort *)(v0_0))->v) = 0x0;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C0420AC;
    L_8C042092:;
    if ((((*(signed char *)((v0_2 + 0x4))) & R9) != 0)) goto L_8C04209C;
    goto L_8C042330;
    L_8C04209C:;
    goto L_8C042322;
    L_8C042088:;
    FUN_8c0426d2(v0_0);
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C042092;
    L_8C042072:;
    if (((*(int *)0x8C4C9B84) == 0)) goto L_8C04207E;
    goto L_8C042330;
    L_8C04207E:;
    *(unsigned short *)((v0_0 + 0x18)) = ((*(short *)((v0_0 + 0x18))) | 0x300);
    goto L_8C042322;
    L_8C042058:;
    FUN_8c026e9a(0x8C4C99E0, (*(short *)((v0_0 + 0x1E))), ((((struct o6A_short *)(v0_0))->v)));
    FUN_8c02b0b0();
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C042072;
    L_8C042044:;
    v0_1 = (FUN_8c02b0ce(v0_2, 0x50)) == 0;
    if (v0_1) goto L_8C042054;
    goto L_8C042322;
    L_8C042054:;
    goto L_8C042330;
    L_8C042036:;
    FUN_8c0426d2(v0_0);
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(v0_8))(v0_1, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C042044;
    L_8C041FAC:;
    *(unsigned short *)((v0_0 + 0x1A)) = 0xE;
    goto L_8C041FCE;
}
