/* Straight-line functions with calls and guards (batch gen_ev): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_short { short v; };
struct o0_uchar { unsigned char v; };
struct o0_ushort { unsigned short v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o100_int { char p[0x100]; int v; };
struct o100_uint { char p[0x100]; unsigned int v; };
struct o11_uchar { char p[0x11]; unsigned char v; };
struct o124_uchar { char p[0x124]; unsigned char v; };
struct o128_int { char p[0x128]; int v; };
struct o128_uchar { char p[0x128]; unsigned char v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o12A_short { char p[0x12A]; short v; };
struct o12A_ushort { char p[0x12A]; unsigned short v; };
struct o12C_int { char p[0x12C]; int v; };
struct o12C_short { char p[0x12C]; short v; };
struct o12C_uint { char p[0x12C]; unsigned int v; };
struct o12C_ushort { char p[0x12C]; unsigned short v; };
struct o12E_uchar { char p[0x12E]; unsigned char v; };
struct o130_int { char p[0x130]; int v; };
struct o130_uint { char p[0x130]; unsigned int v; };
struct o134_int { char p[0x134]; int v; };
struct o134_uint { char p[0x134]; unsigned int v; };
struct o138_short { char p[0x138]; short v; };
struct o138_ushort { char p[0x138]; unsigned short v; };
struct o13A_uchar { char p[0x13A]; unsigned char v; };
struct o13C_short { char p[0x13C]; short v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o140_int { char p[0x140]; int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o144_short { char p[0x144]; short v; };
struct o144_ushort { char p[0x144]; unsigned short v; };
struct o146_short { char p[0x146]; short v; };
struct o146_ushort { char p[0x146]; unsigned short v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o20_ushort { char p[0x20]; unsigned short v; };
struct o34_ushort { char p[0x34]; unsigned short v; };
struct o358_short { char p[0x358]; short v; };
struct o358_ushort { char p[0x358]; unsigned short v; };
struct o35C_uint { char p[0x35C]; unsigned int v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o40_int { char p[0x40]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_int { char p[0x54]; int v; };
struct o54_short { char p[0x54]; short v; };
struct o58_int { char p[0x58]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o5C_short { char p[0x5C]; short v; };
struct o5C_ushort { char p[0x5C]; unsigned short v; };
struct o5E_ushort { char p[0x5E]; unsigned short v; };
struct o60_int { char p[0x60]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_int { char p[0x68]; int v; };
struct o68_short { char p[0x68]; short v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6A_short { char p[0x6A]; short v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o78_short { char p[0x78]; short v; };
struct o78_ushort { char p[0x78]; unsigned short v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o98_ushort { char p[0x98]; unsigned short v; };
struct o9A_uchar { char p[0x9A]; unsigned char v; };
struct oA8_short { char p[0xA8]; short v; };
struct oA8_uchar { char p[0xA8]; unsigned char v; };
struct oA8_ushort { char p[0xA8]; unsigned short v; };
struct oAA_ushort { char p[0xAA]; unsigned short v; };
struct oAC_ushort { char p[0xAC]; unsigned short v; };
struct oB0_uchar { char p[0xB0]; unsigned char v; };
struct oB2_short { char p[0xB2]; short v; };
struct oB2_ushort { char p[0xB2]; unsigned short v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oBE_uchar { char p[0xBE]; unsigned char v; };
struct oBF_uchar { char p[0xBF]; unsigned char v; };
struct oD6_ushort { char p[0xD6]; unsigned short v; };
struct oF0_ushort { char p[0xF0]; unsigned short v; };
struct oF1_uchar { char p[0xF1]; unsigned char v; };
struct oF3_uchar { char p[0xF3]; unsigned char v; };
struct oF8_int { char p[0xF8]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
int FUN_8c0104b2(int);
int FUN_8c0104d2(int);
int FUN_8c010550(int, int);
int FUN_8c0106c6(int, int);
int FUN_8c010920(void);
int FUN_8c011470(int, int);
int FUN_8c01148c(int);
int FUN_8c011574(int);
int FUN_8c0116fc(int);
int FUN_8c012fda(int, int);
int FUN_8c013864(int, int);
int FUN_8c01e312(void);
int FUN_8c01e3da(void);
int FUN_8c01e424(int);
int FUN_8c02038e(int, int);
int FUN_8c021620(int);
int FUN_8c021708(int);
int FUN_8c022050(int);
int FUN_8c026e9a(int, int, int);
int FUN_8c027f78(int, int, int);
int FUN_8c0293f2(int);
int FUN_8c02a81a(int, int);
extern int FUN_8c02adb4();
int FUN_8c02adda(int, int, int);
int FUN_8c02adfe(int, int, int);
extern int FUN_8c02ae1c();
extern int FUN_8c02ae36();
extern int FUN_8c02ae50();
int FUN_8c02ae6a(int);
int FUN_8c02b078(int, int, int);
int FUN_8c02b096(int);
int FUN_8c02b0b0(void);
int FUN_8c02b0ce(int, int);
int FUN_8c02b5b2(int, int);
int FUN_8c02b5d8(int, int);
int FUN_8c02baca(int, int);
int FUN_8c02c8f6(int, int, int, int, int);
int FUN_8c02cf24(int, int);
int FUN_8c02d7f8(int);
int FUN_8c02eed0(int, int);
int FUN_8c044fb8(int);
int FUN_8c045018(int);
int FUN_8c0452a2(int);
int FUN_8c0452c0(int);
int FUN_8c04b050(int);
int FUN_8c04b07a(int, int);
int FUN_8c04b08e(int, int);
int FUN_8c04b0ae(int, int, int);
int FUN_8c04b0d4(int);
int FUN_8c04b132(int, int);
int FUN_8c04b190(int, int);
int FUN_8c04b29a(int, int);
int FUN_8c04b4fe(int);
int FUN_8c051496(int);
int FUN_8c05154c(int, int, int);
int FUN_8c0517b4(int, int);
int FUN_8c0517e0(int);
int FUN_8c052432(int);
int FUN_8c05250a(int, int);
int syFree(int);
int thunk_FUN_8c0218d6(int);
int FUN_8c04cb04(int a4);
int FUN_8c029f74(int a4, int a5, int a6);
int FUN_8c04f308(int a4);
int FUN_8c044552(int a4);

int FUN_8c04cb04(int a4)
{
    int stk[30];

    int R11;
    register int v0_0;
    register int v0_5;
    register int v0_4;
    register int v0_6;
    register int v0_3;
    register int v0_1;
    register int v0_2;
    register int FPUL_;
    register int v0_7;
    register float w0_0;
    register float w0_3;
    register float w0_1;
    register float w0_2;
    v0_5 = a4;
    R11 = (0x1);
    v0_4 = ((thunk_FUN_8c0218d6(0x1)));
    v0_0 = (v0_5);
    if (((int)(*(signed char *)((v0_5 + 0xF0))) > (int)0x2)) goto L_8C04CB40;
    v0_5 = (0xF2);
    if ((((unsigned char)(*(signed char *)((v0_0 + 0xF2))) & R11) == 0)) goto L_8C04CB40;
    L_8C04D6CA:;
    return v0_5;
    L_8C04CB40:;
    (((struct o78_ushort *)(v0_0))->v) = (FUN_8c04b4fe(v0_0));
    v0_1 = (0x8C01E424);
    v0_1 = (0x4);
    v0_2 = (0x8C417A0C);
    if (!(((int)(*(signed char *)((v0_0 + 0xF0))) < (int)0x4))) goto L_8C04CC56;
    FUN_8c0293f2((0xD0 + v0_0));
    if (((int)((((struct o68_short *)(v0_0))->v)) > 0)) goto L_8C04CBB0;
    (((struct oF0_ushort *)(v0_0))->v) = v0_1;
    goto L_8C04CC56;
    L_8C04CC56:;
    v0_6 = *(signed char *)((v0_0 + 0xF0));
    v0_5 = (v0_6);
    v0_3 = (0x0);
    w0_0 = (16384.0f);
    if ((v0_6 == 0)) goto L_8C04CCA8;
    if ((v0_5 == 1)) goto L_8C04CCDC;
    if ((v0_5 == 2)) goto L_8C04CD0E;
    if ((v0_5 == 3)) goto L_8C04CD64;
    if ((v0_5 != 4)) goto L_8C04CC78;
    if (((*(signed char *)((v0_0 + 0xF1))) != 0)) goto L_8C04D506;
    *(unsigned short *)((v0_0 + 0x18)) = ((*(short *)((v0_0 + 0x18))) & 0xFFFFFDFF);
    FUN_8c052432((v0_0 + 0x44));
    *(unsigned int *)(((int)stk + 8)) = ((((struct o44_int *)(v0_0))->v));
    *(unsigned int *)(((int)stk + 12)) = ((((struct o48_int *)(v0_0))->v));
    FUN_8c02b5b2(0x0, (((int)stk + 0) + 0x8));
    FUN_8c027f78(0x3E8, ((((struct o44_int *)(v0_0))->v)), ((((struct o48_int *)(v0_0))->v)));
    FUN_8c01e3da();
    FUN_8c051496(0x16);
    FUN_8c021620(v0_0);
    (((struct o10_uchar *)0x8C417A0C)->v) = v0_3;
    v0_4 = (unsigned short)(*(short *)(((FUN_8c01e424((*(short *)((v0_2 + 0x0))))) + 0x8))) != 0xA7;
    if (v0_4) goto L_8C04D4FA;
    (((struct oAA_ushort *)(v0_0))->v) = 0x3;
    L_8C04D4FE:;
    (((struct o100_uint *)(v0_0))->v) = v0_3;
    (((struct oF1_uchar *)(v0_0))->v) = R11;
    L_8C04D506:;
    (((struct o100_uint *)(v0_0))->v) = (((((struct o100_int *)(v0_0))->v)) + 0x1);
    v0_5 = (0x100);
    if (((int)((((struct o100_int *)(v0_0))->v)) < (int)0x78)) goto L_8C04D54E;
    if (((*(int *)((v0_0 + v0_5))) != 120)) goto L_8C04D53E;
    *(unsigned int *)(((int)stk + 8)) = ((((struct o44_int *)(v0_0))->v));
    *(unsigned int *)(((int)stk + 12)) = ((((struct o48_int *)(v0_0))->v));
    FUN_8c02baca(0x0, (((int)stk + 0) + 0x8));
    FUN_8c052432((v0_0 + 0x44));
    L_8C04D54E:;
    v0_4 = (((struct o100_int *)(v0_0))->v);
    v0_5 = (v0_4);
    if (((int)v0_4 < 0)) goto L_8C04D594;
    v0_5 = ((v0_5 & 0x7));
    L_8C04D59E:;
    if ((v0_5 != 0)) goto L_8C04D5F8;
    FUN_8c021708((((int)stk + 0) + 0x8));
    *(unsigned int *)(((int)stk + 8)) = ((FUN_8c04b050(0x80000)) + ((((struct o44_int *)(v0_0))->v)));
    *(unsigned int *)(((int)stk + 12)) = ((FUN_8c04b050(0x80000)) + ((((struct o48_int *)(v0_0))->v)));
    *(unsigned short *)(((int)stk + 20)) = ((FUN_8c04b050(0x20)) + 0x80);
    *(unsigned char *)(((int)stk + 31)) = 0x68;
    FUN_8c02b5d8(0x0, (((int)stk + 0) + 0x8));
    FUN_8c022050(0x2000);
    L_8C04D5F8:;
    v0_4 = (unsigned short)(*(short *)(((FUN_8c01e424((*(short *)((v0_2 + 0x0))))) + 0x8))) != 0xA8;
    if (v0_4) goto L_8C04D680;
    if (((int)(*(signed char *)((v0_0 + 0xF0))) < (int)0x3)) goto L_8C04D636;
    (((struct oAA_ushort *)(v0_0))->v) = 0x5;
    if ((((((struct o144_short *)(v0_0))->v)) != 0)) goto L_8C04D628;
    if (((int)(*(signed char *)((v0_0 + 0xF0))) < (int)0x4)) goto L_8C04D636;
    L_8C04D628:;
    (((struct o50_uint *)(v0_0))->v) = v0_3;
    (((struct o4C_uint *)(v0_0))->v) = v0_3;
    (((struct oAA_ushort *)(v0_0))->v) = 0x3;
    L_8C04D636:;
    v0_1 = FUN_8c04b190((unsigned short)((((struct o5C_short *)(v0_0))->v)), 0x0);
    FPUL_ = (v0_1);
    if ((_builtin_fabsf((float)v0_1) > w0_0)) goto L_8C04D654;
    (((struct o5E_ushort *)(v0_0))->v) = v0_3;
    L_8C04D6C2:;
    (((struct oAC_ushort *)(v0_0))->v) = ((((struct o5C_short *)(v0_0))->v));
    v0_5 = (0xAC);
    goto L_8C04D6CA;
    L_8C04D654:;
    (((struct o5E_ushort *)(v0_0))->v) = 0x2;
    goto L_8C04D6C2;
    L_8C04D680:;
    if (((int)(*(signed char *)((v0_0 + 0xF0))) >= (int)v0_1)) goto L_8C04D6C2;
    v0_1 = (unsigned short)(*(short *)(((FUN_8c01e424((*(short *)((v0_2 + 0x0))))) + 0x8))) != 0xA7;
    if (v0_1) goto L_8C04D6C2;
    v0_1 = (int)((unsigned int)((int)((unsigned int)(*(int *)0x8C4176B0) / (unsigned int)0xA)) % (unsigned int)0x3);
    w0_0 = ((float)v0_1);
    FPUL_ = (v0_1);
    if (((int)v0_1 >= 0)) goto L_8C04D6B8;
    w0_0 = ((w0_0 + 4.2949673e+09f));
    FPUL_ = (0x4F800000);
    L_8C04D6B8:;
    (((struct oAA_ushort *)(v0_0))->v) = (int)_builtin_fabsf(w0_0);
    FPUL_ = ((int)_builtin_fabsf(w0_0));
    goto L_8C04D6C2;
    L_8C04D594:;
    v0_5 = (((~(((~v0_5) + 0x1) & 0x7)) + 0x1));
    goto L_8C04D59E;
    L_8C04D53E:;
    if ((((((struct o100_int *)(v0_0))->v)) != 0xB4)) goto L_8C04D54E;
    (((struct o11_uchar *)0x8C417A0C)->v) = R11;
    goto L_8C04D54E;
    L_8C04D4FA:;
    (((struct oAA_ushort *)(v0_0))->v) = R11;
    goto L_8C04D4FE;
    L_8C04CC78:;
    if ((v0_5 != 5)) goto L_8C04CC80;
    *(unsigned short *)((v0_0 + 0x1A)) = 0x2;
    goto L_8C04D5F8;
    L_8C04CC80:;
    goto L_8C04D5F8;
    L_8C04CD64:;
    v0_5 = (unsigned short)(*(short *)(((FUN_8c01e424((*(short *)((v0_2 + 0x0))))) + 0x8))) == 0xA8;
    if (v0_5) goto L_8C04CDC2;
    v0_5 = (unsigned short)(*(short *)(((FUN_8c01e424(((((struct o0_short *)0x8C417A0C)->v)))) + 0x8))) == 0xAC;
    if (v0_5) goto L_8C04CDC2;
    if ((((((struct oF8_int *)(v0_0))->v)) != 0)) goto L_8C04CDC2;
    v0_6 = FUN_8c04b29a(0x4C0, 0x0);
    v0_5 = (v0_6);
    if ((v0_6 == 0)) goto L_8C04CDBE;
    (((struct o98_ushort *)(v0_5))->v) = (*(short *)((v0_0 + 0x1E)));
    (((struct o9A_uchar *)(v0_5))->v) = (*(signed char *)((v0_0 + 0x1D)));
    *(unsigned int *)((v0_5 + 0x1C)) = ((((struct o44_int *)(v0_0))->v));
    *(unsigned int *)((v0_5 + 0x20)) = ((((struct o48_int *)(v0_0))->v));
    (((struct o88_uint *)(v0_5))->v) = 0x8C05DD64;
    (((struct o8C_uint *)(v0_5))->v) = v0_0;
    L_8C04CDBE:;
    (((struct oF8_uint *)(v0_0))->v) = v0_5;
    L_8C04CDC2:;
    (((struct o138_ushort *)(v0_0))->v) = (((((struct o138_short *)(v0_0))->v)) + 0x1);
    if ((((int)((int)((((struct o138_short *)(v0_0))->v)) % (int)0x12C)) != 0)) goto L_8C04CDDC;
    (((struct o13A_uchar *)(v0_0))->v) = 0x3;
    L_8C04CDDC:;
    if ((v0_4 != 0)) goto L_8C04CDE4;
    (((struct o128_uchar *)(v0_0))->v) = v0_3;
    L_8C04CDE4:;
    v0_6 = *(signed char *)((v0_0 + 0x128));
    v0_5 = (v0_6);
    if ((v0_6 == 0)) goto L_8C04CE0C;
    if ((v0_5 == 1)) goto L_8C04CE88;
    if ((v0_5 != 2)) goto L_8C04CDF8;
    (((struct o58_uint *)(((int)stk + 0)))->v) = (FUN_8c04b132((((((struct o130_int *)(v0_0))->v)) - ((((struct o44_int *)(v0_0))->v))), (((((struct o134_int *)(v0_0))->v)) - ((((struct o48_int *)(v0_0))->v)))));
    if (((int)((((struct o12C_int *)(v0_0))->v)) <= (int)0x3000)) goto L_8C04CFA8;
    v0_5 = FUN_8c04b132(((((struct o4C_int *)(v0_0))->v)), ((((struct o50_int *)(v0_0))->v)));
    if (((int)v0_5 >= (int)(((((struct o12C_int *)(v0_0))->v)) - 4096))) goto L_8C04CFA8;
    (((struct o44_uint *)(((int)stk + 0)))->v) = (FUN_8c04b0ae((*(int *)(((int)stk + 88))), 0x0, 0x80000));
    *(unsigned int *)(((int)stk + 72)) = 0x0;
    *(unsigned short *)(((int)stk + 80)) = ((((struct o5C_short *)(v0_0))->v));
    FUN_8c04b0d4((((int)stk + 0) + 0x44));
    (((struct o130_uint *)(v0_0))->v) = (((((struct o44_int *)(v0_0))->v)) + (*(int *)(((int)stk + 68))));
    (((struct o134_uint *)(v0_0))->v) = (((((struct o48_int *)(v0_0))->v)) + (*(int *)(((int)stk + 72))));
    L_8C04CFA8:;
    if (((int)(*(int *)(((int)stk + 88))) >= (int)0x100000)) goto L_8C04D002;
    v0_5 = FUN_8c010550(((*(int *)((v0_4 + 0x0))) - ((((struct o44_int *)(v0_0))->v))), ((*(int *)((v0_4 + 0x4))) - ((((struct o48_int *)(v0_0))->v))));
    v0_6 = FUN_8c04b190((unsigned short)((((struct o5C_short *)(v0_0))->v)), (unsigned short)v0_5);
    v0_5 = (v0_6);
    FPUL_ = (v0_6);
    if ((!(2048.0f > _builtin_fabsf((float)v0_6)))) goto L_8C04CFFA;
    (((struct o130_uint *)(v0_0))->v) = (*(int *)((v0_4 + 0x0)));
    (((struct o134_uint *)(v0_0))->v) = (*(int *)((v0_4 + 0x4)));
    (((struct o5C_ushort *)(v0_0))->v) = (((((struct o5C_short *)(v0_0))->v)) + v0_5);
    L_8C04D1CC:;
    (((struct o5C_ushort *)(v0_0))->v) = (((((struct o5C_short *)(v0_0))->v)) + ((((struct o12A_short *)(v0_0))->v)));
    v0_5 = (unsigned short)(*(short *)(((FUN_8c01e424((*(short *)((v0_2 + 0x0))))) + 0x8))) == 0xAC;
    if (v0_5) goto L_8C04D214;
    *(unsigned int *)(((int)stk + 68)) = ((((struct o12C_int *)(v0_0))->v));
    *(unsigned int *)(((int)stk + 72)) = v0_3;
    *(unsigned short *)(((int)stk + 80)) = ((((struct o5C_short *)(v0_0))->v));
    FUN_8c04b0d4((((int)stk + 0) + 0x44));
    (((struct o4C_uint *)(v0_0))->v) = (*(int *)(((int)stk + 68)));
    (((struct o50_uint *)(v0_0))->v) = (*(int *)(((int)stk + 72)));
    L_8C04D214:;
    if (((*(signed char *)((v0_0 + 0x13A))) != 0)) goto L_8C04D220;
    goto L_8C04D5F8;
    L_8C04D220:;
    FUN_8c02d7f8((((int)stk + 0) + 0x28));
    *(unsigned char *)(((int)stk + 60)) = (*(signed char *)((v0_0 + 0x1D)));
    (((struct o34_ushort *)(((int)stk + 0)))->v) = (*(short *)((v0_0 + 0x1E)));
    v0_6 = *(signed char *)((v0_0 + 0x13A));
    v0_5 = (v0_6);
    if ((v0_6 == 1)) goto L_8C04D24C;
    if ((v0_5 == 2)) goto L_8C04D24C;
    if (!((v0_5 == 3))) goto L_8C04D48C;
    v0_5 = *(short *)(((FUN_8c01e424((*(short *)((v0_2 + 0x0))))) + 0x8));
    v0_6 = *(short *)((0x8C05DD96 + ((((unsigned short)v0_5 - 167) << 1) + (((unsigned short)v0_5 - 167) << 2))));
    *(unsigned int *)(((int)stk + 0)) = v0_6;
    v0_5 = (v0_6);
    if ((v0_6 == 0)) goto L_8C04D320;
    FUN_8c05154c(v0_5, 0x2, 0x0);
    goto L_8C04D320;
    L_8C04D48C:;
    (((struct o13A_uchar *)(v0_0))->v) = v0_3;
    goto L_8C04D5F8;
    L_8C04D320:;
    v0_5 = *(short *)(((FUN_8c01e424((*(short *)((v0_2 + 0x0))))) + 0x8));
    v0_6 = *(short *)((0x8C05DD98 + ((((unsigned short)v0_5 - 167) << 1) + (((unsigned short)v0_5 - 167) << 2))));
    *(unsigned int *)(((int)stk + 0)) = v0_6;
    v0_5 = (v0_6);
    if ((v0_6 == 0)) goto L_8C04D348;
    FUN_8c05154c(v0_5, 0x2, 0x0);
    L_8C04D348:;
    *(unsigned int *)(((int)stk + 0)) = v0_3;
    if ((v0_4 == 0)) goto L_8C04D37C;
    v0_4 = FUN_8c010550(((*(int *)((v0_4 + 0x0))) - ((((struct o44_int *)(v0_0))->v))), ((*(int *)((v0_4 + 0x4))) - ((((struct o48_int *)(v0_0))->v))));
    v0_4 = FUN_8c04b190((unsigned short)((((struct o5C_short *)(v0_0))->v)), (unsigned short)v0_4);
    FPUL_ = (v0_4);
    if ((!(_builtin_fabsf((float)v0_4) > w0_0))) goto L_8C04D37C;
    *(unsigned int *)(((int)stk + 0)) = R11;
    L_8C04D37C:;
    *(unsigned short *)(((int)stk + 80)) = (((((struct o5C_short *)(v0_0))->v)) + 0x6000);
    *(unsigned short *)(((int)stk + 4)) = 0x100;
    R11 = (v0_3);
    w0_1 = (8192.0f);
    w0_2 = (98304.0f);
    L_8C04D396:;
    v0_5 = FUN_8c04b29a(0x364, 0x0);
    v0_4 = (v0_5);
    if ((v0_5 == 0)) goto L_8C04D48C;
    (((struct o98_ushort *)(v0_4))->v) = (*(short *)((v0_0 + 0x1E)));
    (((struct o9A_uchar *)(v0_4))->v) = (*(signed char *)((v0_0 + 0x1D)));
    *(unsigned int *)(((int)stk + 68)) = 0x80000;
    *(unsigned int *)(((int)stk + 72)) = v0_3;
    FUN_8c04b0d4((((int)stk + 0) + 0x44));
    *(unsigned int *)((v0_4 + 0x1C)) = (((((struct o44_int *)(v0_0))->v)) + (*(int *)(((int)stk + 68))));
    *(unsigned int *)((v0_4 + 0x20)) = (((((struct o48_int *)(v0_0))->v)) + (*(int *)(((int)stk + 72))));
    (((struct o34_ushort *)(v0_4))->v) = (*(short *)(((int)stk + 80)));
    (((struct o88_uint *)(v0_4))->v) = 0x8C05DD7C;
    *(unsigned short *)(((int)stk + 80)) = ((*(short *)(((int)stk + 80))) + 0x800);
    (((struct o90_uint *)(v0_4))->v) = v0_3;
    v0_5 = (((((R11 - 4) << 2) << 2) << 2));
    if (((int)R11 >= (int)v0_1)) goto L_8C04D454;
    (((struct o358_ushort *)(v0_4))->v) = (v0_5 - 256);
    L_8C04D45E:;
    v0_5 = (R11);
    if (((*(int *)(((int)stk + 0))) == 0)) goto L_8C04D46E;
    (((struct o358_ushort *)(v0_4))->v) = (-((((struct o358_short *)(v0_4))->v)));
    L_8C04D46E:;
    w0_3 = w0_2;
    w0_3 = w0_3 + w0_1 * (_builtin_fabsf((float)(v0_5 - 4)));
    (((struct o35C_uint *)(v0_4))->v) = (int)w0_3;
    v0_4 = (int)(R11 + 0x1) < (int)0x8;
    R11 = ((R11 + 0x1));
    FPUL_ = ((int)w0_3);
    if (v0_4) goto L_8C04D396;
    goto L_8C04D48C;
    L_8C04D454:;
    (((struct o358_ushort *)(v0_4))->v) = ((*(short *)(((int)stk + 4))) + v0_5);
    goto L_8C04D45E;
    L_8C04D24C:;
    *(unsigned int *)(((int)stk + 68)) = 0x180000;
    if (((*(signed char *)((v0_0 + 0x13A))) != 1)) goto L_8C04D29C;
    *(unsigned int *)(((int)stk + 72)) = 0xFFF80000;
    L_8C04D2A2:;
    *(unsigned short *)(((int)stk + 80)) = ((((struct o13C_short *)(v0_0))->v));
    FUN_8c04b0d4((((int)stk + 0) + 0x44));
    *(unsigned int *)(((int)stk + 40)) = (((((struct o44_int *)(v0_0))->v)) + (*(int *)(((int)stk + 68))));
    *(unsigned int *)(((int)stk + 44)) = (((((struct o48_int *)(v0_0))->v)) + (*(int *)(((int)stk + 72))));
    *(unsigned short *)(((int)stk + 48)) = ((((struct o13C_short *)(v0_0))->v));
    *(unsigned int *)(((int)stk + 64)) = ((((struct o140_int *)(v0_0))->v));
    FUN_8c02eed0(0x0, (((int)stk + 0) + 0x28));
    goto L_8C04D48C;
    L_8C04D29C:;
    *(unsigned int *)(((int)stk + 72)) = 0x80000;
    goto L_8C04D2A2;
    L_8C04CFFA:;
    (((struct o128_uchar *)(v0_0))->v) = 0x3;
    goto L_8C04D1CC;
    L_8C04D002:;
    if ((((int)((int)((((struct o138_short *)(v0_0))->v)) % (int)0x9)) != 0)) goto L_8C04D086;
    if (((((int)((int)((((struct o138_short *)(v0_0))->v)) / (int)0x9)) & R11) == 0)) goto L_8C04D06C;
    (((struct o13C_uint *)(v0_0))->v) = ((unsigned short)((((struct o5C_short *)(v0_0))->v)) - 4096);
    (((struct o13A_uchar *)(v0_0))->v) = R11;
    L_8C04D080:;
    (((struct o140_uint *)(v0_0))->v) = 0x20000;
    L_8C04D086:;
    (((struct o12C_uint *)(v0_0))->v) = (FUN_8c04b0ae(((((struct o12C_int *)(v0_0))->v)), 0xC000, 0x2000));
    goto L_8C04D1CC;
    L_8C04D06C:;
    (((struct o13C_uint *)(v0_0))->v) = ((unsigned short)((((struct o5C_short *)(v0_0))->v)) + 0x1000);
    (((struct o13A_uchar *)(v0_0))->v) = 0x2;
    goto L_8C04D080;
    L_8C04CDF8:;
    if ((v0_5 != 3)) goto L_8C04CE00;
    (((struct o12C_uint *)(v0_0))->v) = (FUN_8c04b0ae(((((struct o12C_int *)(v0_0))->v)), 0x0, 0x2000));
    if ((((((struct o12C_int *)(v0_0))->v)) == 0)) goto L_8C04D0B8;
    goto L_8C04D1CC;
    L_8C04D0B8:;
    (((struct o128_uchar *)(v0_0))->v) = R11;
    goto L_8C04D1CC;
    L_8C04CE00:;
    if ((v0_5 != 4)) goto L_8C04CE08;
    v0_5 = FUN_8c010550(((*(int *)((v0_4 + 0x0))) - ((((struct o44_int *)(v0_0))->v))), ((*(int *)((v0_4 + 0x4))) - ((((struct o48_int *)(v0_0))->v))));
    v0_7 = FUN_8c04b190((unsigned short)((((struct o5C_short *)(v0_0))->v)), (unsigned short)v0_5);
    *(unsigned int *)(((int)stk + 0)) = v0_7;
    v0_5 = (v0_7);
    v0_6 = (0x80);
    if (((int)v0_7 >= 0)) goto L_8C04D0EC;
    v0_5 = ((v0_5 + 0xF));
    L_8C04D0EC:;
    (((struct o12A_ushort *)(v0_0))->v) = (FUN_8c04b08e(((int)v0_5 >> 4), v0_6));
    if ((((int)((int)((((struct o138_short *)(v0_0))->v)) % (int)0x9)) != 0)) goto L_8C04D17A;
    if (((((int)((int)((((struct o138_short *)(v0_0))->v)) / (int)0x9)) & R11) == 0)) goto L_8C04D160;
    (((struct o13C_uint *)(v0_0))->v) = ((unsigned short)((((struct o5C_short *)(v0_0))->v)) - 4096);
    (((struct o13A_uchar *)(v0_0))->v) = R11;
    L_8C04D174:;
    (((struct o140_uint *)(v0_0))->v) = 0x20000;
    L_8C04D17A:;
    if (((int)((((struct o50_int *)(v0_0))->v)) < 0)) goto L_8C04D19C;
    if (((((((struct o78_short *)(v0_0))->v)) & 34) == 0)) goto L_8C04D19C;
    (((struct o50_uint *)(v0_0))->v) = ((FUN_8c04b050(0x10000)) + 0xFFFE0000);
    L_8C04D19C:;
    if ((((((struct o4C_int *)(v0_0))->v)) != 0)) goto L_8C04D1CC;
    if (((((((struct o78_short *)(v0_0))->v)) & 68) == 0)) goto L_8C04D1BA;
    v0_5 = (((FUN_8c04b050(0x4000)) + 0xC000));
    L_8C04D1C6:;
    (((struct o4C_uint *)(v0_0))->v) = v0_5;
    goto L_8C04D1CC;
    L_8C04D1BA:;
    v0_5 = (((FUN_8c04b050(0x4000)) - 49152));
    goto L_8C04D1C6;
    L_8C04D160:;
    (((struct o13C_uint *)(v0_0))->v) = ((unsigned short)((((struct o5C_short *)(v0_0))->v)) + 0x1000);
    (((struct o13A_uchar *)(v0_0))->v) = 0x2;
    goto L_8C04D174;
    L_8C04CE08:;
    goto L_8C04D1CC;
    L_8C04CE88:;
    v0_5 = FUN_8c010550(((*(int *)((v0_4 + 0x0))) - ((((struct o44_int *)(v0_0))->v))), ((*(int *)((v0_4 + 0x4))) - ((((struct o48_int *)(v0_0))->v))));
    *(unsigned int *)(((int)stk + 0)) = (FUN_8c04b190((unsigned short)((((struct o5C_short *)(v0_0))->v)), (unsigned short)v0_5));
    if ((((*(signed char *)((v0_0 + 0xD4))) & R11) == 0)) goto L_8C04CEE8;
    v0_5 = *(int *)(((int)stk + 0));
    FPUL_ = (v0_5);
    if ((!(1024.0f > _builtin_fabsf((float)v0_5)))) goto L_8C04CEE8;
    (((struct o130_uint *)(v0_0))->v) = (*(int *)((v0_4 + 0x0)));
    (((struct o134_uint *)(v0_0))->v) = (*(int *)((v0_4 + 0x4)));
    (((struct o12A_ushort *)(v0_0))->v) = v0_3;
    (((struct o5C_ushort *)(v0_0))->v) = (((((struct o5C_short *)(v0_0))->v)) + (*(int *)(((int)stk + 0))));
    (((struct o128_uchar *)(v0_0))->v) = 0x2;
    goto L_8C04D1CC;
    L_8C04CEE8:;
    v0_7 = *(int *)(((int)stk + 0));
    v0_5 = (v0_7);
    v0_6 = (0x100);
    if (((int)v0_7 >= 0)) goto L_8C04CEF2;
    v0_5 = ((v0_5 + 0xF));
    L_8C04CEF2:;
    (((struct o12A_ushort *)(v0_0))->v) = (FUN_8c04b08e(((int)v0_5 >> 4), v0_6));
    goto L_8C04D1CC;
    L_8C04CE0C:;
    (((struct o12A_ushort *)(v0_0))->v) = (FUN_8c04b0ae(((((struct o12A_short *)(v0_0))->v)), 0x0, 0x80));
    (((struct o12C_uint *)(v0_0))->v) = (FUN_8c04b0ae(((((struct o12C_int *)(v0_0))->v)), 0x0, 0x4000));
    if ((v0_4 != 0)) goto L_8C04CE38;
    goto L_8C04D1CC;
    L_8C04CE38:;
    (((struct o128_uchar *)(v0_0))->v) = R11;
    v0_5 = (unsigned short)(*(short *)(((FUN_8c01e424((*(short *)((v0_2 + 0x0))))) + 0x8))) == 0xAC;
    if (v0_5) goto L_8C04CE4E;
    goto L_8C04D1CC;
    L_8C04CE4E:;
    (((struct o58_uint *)(v0_0))->v) = 0x800;
    (((struct o128_uchar *)(v0_0))->v) = v0_1;
    goto L_8C04D1CC;
    L_8C04CD0E:;
    if (((*(int *)0x8C4C9B84) == 0)) goto L_8C04CD1A;
    goto L_8C04D5F8;
    L_8C04CD1A:;
    *(unsigned short *)((v0_0 + 0x18)) = ((*(short *)((v0_0 + 0x18))) | 0x300);
    (((struct oD6_ushort *)(v0_0))->v) = 0x300;
    (((struct o138_ushort *)(v0_0))->v) = v0_3;
    (((struct o128_uchar *)(v0_0))->v) = v0_3;
    (((struct o12A_ushort *)(v0_0))->v) = v0_3;
    (((struct o12C_uint *)(v0_0))->v) = v0_3;
    (((struct oF0_ushort *)(v0_0))->v) = 0x3;
    goto L_8C04D5F8;
    L_8C04CCDC:;
    v0_4 = (FUN_8c02b0ce((0xD0 + v0_0), 0x50)) != 0;
    if (v0_4) goto L_8C04CCEE;
    goto L_8C04D5F8;
    L_8C04CCEE:;
    FUN_8c026e9a(0x8C4C99E0, (*(short *)((v0_0 + 0x1E))), ((((struct o6A_short *)(v0_0))->v)));
    FUN_8c02b0b0();
    (((struct oF0_ushort *)(v0_0))->v) = 0x2;
    (((struct oF3_uchar *)(v0_0))->v) = R11;
    goto L_8C04D5F8;
    L_8C04CCA8:;
    v0_4 = (unsigned short)(*(short *)(((FUN_8c01e424((*(short *)((v0_2 + 0x0))))) + 0x8))) != 0xAC;
    if (v0_4) goto L_8C04CCC2;
    (((struct oA8_uchar *)(v0_0))->v) = ((*(signed char *)((v0_0 + 0xA8))) & 0xFB);
    L_8C04CCC2:;
    (((struct o13A_uchar *)(v0_0))->v) = v0_3;
    (((struct o144_ushort *)(v0_0))->v) = v0_3;
    (((struct o146_ushort *)(v0_0))->v) = v0_3;
    *(unsigned short *)((v0_0 + 0x18)) = ((*(short *)((v0_0 + 0x18))) & 0xFFFFFCFF);
    (((struct oF0_ushort *)(v0_0))->v) = R11;
    goto L_8C04D5F8;
    L_8C04CBB0:;
    v0_5 = (0x144);
    if (((int)((((struct o144_short *)(v0_0))->v)) <= 0)) goto L_8C04CBBE;
    *(unsigned short *)((v0_0 + v0_5)) = ((*(short *)((v0_0 + v0_5))) - 1);
    L_8C04CBBE:;
    v0_5 = (0x146);
    if (((int)((((struct o146_short *)(v0_0))->v)) <= 0)) goto L_8C04CBCC;
    *(unsigned short *)((v0_0 + v0_5)) = ((*(short *)((v0_0 + v0_5))) - 1);
    L_8C04CBCC:;
    if ((((unsigned char)(*(signed char *)((v0_0 + 0xF2))) & 2) == 0)) goto L_8C04CC56;
    if ((((((struct o146_short *)(v0_0))->v)) != 0)) goto L_8C04CC50;
    v0_3 = *(short *)(((FUN_8c01e424((*(short *)((v0_2 + 0x0))))) + 0x8));
    v0_5 = *(short *)(((((0xFFFFFF59 + (unsigned short)v0_3) << 1) + ((0xFFFFFF59 + (unsigned short)v0_3) << 2)) + 0x8C05DD94));
    v0_3 = (v0_5);
    if ((v0_5 != 0)) goto L_8C04CC34;
    v0_6 = FUN_8c04b050(0x4);
    v0_7 = (int)_builtin_fabsf((float)v0_6) == 0;
    v0_5 = ((int)_builtin_fabsf((float)v0_6));
    FPUL_ = ((int)_builtin_fabsf((float)v0_6));
    if (v0_7) goto L_8C04CC20;
    if ((v0_5 == 1)) goto L_8C04CC26;
    if ((v0_5 == 2)) goto L_8C04CC2C;
    if (!((v0_5 == 3))) goto L_8C04CC34;
    v0_3 = (0xD0);
    goto L_8C04CC34;
    L_8C04CC34:;
    if (((int)v0_3 < 0)) goto L_8C04CC42;
    FUN_8c05154c(v0_3, 0x2, 0xFFFFFFFF);
    L_8C04CC42:;
    (((struct o146_ushort *)(v0_0))->v) = ((FUN_8c04b050(0x4)) + 0x14);
    L_8C04CC50:;
    (((struct o144_ushort *)(v0_0))->v) = 0x1E;
    goto L_8C04CC56;
    L_8C04CC2C:;
    v0_3 = (0xCE);
    goto L_8C04CC34;
    L_8C04CC26:;
    v0_3 = (0xCD);
    goto L_8C04CC34;
    L_8C04CC20:;
    v0_3 = (0xCC);
    goto L_8C04CC34;
}

int FUN_8c029f74(int a4, int a5, int a6)
{
    int stk[3];

    register int v0_2;
    register int v0_1;
    register int v0_0;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    v0_4 = a4;
    v0_1 = a5;
    v0_0 = a6;
    *(unsigned int *)(((int)stk + 8)) = v0_4;
    *(unsigned int *)(((int)stk + 4)) = 0x8C09EBEC;
    v0_5 = *(short *)(((*(int *)(((int)stk + 8))) + 0x1A));
    v0_2 = (v0_5);
    v0_3 = (0x8C09EBEC);
    if (((unsigned int)v0_5 < (unsigned int)0x1D)) goto L_8C029F8E;
    L_8C02A810:;
    return 0x0;
    L_8C029F8E:;
    switch (((v0_2 << 1))) { case 0: goto L_8C029FDA; case 2: goto L_8C02A032; case 4: goto L_8C02A03A; case 6: goto L_8C02A05C; case 8: goto L_8C02A064; case 10: goto L_8C02A07C; case 12: goto L_8C02A084; case 14: goto L_8C02A0B0; case 16: goto L_8C02A0B8; case 18: goto L_8C02A11C; case 20: goto L_8C02A124; case 22: goto L_8C02A218; case 24: goto L_8C02A270; case 26: goto L_8C02A328; case 28: goto L_8C02A32E; case 30: goto L_8C02A3C6; case 32: goto L_8C02A3CC; case 34: goto L_8C02A3D4; case 36: goto L_8C02A440; case 38: goto L_8C02A546; case 40: goto L_8C02A5A0; case 42: goto L_8C02A5A8; case 44: goto L_8C02A5D8; case 46: goto L_8C02A658; case 48: goto L_8C02A660; case 50: goto L_8C02A668; case 52: goto L_8C02A6DA; case 54: goto L_8C02A718; case 56: goto L_8C02A772; }
    L_8C02A772:;
    FUN_8c0116fc(0x8C4C9C28);
    if ((((((struct o44_int *)((*(int *)(((int)stk + 8)))))->v)) == 0)) goto L_8C02A78C;
    FUN_8c0116fc(0x8C4C9BE8);
    L_8C02A78C:;
    if ((((((struct o48_int *)((*(int *)(((int)stk + 8)))))->v)) == 0)) goto L_8C02A79E;
    FUN_8c0116fc(0x8C4C9C08);
    L_8C02A79E:;
    syFree(((((struct o64_int *)((*(int *)(((int)stk + 8)))))->v)));
    if (((*(signed char *)0x8C4C9C49) == 0)) goto L_8C02A7FA;
    v0_1 = (unsigned short)(*(short *)(((FUN_8c01e424(((((struct o0_short *)0x8C417A0C)->v)))) + 0x8))) != 0xA5;
    if (v0_1) goto L_8C02A7F4;
    (((struct o2_uchar *)0x8C417A0C)->v) = 0xC;
    L_8C02A7FA:;
    FUN_8c0517b4((unsigned char)(*(signed char *)0x8C417A0E), 0xFFFFFFFF);
    v0_0 = *(int *)(((int)stk + 8));
    *(unsigned short *)((v0_0 + 0x18)) = ((*(short *)((v0_0 + 0x18))) | 0x8000);
    goto L_8C02A810;
    L_8C02A7F4:;
    (((struct o2_uchar *)0x8C417A0C)->v) = 0x1;
    goto L_8C02A7FA;
    L_8C02A718:;
    v0_2 = (((int (*)(int, int, int))(FUN_8c02adb4))(((((struct o4C_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0)) == 0;
    if (v0_2) goto L_8C02A728;
    goto L_8C02A810;
    L_8C02A728:;
    v0_2 = (((int (*)(int, int, int))(FUN_8c02adb4))(((((struct o50_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0)) == 0;
    if (v0_2) goto L_8C02A738;
    goto L_8C02A810;
    L_8C02A738:;
    v0_2 = (((int (*)(int, int, int))(FUN_8c02adb4))(((((struct o54_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0)) != 0;
    if (v0_2) goto L_8C02A810;
    v0_2 = (((int (*)(int, int, int))(FUN_8c02adb4))(((((struct o58_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0)) != 0;
    if (v0_2) goto L_8C02A810;
    v0_2 = (((int (*)(int, int, int))(FUN_8c02adb4))(((((struct o5C_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0)) != 0;
    if (v0_2) goto L_8C02A810;
    v0_0 = (((int (*)(int, int, int))(FUN_8c02adb4))(((((struct o60_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0)) != 0;
    if (v0_0) goto L_8C02A810;
    v0_0 = *(int *)(((int)stk + 8));
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C02A810;
    L_8C02A6DA:;
    v0_2 = ((int (*)(int, int, int))(FUN_8c02ae50))(((((struct o4C_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0);
    v0_2 = ((int (*)(int))(FUN_8c02ae50))(((((struct o50_int *)((*(int *)(((int)stk + 8)))))->v)));
    v0_2 = ((int (*)(int))(FUN_8c02ae50))(((((struct o54_int *)((*(int *)(((int)stk + 8)))))->v)));
    v0_2 = ((int (*)(int))(FUN_8c02ae50))(((((struct o58_int *)((*(int *)(((int)stk + 8)))))->v)));
    v0_2 = ((int (*)(int))(FUN_8c02ae50))(((((struct o5C_int *)((*(int *)(((int)stk + 8)))))->v)));
    FUN_8c02b096(((((struct o60_int *)((*(int *)(((int)stk + 8)))))->v)));
    FUN_8c051496(0x29);
    v0_2 = *(int *)(((int)stk + 8));
    *(unsigned short *)((v0_2 + 0x1A)) = ((*(short *)((v0_2 + 0x1A))) + 0x1);
    goto L_8C02A718;
    L_8C02A668:;
    v0_2 = (((int (*)(int, int, int))(FUN_8c02adb4))(((((struct o4C_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0)) == 0;
    if (v0_2) goto L_8C02A678;
    goto L_8C02A810;
    L_8C02A678:;
    v0_2 = (((int (*)(int, int, int))(FUN_8c02adb4))(((((struct o50_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0)) == 0;
    if (v0_2) goto L_8C02A688;
    goto L_8C02A810;
    L_8C02A688:;
    v0_2 = (((int (*)(int, int, int))(FUN_8c02adb4))(((((struct o54_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0)) == 0;
    if (v0_2) goto L_8C02A698;
    goto L_8C02A810;
    L_8C02A698:;
    v0_2 = (((int (*)(int, int, int))(FUN_8c02adb4))(((((struct o58_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0)) == 0;
    if (v0_2) goto L_8C02A6A8;
    goto L_8C02A810;
    L_8C02A6A8:;
    v0_2 = (((int (*)(int, int, int))(FUN_8c02adb4))(((((struct o5C_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0)) == 0;
    if (v0_2) goto L_8C02A6B8;
    goto L_8C02A810;
    L_8C02A6B8:;
    v0_0 = (((int (*)(int, int, int))(FUN_8c02adb4))(((((struct o60_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0)) == 0;
    if (v0_0) goto L_8C02A6C8;
    goto L_8C02A810;
    L_8C02A6C8:;
    *(unsigned short *)(((*(int *)(((int)stk + 8))) + 0x1A)) = 0xB;
    L_8C02A6CE:;
    return 0x1;
    L_8C02A660:;
    v0_2 = *(int *)(((int)stk + 8));
    *(unsigned short *)((v0_2 + 0x1A)) = ((*(short *)((v0_2 + 0x1A))) + 0x1);
    goto L_8C02A668;
    L_8C02A658:;
    v0_2 = (0xB);
    v0_0 = ((*(int *)(((int)stk + 8))));
    L_8C02A65C:;
    *(unsigned short *)((v0_0 + 0x1A)) = v0_2;
    goto L_8C02A6CE;
    L_8C02A5D8:;
    v0_2 = *(int *)(((int)stk + 8));
    v0_3 = (((struct o64_int *)((*(int *)(((int)stk + 8)))))->v);
    v0_4 = (((struct o68_int *)(v0_2))->v);
    (((struct o68_uint *)(v0_2))->v) = (v0_4 + 0x1);
    v0_4 = *(signed char *)((((v0_4 + 0x1) - 1) + v0_3));
    v0_2 = ((unsigned char)v0_4);
    v0_3 = (v0_3);
    if (((unsigned char)v0_4 == 1)) goto L_8C02A608;
    if ((v0_2 == 2)) goto L_8C02A618;
    if ((v0_2 == 3)) goto L_8C02A624;
    if ((v0_2 == 4)) goto L_8C02A630;
    if (!((v0_2 == 5))) goto L_8C02A648;
    v0_3 = *(int *)(((int)stk + 8));
    v0_2 = (((((struct o5C_int *)(v0_3))->v)));
    v0_3 = (v0_3);
    goto L_8C02A644;
    L_8C02A648:;
    v0_0 = ((int (*)(int, int, int))(FUN_8c02ae50))(((((struct o6C_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0);
    v0_0 = *(int *)(((int)stk + 8));
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C02A658;
    L_8C02A644:;
    (((struct o6C_uint *)(v0_3))->v) = v0_2;
    goto L_8C02A648;
    L_8C02A630:;
    v0_3 = *(int *)(((int)stk + 8));
    v0_2 = (((((struct o58_int *)(v0_3))->v)));
    v0_3 = (v0_3);
    goto L_8C02A644;
    L_8C02A624:;
    v0_3 = *(int *)(((int)stk + 8));
    v0_2 = (((((struct o54_int *)(v0_3))->v)));
    v0_3 = (v0_3);
    goto L_8C02A644;
    L_8C02A618:;
    v0_3 = *(int *)(((int)stk + 8));
    v0_2 = (((((struct o50_int *)(v0_3))->v)));
    v0_3 = (v0_3);
    goto L_8C02A644;
    L_8C02A608:;
    v0_2 = *(int *)(((int)stk + 8));
    (((struct o6C_uint *)(v0_2))->v) = ((((struct o4C_int *)(v0_2))->v));
    goto L_8C02A648;
    L_8C02A5A8:;
    if ((((*(int *)(((*(int *)(((int)stk + 4))) + 0xC))) & 12) == 0)) goto L_8C02A5BC;
    *(unsigned short *)(((*(int *)(((int)stk + 8))) + 0x1A)) = 0xB;
    goto L_8C02A6CE;
    L_8C02A5BC:;
    if ((((*(int *)(((*(int *)(((int)stk + 4))) + 0xC))) & 0x402) != 0)) goto L_8C02A5CA;
    goto L_8C02A810;
    L_8C02A5CA:;
    *(unsigned short *)(((0x1A + (*(int *)(((int)stk + 8)))) + 0x0)) = 0x1A;
    goto L_8C02A6CE;
    L_8C02A5A0:;
    v0_0 = *(int *)(((int)stk + 8));
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C02A5A8;
    L_8C02A546:;
    v0_2 = (((int (*)(int, int, int))(FUN_8c02adb4))(((((struct o4C_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0)) == 0;
    if (v0_2) goto L_8C02A556;
    goto L_8C02A810;
    L_8C02A556:;
    v0_2 = (((int (*)(int, int, int))(FUN_8c02adb4))(((((struct o50_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0)) == 0;
    if (v0_2) goto L_8C02A566;
    goto L_8C02A810;
    L_8C02A566:;
    v0_2 = (((int (*)(int, int, int))(FUN_8c02adb4))(((((struct o54_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0)) == 0;
    if (v0_2) goto L_8C02A576;
    goto L_8C02A810;
    L_8C02A576:;
    v0_2 = (((int (*)(int, int, int))(FUN_8c02adb4))(((((struct o58_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0)) == 0;
    if (v0_2) goto L_8C02A586;
    goto L_8C02A810;
    L_8C02A586:;
    v0_0 = (((int (*)(int, int, int))(FUN_8c02adb4))(((((struct o5C_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0)) == 0;
    if (v0_0) goto L_8C02A596;
    goto L_8C02A810;
    L_8C02A596:;
    v0_0 = *(int *)(((int)stk + 8));
    v0_2 = (((*(short *)((v0_0 + 0x1A))) + 0x1));
    v0_0 = (v0_0);
    goto L_8C02A65C;
    L_8C02A440:;
    v0_2 = *(int *)(((int)stk + 8));
    v0_3 = (((struct o64_int *)((*(int *)(((int)stk + 8)))))->v);
    v0_4 = (((struct o68_int *)(v0_2))->v);
    (((struct o68_uint *)(v0_2))->v) = (v0_4 + 0x1);
    v0_4 = *(signed char *)((((v0_4 + 0x1) - 1) + v0_3));
    v0_2 = ((unsigned char)v0_4);
    v0_3 = (v0_3);
    if (((unsigned char)v0_4 == 1)) goto L_8C02A470;
    if ((v0_2 == 2)) goto L_8C02A484;
    if ((v0_2 == 3)) goto L_8C02A4A0;
    if ((v0_2 == 4)) goto L_8C02A4C4;
    if (!((v0_2 == 5))) goto L_8C02A518;
    v0_2 = ((int (*)(int, int, int))(FUN_8c02ae36))(((((struct o4C_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0);
    v0_2 = ((int (*)(int))(FUN_8c02ae36))(((((struct o50_int *)((*(int *)(((int)stk + 8)))))->v)));
    v0_2 = ((int (*)(int))(FUN_8c02ae36))(((((struct o54_int *)((*(int *)(((int)stk + 8)))))->v)));
    v0_2 = ((int (*)(int))(FUN_8c02ae36))(((((struct o58_int *)((*(int *)(((int)stk + 8)))))->v)));
    v0_2 = ((int (*)(int))(FUN_8c02ae1c))(((((struct o5C_int *)((*(int *)(((int)stk + 8)))))->v)));
    goto L_8C02A518;
    L_8C02A518:;
    v0_2 = *(int *)(((int)stk + 8));
    v0_3 = (((struct o64_int *)((*(int *)(((int)stk + 8)))))->v);
    v0_4 = (((struct o68_int *)(v0_2))->v);
    (((struct o68_uint *)(v0_2))->v) = (v0_4 + 0x1);
    FUN_8c02b078(((((struct o60_int *)((*(int *)(((int)stk + 8)))))->v)), (*(signed char *)(((v0_3 + ((v0_4 + 0x1) - 1)) + 0x0))), v0_0);
    FUN_8c051496(0x28);
    v0_2 = *(int *)(((int)stk + 8));
    *(unsigned short *)((v0_2 + 0x1A)) = ((*(short *)((v0_2 + 0x1A))) + 0x1);
    goto L_8C02A546;
    L_8C02A4C4:;
    v0_2 = ((int (*)(int, int, int))(FUN_8c02ae36))(((((struct o4C_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0);
    v0_2 = ((int (*)(int))(FUN_8c02ae36))(((((struct o50_int *)((*(int *)(((int)stk + 8)))))->v)));
    v0_2 = ((int (*)(int))(FUN_8c02ae36))(((((struct o54_int *)((*(int *)(((int)stk + 8)))))->v)));
    v0_2 = ((int (*)(int))(FUN_8c02ae1c))(((((struct o58_int *)((*(int *)(((int)stk + 8)))))->v)));
    L_8C02A4E4:;
    v0_2 = ((int (*)(int, int, int))(FUN_8c02ae36))(((((struct o5C_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0);
    goto L_8C02A518;
    L_8C02A4A0:;
    v0_2 = ((int (*)(int, int, int))(FUN_8c02ae36))(((((struct o4C_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0);
    v0_2 = ((int (*)(int))(FUN_8c02ae36))(((((struct o50_int *)((*(int *)(((int)stk + 8)))))->v)));
    v0_2 = ((int (*)(int))(FUN_8c02ae1c))(((((struct o54_int *)((*(int *)(((int)stk + 8)))))->v)));
    L_8C02A4B8:;
    v0_2 = ((int (*)(int, int, int))(FUN_8c02ae36))(((((struct o58_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0);
    goto L_8C02A4E4;
    L_8C02A484:;
    v0_2 = ((int (*)(int, int, int))(FUN_8c02ae36))(((((struct o4C_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0);
    v0_2 = ((int (*)(int))(FUN_8c02ae1c))(((((struct o50_int *)((*(int *)(((int)stk + 8)))))->v)));
    L_8C02A494:;
    v0_2 = ((int (*)(int, int, int))(FUN_8c02ae36))(((((struct o54_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0);
    goto L_8C02A4B8;
    L_8C02A470:;
    v0_2 = ((int (*)(int, int, int))(FUN_8c02ae1c))(((((struct o4C_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0);
    v0_2 = ((int (*)(int))(FUN_8c02ae36))(((((struct o50_int *)((*(int *)(((int)stk + 8)))))->v)));
    goto L_8C02A494;
    L_8C02A3D4:;
    v0_2 = (((int (*)(int, int, int))(FUN_8c02adb4))(((((struct o4C_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0)) == 0;
    if (v0_2) goto L_8C02A3E4;
    goto L_8C02A810;
    L_8C02A3E4:;
    v0_2 = (((int (*)(int, int, int))(FUN_8c02adb4))(((((struct o50_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0)) == 0;
    if (v0_2) goto L_8C02A3F4;
    goto L_8C02A810;
    L_8C02A3F4:;
    v0_2 = (((int (*)(int, int, int))(FUN_8c02adb4))(((((struct o54_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0)) == 0;
    if (v0_2) goto L_8C02A404;
    goto L_8C02A810;
    L_8C02A404:;
    v0_2 = (((int (*)(int, int, int))(FUN_8c02adb4))(((((struct o58_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0)) == 0;
    if (v0_2) goto L_8C02A414;
    goto L_8C02A810;
    L_8C02A414:;
    v0_2 = (((int (*)(int, int, int))(FUN_8c02adb4))(((((struct o5C_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0)) == 0;
    if (v0_2) goto L_8C02A424;
    goto L_8C02A810;
    L_8C02A424:;
    v0_0 = (((int (*)(int, int, int))(FUN_8c02adb4))(((((struct o60_int *)((*(int *)(((int)stk + 8)))))->v)), v0_1, v0_0)) == 0;
    if (v0_0) goto L_8C02A434;
    goto L_8C02A810;
    L_8C02A434:;
    v0_0 = *(int *)(((int)stk + 8));
    v0_2 = (((*(short *)((v0_0 + 0x1A))) + 0x1));
    v0_0 = (v0_0);
    goto L_8C02A65C;
    L_8C02A3CC:;
    v0_2 = *(int *)(((int)stk + 8));
    *(unsigned short *)((v0_2 + 0x1A)) = ((*(short *)((v0_2 + 0x1A))) + 0x1);
    goto L_8C02A3D4;
    L_8C02A3C6:;
    v0_2 = (0xB);
    v0_0 = ((*(int *)(((int)stk + 8))));
    goto L_8C02A65C;
    L_8C02A32E:;
    v0_2 = *(int *)(((int)stk + 8));
    v0_1 = (((struct o64_int *)((*(int *)(((int)stk + 8)))))->v);
    v0_3 = (((struct o68_int *)(v0_2))->v);
    (((struct o68_uint *)(v0_2))->v) = (v0_3 + 0x1);
    v0_4 = *(signed char *)((((v0_3 + 0x1) - 1) + v0_1));
    v0_2 = ((unsigned char)v0_4);
    v0_3 = (v0_1);
    if (((unsigned char)v0_4 == 1)) goto L_8C02A35E;
    if ((v0_2 == 2)) goto L_8C02A36E;
    if ((v0_2 == 3)) goto L_8C02A37A;
    if ((v0_2 == 4)) goto L_8C02A386;
    if (!((v0_2 == 5))) goto L_8C02A39E;
    v0_1 = *(int *)(((int)stk + 8));
    v0_2 = (((((struct o5C_int *)(v0_1))->v)));
    v0_3 = (v0_1);
    goto L_8C02A39A;
    L_8C02A39E:;
    v0_1 = *(int *)(((int)stk + 8));
    v0_2 = (((struct o64_int *)((*(int *)(((int)stk + 8)))))->v);
    v0_3 = (((struct o68_int *)(v0_1))->v);
    (((struct o68_uint *)(v0_1))->v) = (v0_3 + 0x1);
    FUN_8c02adfe(((((struct o6C_int *)((*(int *)(((int)stk + 8)))))->v)), (*(signed char *)(((v0_2 + ((v0_3 + 0x1) - 1)) + 0x0))), v0_0);
    v0_0 = *(int *)(((int)stk + 8));
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C02A3C6;
    L_8C02A39A:;
    (((struct o6C_uint *)(v0_3))->v) = v0_2;
    goto L_8C02A39E;
    L_8C02A386:;
    v0_1 = *(int *)(((int)stk + 8));
    v0_2 = (((((struct o58_int *)(v0_1))->v)));
    v0_3 = (v0_1);
    goto L_8C02A39A;
    L_8C02A37A:;
    v0_1 = *(int *)(((int)stk + 8));
    v0_2 = (((((struct o54_int *)(v0_1))->v)));
    v0_3 = (v0_1);
    goto L_8C02A39A;
    L_8C02A36E:;
    v0_1 = *(int *)(((int)stk + 8));
    v0_2 = (((((struct o50_int *)(v0_1))->v)));
    v0_3 = (v0_1);
    goto L_8C02A39A;
    L_8C02A35E:;
    v0_1 = *(int *)(((int)stk + 8));
    (((struct o6C_uint *)(v0_1))->v) = ((((struct o4C_int *)(v0_1))->v));
    goto L_8C02A39E;
    L_8C02A328:;
    v0_2 = (0xB);
    v0_0 = ((*(int *)(((int)stk + 8))));
    goto L_8C02A65C;
    L_8C02A270:;
    v0_0 = *(int *)(((int)stk + 8));
    v0_1 = (((struct o64_int *)((*(int *)(((int)stk + 8)))))->v);
    v0_2 = (((struct o68_int *)(v0_0))->v);
    (((struct o68_uint *)(v0_0))->v) = (v0_2 + 0x1);
    v0_0 = *(signed char *)((((v0_2 + 0x1) - 1) + v0_1));
    v0_2 = ((unsigned char)v0_0);
    if (((unsigned char)v0_0 == 1)) goto L_8C02A2A0;
    if ((v0_2 == 2)) goto L_8C02A2B0;
    if ((v0_2 == 3)) goto L_8C02A2BC;
    if ((v0_2 == 4)) goto L_8C02A2C8;
    if (!((v0_2 == 5))) goto L_8C02A2E0;
    v0_0 = *(int *)(((int)stk + 8));
    v0_2 = (((((struct o5C_int *)(v0_0))->v)));
    v0_3 = (v0_0);
    goto L_8C02A2DC;
    L_8C02A2E0:;
    v0_0 = *(int *)(((int)stk + 8));
    v0_1 = (((struct o64_int *)((*(int *)(((int)stk + 8)))))->v);
    v0_2 = (((struct o68_int *)(v0_0))->v);
    (((struct o68_uint *)(v0_0))->v) = (v0_2 + 0x1);
    *(unsigned char *)(((int)stk + 3)) = (*(signed char *)((((v0_2 + 0x1) - 1) + v0_1)));
    v0_1 = *(int *)(((int)stk + 8));
    v0_0 = (((struct o64_int *)((*(int *)(((int)stk + 8)))))->v);
    v0_2 = (((struct o68_int *)(v0_1))->v);
    (((struct o68_uint *)(v0_1))->v) = (v0_2 + 0x1);
    *(unsigned char *)(((int)stk + 2)) = (*(signed char *)((((v0_2 + 0x1) - 1) + v0_0)));
    FUN_8c02adda(((((struct o6C_int *)((*(int *)(((int)stk + 8)))))->v)), (*(signed char *)(((int)stk + 3))), (*(signed char *)(((int)stk + 2))));
    v0_1 = *(int *)(((int)stk + 8));
    *(unsigned short *)((v0_1 + 0x1A)) = ((*(short *)((v0_1 + 0x1A))) + 0x1);
    v0_3 = (v0_0);
    goto L_8C02A328;
    L_8C02A2DC:;
    (((struct o6C_uint *)(v0_3))->v) = v0_2;
    goto L_8C02A2E0;
    L_8C02A2C8:;
    v0_0 = *(int *)(((int)stk + 8));
    v0_2 = (((((struct o58_int *)(v0_0))->v)));
    v0_3 = (v0_0);
    goto L_8C02A2DC;
    L_8C02A2BC:;
    v0_0 = *(int *)(((int)stk + 8));
    v0_2 = (((((struct o54_int *)(v0_0))->v)));
    v0_3 = (v0_0);
    goto L_8C02A2DC;
    L_8C02A2B0:;
    v0_0 = *(int *)(((int)stk + 8));
    v0_2 = (((((struct o50_int *)(v0_0))->v)));
    v0_3 = (v0_0);
    goto L_8C02A2DC;
    L_8C02A2A0:;
    v0_0 = *(int *)(((int)stk + 8));
    (((struct o6C_uint *)(v0_0))->v) = ((((struct o4C_int *)(v0_0))->v));
    goto L_8C02A2E0;
    L_8C02A218:;
    v0_1 = *(int *)(((int)stk + 8));
    v0_0 = (((struct o64_int *)((*(int *)(((int)stk + 8)))))->v);
    v0_2 = (((struct o68_int *)(v0_1))->v);
    (((struct o68_uint *)(v0_1))->v) = (v0_2 + 0x1);
    v0_1 = *(signed char *)((((v0_2 + 0x1) - 1) + v0_0));
    v0_2 = ((unsigned char)v0_1);
    v0_3 = (v0_0);
    if (((unsigned char)v0_1 == 0)) goto L_8C02A24C;
    if ((v0_2 == 1)) goto L_8C02A252;
    if ((v0_2 == 2)) goto L_8C02A258;
    if ((v0_2 == 3)) goto L_8C02A25E;
    if ((v0_2 == 4)) goto L_8C02A264;
    if ((v0_2 == 5)) goto L_8C02A26A;
    goto L_8C02A810;
    L_8C02A26A:;
    v0_2 = (0x18);
    v0_0 = ((*(int *)(((int)stk + 8))));
    goto L_8C02A65C;
    L_8C02A264:;
    v0_2 = (0x16);
    v0_0 = ((*(int *)(((int)stk + 8))));
    goto L_8C02A65C;
    L_8C02A25E:;
    v0_2 = (0x12);
    v0_0 = ((*(int *)(((int)stk + 8))));
    goto L_8C02A65C;
    L_8C02A258:;
    v0_2 = (0xE);
    v0_0 = ((*(int *)(((int)stk + 8))));
    goto L_8C02A65C;
    L_8C02A252:;
    v0_2 = (0xC);
    v0_0 = ((*(int *)(((int)stk + 8))));
    goto L_8C02A65C;
    L_8C02A24C:;
    v0_2 = (0x1A);
    v0_0 = ((*(int *)(((int)stk + 8))));
    goto L_8C02A65C;
    L_8C02A124:;
    *(unsigned char *)(((int)stk + 1)) = 0x1;
    v0_2 = (FUN_8c02ae6a(((*(int *)(((int)stk + 8))) + 0x60))) != 0;
    v0_1 = (0x1);
    if (v0_2) goto L_8C02A138;
    *(unsigned char *)(((int)stk + 1)) = 0x0;
    L_8C02A138:;
    v0_2 = (FUN_8c02a81a(((*(int *)(((int)stk + 8))) + 0x4C), v0_1)) != 0;
    v0_1 = (0x2);
    if (v0_2) goto L_8C02A148;
    *(unsigned char *)(((int)stk + 1)) = 0x0;
    L_8C02A148:;
    v0_2 = (FUN_8c02a81a(((*(int *)(((int)stk + 8))) + 0x50), v0_1)) != 0;
    v0_1 = (0x3);
    if (v0_2) goto L_8C02A158;
    *(unsigned char *)(((int)stk + 1)) = 0x0;
    L_8C02A158:;
    v0_2 = (FUN_8c02a81a(((*(int *)(((int)stk + 8))) + 0x54), v0_1)) != 0;
    v0_1 = (0x4);
    if (v0_2) goto L_8C02A168;
    *(unsigned char *)(((int)stk + 1)) = 0x0;
    L_8C02A168:;
    v0_2 = (FUN_8c02a81a(((*(int *)(((int)stk + 8))) + 0x58), v0_1)) != 0;
    v0_1 = (0x5);
    if (v0_2) goto L_8C02A178;
    *(unsigned char *)(((int)stk + 1)) = 0x0;
    L_8C02A178:;
    v0_1 = (FUN_8c02a81a(((*(int *)(((int)stk + 8))) + 0x5C), v0_1)) != 0;
    if (v0_1) goto L_8C02A186;
    *(unsigned char *)(((int)stk + 1)) = 0x0;
    L_8C02A186:;
    if (((*(signed char *)(((int)stk + 1))) != 0)) goto L_8C02A192;
    v0_2 = (0x1C);
    v0_0 = ((*(int *)(((int)stk + 8))));
    goto L_8C02A65C;
    L_8C02A192:;
    if (((*(signed char *)0x8C4C9C49) == 0)) goto L_8C02A1F4;
    v0_1 = (unsigned char)(*(signed char *)(((FUN_8c01e424(((((struct o0_short *)0x8C417A0C)->v)))) + 0x7))) != 19;
    if (v0_1) goto L_8C02A1B6;
    FUN_8c0517b4(0x15, 0xFFFFFFFF);
    L_8C02A1FE:;
    (((struct o68_uint *)((*(int *)(((int)stk + 8)))))->v) = 0x0;
    v0_0 = *(int *)(((int)stk + 8));
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    return 0x0;
    L_8C02A1B6:;
    v0_1 = (unsigned short)(*(short *)(((FUN_8c01e424(((((struct o0_short *)0x8C417A0C)->v)))) + 0x8))) != 0xA5;
    if (v0_1) goto L_8C02A1CE;
    v0_4 = (0x18);
    v0_1 = (0xFFFFFFFF);
    L_8C02A1F8:;
    FUN_8c0517b4(v0_4, v0_1);
    goto L_8C02A1FE;
    L_8C02A1CE:;
    FUN_8c0517b4(0xE, 0xFFFFFFFF);
    goto L_8C02A1FE;
    L_8C02A1F4:;
    v0_4 = (0x13);
    v0_1 = (0xFFFFFFFF);
    goto L_8C02A1F8;
    L_8C02A11C:;
    v0_1 = *(int *)(((int)stk + 8));
    *(unsigned short *)((v0_1 + 0x1A)) = ((*(short *)((v0_1 + 0x1A))) + 0x1);
    goto L_8C02A124;
    L_8C02A0B8:;
    if ((((((struct o48_int *)((*(int *)(((int)stk + 8)))))->v)) != 0)) goto L_8C02A104;
    (((struct o20_ushort *)0x8C4C9BEC)->v) = 0x0;
    L_8C02A0C8:;
    v0_0 = *(int *)(((int)stk + 8));
    v0_2 = (((*(short *)((v0_0 + 0x1A))) + 0x2));
    v0_0 = (v0_0);
    goto L_8C02A65C;
    L_8C02A104:;
    v0_1 = (FUN_8c013864(((((struct o48_int *)((*(int *)(((int)stk + 8)))))->v)), 0x8C4C9C08)) == 0;
    if (v0_1) goto L_8C02A104;
    v0_1 = *(int *)(((int)stk + 8));
    *(unsigned short *)((v0_1 + 0x1A)) = ((*(short *)((v0_1 + 0x1A))) + 0x1);
    goto L_8C02A11C;
    L_8C02A0B0:;
    v0_1 = *(int *)(((int)stk + 8));
    *(unsigned short *)((v0_1 + 0x1A)) = ((*(short *)((v0_1 + 0x1A))) + 0x1);
    goto L_8C02A0B8;
    L_8C02A084:;
    if ((((((struct o44_int *)((*(int *)(((int)stk + 8)))))->v)) != 0)) goto L_8C02A098;
    (((struct o0_ushort *)0x8C4C9BEC)->v) = 0x0;
    goto L_8C02A0C8;
    L_8C02A098:;
    v0_1 = (FUN_8c013864(((((struct o44_int *)((*(int *)(((int)stk + 8)))))->v)), 0x8C4C9BE8)) == 0;
    if (v0_1) goto L_8C02A098;
    v0_1 = *(int *)(((int)stk + 8));
    *(unsigned short *)((v0_1 + 0x1A)) = ((*(short *)((v0_1 + 0x1A))) + 0x1);
    goto L_8C02A0B0;
    L_8C02A07C:;
    v0_1 = *(int *)(((int)stk + 8));
    *(unsigned short *)((v0_1 + 0x1A)) = ((*(short *)((v0_1 + 0x1A))) + 0x1);
    goto L_8C02A084;
    L_8C02A064:;
    v0_1 = (FUN_8c013864(((((struct o40_int *)((*(int *)(((int)stk + 8)))))->v)), 0x8C4C9C28)) == 0;
    if (v0_1) goto L_8C02A064;
    v0_1 = *(int *)(((int)stk + 8));
    *(unsigned short *)((v0_1 + 0x1A)) = ((*(short *)((v0_1 + 0x1A))) + 0x1);
    goto L_8C02A07C;
    L_8C02A05C:;
    v0_1 = *(int *)(((int)stk + 8));
    *(unsigned short *)((v0_1 + 0x1A)) = ((*(short *)((v0_1 + 0x1A))) + 0x1);
    goto L_8C02A064;
    L_8C02A03A:;
    v0_1 = *(int *)(((int)stk + 8));
    (((struct o64_uint *)(v0_1))->v) = (FUN_8c012fda((*(int *)(((*(int *)(((int)stk + 8))) + 0x3C))), 0x1));
    v0_3 = ((v0_1 + 0x64));
    L_8C02A04A:;
    if ((((((struct o64_int *)((*(int *)(((int)stk + 8)))))->v)) == 0)) goto L_8C02A04A;
    v0_1 = *(int *)(((int)stk + 8));
    *(unsigned short *)((v0_1 + 0x1A)) = ((*(short *)((v0_1 + 0x1A))) + 0x1);
    goto L_8C02A05C;
    L_8C02A032:;
    v0_1 = *(int *)(((int)stk + 8));
    *(unsigned short *)((v0_1 + 0x1A)) = ((*(short *)((v0_1 + 0x1A))) + 0x1);
    goto L_8C02A03A;
    L_8C029FDA:;
    FUN_8c0517e0(0x0);
    FUN_8c051496(0x27);
    if (((*(signed char *)0x8C4C9C49) == 0)) goto L_8C029FF8;
    FUN_8c01e312();
    L_8C02A02A:;
    v0_1 = *(int *)(((int)stk + 8));
    *(unsigned short *)((v0_1 + 0x1A)) = ((*(short *)((v0_1 + 0x1A))) + 0x1);
    goto L_8C02A032;
    L_8C029FF8:;
    if ((((((struct o44_int *)((*(int *)(((int)stk + 8)))))->v)) != 0x8C05A364)) goto L_8C02A010;
    FUN_8c051496(0xA8);
    L_8C02A024:;
    FUN_8c051496(0x73);
    goto L_8C02A02A;
    L_8C02A010:;
    if ((((((struct o44_int *)((*(int *)(((int)stk + 8)))))->v)) != 0x8C05A36F)) goto L_8C02A024;
    FUN_8c051496(0x85);
    goto L_8C02A024;
}

int FUN_8c04f308(int a4)
{
    int stk[32];

    int R11;
    register int v0_0;
    register int v0_6;
    register int v0_2;
    register int v0_1;
    register int v0_4;
    register int v0_5;
    register int v0_3;
    register int FPUL_;
    register int v0_7;
    register float w0_0;
    v0_4 = a4;
    R11 = (0x1);
    v0_2 = ((thunk_FUN_8c0218d6(0x1)));
    v0_1 = (0x0);
    v0_0 = (v0_4);
    v0_3 = (0x2);
    if (((int)(*(signed char *)((v0_4 + 0xF0))) > (int)0x2)) goto L_8C04F342;
    v0_6 = (0xF2);
    if ((((unsigned char)(*(signed char *)((v0_0 + 0xF2))) & R11) == 0)) goto L_8C04F342;
    L_8C04FAAE:;
    return v0_6;
    L_8C04F342:;
    (((struct o78_ushort *)(v0_0))->v) = (FUN_8c04b4fe(v0_0));
    if (((int)(*(signed char *)((v0_0 + 0xF0))) >= (int)0x4)) goto L_8C04F36E;
    FUN_8c0293f2((0xD0 + v0_0));
    if (((int)((((struct o68_short *)(v0_0))->v)) > 0)) goto L_8C04F36E;
    (((struct oF0_ushort *)(v0_0))->v) = 0x4;
    L_8C04F36E:;
    v0_5 = *(signed char *)((v0_0 + 0xF0));
    v0_6 = (v0_5);
    v0_4 = (0x80000);
    if ((v0_5 == 0)) goto L_8C04F398;
    if ((v0_6 == 1)) goto L_8C04F3AA;
    if ((v0_6 == 2)) goto L_8C04F3DA;
    if ((v0_6 == 3)) goto L_8C04F438;
    if ((v0_6 != 4)) goto L_8C04F38C;
    if (((*(signed char *)((v0_0 + 0xF1))) != 0)) goto L_8C04F9A8;
    *(unsigned short *)((v0_0 + 0x18)) = ((*(short *)((v0_0 + 0x18))) & 0xFFFFFDFF);
    FUN_8c052432((v0_0 + 0x44));
    *(unsigned int *)(((int)stk + 16)) = ((((struct o44_int *)(v0_0))->v));
    *(unsigned int *)(((int)stk + 20)) = ((((struct o48_int *)(v0_0))->v));
    FUN_8c02b5b2(0x0, (((int)stk + 4) + 0xC));
    FUN_8c027f78(0x1F4, ((((struct o44_int *)(v0_0))->v)), ((((struct o48_int *)(v0_0))->v)));
    FUN_8c01e3da();
    FUN_8c051496(0x16);
    FUN_8c021620(v0_0);
    (((struct o0_uchar *)0x8C417A1C)->v) = v0_1;
    (((struct oAA_ushort *)(v0_0))->v) = R11;
    (((struct o100_uint *)(v0_0))->v) = v0_1;
    (((struct oF1_uchar *)(v0_0))->v) = R11;
    L_8C04F9A8:;
    (((struct o100_uint *)(v0_0))->v) = (((((struct o100_int *)(v0_0))->v)) + 0x1);
    v0_6 = (0x100);
    if (((int)((((struct o100_int *)(v0_0))->v)) < (int)0x78)) goto L_8C04FA40;
    if (((*(int *)((v0_0 + v0_6))) != 120)) goto L_8C04FA30;
    *(unsigned int *)(((int)stk + 16)) = ((((struct o44_int *)(v0_0))->v));
    *(unsigned int *)(((int)stk + 20)) = ((((struct o48_int *)(v0_0))->v));
    FUN_8c02baca(0x0, (((int)stk + 4) + 0xC));
    FUN_8c052432((v0_0 + 0x44));
    L_8C04FA40:;
    v0_1 = (((struct o100_int *)(v0_0))->v);
    v0_6 = (v0_1);
    if (((int)v0_1 < 0)) goto L_8C04FA4C;
    v0_6 = ((v0_6 & 0x7));
    L_8C04FA56:;
    if ((v0_6 != 0)) goto L_8C04FAAE;
    FUN_8c021708((((int)stk + 4) + 0xC));
    *(unsigned int *)(((int)stk + 16)) = ((FUN_8c04b050(v0_4)) + ((((struct o44_int *)(v0_0))->v)));
    *(unsigned int *)(((int)stk + 20)) = ((FUN_8c04b050(v0_4)) + ((((struct o48_int *)(v0_0))->v)));
    *(unsigned short *)(((int)stk + 28)) = ((FUN_8c04b050(0x20)) + 0x80);
    *(unsigned char *)(((int)stk + 39)) = 0x68;
    FUN_8c02b5d8(0x0, (((int)stk + 4) + 0xC));
    v0_6 = ((FUN_8c022050(0x2000)));
    goto L_8C04FAAE;
    L_8C04FA4C:;
    v0_6 = (((~(((~v0_6) + 0x1) & 0x7)) + 0x1));
    goto L_8C04FA56;
    L_8C04FA30:;
    if ((((((struct o100_int *)(v0_0))->v)) != 0xB4)) goto L_8C04FA40;
    (((struct o1_uchar *)0x8C417A1C)->v) = R11;
    goto L_8C04FA40;
    L_8C04F38C:;
    if ((v0_6 != 5)) goto L_8C04F394;
    *(unsigned short *)((v0_0 + 0x1A)) = v0_3;
    v0_6 = (v0_3);
    goto L_8C04FAAE;
    L_8C04F394:;
    goto L_8C04FAAE;
    L_8C04F438:;
    (((struct o12C_ushort *)(v0_0))->v) = (((((struct o12C_short *)(v0_0))->v)) + 0x1);
    if ((v0_2 != 0)) goto L_8C04F448;
    (((struct o124_uchar *)(v0_0))->v) = v0_1;
    L_8C04F448:;
    v0_7 = *(signed char *)((v0_0 + 0x124));
    v0_6 = (v0_7);
    v0_5 = (0x1000);
    if ((v0_7 == 0)) goto L_8C04F46A;
    if ((v0_6 == 1)) goto L_8C04F47A;
    if ((v0_6 != 2)) goto L_8C04F45E;
    v0_6 = (0xF8);
    v0_3 = (v0_5);
    if ((((((struct oF8_int *)(v0_0))->v)) == 0)) goto L_8C04F6D2;
    *(unsigned int *)(((*(int *)((v0_0 + v0_6))) + (v0_6 - 104))) = R11;
    *(unsigned int *)((v0_0 + ((v0_6 - 104) + 0x68))) = v0_1;
    L_8C04F6D2:;
    (((struct o128_uint *)(v0_0))->v) = (FUN_8c04b0ae(((((struct o128_int *)(v0_0))->v)), 0x0, v0_3));
    if (!((((((struct o128_int *)(v0_0))->v)) == 0))) goto L_8C04F7F6;
    (((struct o100_uint *)(v0_0))->v) = (((((struct o100_int *)(v0_0))->v)) + 0x1);
    v0_6 = (0x100);
    if (((int)((((struct o100_int *)(v0_0))->v)) < (int)0x1E)) goto L_8C04F7F6;
    if ((v0_2 != 0)) goto L_8C04F708;
    (((struct o124_uchar *)(v0_0))->v) = v0_1;
    goto L_8C04F7F6;
    L_8C04F7F6:;
    *(unsigned int *)(((int)stk + 76)) = ((((struct o128_int *)(v0_0))->v));
    *(unsigned int *)(((int)stk + 80)) = v0_1;
    *(unsigned short *)(((int)stk + 88)) = ((((struct o5C_short *)(v0_0))->v));
    FUN_8c04b0d4((((int)stk + 4) + 0x48));
    (((struct o4C_uint *)(v0_0))->v) = (*(int *)(((int)stk + 76)));
    (((struct o50_uint *)(v0_0))->v) = (*(int *)(((int)stk + 80)));
    v0_6 = (0x12E);
    if (((*(signed char *)((v0_0 + 0x12E))) != 0)) goto L_8C04F82E;
    goto L_8C04FAAE;
    L_8C04F82E:;
    FUN_8c02d7f8((((int)stk + 4) + 0x2C));
    *(unsigned char *)(((int)stk + 68)) = (*(signed char *)((v0_0 + 0x1D)));
    (((struct o38_ushort *)(((int)stk + 4)))->v) = (*(short *)((v0_0 + 0x1E)));
    if (((*(signed char *)((v0_0 + 0x12E))) != 1)) goto L_8C04F944;
    *(unsigned int *)(((int)stk + 16)) = ((((struct o44_int *)(v0_0))->v));
    *(unsigned int *)(((int)stk + 20)) = (((((struct o48_int *)(v0_0))->v)) + 0xFFF00000);
    *(unsigned int *)(((int)stk + 44)) = ((((struct o130_int *)(v0_0))->v));
    FUN_8c02cf24(0x0, (((int)stk + 4) + 0xC));
    FUN_8c02c8f6(0x0, ((((struct o44_int *)(v0_0))->v)), ((((struct o48_int *)(v0_0))->v)), 0x3, 0x20);
    *(unsigned short *)(((int)stk + 88)) = v0_1;
    v0_4 = (v0_1);
    v0_5 = (0x18000);
    L_8C04F93C:;
    if (!(((int)v0_4 < (int)((((struct o130_int *)(v0_0))->v))))) goto L_8C04F944;
    v0_3 = FUN_8c04b29a(0x364, 0x0);
    v0_2 = (v0_3);
    if ((v0_3 == 0)) goto L_8C04F944;
    (((struct o98_ushort *)(v0_2))->v) = (*(short *)((v0_0 + 0x1E)));
    (((struct o9A_uchar *)(v0_2))->v) = (*(signed char *)((v0_0 + 0x1D)));
    *(unsigned int *)(((int)stk + 76)) = 0x100000;
    *(unsigned int *)(((int)stk + 80)) = v0_1;
    FUN_8c04b0d4((((int)stk + 4) + 0x48));
    *(unsigned int *)((v0_2 + 0x1C)) = (((((struct o44_int *)(v0_0))->v)) + (*(int *)(((int)stk + 76))));
    *(unsigned int *)((v0_2 + 0x20)) = (((((struct o48_int *)(v0_0))->v)) + (*(int *)(((int)stk + 80))));
    (((struct o34_ushort *)(v0_2))->v) = (*(short *)(((int)stk + 88)));
    (((struct o88_uint *)(v0_2))->v) = 0x8C05DD7C;
    *(unsigned short *)(((int)stk + 88)) = (((((struct o54_short *)(((int)stk + 4)))->v)) + ((int)((int)0x10000 / (int)((((struct o130_int *)(v0_0))->v)))));
    (((struct o90_uint *)(v0_2))->v) = R11;
    (((struct o358_ushort *)(v0_2))->v) = 0x100;
    (((struct o35C_uint *)(v0_2))->v) = v0_5;
    v0_4 = ((v0_4 + 0x1));
    goto L_8C04F93C;
    L_8C04F944:;
    (((struct o12E_uchar *)(v0_0))->v) = v0_1;
    v0_6 = (0x12E);
    goto L_8C04FAAE;
    L_8C04F708:;
    *(unsigned int *)((v0_0 + v0_6)) = v0_1;
    *(unsigned char *)((v0_0 + (v0_6 + 0x24))) = 0x3;
    goto L_8C04F7F6;
    L_8C04F45E:;
    if ((v0_6 != 3)) goto L_8C04F466;
    if ((((((struct o100_int *)(v0_0))->v)) != 0)) goto L_8C04F7E2;
    (((struct o12E_uchar *)(v0_0))->v) = R11;
    (((struct o130_uint *)(v0_0))->v) = 0xA;
    *(unsigned int *)(((int)stk + 4)) = 0xFFE00000;
    *(unsigned int *)(((int)stk + 12)) = 0x9;
    w0_0 = (1835008.0f);
    L_8C04F7DC:;
    if (!(((*(int *)(((int)stk + 12))) != 0))) goto L_8C04F7E2;
    *(unsigned int *)(((int)stk + 8)) = 0x9;
    v0_5 = (0xFFE00000);
    goto L_8C04F7CA;
    L_8C04F7E2:;
    (((struct o100_uint *)(v0_0))->v) = (((((struct o100_int *)(v0_0))->v)) + 0x1);
    if (((int)((((struct o100_int *)(v0_0))->v)) < (int)0x3C)) goto L_8C04F7F6;
    L_8C04F7F2:;
    (((struct o124_uchar *)(v0_0))->v) = R11;
    goto L_8C04F7F6;
    L_8C04F7CA:;
    if (((*(int *)(((int)stk + 8))) != 0)) goto L_8C04F760;
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + v0_4);
    *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) - 1);
    goto L_8C04F7DC;
    L_8C04F760:;
    v0_2 = FUN_8c04b132(v0_5, (*(int *)(((int)stk + 4))));
    FPUL_ = (v0_2);
    if (((float)v0_2 > w0_0)) goto L_8C04F7C2;
    v0_3 = FUN_8c02038e((((((struct o44_int *)(v0_0))->v)) + v0_5), (((((struct o48_int *)(v0_0))->v)) + (*(int *)(((int)stk + 4)))));
    v0_2 = (v0_3);
    if ((v0_3 == 0)) goto L_8C04F7C2;
    if (((*(signed char *)((v0_2 + 0x8))) == (*(signed char *)(((0x1D + v0_0) + 0x0))))) goto L_8C04F7C2;
    if (((int)(*(short *)((v0_2 + 0x6))) <= 0)) goto L_8C04F7C2;
    v0_3 = *(short *)((v0_2 + 0x6));
    (((struct o130_uint *)(v0_0))->v) = (FUN_8c04b07a((((((struct o130_int *)(v0_0))->v)) + ((v0_3 << 2) + v0_3)), 0xB8));
    *(unsigned char *)((v0_2 + 0x8)) = v0_1;
    *(unsigned short *)((v0_2 + 0x4)) = (signed char)v0_1;
    *(unsigned short *)((v0_2 + 0x6)) = (signed char)v0_1;
    L_8C04F7C2:;
    *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) - 1);
    v0_5 = ((v0_5 + v0_4));
    goto L_8C04F7CA;
    L_8C04F466:;
    goto L_8C04F7F6;
    L_8C04F47A:;
    if ((((((struct o128_int *)(v0_0))->v)) != 0)) goto L_8C04F4C6;
    (((struct o100_uint *)(v0_0))->v) = (((FUN_8c04b050(0x4)) + 0x9) * 0x3C);
    (((struct o5C_ushort *)(v0_0))->v) = (FUN_8c010550(((*(int *)((v0_2 + 0x0))) - ((((struct o44_int *)(v0_0))->v))), ((*(int *)((v0_2 + 0x4))) - ((((struct o48_int *)(v0_0))->v)))));
    *(int *)((int)stk + 0) = (0x5C + v0_0);
    (((struct o5C_ushort *)(v0_0))->v) = (((((struct o5C_short *)(v0_0))->v)) + (FUN_8c04b050(v0_5)));
    L_8C04F4C6:;
    if ((((((struct oF8_int *)(v0_0))->v)) != 0)) goto L_8C04F50A;
    v0_6 = FUN_8c04b29a(0x2E4, 0x0);
    v0_4 = (v0_6);
    if ((v0_6 == 0)) goto L_8C04F506;
    (((struct o98_ushort *)(v0_4))->v) = (*(short *)((v0_0 + 0x1E)));
    (((struct o9A_uchar *)(v0_4))->v) = (*(signed char *)((v0_0 + 0x1D)));
    *(unsigned int *)((v0_4 + 0x1C)) = ((((struct o44_int *)(v0_0))->v));
    *(unsigned int *)((v0_4 + 0x20)) = ((((struct o48_int *)(v0_0))->v));
    (((struct o88_uint *)(v0_4))->v) = 0x8C05DE00;
    (((struct o90_uint *)(v0_4))->v) = v0_1;
    (((struct o8C_uint *)(v0_4))->v) = v0_0;
    L_8C04F506:;
    (((struct oF8_uint *)(v0_0))->v) = v0_4;
    L_8C04F50A:;
    (((struct o128_uint *)(v0_0))->v) = (FUN_8c04b0ae(((((struct o128_int *)(v0_0))->v)), 0x30000, v0_5));
    v0_4 = (v0_1);
    if (((int)((((struct o4C_int *)(v0_0))->v)) >= 0)) goto L_8C04F56C;
    if (((((((struct o78_short *)(v0_0))->v)) & 68) != 0)) goto L_8C04F586;
    if (((int)(((*(signed char *)((v0_0 + 0x62))) << 16) + ((((struct oB4_int *)(v0_0))->v))) > 0)) goto L_8C04F588;
    L_8C04F586:;
    v0_4 = (R11);
    L_8C04F588:;
    if (((int)((((struct o50_int *)(v0_0))->v)) >= 0)) goto L_8C04F5AC;
    if (((((((struct o78_short *)(v0_0))->v)) & 17) != 0)) goto L_8C04F5C6;
    if (((int)(((*(signed char *)((v0_0 + 0x60))) << 16) + ((((struct oB8_int *)(v0_0))->v))) > 0)) goto L_8C04F5C8;
    L_8C04F5C6:;
    v0_4 = (v0_3);
    L_8C04F5C8:;
    v0_5 = *(signed char *)((v0_0 + 0x63));
    FPUL_ = (((v0_5 + 0xC0) << 16));
    if (((float)((v0_5 + 0xC0) << 16) > _builtin_fabsf((float)(int)(((((struct oB4_int *)(v0_0))->v)) + 0xFF600000)))) goto L_8C04F5EA;
    v0_4 = (0x3);
    L_8C04F5EA:;
    v0_5 = *(signed char *)((v0_0 + 0x61));
    FPUL_ = (((v0_5 + 0x98) << 16));
    if (((float)((v0_5 + 0x98) << 16) > _builtin_fabsf((float)(int)(((((struct oB8_int *)(v0_0))->v)) + 0xFF880000)))) goto L_8C04F60C;
    v0_4 = (0x4);
    L_8C04F60C:;
    if ((v0_4 == 0)) goto L_8C04F6A4;
    v0_6 = (v0_4);
    v0_5 = (0xFFFF8000);
    if ((v0_4 == 1)) goto L_8C04F628;
    if ((v0_6 == 2)) goto L_8C04F636;
    if ((v0_6 == 3)) goto L_8C04F664;
    if ((v0_6 == 4)) goto L_8C04F664;
    L_8C04F690:;
    *(int *)((int)stk + 0) = (0x5C + v0_0);
    (((struct o5C_ushort *)(v0_0))->v) = (((((struct o5C_short *)(v0_0))->v)) + (FUN_8c04b050(0x2000)));
    L_8C04F6A4:;
    (((struct o100_uint *)(v0_0))->v) = (((((struct o100_int *)(v0_0))->v)) - 1);
    v0_6 = (0x100);
    if (((int)((((struct o100_int *)(v0_0))->v)) <= 0)) goto L_8C04F6B6;
    goto L_8C04F7F6;
    L_8C04F6B6:;
    *(unsigned int *)((v0_0 + v0_6)) = v0_1;
    *(unsigned char *)((v0_0 + (v0_6 + 0x24))) = v0_3;
    goto L_8C04F7F6;
    L_8C04F664:;
    v0_2 = FUN_8c010550(((*(int *)((v0_2 + 0x0))) - ((((struct o44_int *)(v0_0))->v))), ((*(int *)((v0_2 + 0x4))) - ((((struct o48_int *)(v0_0))->v))));
    (((struct o5C_ushort *)(v0_0))->v) = (((((struct o5C_short *)(v0_0))->v)) + (FUN_8c04b190((unsigned short)((((struct o5C_short *)(v0_0))->v)), (unsigned short)v0_2)));
    goto L_8C04F690;
    L_8C04F636:;
    (((struct o5C_ushort *)(v0_0))->v) = (0x8000 - ((unsigned short)((((struct o5C_short *)(v0_0))->v)) + v0_5));
    goto L_8C04F690;
    L_8C04F628:;
    (((struct o5C_ushort *)(v0_0))->v) = (-((unsigned short)((((struct o5C_short *)(v0_0))->v)) + v0_5));
    goto L_8C04F690;
    L_8C04F5AC:;
    if (((((((struct o78_short *)(v0_0))->v)) & 34) != 0)) goto L_8C04F5C6;
    if (((int)(((*(signed char *)((v0_0 + 0x61))) << 16) + ((((struct oB8_int *)(v0_0))->v))) < (int)0xF00000)) goto L_8C04F5C8;
    goto L_8C04F5C6;
    L_8C04F56C:;
    if (((((((struct o78_short *)(v0_0))->v)) & 136) != 0)) goto L_8C04F586;
    if (((int)(((*(signed char *)((v0_0 + 0x63))) << 16) + ((((struct oB4_int *)(v0_0))->v))) < (int)0x1400000)) goto L_8C04F588;
    goto L_8C04F586;
    L_8C04F46A:;
    (((struct o128_uint *)(v0_0))->v) = v0_1;
    if ((v0_2 == 0)) goto L_8C04F476;
    goto L_8C04F7F2;
    L_8C04F476:;
    goto L_8C04F7F6;
    L_8C04F3DA:;
    if (((*(int *)0x8C4C9B84) == 0)) goto L_8C04F3E6;
    goto L_8C04FAAE;
    L_8C04F3E6:;
    *(unsigned short *)((v0_0 + 0x18)) = ((*(short *)((v0_0 + 0x18))) | 0x300);
    (((struct oD6_ushort *)(v0_0))->v) = 0x300;
    (((struct o12C_ushort *)(v0_0))->v) = v0_1;
    (((struct o124_uchar *)(v0_0))->v) = v0_1;
    (((struct o128_uint *)(v0_0))->v) = v0_1;
    (((struct oF0_ushort *)(v0_0))->v) = 0x3;
    v0_6 = (0xF0);
    goto L_8C04FAAE;
    L_8C04F3AA:;
    v0_1 = FUN_8c02b0ce((0xD0 + v0_0), 0x50);
    v0_6 = (v0_1);
    if ((v0_1 != 0)) goto L_8C04F3BC;
    goto L_8C04FAAE;
    L_8C04F3BC:;
    FUN_8c026e9a(0x8C4C99E0, (*(short *)((v0_0 + 0x1E))), ((((struct o6A_short *)(v0_0))->v)));
    FUN_8c02b0b0();
    (((struct oF0_ushort *)(v0_0))->v) = v0_3;
    (((struct oF3_uchar *)(v0_0))->v) = R11;
    v0_6 = (0xF3);
    goto L_8C04FAAE;
    L_8C04F398:;
    (((struct o12E_uchar *)(v0_0))->v) = v0_1;
    *(unsigned short *)((v0_0 + 0x18)) = ((*(short *)((v0_0 + 0x18))) & 0xFFFFFCFF);
    (((struct oF0_ushort *)(v0_0))->v) = R11;
    v0_6 = (0xF0);
    goto L_8C04FAAE;
}

int FUN_8c044552(int a4)
{
    int stk[14];
    register int t197;
    register int t44;
    register int t17;
    register int t30;
    register int t15;
    register int t18;
    register int t28;
    register int t32;
    register int t42;
    register int t46;
    register int t77;
    register int t85;
    register int t92;
    register int t99;
    register int t107;
    register int t113;
    register int t117;
    register int t132;
    register int t138;
    register int t145;
    register int t149;
    register int t153;
    register int t157;
    register int t159;
    register int t168;
    register int t194;
    register int t198;
    register int t244;
    register int t245;
    register int t251;
    register int t255;
    register int t303;
    register int t307;
    register int t335;
    register int t343;
    register int t344;
    register int t358;
    register int t365;
    register int t371;
    register int t372;
    register int t386;
    register int t387;
    register int t16;
    register int t29;
    register int t43;
    register int t242;
    register int t268;
    register int t273;
    register int t285;
    register int t287;
    register int t290;
    register int t297;
    register int t322;
    register int t325;
    register int t327;
    register int t330;
    register int t376;
    int t3;
    register int t380;
    register int t384;
    register int t4;
    int t281;
    register int t282;

    *(unsigned int *)(((int)stk + 52)) = a4;
    *(unsigned int *)(((int)stk + 48)) = (a4 + 0x44);
    *(unsigned int *)(((int)stk + 44)) = (0x1B0 + (*(int *)(((int)stk + 52))));
    if (((int)(*(short *)(((*(int *)(((int)stk + 52))) + 0x1A))) < (int)0x19) && (t3 = *(int *)(((int)stk + 52)), t4 = (((struct o68_short *)(t3))->v), (int)t4 <= 0)) {
        *(unsigned short *)(((*(int *)(((int)stk + 52))) + 0x1A)) = 0x19;
    }
    if ((int)((((struct o68_short *)((*(int *)(((int)stk + 52)))))->v)) > 0) {
        t15 = *(int *)(((int)stk + 52));
        t16 = (((struct o68_short *)(t15))->v);
        t17 = (((struct o6A_short *)(t15))->v);
        t18 = t17;
        if ((int)t17 < 0) {
            t18 = (t17 + 0x3);
        }
        if ((int)t16 < (int)((t18 >> 1) >> 1)) {
            FUN_8c011470(((*(int *)(((int)stk + 52))) + 0x174), 0x8C05D684);
        } else {
            t28 = *(int *)(((int)stk + 52));
            t29 = (((struct o68_short *)(t28))->v);
            t30 = (((struct o6A_short *)(t28))->v);
            t32 = (t30 << 1);
            if ((int)(t30 << 1) < 0) {
                t32 = ((t30 << 1) + 0x3);
            }
            if ((int)t29 < (int)((t32 >> 1) >> 1)) {
                FUN_8c011470(((*(int *)(((int)stk + 52))) + 0x174), 0x8C05D658);
            } else {
                t42 = *(int *)(((int)stk + 52));
                t43 = (((struct o68_short *)(t42))->v);
                t44 = (((struct o6A_short *)(t42))->v);
                t46 = ((t44 << 1) + t44);
                if ((int)((t44 << 1) + t44) < 0) {
                    t46 = (((t44 << 1) + t44) + 0x3);
                }
                if ((int)t43 < (int)((t46 >> 1) >> 1)) {
                    FUN_8c011470(((*(int *)(((int)stk + 52))) + 0x174), 0x8C05D62C);
                }
            }
        }
    }
    t77 = *(short *)(((*(int *)(((int)stk + 52))) + 0x1A));
    if ((unsigned int)t77 >= (unsigned int)0x1C) {
        return 0x0;
    }
    t197 = 0;
    switch ((t77 << 1)) {
        case 0:
        {
            FUN_8c011470(((*(int *)(((int)stk + 52))) + 0x160), 0x8C05D5F4);
            FUN_8c011470(((*(int *)(((int)stk + 52))) + 0x174), 0x8C05D5FC);
            FUN_8c011470(((*(int *)(((int)stk + 52))) + 0x188), 0x8C05D6B0);
            t85 = *(int *)(((int)stk + 52));
            *(unsigned short *)((t85 + 0x1A)) = ((*(short *)((t85 + 0x1A))) + 0x1);
            (((struct oAC_ushort *)((*(int *)(((int)stk + 52)))))->v) = 0x0;
            FUN_8c052432((*(int *)(((int)stk + 48))));
            (((struct oBE_uchar *)((*(int *)(((int)stk + 52)))))->v) = 0x0;
            (((struct oBF_uchar *)((*(int *)(((int)stk + 52)))))->v) = 0x0;
            t92 = *(int *)(((int)stk + 52));
            *(unsigned short *)((t92 + 0x1A)) = ((*(short *)((t92 + 0x1A))) + 0x1);
            t197 = 13;
        }
            break;
        case 2:
        {
            (((struct oAC_ushort *)((*(int *)(((int)stk + 52)))))->v) = 0x0;
            FUN_8c052432((*(int *)(((int)stk + 48))));
            (((struct oBE_uchar *)((*(int *)(((int)stk + 52)))))->v) = 0x0;
            (((struct oBF_uchar *)((*(int *)(((int)stk + 52)))))->v) = 0x0;
            t99 = *(int *)(((int)stk + 52));
            *(unsigned short *)((t99 + 0x1A)) = ((*(short *)((t99 + 0x1A))) + 0x1);
            t197 = 13;
        }
            break;
        case 4:
        {
            t197 = 13;
        }
            break;
        case 6:
        {
            FUN_8c026e9a(0x8C4C99E0, (*(short *)(((*(int *)(((int)stk + 52))) + 0x1E))), ((((struct o6A_short *)((*(int *)(((int)stk + 52)))))->v)));
            FUN_8c02b0b0();
            t107 = *(int *)(((int)stk + 52));
            *(unsigned short *)((t107 + 0x1A)) = ((*(short *)((t107 + 0x1A))) + 0x1);
            t197 = 6;
        }
            break;
        case 8:
        {
            t197 = 6;
        }
            break;
        case 10:
        {
            FUN_8c052432((*(int *)(((int)stk + 48))));
            (((struct oBE_uchar *)((*(int *)(((int)stk + 52)))))->v) = 0x1;
            (((struct oBF_uchar *)((*(int *)(((int)stk + 52)))))->v) = 0x1;
            t113 = *(int *)(((int)stk + 52));
            *(unsigned short *)((t113 + 0x1A)) = ((*(short *)((t113 + 0x1A))) + 0x1);
            t197 = 5;
        }
            break;
        case 12:
        {
            t197 = 5;
        }
            break;
        case 14:
        {
            FUN_8c052432((*(int *)(((int)stk + 48))));
            t117 = *(int *)(((int)stk + 52));
            *(unsigned short *)((t117 + 0x1A)) = ((*(short *)((t117 + 0x1A))) + 0x1);
            t197 = 4;
        }
            break;
        case 16:
        {
            t197 = 4;
        }
            break;
        case 18:
        {
            FUN_8c052432((*(int *)(((int)stk + 48))));
            (((struct oB2_ushort *)((*(int *)(((int)stk + 52)))))->v) = 0x0;
            if ((int)(short)((*(short *)(((*(int *)(((int)stk + 44))) + 0xE))) - (*(short *)(((*(int *)(((int)stk + 48))) + 0x18)))) >= 0) {
                (((struct oB0_uchar *)((*(int *)(((int)stk + 52)))))->v) = 0x1;
            } else {
                (((struct oB0_uchar *)((*(int *)(((int)stk + 52)))))->v) = 0xFFFFFFFF;
            }
            t132 = *(int *)(((int)stk + 52));
            *(unsigned short *)((t132 + 0x1A)) = ((*(short *)((t132 + 0x1A))) + 0x1);
            t197 = 2;
        }
            break;
        case 20:
        {
            t197 = 2;
        }
            break;
        case 22:
        {
            FUN_8c052432((*(int *)(((int)stk + 48))));
            (((struct oBE_uchar *)((*(int *)(((int)stk + 52)))))->v) = 0x1;
            (((struct oBF_uchar *)((*(int *)(((int)stk + 52)))))->v) = 0x1;
            t138 = *(int *)(((int)stk + 52));
            *(unsigned short *)((t138 + 0x1A)) = ((*(short *)((t138 + 0x1A))) + 0x1);
            t197 = 3;
        }
            break;
        case 24:
        {
            t197 = 3;
        }
            break;
        case 26:
        {
            FUN_8c052432((*(int *)(((int)stk + 48))));
            (((struct oBE_uchar *)((*(int *)(((int)stk + 52)))))->v) = 0x0;
            (((struct oBF_uchar *)((*(int *)(((int)stk + 52)))))->v) = 0x0;
            (((struct oB4_uint *)((*(int *)(((int)stk + 52)))))->v) = 0x0;
            t145 = *(int *)(((int)stk + 52));
            *(unsigned short *)((t145 + 0x1A)) = ((*(short *)((t145 + 0x1A))) + 0x1);
            t197 = 9;
        }
            break;
        case 28:
        {
            t197 = 9;
        }
            break;
        case 30:
        {
            FUN_8c011470(((*(int *)(((int)stk + 52))) + 0x188), 0x8C05D6B4);
            t149 = *(int *)(((int)stk + 52));
            *(unsigned short *)((t149 + 0x1A)) = ((*(short *)((t149 + 0x1A))) + 0x1);
            t197 = 11;
        }
            break;
        case 32:
        {
            t197 = 11;
        }
            break;
        case 34:
        {
            (((struct oB4_uint *)((*(int *)(((int)stk + 52)))))->v) = 0xC0000;
            (((struct oA8_ushort *)((*(int *)(((int)stk + 52)))))->v) = 0x40;
            t153 = *(int *)(((int)stk + 52));
            *(unsigned short *)((t153 + 0x1A)) = ((*(short *)((t153 + 0x1A))) + 0x1);
            t197 = 7;
        }
            break;
        case 36:
        {
            t197 = 7;
        }
            break;
        case 38:
        {
            FUN_8c011470(((*(int *)(((int)stk + 52))) + 0x188), 0x8C05D6C8);
            t157 = *(int *)(((int)stk + 52));
            *(unsigned short *)((t157 + 0x1A)) = ((*(short *)((t157 + 0x1A))) + 0x1);
            t197 = 12;
        }
            break;
        case 40:
        {
            t197 = 12;
        }
            break;
        case 42:
        {
            t159 = *(int *)(((int)stk + 52));
            *(unsigned short *)((t159 + 0x1A)) = ((*(short *)((t159 + 0x1A))) + 0x1);
            t197 = 8;
        }
            break;
        case 44:
        {
            t197 = 8;
        }
            break;
        case 46:
        {
            FUN_8c052432((*(int *)(((int)stk + 48))));
            (((struct oBE_uchar *)((*(int *)(((int)stk + 52)))))->v) = 0x0;
            (((struct oBF_uchar *)((*(int *)(((int)stk + 52)))))->v) = 0x0;
            FUN_8c0452a2((*(int *)(((int)stk + 52))));
            (((struct oA8_ushort *)((*(int *)(((int)stk + 52)))))->v) = 0x40;
            t168 = *(int *)(((int)stk + 52));
            *(unsigned short *)((t168 + 0x1A)) = ((*(short *)((t168 + 0x1A))) + 0x1);
            t197 = 10;
        }
            break;
        case 48:
        {
            t197 = 10;
        }
            break;
        case 50:
        {
            FUN_8c052432((*(int *)(((int)stk + 48))));
            FUN_8c011470(((*(int *)(((int)stk + 52))) + 0x160), 0x8C05D5F8);
            FUN_8c01148c(((*(int *)(((int)stk + 52))) + 0x174));
            FUN_8c01148c(((*(int *)(((int)stk + 52))) + 0x188));
            FUN_8c01148c(((*(int *)(((int)stk + 52))) + 0x19C));
            (((struct oBE_uchar *)((*(int *)(((int)stk + 52)))))->v) = 0x0;
            (((struct oBF_uchar *)((*(int *)(((int)stk + 52)))))->v) = 0x0;
            FUN_8c027f78(0x3E8, (*(int *)(((*(int *)(((int)stk + 48))) + 0x0))), (*(int *)(((*(int *)(((int)stk + 48))) + 0x4))));
            FUN_8c01e3da();
            FUN_8c051496(0x16);
            (((struct o0_uchar *)0x8C417A1C)->v) = 0x0;
            FUN_8c021620((*(int *)(((int)stk + 52))));
            FUN_8c0452c0((*(int *)(((int)stk + 52))));
            (((struct oA8_ushort *)((*(int *)(((int)stk + 52)))))->v) = 0x0;
            t194 = *(int *)(((int)stk + 52));
            *(unsigned short *)((t194 + 0x1A)) = ((*(short *)((t194 + 0x1A))) + 0x1);
            t197 = 1;
        }
            break;
        case 52:
        {
            t197 = 1;
        }
            break;
        default:
        {
            return 0x0;
        }
    }
    if (t197 == 1) {
        t198 = *(int *)(((int)stk + 52));
        (((struct oA8_ushort *)(t198))->v) = (((((struct oA8_short *)(t198))->v)) + 0x1);
        if (((((struct oA8_short *)((*(int *)(((int)stk + 52)))))->v)) == 0x80) {
            *(unsigned int *)(((int)stk + 0)) = (*(int *)(((*(int *)(((int)stk + 48))) + 0x0)));
            *(unsigned int *)(((int)stk + 4)) = (*(int *)(((*(int *)(((int)stk + 48))) + 0x4)));
            FUN_8c02baca(0x0, ((int)stk + 0));
        } else {
            if (((((struct oA8_short *)((*(int *)(((int)stk + 52)))))->v)) == 0xC0) {
                (((struct o1_uchar *)0x8C417A1C)->v) = 0x1;
            }
        }
        if ((((((struct oA8_short *)((*(int *)(((int)stk + 52)))))->v)) & 3) == 0) {
            FUN_8c021708(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (((((FUN_8c010920()) & 0x3F) - 32) << 16) + (*(int *)(((*(int *)(((int)stk + 48))) + 0x0))));
            *(unsigned int *)(((int)stk + 4)) = (((((FUN_8c010920()) & 0x3F) - 32) << 16) + (*(int *)(((*(int *)(((int)stk + 48))) + 0x4))));
            *(unsigned short *)(((int)stk + 12)) = 0x100;
            *(unsigned char *)(((int)stk + 23)) = 0x68;
            FUN_8c02b5d8(0x0, ((int)stk + 0));
            FUN_8c022050(0x2000);
        }
        return 0x0;
    }
    if (t197 == 2) {
        if (((*(signed char *)(((*(int *)(((int)stk + 44))) + 0x4))) & 1) == 0) {
            *(unsigned short *)(((*(int *)(((int)stk + 52))) + 0x1A)) = 0x5;
            return 0x1;
        }
        t242 = FUN_8c044fb8((*(int *)(((int)stk + 52))));
        if (t242 != 0) {
            *(unsigned short *)(((*(int *)(((int)stk + 52))) + 0x1A)) = 0xB;
            return 0x1;
        }
        t244 = *(int *)(((int)stk + 52));
        t245 = (((struct oB2_short *)(t244))->v);
        (((struct oB2_ushort *)(t244))->v) = (t245 + 0x1);
        if ((int)(short)(t245 + 0x1) >= (int)0x40) {
            *(unsigned short *)(((*(int *)(((int)stk + 52))) + 0x1A)) = 0xD;
            return 0x1;
        }
        if ((int)(*(signed char *)(((*(int *)(((int)stk + 52))) + 0xB0))) > 0) {
            t251 = *(int *)(((int)stk + 48));
            *(unsigned short *)((t251 + 0x18)) = ((*(short *)((t251 + 0x18))) + 0x100);
            (((struct oBE_uchar *)((*(int *)(((int)stk + 52)))))->v) = 0x0;
            (((struct oBF_uchar *)((*(int *)(((int)stk + 52)))))->v) = 0x1;
        } else {
            t255 = *(int *)(((int)stk + 48));
            *(unsigned short *)((t255 + 0x18)) = ((*(short *)((t255 + 0x18))) - 0x100);
            (((struct oBE_uchar *)((*(int *)(((int)stk + 52)))))->v) = 0x1;
            (((struct oBF_uchar *)((*(int *)(((int)stk + 52)))))->v) = 0x0;
        }
        return 0x0;
    }
    if (t197 == 3) {
        if (((*(signed char *)(((*(int *)(((int)stk + 44))) + 0x4))) & 1) == 0) {
            *(unsigned short *)(((*(int *)(((int)stk + 52))) + 0x1A)) = 0x5;
            return 0x1;
        }
        t268 = FUN_8c044fb8((*(int *)(((int)stk + 52))));
        if (t268 == 0) {
            *(unsigned short *)(((*(int *)(((int)stk + 52))) + 0x1A)) = 0x9;
            return 0x1;
        }
        t273 = FUN_8c05250a((*(int *)(((int)stk + 48))), ((((struct o78_short *)((*(int *)(((int)stk + 52)))))->v)));
        if (t273 != 0) {
            *(unsigned short *)(((*(int *)(((int)stk + 52))) + 0x1A)) = 0x7;
            return 0x1;
        }
        if (((*(signed char *)(((*(int *)(((int)stk + 52))) + 0xBC))) != 0) && (t281 = *(int *)(((int)stk + 52)), t282 = *(signed char *)((t281 + 0xBD)), t282 != 0)) {
            *(unsigned short *)(((*(int *)(((int)stk + 52))) + 0x1A)) = 0x17;
            return 0x1;
        }
        t285 = *(int *)(((int)stk + 48));
        t287 = FUN_8c0104d2((*(short *)(((*(int *)(((int)stk + 48))) + 0x18))));
        *(unsigned int *)(((t285 + 0x8) + 0x0)) = (FUN_8c0106c6(t287, 0x10000));
        t290 = *(int *)(((int)stk + 48));
        t386 = (FUN_8c0104b2((*(short *)(((*(int *)(((int)stk + 48))) + 0x18)))));
        t387 = (t290 + 0xC);
    }
    if (t197 == 4) {
        t297 = FUN_8c05250a((*(int *)(((int)stk + 48))), ((((struct o78_short *)((*(int *)(((int)stk + 52)))))->v)));
        if (t297 == 0) {
            *(unsigned short *)(((*(int *)(((int)stk + 52))) + 0x1A)) = 0x5;
            return 0x1;
        }
        if ((int)(*(signed char *)(((*(int *)(((int)stk + 52))) + 0xB0))) > 0) {
            t303 = *(int *)(((int)stk + 48));
            *(unsigned short *)((t303 + 0x18)) = ((*(short *)((t303 + 0x18))) + 0x100);
            (((struct oBE_uchar *)((*(int *)(((int)stk + 52)))))->v) = 0x0;
            (((struct oBF_uchar *)((*(int *)(((int)stk + 52)))))->v) = 0x1;
        } else {
            t307 = *(int *)(((int)stk + 48));
            *(unsigned short *)((t307 + 0x18)) = ((*(short *)((t307 + 0x18))) - 0x100);
            (((struct oBE_uchar *)((*(int *)(((int)stk + 52)))))->v) = 0x1;
            (((struct oBF_uchar *)((*(int *)(((int)stk + 52)))))->v) = 0x0;
        }
        return 0x0;
    }
    if (t197 == 5) {
        if (((*(signed char *)(((*(int *)(((int)stk + 44))) + 0x4))) & 1) != 0) {
            *(unsigned short *)(((*(int *)(((int)stk + 52))) + 0x1A)) = 0x9;
            return 0x1;
        }
        t322 = FUN_8c05250a((*(int *)(((int)stk + 48))), ((((struct o78_short *)((*(int *)(((int)stk + 52)))))->v)));
        if (t322 != 0) {
            *(unsigned short *)(((*(int *)(((int)stk + 52))) + 0x1A)) = 0x7;
            return 0x1;
        }
        t325 = *(int *)(((int)stk + 48));
        t327 = FUN_8c0104d2((*(short *)(((*(int *)(((int)stk + 48))) + 0x18))));
        *(unsigned int *)(((t325 + 0x8) + 0x0)) = (FUN_8c0106c6(t327, 0x10000));
        t330 = *(int *)(((int)stk + 48));
        t386 = (FUN_8c0104b2((*(short *)(((*(int *)(((int)stk + 48))) + 0x18)))));
        t387 = (t330 + 0xC);
    }
    if (t197 == 6) {
        if ((*(int *)0x8C4C9B84) != 0) {
            return 0x0;
        }
        t335 = *(int *)(((int)stk + 52));
        *(unsigned short *)((t335 + 0x18)) = ((*(short *)((t335 + 0x18))) | 0x300);
        (((struct oAC_ushort *)((*(int *)(((int)stk + 52)))))->v) = 0x1;
        FUN_8c011470(((*(int *)(((int)stk + 52))) + 0x19C), 0x8C05D6E0);
        FUN_8c011470(((*(int *)(((int)stk + 52))) + 0x174), 0x8C05D600);
        *(unsigned short *)(((*(int *)(((int)stk + 52))) + 0x1A)) = 0x5;
        return 0x1;
    }
    if (t197 == 7) {
        t343 = *(int *)(((int)stk + 52));
        t344 = (((struct oA8_short *)(t343))->v);
        (((struct oA8_ushort *)(t343))->v) = (t344 - 1);
        if ((int)(short)((t344 - 1) + 0x1) <= 0) {
            *(unsigned short *)(((*(int *)(((int)stk + 52))) + 0x1A)) = 0x13;
            return 0x1;
        }
        if (((((struct oA8_short *)((*(int *)(((int)stk + 52)))))->v)) != 32) {
        } else {
            FUN_8c045018((*(int *)(((int)stk + 52))));
        }
        return 0x0;
    }
    if (t197 == 8) {
        t358 = *(int *)(((int)stk + 52));
        (((struct oB4_uint *)(t358))->v) = (((((struct oB4_int *)(t358))->v)) - 0x10000);
        if ((int)((((struct oB4_int *)((*(int *)(((int)stk + 52)))))->v)) > 0) {
            return 0x0;
        }
        (((struct oB4_uint *)((*(int *)(((int)stk + 52)))))->v) = 0x0;
        *(unsigned short *)(((*(int *)(((int)stk + 52))) + 0x1A)) = 0x9;
        return 0x1;
    }
    if (t197 == 9) {
        t365 = *(int *)(((int)stk + 52));
        (((struct oB4_uint *)(t365))->v) = (((((struct oB4_int *)(t365))->v)) + 0x10000);
        if ((int)((((struct oB4_int *)((*(int *)(((int)stk + 52)))))->v)) < (int)0xC0000) {
            return 0x0;
        }
        *(unsigned short *)(((*(int *)(((int)stk + 52))) + 0x1A)) = 0xF;
        return 0x1;
    }
    if (t197 == 10) {
        t371 = *(int *)(((int)stk + 52));
        t372 = (((struct oA8_short *)(t371))->v);
        (((struct oA8_ushort *)(t371))->v) = (t372 - 1);
        if ((int)(short)((t372 - 1) + 0x1) > 0) {
            return 0x0;
        }
        *(unsigned short *)(((*(int *)(((int)stk + 52))) + 0x1A)) = 0xB;
        return 0x1;
    }
    if (t197 == 11) {
        t376 = FUN_8c011574(((*(int *)(((int)stk + 52))) + 0x188));
        if (t376 == 0) {
            return 0x0;
        }
        *(unsigned short *)(((*(int *)(((int)stk + 52))) + 0x1A)) = 0x11;
        return 0x1;
    }
    if (t197 == 12) {
        t380 = FUN_8c011574(((*(int *)(((int)stk + 52))) + 0x188));
        if (t380 == 0) {
            return 0x0;
        }
        *(unsigned short *)(((*(int *)(((int)stk + 52))) + 0x1A)) = 0x15;
        return 0x1;
    }
    if (t197 == 13) {
        t384 = FUN_8c02b0ce((*(int *)(((int)stk + 44))), 0x70);
        if (t384 == 0) {
            return 0x0;
        }
        *(unsigned short *)(((*(int *)(((int)stk + 52))) + 0x1A)) = 0x3;
        return 0x1;
    }
    *(unsigned int *)((t387 + 0x0)) = (FUN_8c0106c6(t386, 0x10000));
    return 0x0;
}
