/* Straight-line functions with calls and guards (batch gen_cb): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o168_short { char p[0x168]; short v; };
struct o17C_short { char p[0x17C]; short v; };
struct o190_short { char p[0x190]; short v; };
struct o1A4_short { char p[0x1A4]; short v; };
struct o38_short { char p[0x38]; short v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uchar { char p[0x44]; unsigned char v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o6C_short { char p[0x6C]; short v; };
struct o6C_ushort { char p[0x6C]; unsigned short v; };
struct o70_short { char p[0x70]; short v; };
struct oB4_int { char p[0xB4]; int v; };
int FUN_8c0104b2(int);
int FUN_8c0104d2(int);
int FUN_8c0106c6(int, int);
int FUN_8c011970(int, int, int, int, int, int);
int FUN_8c01199c(int, int);
int FUN_8c0119ba(int, int, float, float, float, float);
int FUN_8c0119f6(int);
int FUN_8c011a08(int);
float FUN_8c0120b0(int);
int FUN_8c012ecc(void);
extern int FUN_8c012ee6();
int FUN_8c012f0c(int);
int FUN_8c051496(int);
int FUN_8c052408(int);
int FUN_8c01ed1e(int a4, int a5, int a6, int a7);
int FUN_8c015ccc(int a4);
int FUN_8c044d20(int a4);

int FUN_8c01ed1e(int a4, int a5, int a6, int a7)
{
    int stk[13];
    register int t4;
    register int t5;
    register int t17;
    register int t29;
    register int t41;
    register int t53;
    register int t65;
    register int t8;
    register int t21;
    register int t33;
    register int t45;
    register int t57;
    register int t69;
    register int t77;
    register float t2;

    *(unsigned int *)(((int)stk + 8)) = a7;
    FUN_8c011970((((int)stk + 0) + 0xC), 0x0, a6, 0x80, 0x8C4293A4, 0x0);
    t2 = FUN_8c0120b0((*(int *)(((int)stk + 8))));
    FUN_8c0119ba((((int)stk + 8) + 0x4), 0x0, t2, 1.0f, 1.0f, 1.0f);
    t4 = a4;
    t5 = 0x0;
    if ((int)a4 < 0) {
        t4 = (-a4);
        t5 = 0x1;
    }
    t8 = (int)((int)((int)((int)t4 / (int)0xF4240)) % (int)0xA);
    *(unsigned short *)(((int)stk + 8)) = t8;
    t17 = 0x0;
    if (((short)t8 == 0) && (0x0 == 0)) {
    } else {
        if ((signed char)t5 != 0) {
            *(unsigned short *)(((int)stk + 14)) = 0x26;
            *(unsigned int *)(((int)stk + 24)) = ((0xFFD00000 + a5) - 0x80000);
            FUN_8c011a08((((int)stk + 8) + 0x4));
        }
        *(unsigned short *)(((int)stk + 14)) = ((*(short *)(((int)stk + 8))) + 0x14);
        *(unsigned int *)(((int)stk + 24)) = (0xFFD00000 + a5);
        FUN_8c011a08((((int)stk + 8) + 0x4));
        t17 = 0x1;
    }
    t21 = (int)((int)((int)((int)t4 / (int)0x186A0)) % (int)0xA);
    *(unsigned short *)(((int)stk + 8)) = t21;
    t29 = t17;
    if (((short)t21 == 0) && ((signed char)t17 == 0)) {
    } else {
        if (((signed char)t17 == 0) && ((signed char)t5 != 0)) {
            *(unsigned short *)(((int)stk + 14)) = 0x26;
            *(unsigned int *)(((int)stk + 24)) = (((0xFFD00000 + a5) + 0x80000) - 0x80000);
            FUN_8c011a08((((int)stk + 8) + 0x4));
        }
        *(unsigned short *)(((int)stk + 14)) = ((*(short *)(((int)stk + 8))) + 0x14);
        *(unsigned int *)(((int)stk + 24)) = ((0xFFD00000 + a5) + 0x80000);
        FUN_8c011a08((((int)stk + 8) + 0x4));
        t29 = 0x1;
    }
    t33 = (int)((int)((int)((int)t4 / (int)0x2710)) % (int)0xA);
    *(unsigned short *)(((int)stk + 8)) = t33;
    t41 = t29;
    if (((short)t33 == 0) && ((signed char)t29 == 0)) {
    } else {
        if (((signed char)t29 == 0) && ((signed char)t5 != 0)) {
            *(unsigned short *)(((int)stk + 14)) = 0x26;
            *(unsigned int *)(((int)stk + 24)) = ((((0xFFD00000 + a5) + 0x80000) + 0x80000) - 0x80000);
            FUN_8c011a08((((int)stk + 8) + 0x4));
        }
        *(unsigned short *)(((int)stk + 14)) = ((*(short *)(((int)stk + 8))) + 0x14);
        *(unsigned int *)(((int)stk + 24)) = (((0xFFD00000 + a5) + 0x80000) + 0x80000);
        FUN_8c011a08((((int)stk + 8) + 0x4));
        t41 = 0x1;
    }
    t45 = (int)((int)((int)((int)t4 / (int)0x3E8)) % (int)0xA);
    *(unsigned short *)(((int)stk + 8)) = t45;
    t53 = t41;
    if (((short)t45 == 0) && ((signed char)t41 == 0)) {
    } else {
        if (((signed char)t41 == 0) && ((signed char)t5 != 0)) {
            *(unsigned short *)(((int)stk + 14)) = 0x26;
            *(unsigned int *)(((int)stk + 24)) = (((((0xFFD00000 + a5) + 0x80000) + 0x80000) + 0x80000) - 0x80000);
            FUN_8c011a08((((int)stk + 8) + 0x4));
        }
        *(unsigned short *)(((int)stk + 14)) = ((*(short *)(((int)stk + 8))) + 0x14);
        *(unsigned int *)(((int)stk + 24)) = ((((0xFFD00000 + a5) + 0x80000) + 0x80000) + 0x80000);
        FUN_8c011a08((((int)stk + 8) + 0x4));
        t53 = 0x1;
    }
    t57 = (int)((int)((int)((int)t4 / (int)0x64)) % (int)0xA);
    *(unsigned short *)(((int)stk + 8)) = t57;
    t65 = t53;
    if (((short)t57 == 0) && ((signed char)t53 == 0)) {
    } else {
        if (((signed char)t53 == 0) && ((signed char)t5 != 0)) {
            *(unsigned short *)(((int)stk + 14)) = 0x26;
            *(unsigned int *)(((int)stk + 24)) = ((((((0xFFD00000 + a5) + 0x80000) + 0x80000) + 0x80000) + 0x80000) - 0x80000);
            FUN_8c011a08((((int)stk + 8) + 0x4));
        }
        *(unsigned short *)(((int)stk + 14)) = ((*(short *)(((int)stk + 8))) + 0x14);
        *(unsigned int *)(((int)stk + 24)) = (((((0xFFD00000 + a5) + 0x80000) + 0x80000) + 0x80000) + 0x80000);
        FUN_8c011a08((((int)stk + 8) + 0x4));
        t65 = 0x1;
    }
    t69 = (int)((int)((int)((int)t4 / (int)0xA)) % (int)0xA);
    *(unsigned short *)(((int)stk + 8)) = t69;
    t77 = t65;
    if (((short)t69 == 0) && ((signed char)t65 == 0)) {
    } else {
        if (((signed char)t65 == 0) && ((signed char)t5 != 0)) {
            *(unsigned short *)(((int)stk + 14)) = 0x26;
            *(unsigned int *)(((int)stk + 24)) = (((((((0xFFD00000 + a5) + 0x80000) + 0x80000) + 0x80000) + 0x80000) + 0x80000) - 0x80000);
            FUN_8c011a08((((int)stk + 8) + 0x4));
        }
        *(unsigned short *)(((int)stk + 14)) = ((*(short *)(((int)stk + 8))) + 0x14);
        *(unsigned int *)(((int)stk + 24)) = ((((((0xFFD00000 + a5) + 0x80000) + 0x80000) + 0x80000) + 0x80000) + 0x80000);
        FUN_8c011a08((((int)stk + 8) + 0x4));
        t77 = 0x1;
    }
    *(unsigned short *)(((int)stk + 8)) = ((int)((int)t4 % (int)0xA));
    if (((signed char)t77 == 0) && ((signed char)t5 != 0)) {
        *(unsigned short *)(((int)stk + 14)) = 0x26;
        *(unsigned int *)(((int)stk + 24)) = ((((((((0xFFD00000 + a5) + 0x80000) + 0x80000) + 0x80000) + 0x80000) + 0x80000) + 0x80000) - 0x80000);
        FUN_8c011a08((((int)stk + 8) + 0x4));
    }
    *(unsigned short *)(((int)stk + 14)) = ((*(short *)(((int)stk + 8))) + 0x14);
    *(unsigned int *)(((int)stk + 24)) = (((((((0xFFD00000 + a5) + 0x80000) + 0x80000) + 0x80000) + 0x80000) + 0x80000) + 0x80000);
    return (FUN_8c011a08((((int)stk + 8) + 0x4)));
}

int FUN_8c015ccc(int a4)
{

    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register float w0_1;
    register int R8;
    register int R13;
    register float w0_0;
    register int R10;
    register int R11;
    register int R12;
    register float w0_2;
    register int R9;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    v0_1 = a4;
    v0_0 = R13;
    v0_2 = R12;
    v0_5 = R11;
    v0_6 = R10;
    v0_7 = R9;
    v0_8 = R8;
    v0_4 = (((struct o6C_short *)(v0_1))->v);
    (((struct o6C_ushort *)(v0_1))->v) = (v0_4 + 0x1);
    v0_3 = *(short *)((v0_1 + 0x1A));
    v0_2 = (v0_3);
    R10 = (0x8C012F7A);
    R11 = (0x8);
    R12 = (0x0);
    R13 = (0x8C09EBEC);
    v0_0 = (v0_1);
    v0_4 = ((v0_4 + 0x1));
    R8 = (0x80);
    R9 = (0x8C41769D);
    w0_0 = (0.0f);
    w0_1 = (0.03125f);
    if (((unsigned int)v0_3 >= (unsigned int)0x16)) goto L_8C015D9E;
    switch (((v0_2 << 1))) { case 0: goto L_8C015D4C; case 2: goto L_8C015D5C; case 4: goto L_8C015D6C; case 6: goto L_8C015D7A; case 8: goto L_8C015D84; case 10: goto L_8C015DB4; case 12: goto L_8C015DBA; case 14: goto L_8C015DCC; case 16: goto L_8C015DD6; case 18: goto L_8C015DF4; case 20: goto L_8C015DFA; case 22: goto L_8C015E0C; case 24: goto L_8C015E16; case 26: goto L_8C015E36; case 28: goto L_8C015E52; case 30: goto L_8C015E60; case 32: goto L_8C015E82; case 34: goto L_8C015E90; case 36: goto L_8C015E96; case 38: goto L_8C015EF6; case 40: goto L_8C015F0A; case 42: goto L_8C015F1C; }
    L_8C015F1C:;
    *(unsigned short *)((v0_0 + 0x18)) = ((*(short *)((v0_0 + 0x18))) | 0x8000);
    L_8C015F68:;
    v0_2 = (0x0);
    L_8C015F6A:;
    return v0_2;
    L_8C015F0A:;
    v0_1 = (((int (*)(int, float, float))(R10))(v0_1, w0_0, w0_1)) != 0;
    if (v0_1) goto L_8C015F16;
    L_8C015D9E:;
    (((struct o48_uint *)(v0_0))->v) = (((((struct o48_int *)(v0_0))->v)) + 0x10000);
    (((struct o4C_uint *)(v0_0))->v) = (((((struct o4C_int *)(v0_0))->v)) + 0x10000);
    v0_1 = (0x1400000);
    L_8C015F2C:;
    v0_3 = (int)((((struct o48_int *)(v0_0))->v)) < 0;
    v0_2 = (0x48);
    if (v0_3) goto L_8C015F26;
    L_8C015F3E:;
    v0_3 = (int)(*(int *)((v0_0 + v0_2))) >= (int)v0_1;
    if (v0_3) goto L_8C015F38;
    v0_1 = (0xF00000);
    L_8C015F50:;
    v0_3 = (int)((((struct o4C_int *)(v0_0))->v)) < 0;
    v0_2 = (0x4C);
    if (v0_3) goto L_8C015F4A;
    L_8C015F62:;
    v0_3 = (int)(*(int *)((v0_0 + v0_2))) >= (int)v0_1;
    if (v0_3) goto L_8C015F5C;
    goto L_8C015F68;
    L_8C015F5C:;
    *(unsigned int *)((v0_0 + v0_2)) = ((*(int *)((v0_0 + v0_2))) - v0_1);
    goto L_8C015F62;
    L_8C015F4A:;
    *(unsigned int *)((v0_0 + v0_2)) = ((*(int *)((v0_0 + v0_2))) + v0_1);
    goto L_8C015F50;
    L_8C015F38:;
    *(unsigned int *)((v0_0 + v0_2)) = ((*(int *)((v0_0 + v0_2))) - v0_1);
    goto L_8C015F3E;
    L_8C015F26:;
    *(unsigned int *)((v0_0 + v0_2)) = ((*(int *)((v0_0 + v0_2))) + v0_1);
    goto L_8C015F2C;
    L_8C015F16:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C015F1C;
    L_8C015EF6:;
    v0_2 = (FUN_8c012f0c(0x10)) != 0;
    if (v0_2) goto L_8C015F04;
    goto L_8C015D9E;
    L_8C015F04:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C015F0A;
    L_8C015E96:;
    v0_1 = ((*(int *)((R13 + 0xC))) & 48) == 0;
    if (v0_1) goto L_8C015EBC;
    FUN_8c051496(0x3);
    (((struct o6C_ushort *)(v0_0))->v) = R12;
    v0_1 = ((*(int *)((R13 + 0xC))) & 16) == 0;
    if (v0_1) goto L_8C015EB4;
    v0_1 = *(signed char *)((v0_0 + 0x45));
    v0_2 = (0x45);
    v0_1 = ((v0_1 - 1));
    L_8C015EBA:;
    *(unsigned char *)((v0_0 + v0_2)) = v0_1;
    L_8C015EBC:;
    v0_3 = (int)(*(signed char *)((v0_0 + 0x45))) >= 0;
    v0_2 = (0x45);
    v0_1 = (0x2);
    if (v0_3) goto L_8C015ECA;
    *(unsigned char *)((v0_0 + v0_2)) = v0_1;
    L_8C015ED2:;
    v0_1 = ((*(int *)((R13 + 0xC))) & 12) != 0;
    if (v0_1) goto L_8C015EDC;
    goto L_8C015D9E;
    L_8C015EDC:;
    FUN_8c051496(0x4);
    (((struct o6C_ushort *)(v0_0))->v) = R12;
    *(unsigned char *)((R9 + 0x0)) = (*(signed char *)((v0_0 + 0x45)));
    L_8C015EEC:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    L_8C015EF2:;
    v0_2 = (0x1);
    goto L_8C015F6A;
    L_8C015ECA:;
    v0_1 = (int)(*(signed char *)((v0_0 + v0_2))) <= (int)v0_1;
    if (v0_1) goto L_8C015ED2;
    *(unsigned char *)((v0_0 + v0_2)) = R12;
    goto L_8C015ED2;
    L_8C015EB4:;
    v0_1 = *(signed char *)((v0_0 + 0x45));
    v0_2 = (0x45);
    v0_1 = ((v0_1 + 0x1));
    goto L_8C015EBA;
    L_8C015E90:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C015E96;
    L_8C015E82:;
    v0_1 = (((int (*)(int, float, float))(R10))(v0_1, w0_0, w0_1)) == 0;
    if (v0_1) goto L_8C015D9E;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C015E90;
    L_8C015E60:;
    (((struct o44_uchar *)(v0_0))->v) = 0x1;
    FUN_8c052408((v0_0 + 0x48));
    (((struct o6C_ushort *)(v0_0))->v) = R12;
    v0_2 = (((int (*)(int))(FUN_8c012ee6))(0x10)) == 0;
    if (v0_2) goto L_8C015D9E;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C015E82;
    L_8C015E52:;
    v0_2 = (((int (*)(int, float, float))(R10))(v0_1, w0_0, w0_1)) == 0;
    if (v0_2) goto L_8C015D9E;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C015E60;
    L_8C015E36:;
    v0_2 = (*(signed char *)((R9 + 0x0))) != 0;
    if (v0_2) goto L_8C015E40;
    R8 = (0x20);
    L_8C015E42:;
    v0_2 = (FUN_8c012f0c((short)R8)) == 0;
    if (v0_2) goto L_8C015D9E;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C015E52;
    L_8C015E40:;
    R8 = (R11);
    goto L_8C015E42;
    L_8C015E16:;
    v0_1 = (((struct o38_short *)(v0_0))->v);
    (((struct o38_ushort *)(v0_0))->v) = (v0_1 - 1);
    if (((int)(short)((v0_1 - 1) + 0x1) <= 0)) goto L_8C015EEC;
    L_8C015E26:;
    v0_1 = (R11 & (*(int *)((R13 + 0xC)))) == 0;
    if (v0_1) goto L_8C015D9E;
    L_8C015E2C:;
    *(unsigned char *)((R9 + 0x0)) = 0x1;
    *(unsigned short *)((v0_0 + 0x1A)) = 0xD;
    goto L_8C015EF2;
    L_8C015E0C:;
    (((struct o38_ushort *)(v0_0))->v) = R8;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C015E16;
    L_8C015DFA:;
    w0_2 = (((struct o40_float *)(v0_0))->v);
    (((struct o40_float *)(v0_0))->v) = (w0_2 - w0_1);
    v0_2 = (0x40);
    if (((w0_2 - w0_1) > 0.0f)) goto L_8C015E26;
    *(float *)((v0_0 + v0_2)) = w0_0;
    goto L_8C015EEC;
    L_8C015DF4:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C015DFA;
    L_8C015DD6:;
    v0_1 = (((struct o38_short *)(v0_0))->v);
    (((struct o38_ushort *)(v0_0))->v) = (v0_1 - 1);
    if (((int)(short)((v0_1 - 1) + 0x1) > 0)) goto L_8C015DEA;
    goto L_8C015EEC;
    L_8C015DEA:;
    v0_1 = (R11 & (*(int *)((R13 + 0xC)))) == 0;
    if (v0_1) goto L_8C015D9E;
    goto L_8C015E2C;
    L_8C015DCC:;
    (((struct o38_ushort *)(v0_0))->v) = R8;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C015DD6;
    L_8C015DBA:;
    w0_2 = (((struct o3C_float *)(v0_0))->v);
    (((struct o3C_float *)(v0_0))->v) = (w0_2 - w0_1);
    v0_2 = (0x3C);
    if (((w0_2 - w0_1) > 0.0f)) goto L_8C015DEA;
    *(float *)((v0_0 + v0_2)) = w0_0;
    goto L_8C015EEC;
    L_8C015DB4:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C015DBA;
    L_8C015D84:;
    v0_1 = (((struct o38_short *)(v0_0))->v);
    (((struct o38_ushort *)(v0_0))->v) = (v0_1 - 1);
    if (((int)(short)((v0_1 - 1) + 0x1) > 0)) goto L_8C015D98;
    goto L_8C015EEC;
    L_8C015D98:;
    v0_1 = (R11 & (*(int *)((R13 + 0xC)))) != 0;
    if (v0_1) goto L_8C015E2C;
    goto L_8C015D9E;
    L_8C015D7A:;
    (((struct o38_ushort *)(v0_0))->v) = R8;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C015D84;
    L_8C015D6C:;
    v0_1 = (((int (*)(int, float, float))(R10))(v0_1, w0_0, w0_1)) == 0;
    if (v0_1) goto L_8C015D9E;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C015D7A;
    L_8C015D5C:;
    v0_2 = (((int (*)(int))(FUN_8c012ee6))(0x10)) == 0;
    if (v0_2) goto L_8C015D9E;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C015D6C;
    L_8C015D4C:;
    v0_2 = (FUN_8c012ecc()) == 0;
    if (v0_2) goto L_8C015D9E;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C015D5C;
}

int FUN_8c044d20(int a4)
{
    int stk[12];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t114;
    register int t18;
    register int t21;
    register int t26;
    register int t29;
    register int t32;
    register int t37;
    register int t44;
    register int t47;
    register int t50;
    register int t55;
    register int t64;
    register int t67;
    register int t76;
    register int t79;
    int t6;

    t0 = (((struct o44_int *)(a4))->v);
    t1 = (((struct o0_int *)0x8C4C95EC)->v);
    t2 = *(int *)(((a4 + 0x44) + 0x4));
    t3 = (((struct o4_int *)0x8C4C95EC)->v);
    if ((int)(t0 - t1) < (int)0xFFE00000) {
    } else {
        t114 = 0x1600000;
        if ((int)(t0 - t1) > (int)0x1600000) {
        } else {
            t114 = 0x1600000;
            if ((int)(t2 - t3) < (int)0xFFE00000) {
            } else {
                t114 = 0x1600000;
                if ((int)(t2 - t3) > (int)0x1100000) {
                } else {
                    FUN_8c011970((((int)stk + 0) + 0x8), 0x0, 0x0, 0x5D, 0x8C4CAA78, 0x0);
                    if ((((*(short *)0x8C417690) & 0x1) == 0) && (t6 = (((struct o70_short *)(a4))->v), (t6 & 0x1) != 0)) {
                        FUN_8c0119f6(((int)stk + 8));
                    }
                    FUN_8c01199c(((int)stk + 8), (*(short *)(((a4 + 0x44) + 0x18))));
                    *(unsigned short *)(((int)stk + 10)) = ((((struct o168_short *)(a4))->v));
                    *(unsigned int *)(((int)stk + 20)) = (t0 - t1);
                    *(unsigned int *)(((int)stk + 24)) = (t2 - t3);
                    *(unsigned char *)(((int)stk + 9)) = 0x5D;
                    FUN_8c011a08(((int)stk + 8));
                    *(unsigned short *)(((int)stk + 10)) = ((((struct o17C_short *)(a4))->v));
                    t18 = FUN_8c0104d2((*(short *)(((a4 + 0x44) + 0x18))));
                    *(unsigned int *)(((int)stk + 20)) = ((FUN_8c0106c6(t18, 0x1C0000)) + (t0 - t1));
                    t21 = FUN_8c0104b2((*(short *)(((a4 + 0x44) + 0x18))));
                    *(unsigned int *)(((int)stk + 24)) = ((FUN_8c0106c6(t21, 0x1C0000)) + (t2 - t3));
                    *(unsigned char *)(((int)stk + 9)) = 0x5E;
                    FUN_8c011a08(((int)stk + 8));
                    *(unsigned short *)(((int)stk + 10)) = ((((struct o190_short *)(a4))->v));
                    t26 = FUN_8c0104d2(((*(short *)(((a4 + 0x44) + 0x18))) + 0x3700));
                    *(unsigned int *)(((int)stk + 20)) = ((FUN_8c0106c6(t26, 0x1E0000)) + (t0 - t1));
                    t29 = FUN_8c0104b2(((*(short *)(((a4 + 0x44) + 0x18))) + 0x3700));
                    *(unsigned int *)(((int)stk + 24)) = ((FUN_8c0106c6(t29, 0x1E0000)) + (t2 - t3));
                    t32 = FUN_8c0104d2(((*(short *)(((a4 + 0x44) + 0x18))) + 0x4000));
                    *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) + (FUN_8c0106c6(t32, ((((struct oB4_int *)(a4))->v)))));
                    t37 = FUN_8c0104b2(((*(short *)(((a4 + 0x44) + 0x18))) + 0x4000));
                    *(unsigned int *)(((int)stk + 24)) = ((*(int *)(((int)stk + 24))) + (FUN_8c0106c6(t37, ((((struct oB4_int *)(a4))->v)))));
                    *(unsigned char *)(((int)stk + 9)) = 0x5C;
                    *(unsigned char *)(((int)stk + 8)) = ((*(signed char *)(((int)stk + 8))) | 0x2);
                    FUN_8c011a08(((int)stk + 8));
                    t44 = FUN_8c0104d2(((*(short *)(((a4 + 0x44) + 0x18))) + 0xC900));
                    *(unsigned int *)(((int)stk + 20)) = ((FUN_8c0106c6(t44, 0x1E0000)) + (t0 - t1));
                    t47 = FUN_8c0104b2(((*(short *)(((a4 + 0x44) + 0x18))) + 0xC900));
                    *(unsigned int *)(((int)stk + 24)) = ((FUN_8c0106c6(t47, 0x1E0000)) + (t2 - t3));
                    t50 = FUN_8c0104d2(((*(short *)(((a4 + 0x44) + 0x18))) + 0xC000));
                    *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) + (FUN_8c0106c6(t50, ((((struct oB4_int *)(a4))->v)))));
                    t55 = FUN_8c0104b2(((*(short *)(((a4 + 0x44) + 0x18))) + 0xC000));
                    *(unsigned int *)(((int)stk + 24)) = ((*(int *)(((int)stk + 24))) + (FUN_8c0106c6(t55, ((((struct oB4_int *)(a4))->v)))));
                    *(unsigned char *)(((int)stk + 9)) = 0x5C;
                    *(unsigned char *)(((int)stk + 8)) = ((*(signed char *)(((int)stk + 8))) & 0xFD);
                    FUN_8c011a08(((int)stk + 8));
                    *(unsigned short *)(((int)stk + 10)) = ((((struct o1A4_short *)(a4))->v));
                    if ((*(signed char *)((a4 + 0xBE))) != 0) {
                        t64 = FUN_8c0104d2(((*(short *)(((a4 + 0x44) + 0x18))) + 0x7000));
                        *(unsigned int *)(((int)stk + 20)) = ((FUN_8c0106c6(t64, 0x2C0000)) + (t0 - t1));
                        t67 = FUN_8c0104b2(((*(short *)(((a4 + 0x44) + 0x18))) + 0x7000));
                        *(unsigned int *)(((int)stk + 24)) = ((FUN_8c0106c6(t67, 0x2C0000)) + (t2 - t3));
                        *(unsigned char *)(((int)stk + 9)) = 0x5C;
                        *(unsigned char *)(((int)stk + 8)) = ((*(signed char *)(((int)stk + 8))) | 0x2);
                        FUN_8c011a08(((int)stk + 8));
                    }
                    t114 = 0xBF;
                    if ((*(signed char *)((a4 + 0xBF))) != 0) {
                        t76 = FUN_8c0104d2(((*(short *)(((a4 + 0x44) + 0x18))) + 0x9000));
                        *(unsigned int *)(((int)stk + 20)) = ((FUN_8c0106c6(t76, 0x2C0000)) + (t0 - t1));
                        t79 = FUN_8c0104b2(((*(short *)(((a4 + 0x44) + 0x18))) + 0x9000));
                        *(unsigned int *)(((int)stk + 24)) = ((FUN_8c0106c6(t79, 0x2C0000)) + (t2 - t3));
                        *(unsigned char *)(((int)stk + 9)) = 0x5C;
                        *(unsigned char *)(((int)stk + 8)) = ((*(signed char *)(((int)stk + 8))) & 0xFD);
                        return (FUN_8c011a08(((int)stk + 8)));
                    }
                }
            }
        }
    }
    return t114;
}
