/* Straight-line functions with calls and guards (batch gen_fe): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o38_short { char p[0x38]; short v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o3B_uchar { char p[0x3B]; unsigned char v; };
struct o3E_uchar { char p[0x3E]; unsigned char v; };
struct o3F_uchar { char p[0x3F]; unsigned char v; };
struct o40_uchar { char p[0x40]; unsigned char v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o5C_uchar { char p[0x5C]; unsigned char v; };
struct o5D_uchar { char p[0x5D]; unsigned char v; };
struct o5E_uchar { char p[0x5E]; unsigned char v; };
struct o60_short { char p[0x60]; short v; };
struct o60_ushort { char p[0x60]; unsigned short v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o72_ushort { char p[0x72]; unsigned short v; };
struct o74_ushort { char p[0x74]; unsigned short v; };
struct o78_short { char p[0x78]; short v; };
struct o78_ushort { char p[0x78]; unsigned short v; };
struct oA8_short { char p[0xA8]; short v; };
struct oA8_ushort { char p[0xA8]; unsigned short v; };
struct oAA_short { char p[0xAA]; short v; };
struct oAA_ushort { char p[0xAA]; unsigned short v; };
struct oAE_short { char p[0xAE]; short v; };
struct oAE_ushort { char p[0xAE]; unsigned short v; };
int FUN_8c010920(void);
int FUN_8c0113de(int, int);
int FUN_8c011470(int, int);
int FUN_8c011482(int, int);
int FUN_8c01148c(int);
int FUN_8c011898(void);
int FUN_8c0118b8(void);
int FUN_8c0118d8(void);
int FUN_8c0118f6(void);
int FUN_8c011970(int, int, int, int, int, int);
int FUN_8c011a08(int);
float FUN_8c0120d2(int);
int FUN_8c012ecc(void);
extern int FUN_8c012ee6();
int FUN_8c012f0c(int, int);
extern int FUN_8c012f58();
extern int FUN_8c012f7a();
int FUN_8c01b9ba(int, int, int);
int FUN_8c02038e(int, int);
int FUN_8c0215f0(int);
int FUN_8c021708(int);
int FUN_8c029826(int, int, int, int);
int FUN_8c02b5d8(int, int);
int FUN_8c02b84c(int, int);
int FUN_8c033c54(int, int);
int FUN_8c051496(int);
int FUN_8c05154c(int, int, int);
extern int FUN_8c0517b4();
int FUN_8c0517e0(int);
int FUN_8c051c40(void);
int FUN_8c0521a2(int);
int FUN_8c0521f2(int, int);
int FUN_8c052218(int);
int FUN_8c052270(void);
int FUN_8c052432(int);
int FUN_8c05243e(int);
int FUN_8c067894(int);
int FUN_8c069d10(int, int, int, float);
int FUN_8c06a8e4(void);
int FUN_8c06a914(void);
void FUN_8c011b76(int a4, int a5, int a6);
int FUN_8c01b61c(void);
int FUN_8c0322a0(int a4, int a5, int a6, int a7);
int FUN_8c01a808(int a4, int a5);
int FUN_8c02a978(int a4);
int FUN_8c0347aa(int a4, int a5);

void FUN_8c011b76(int a4, int a5, int a6)
{
    int stk[17];
    register int t1;
    register int t45;
    register int t46;
    register int t51;
    register int t57;
    register float t26;
    register int t48;
    register int t47;
    register int t50;
    register int t54;
    register int t53;
    register int t56;
    register int t62;
    register int t66;
    register int t70;
    register int t74;
    register int t101;
    register int t105;
    register int t130;
    register int t134;
    register int t160;
    register int t164;
    register int t24;
    register int t77;
    register int t80;
    register int t83;
    register int t112;
    register int t137;
    register int t142;
    register int t169;
    register int t172;
    register int t60;
    register int t64;
    register int t97;
    register int t98;
    register int t126;
    register int t127;
    register int t156;
    register int t157;
    int t85;
    int t114;
    int t144;
    int t174;

    if ((*(int *)0x8C09EC5C) == 0) {
    } else {
        t1 = *(short *)((a4 + 0x2));
        *(unsigned int *)(((int)stk + 0)) = (unsigned short)t1;
        if ((int)(unsigned short)t1 < 0) {
        } else {
            if ((int)(*(int *)(((int)stk + 0))) >= (int)(unsigned short)(*(short *)(((*(int *)((a4 + 0x14))) + 0x4)))) {
            } else {
                if ((*(short *)((((*(int *)(((*(int *)((a4 + 0x14))) + 0xC))) + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x0))) == 0) {
                } else {
                    *(float *)(((int)stk + 36)) = (float)(short)((unsigned int)(*(int *)((a4 + 0xC))) >> 16);
                    *(float *)(((int)stk + 40)) = (float)(short)((unsigned int)(*(int *)((a4 + 0x10))) >> 16);
                    *(float *)(((int)stk + 44)) = -1.0f;
                    *(float *)(((int)stk + 48)) = ((float)(unsigned short)(*(short *)((a4 + 0x6))) / 256.0f);
                    *(float *)(((int)stk + 52)) = ((float)(unsigned short)(*(short *)((a4 + 0x8))) / 256.0f);
                    *(unsigned int *)(((int)stk + 56)) = (unsigned short)(*(short *)((a4 + 0x4)));
                    *(unsigned int *)(((int)stk + 60)) = ((*(int *)((a4 + 0x14))) + 0x10);
                    t24 = *(int *)(((*(int *)((a4 + 0x14))) + 0xC));
                    *(unsigned int *)(((int)stk + 64)) = t24;
                    { struct mvb20 { char b[20]; }; *(struct mvb20 *)((((int)stk + 0) + 0x10)) = *(struct mvb20 *)((t24 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2))); }
                    t26 = FUN_8c0120d2((unsigned char)(*(signed char *)((a4 + 0x1))));
                    *(unsigned int *)(((int)stk + 4)) = 0x20;
                    if (((unsigned char)(*(signed char *)((a4 + 0x0))) & 16) != 0) {
                        FUN_8c0118b8();
                    } else {
                        FUN_8c011898();
                    }
                    if (((unsigned char)(*(signed char *)((a4 + 0x0))) & 32) != 0) {
                        *(unsigned int *)(((int)stk + 4)) = 0x22;
                        FUN_8c067894((a4 + 0x18));
                    }
                    if (((unsigned char)(*(signed char *)((a4 + 0x0))) & 128) != 0) {
                        FUN_8c0118f6();
                    } else {
                        FUN_8c0118d8();
                    }
                    if (((unsigned char)(*(signed char *)((a4 + 0x0))) & 64) != 0) {
                        FUN_8c06a914();
                    }
                    t45 = *(short *)(((((int)stk + 0) + 0x10) + 0x2));
                    t46 = *(short *)(((((int)stk + 0) + 0x10) + 0x0));
                    t48 = a5;
                    if ((int)(short)a5 < 0) {
                        t47 = a5;
                        for (;;) {
                            t47 = (t47 + t46);
                            if ((int)(short)t47 >= 0) {
                                break;
                            }
                        }
                        t48 = t47;
                    }
                    t51 = t48;
                    if ((int)(short)t48 >= (int)t46) {
                        t50 = t48;
                        for (;;) {
                            t50 = (t50 - t46);
                            if ((int)(short)t50 < (int)t46) {
                                break;
                            }
                        }
                        t51 = t50;
                    }
                    t54 = a6;
                    if ((int)(short)a6 < 0) {
                        t53 = a6;
                        for (;;) {
                            t53 = (t53 + t45);
                            if ((int)(short)t53 >= 0) {
                                break;
                            }
                        }
                        t54 = t53;
                    }
                    t57 = t54;
                    if ((int)(short)t54 >= (int)t45) {
                        t56 = t54;
                        for (;;) {
                            t56 = (t56 - t45);
                            if ((int)(short)t56 < (int)t45) {
                                break;
                            }
                        }
                        t57 = t56;
                    }
                    { struct mvb20 { char b[20]; }; *(struct mvb20 *)(((*(int *)(((int)stk + 64))) + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2))) = *(struct mvb20 *)((((int)stk + 0) + 0x10)); }
                    t60 = *(short *)(((((int)stk + 0) + 0x10) + 0x8));
                    t62 = ((short)t51 << 8);
                    if ((int)((short)t51 << 8) < 0) {
                        t62 = (((short)t51 << 8) + 0x1FF);
                    }
                    *(unsigned int *)(((int)stk + 12)) = ((int)t62 >> 9);
                    t64 = *(short *)(((((int)stk + 0) + 0x10) + 0xA));
                    t66 = ((short)t57 << 8);
                    if ((int)((short)t57 << 8) < 0) {
                        t66 = (((short)t57 << 8) + 0xFF);
                    }
                    *(unsigned int *)(((int)stk + 8)) = ((int)t66 >> 8);
                    *(unsigned short *)((((*(int *)(((int)stk + 64))) + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x8)) = (((int)t62 >> 9) + t60);
                    *(unsigned short *)((((*(int *)(((int)stk + 64))) + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0xA)) = (((int)t66 >> 8) + t64);
                    t70 = *(int *)(((int)stk + 64));
                    *(unsigned short *)(((t70 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x0)) = (((*(short *)(((t70 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0xC))) - (*(short *)(((t70 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x8)))) << 1);
                    t74 = *(int *)(((int)stk + 64));
                    *(unsigned short *)(((t74 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x2)) = ((*(short *)(((t74 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0xE))) - (*(short *)(((t74 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0xA))));
                    t77 = *(int *)(((int)stk + 64));
                    *(unsigned short *)(((t77 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x4)) = ((((*(short *)(((((int)stk + 0) + 0x10) + 0x4))) + (*(short *)(((t77 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x0)))) - t46) + t51);
                    t80 = *(int *)(((int)stk + 64));
                    *(unsigned short *)(((t80 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x6)) = ((((*(short *)(((((int)stk + 0) + 0x10) + 0x6))) + (*(short *)(((t80 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x2)))) - t45) + t57);
                    t83 = *(int *)(((int)stk + 64));
                    if (((int)(*(short *)(((t83 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x0))) > 0) && (t85 = *(short *)(((t83 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x2)), (int)t85 > 0)) {
                        FUN_8c069d10((((int)stk + 0) + 0x24), (*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))), t26);
                    }
                    { struct mvb20 { char b[20]; }; *(struct mvb20 *)(((*(int *)(((int)stk + 64))) + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2))) = *(struct mvb20 *)((((int)stk + 0) + 0x10)); }
                    t97 = *(int *)(((int)stk + 8));
                    t98 = *(short *)(((((int)stk + 0) + 0x10) + 0xA));
                    *(unsigned short *)((((*(int *)(((int)stk + 64))) + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0xC)) = ((*(int *)(((int)stk + 12))) + (*(short *)(((((int)stk + 0) + 0x10) + 0x8))));
                    *(unsigned short *)((((*(int *)(((int)stk + 64))) + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0xE)) = (t97 + t98);
                    t101 = *(int *)(((int)stk + 64));
                    *(unsigned short *)(((t101 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x0)) = (((*(short *)(((t101 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0xC))) - (*(short *)(((t101 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x8)))) << 1);
                    t105 = *(int *)(((int)stk + 64));
                    *(unsigned short *)(((t105 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x2)) = ((*(short *)(((t105 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0xE))) - (*(short *)(((t105 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0xA))));
                    *(unsigned short *)((((*(int *)(((int)stk + 64))) + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x4)) = (((*(short *)(((((int)stk + 0) + 0x10) + 0x4))) + t51) - t46);
                    *(unsigned short *)((((*(int *)(((int)stk + 64))) + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x6)) = (((*(short *)(((((int)stk + 0) + 0x10) + 0x6))) + t57) - t45);
                    t112 = *(int *)(((int)stk + 64));
                    if (((int)(*(short *)(((t112 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x0))) > 0) && (t114 = *(short *)(((t112 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x2)), (int)t114 > 0)) {
                        FUN_8c069d10((((int)stk + 0) + 0x24), (*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))), t26);
                    }
                    { struct mvb20 { char b[20]; }; *(struct mvb20 *)(((*(int *)(((int)stk + 64))) + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2))) = *(struct mvb20 *)((((int)stk + 0) + 0x10)); }
                    t126 = *(int *)(((int)stk + 8));
                    t127 = *(short *)(((((int)stk + 0) + 0x10) + 0xA));
                    *(unsigned short *)((((*(int *)(((int)stk + 64))) + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x8)) = ((*(int *)(((int)stk + 12))) + (*(short *)(((((int)stk + 0) + 0x10) + 0x8))));
                    *(unsigned short *)((((*(int *)(((int)stk + 64))) + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0xE)) = (t126 + t127);
                    t130 = *(int *)(((int)stk + 64));
                    *(unsigned short *)(((t130 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x0)) = (((*(short *)(((t130 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0xC))) - (*(short *)(((t130 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x8)))) << 1);
                    t134 = *(int *)(((int)stk + 64));
                    *(unsigned short *)(((t134 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x2)) = ((*(short *)(((t134 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0xE))) - (*(short *)(((t134 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0xA))));
                    t137 = *(int *)(((int)stk + 64));
                    *(unsigned short *)(((t137 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x4)) = ((((*(short *)(((((int)stk + 0) + 0x10) + 0x4))) + (*(short *)(((t137 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x0)))) - t46) + t51);
                    *(unsigned short *)((((*(int *)(((int)stk + 64))) + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x6)) = (((*(short *)(((((int)stk + 0) + 0x10) + 0x6))) + t57) - t45);
                    t142 = *(int *)(((int)stk + 64));
                    if (((int)(*(short *)(((t142 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x0))) > 0) && (t144 = *(short *)(((t142 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x2)), (int)t144 > 0)) {
                        FUN_8c069d10((((int)stk + 0) + 0x24), (*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))), t26);
                    }
                    { struct mvb20 { char b[20]; }; *(struct mvb20 *)(((*(int *)(((int)stk + 64))) + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2))) = *(struct mvb20 *)((((int)stk + 0) + 0x10)); }
                    t156 = *(int *)(((int)stk + 8));
                    t157 = *(short *)(((((int)stk + 0) + 0x10) + 0xA));
                    *(unsigned short *)((((*(int *)(((int)stk + 64))) + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0xC)) = ((*(int *)(((int)stk + 12))) + (*(short *)(((((int)stk + 0) + 0x10) + 0x8))));
                    *(unsigned short *)((((*(int *)(((int)stk + 64))) + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0xA)) = (t156 + t157);
                    t160 = *(int *)(((int)stk + 64));
                    *(unsigned short *)(((t160 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x0)) = (((*(short *)(((t160 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0xC))) - (*(short *)(((t160 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x8)))) << 1);
                    t164 = *(int *)(((int)stk + 64));
                    *(unsigned short *)(((t164 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x2)) = ((*(short *)(((t164 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0xE))) - (*(short *)(((t164 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0xA))));
                    *(unsigned short *)((((*(int *)(((int)stk + 64))) + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x4)) = (((*(short *)(((((int)stk + 0) + 0x10) + 0x4))) + t51) - t46);
                    t169 = *(int *)(((int)stk + 64));
                    *(unsigned short *)(((t169 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x6)) = ((((*(short *)(((((int)stk + 0) + 0x10) + 0x6))) + (*(short *)(((t169 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x2)))) - t45) + t57);
                    t172 = *(int *)(((int)stk + 64));
                    if (((int)(*(short *)(((t172 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x0))) > 0) && (t174 = *(short *)(((t172 + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2)) + 0x2)), (int)t174 > 0)) {
                        FUN_8c069d10((((int)stk + 0) + 0x24), (*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))), t26);
                    }
                    if (((unsigned char)(*(signed char *)((a4 + 0x0))) & 64) != 0) {
                        FUN_8c06a8e4();
                    }
                    { struct mvb20 { char b[20]; }; *(struct mvb20 *)(((*(int *)(((int)stk + 64))) + ((((unsigned short)t1 << 2) + (unsigned short)t1) << 2))) = *(struct mvb20 *)((((int)stk + 0) + 0x10)); }
                }
            }
        }
    }
}

int FUN_8c01b61c(void)
{
    int stk[32];
    register int t7;
    register int t16;
    register int t26;
    register int t36;
    register int t46;
    register int t65;
    register int t9;
    register int t19;
    register int t29;
    register int t39;
    register int t49;
    register int t69;
    register int t78;
    register int t4;
    register int t10;
    register int t20;
    register int t30;
    register int t40;
    register int t50;
    register int t59;
    register int t105;

    FUN_8c011970((((int)stk + 72) + 0xC), 0xA00000, 0xD00000, 0x80, 0x8C417998, 0x8);
    FUN_8c011a08((((int)stk + 80) + 0x4));
    t4 = FUN_8c052218((*(signed char *)(((*(int *)0x8C4CAE0C) + 0x5))));
    if (t4 != 0) {
        t7 = FUN_8c0521a2((*(signed char *)(((*(int *)0x8C4CAE0C) + 0x5))));
        t9 = (int)((int)((int)((int)t7 / (int)0xF4240)) % (int)0xA);
        *(unsigned short *)(((int)stk + 80)) = t9;
        t16 = 0x0;
        if (((short)t9 == 0) && (0x0 == 0)) {
        } else {
            t10 = *(short *)(((int)stk + 80));
            FUN_8c011970((((int)stk + 72) + 0xC), 0x940000, 0xD00000, 0x80, 0x8C417998, (t10 + 0x2E));
            FUN_8c011a08((((int)stk + 80) + 0x4));
            t16 = 0x1;
        }
        t19 = (int)((int)((int)((int)t7 / (int)0x186A0)) % (int)0xA);
        *(unsigned short *)(((int)stk + 80)) = t19;
        t26 = t16;
        if (((short)t19 == 0) && ((signed char)t16 == 0)) {
        } else {
            t20 = *(short *)(((int)stk + 80));
            FUN_8c011970((((int)stk + 72) + 0xC), 0x9C0000, 0xD00000, 0x80, 0x8C417998, (t20 + 0x2E));
            FUN_8c011a08((((int)stk + 80) + 0x4));
            t26 = 0x1;
        }
        t29 = (int)((int)((int)((int)t7 / (int)0x2710)) % (int)0xA);
        *(unsigned short *)(((int)stk + 80)) = t29;
        t36 = t26;
        if (((short)t29 == 0) && ((signed char)t26 == 0)) {
        } else {
            t30 = *(short *)(((int)stk + 80));
            FUN_8c011970((((int)stk + 72) + 0xC), 0xA40000, 0xD00000, 0x80, 0x8C417998, (t30 + 0x2E));
            FUN_8c011a08((((int)stk + 80) + 0x4));
            t36 = 0x1;
        }
        t39 = (int)((int)((int)((int)t7 / (int)0x3E8)) % (int)0xA);
        *(unsigned short *)(((int)stk + 80)) = t39;
        t46 = t36;
        if (((short)t39 == 0) && ((signed char)t36 == 0)) {
        } else {
            t40 = *(short *)(((int)stk + 80));
            FUN_8c011970((((int)stk + 72) + 0xC), 0xAC0000, 0xD00000, 0x80, 0x8C417998, (t40 + 0x2E));
            FUN_8c011a08((((int)stk + 80) + 0x4));
            t46 = 0x1;
        }
        t49 = (int)((int)((int)((int)t7 / (int)0x64)) % (int)0xA);
        *(unsigned short *)(((int)stk + 80)) = t49;
        if ((short)t49 == 0) {
            t65 = t46;
            if ((signed char)t46 != 0) {
                t50 = *(short *)(((int)stk + 80));
                FUN_8c011970((((int)stk + 72) + 0xC), 0xB40000, 0xD00000, 0x80, 0x8C417998, (t50 + 0x2E));
                FUN_8c011a08((((int)stk + 80) + 0x4));
                t65 = 0x1;
            }
        } else {
            t59 = *(short *)(((int)stk + 80));
            FUN_8c011970((((int)stk + 72) + 0xC), 0xB40000, 0xD00000, 0x80, 0x8C417998, (t59 + 0x2E));
            FUN_8c011a08((((int)stk + 80) + 0x4));
            t65 = 0x1;
        }
        t69 = (int)((int)((int)((int)t7 / (int)0xA)) % (int)0xA);
        if (((short)t69 == 0) && ((signed char)t65 == 0)) {
        } else {
            FUN_8c011970((((int)stk + 72) + 0xC), 0xBC0000, 0xD00000, 0x80, 0x8C417998, (t69 + 0x2E));
            FUN_8c011a08((((int)stk + 80) + 0x4));
        }
        t78 = (int)((int)t7 % (int)0xA);
        *(unsigned short *)(((int)stk + 80)) = t78;
        FUN_8c011970((((int)stk + 72) + 0xC), 0xC40000, 0xD00000, 0x80, 0x8C417998, (t78 + 0x2E));
        FUN_8c011a08((((int)stk + 80) + 0x4));
        FUN_8c0521f2((*(signed char *)(((*(int *)0x8C4CAE0C) + 0x5))), (((int)stk + 80) + 0x2C));
        return (FUN_8c01b9ba((((int)stk + 80) + 0x2C), 0xF80000, 0xD00000));
    } else {
        FUN_8c011970((((int)stk + 72) + 0xC), 0x940000, 0xD00000, 0x80, 0x8C417998, 0x9);
        FUN_8c011a08((((int)stk + 72) + 0xC));
        FUN_8c011970((((int)stk + 64) + 0x14), 0x9C0000, 0xD00000, 0x80, 0x8C417998, 0x9);
        FUN_8c011a08((((int)stk + 64) + 0x14));
        FUN_8c011970((((int)stk + 56) + 0x1C), 0xA40000, 0xD00000, 0x80, 0x8C417998, 0x9);
        FUN_8c011a08((((int)stk + 56) + 0x1C));
        FUN_8c011970((((int)stk + 48) + 0x24), 0xAC0000, 0xD00000, 0x80, 0x8C417998, 0x9);
        FUN_8c011a08((((int)stk + 48) + 0x24));
        FUN_8c011970((((int)stk + 40) + 0x2C), 0xB40000, 0xD00000, 0x80, 0x8C417998, 0x9);
        FUN_8c011a08((((int)stk + 40) + 0x2C));
        FUN_8c011970((((int)stk + 32) + 0x34), 0xBC0000, 0xD00000, 0x80, 0x8C417998, 0x9);
        FUN_8c011a08((((int)stk + 32) + 0x34));
        FUN_8c011970((((int)stk + 24) + 0x3C), 0xC40000, 0xD00000, 0x80, 0x8C417998, 0x9);
        FUN_8c011a08((((int)stk + 24) + 0x3C));
        FUN_8c011970((((int)stk + 16) + 0x44), 0xE80000, 0xD00000, 0x80, 0x8C417998, 0x41);
        FUN_8c011a08((((int)stk + 16) + 0x44));
        FUN_8c011970((((int)stk + 8) + 0x4C), 0xF80000, 0xD00000, 0x80, 0x8C417998, 0x41);
        FUN_8c011a08((((int)stk + 8) + 0x4C));
        FUN_8c011970((((int)stk + 0) + 0x54), 0x1080000, 0xD00000, 0x80, 0x8C417998, 0x41);
        return (FUN_8c011a08((((int)stk + 80) + 0x4)));
    }
    return t105;
}

int FUN_8c0322a0(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t0;
    register int t139;
    register int t151;
    register int t10;
    register int t23;
    register int t35;
    register int t121;
    register int t122;
    register int t152;
    register int t118;
    register int t119;

    t0 = (((struct oAE_short *)(a4))->v);
    if (t0 != 0) {
    } else {
        FUN_8c029826((0x198 + a4), a5, a6, a7);
        FUN_8c01148c((0x120 + a4));
        FUN_8c01148c((0x134 + a4));
        FUN_8c01148c((0x15C + a4));
        (((struct oA8_ushort *)(a4))->v) = 0x80;
        (((struct oAA_ushort *)(a4))->v) = 0x20;
        (((struct oAE_ushort *)(a4))->v) = (((((struct oAE_short *)(a4))->v)) + 0x1);
    }
    if ((t0 == 0) || (t0 == 1)) {
        t10 = (((struct oA8_short *)(a4))->v);
        (((struct oA8_ushort *)(a4))->v) = (t10 - 1);
        if ((int)(short)(t10 - 1) < 0) {
            (((struct oAE_ushort *)(a4))->v) = (((((struct oAE_short *)(a4))->v)) + 0x1);
        } else {
            if ((((((struct o78_short *)(a4))->v)) & 0xF000) != 0) {
                if ((int)((((struct oAA_short *)(a4))->v)) <= (int)0x10) {
                    (((struct oAA_ushort *)(a4))->v) = 0x10;
                }
                FUN_8c011470((0x10C + a4), 0x8C05B85C);
                if ((((((struct o78_short *)(a4))->v)) & 2) != 0) {
                    FUN_8c052432((a4 + 0x44));
                    t23 = (((struct o78_short *)(a4))->v);
                    if ((t23 & 0x4000) != 0) {
                        *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x18000;
                    } else {
                        if ((t23 & 0x8000) != 0) {
                            *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0xFFFE8000;
                        }
                    }
                } else {
                    if ((((((struct o78_short *)(a4))->v)) & 0x4000) != 0) {
                        *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0x18000;
                    } else {
                        if ((((((struct o78_short *)(a4))->v)) & 0x8000) != 0) {
                            *(unsigned int *)(((a4 + 0x44) + 0x8)) = 0xFFFE8000;
                        }
                    }
                    t35 = (((struct o78_short *)(a4))->v);
                    if ((t35 & 0x1000) != 0) {
                        *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0x18000;
                    } else {
                        if ((t35 & 0x2000) != 0) {
                            *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0xFFFE8000;
                        }
                    }
                    *(unsigned int *)(((a4 + 0x44) + 0x14)) = 0x1000;
                }
            }
            if ((int)((((struct oAA_short *)(a4))->v)) > 0) {
                (((struct oAA_ushort *)(a4))->v) = (((((struct oAA_short *)(a4))->v)) - 1);
            }
            if (((((struct oAA_short *)(a4))->v)) == 0) {
                if ((((((struct o78_short *)(a4))->v)) & 2) != 0) {
                    FUN_8c011470((0x10C + a4), 0x8C05B860);
                    FUN_8c052432((a4 + 0x44));
                } else {
                    FUN_8c011470((0x10C + a4), 0x8C05B85C);
                    *(unsigned int *)(((a4 + 0x44) + 0x14)) = 0x1000;
                }
            }
            if ((int)(*(int *)(((a4 + 0x44) + 0xC))) > (int)0x20000) {
                *(unsigned int *)(((a4 + 0x44) + 0xC)) = 0x20000;
            }
            if (((((struct oA8_short *)(a4))->v)) == 96) {
                FUN_8c051496(0x14);
                FUN_8c051496(0x3B);
                if ((*(signed char *)0x8C417A0F) == 0) {
                    FUN_8c052270();
                }
                FUN_8c021708(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = 0x0;
                *(unsigned int *)(((int)stk + 4)) = 0x0;
                *(unsigned short *)(((int)stk + 12)) = 0x200;
                *(unsigned char *)(((int)stk + 23)) = 0xB5;
                *(unsigned short *)(((int)stk + 18)) = (*(short *)((a4 + 0x1E)));
                FUN_8c02b84c(0x0, ((int)stk + 0));
            } else {
                if ((int)((((struct oA8_short *)(a4))->v)) >= (int)0x60) {
                } else {
                    if ((((((struct oA8_short *)(a4))->v)) & 7) != 0) {
                    } else {
                        FUN_8c021708(((int)stk + 0));
                        *(unsigned int *)(((int)stk + 0)) = (((FUN_8c010920()) & 0xFFFFF) + 0xFFF80000);
                        *(unsigned int *)(((int)stk + 4)) = (((FUN_8c010920()) & 0xFFFFF) + 0xFFF80000);
                        *(unsigned short *)(((int)stk + 12)) = 0x40;
                        *(unsigned char *)(((int)stk + 23)) = 0xB5;
                        *(unsigned short *)(((int)stk + 18)) = (*(short *)((a4 + 0x1E)));
                        FUN_8c02b5d8(0x0, ((int)stk + 0));
                        FUN_8c051496(0x5);
                    }
                }
            }
        }
    } else {
        t151 = 0;
        if (t0 == 2) {
            t118 = ((int (*)(int, int, int, int))(FUN_8c012f58))(a4, a5, a6, a7);
            t119 = ((int (*)(void))(FUN_8c012f58))();
            FUN_8c051496(0x12);
            t121 = *(signed char *)0x8C4CA0F0;
            t122 = 0xA7;
            if ((unsigned char)t121 == 0) {
                t122 = 0xB7;
            }
            FUN_8c05154c(t122, (unsigned char)t121, 0x0);
            if ((*(signed char *)0x8C417A0F) == 0) {
                FUN_8c052270();
            }
            FUN_8c021708(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = ((((struct o44_int *)(a4))->v));
            *(unsigned int *)(((int)stk + 4)) = (*(int *)(((a4 + 0x44) + 0x4)));
            *(unsigned short *)(((int)stk + 12)) = 0x400;
            *(unsigned char *)(((int)stk + 23)) = 0xB0;
            FUN_8c02b84c(0x0, ((int)stk + 0));
            FUN_8c021708(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = ((((struct o44_int *)(a4))->v));
            *(unsigned int *)(((int)stk + 4)) = (*(int *)(((a4 + 0x44) + 0x4)));
            t139 = 0x0;
            for (;;) {
                if ((int)t139 >= (int)0x64) {
                    break;
                }
                *(unsigned int *)(((int)stk + 28)) = t139;
                FUN_8c033c54(0x0, ((int)stk + 0));
                t139 = (t139 + 0x1);
            }
            FUN_8c052432((a4 + 0x44));
            FUN_8c01148c((0x10C + a4));
            *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) | 0x10);
            *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) & 0xFFFFFCFF);
            (((struct o70_ushort *)(a4))->v) = 0x0;
            (((struct o72_ushort *)(a4))->v) = 0x0;
            (((struct o74_ushort *)(a4))->v) = 0x0;
            (((struct o78_ushort *)(a4))->v) = 0x0;
            FUN_8c0215f0(a4);
            (((struct oA8_ushort *)(a4))->v) = 0x18;
            (((struct oAE_ushort *)(a4))->v) = (((((struct oAE_short *)(a4))->v)) + 0x1);
            t151 = 1;
        } else if (t0 == 3) {
            t151 = 1;
        } else {
            if (t0 == 4) {
                *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) | 0x8000);
            }
        }
        if (t151) {
            t152 = (((struct oA8_short *)(a4))->v);
            (((struct oA8_ushort *)(a4))->v) = (t152 - 1);
            if ((int)(short)((t152 - 1) + 0x1) <= 0) {
                (((struct oAE_ushort *)(a4))->v) = (((((struct oAE_short *)(a4))->v)) + 0x1);
            }
        }
    }
    return 0x0;
}

int FUN_8c01a808(int a4, int a5)
{
    int stk[7];

    register int v0_0;
    register int v0_2;
    register int v0_3;
    register int v0_1;
    register int v0_4;
    register int R13;
    register int R11;
    register int R12;
    register int R10;
    register int R9;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    v0_2 = a4;
    v0_1 = a5;
    v0_0 = R13;
    *(int *)((int)stk + 20) = v0_0;
    v0_3 = R12;
    *(int *)((int)stk + 16) = v0_3;
    v0_6 = R11;
    *(int *)((int)stk + 12) = v0_6;
    v0_7 = R10;
    *(int *)((int)stk + 8) = v0_7;
    v0_8 = R9;
    *(int *)((int)stk + 4) = v0_8;
    v0_5 = (((struct o60_short *)(v0_2))->v);
    (((struct o60_ushort *)(v0_2))->v) = (v0_5 + 0x1);
    v0_4 = *(short *)((v0_2 + 0x1A));
    *(unsigned int *)(((int)stk + 16)) = v0_0;
    *(unsigned int *)(((int)stk + 12)) = v0_3;
    *(unsigned int *)(((int)stk + 8)) = v0_6;
    *(unsigned int *)(((int)stk + 4)) = v0_7;
    *(unsigned int *)(((int)stk + 0)) = v0_8;
    v0_3 = (v0_4);
    R10 = (0x8C051496);
    R11 = (0x8C4CAE0C);
    R12 = (0x1);
    R13 = (0x0);
    v0_0 = (v0_2);
    v0_5 = ((v0_5 + 0x1));
    R9 = (0x2);
    if (((unsigned int)v0_4 < (unsigned int)0xC)) goto L_8C01A836;
    L_8C01A9F6:;
    *(unsigned int *)((v0_0 + 0x38)) = ((*(int *)((v0_0 + 0x38))) + 0x80000);
    v0_2 = (0x1400000);
    L_8C01AB28:;
    v0_1 = (int)(*(int *)((v0_0 + 0x38))) < 0;
    if (v0_1) goto L_8C01AB22;
    L_8C01AB38:;
    v0_1 = (int)(*(int *)((v0_0 + 0x38))) >= (int)v0_2;
    if (v0_1) goto L_8C01AB32;
    v0_2 = (0xF00000);
    L_8C01AB4A:;
    v0_1 = (int)(*(int *)((v0_0 + 0x3C))) < 0;
    if (v0_1) goto L_8C01AB44;
    L_8C01AB5A:;
    v0_1 = (int)(*(int *)((v0_0 + 0x3C))) >= (int)v0_2;
    if (!(v0_1)) goto L_8C01AB60;
    *(unsigned int *)((v0_0 + 0x3C)) = ((*(int *)((v0_0 + 0x3C))) - v0_2);
    goto L_8C01AB5A;
    L_8C01AB60:;
    v0_3 = (0x0);
    L_8C01AB62:;
    *(volatile int *)((int)stk + 0);
    *(volatile int *)((int)stk + 4);
    *(volatile int *)((int)stk + 8);
    *(volatile int *)((int)stk + 12);
    *(volatile int *)((int)stk + 16);
    return v0_3;
    L_8C01AB44:;
    *(unsigned int *)((v0_0 + 0x3C)) = ((*(int *)((v0_0 + 0x3C))) + v0_2);
    goto L_8C01AB4A;
    L_8C01AB32:;
    *(unsigned int *)((v0_0 + 0x38)) = ((*(int *)((v0_0 + 0x38))) - v0_2);
    goto L_8C01AB38;
    L_8C01AB22:;
    *(unsigned int *)((v0_0 + 0x38)) = ((*(int *)((v0_0 + 0x38))) + v0_2);
    goto L_8C01AB28;
    L_8C01A836:;
    switch (((v0_3 << 1))) { case 0: goto L_8C01A864; case 2: goto L_8C01A88E; case 4: goto L_8C01A89C; case 6: goto L_8C01A8B0; case 8: goto L_8C01A8CA; case 10: goto L_8C01A8DE; case 12: goto L_8C01A8E8; case 14: goto L_8C01AA02; case 16: goto L_8C01AA12; case 18: goto L_8C01AA9A; case 20: goto L_8C01AAB0; case 22: goto L_8C01AACA; }
    L_8C01AACA:;
    v0_1 = *(int *)((R11 + 0x0));
    v0_3 = (*(signed char *)(((v0_1 + 0xE) + 0x0))) != 42;
    v0_2 = (v0_1);
    v0_1 = ((v0_1 + 0xE));
    if (v0_3) goto L_8C01AB18;
    v0_1 = (*(signed char *)((v0_1 + 0x2))) != 42;
    if (v0_1) goto L_8C01AB18;
    v0_4 = *(signed char *)((v0_2 + 0xF));
    v0_3 = (v0_4);
    v0_1 = (0x8C41769D);
    if ((v0_4 != 4)) goto L_8C01AAE8;
    *(unsigned char *)((v0_1 + 0x0)) = R12;
    L_8C01AB18:;
    *(unsigned short *)((v0_0 + 0x18)) = ((*(short *)((v0_0 + 0x18))) | 0x8000);
    goto L_8C01AB60;
    L_8C01AAE8:;
    if ((v0_3 != 17)) goto L_8C01AAF0;
    *(unsigned char *)((v0_1 + 0x0)) = R9;
    goto L_8C01AB18;
    L_8C01AAF0:;
    v0_4 = *(signed char *)((v0_2 + 0xF));
    v0_3 = (v0_4);
    if ((v0_4 != 19)) goto L_8C01AAFA;
    v0_2 = (0x3);
    L_8C01AB0C:;
    *(unsigned char *)((v0_1 + 0x0)) = v0_2;
    goto L_8C01AB18;
    L_8C01AAFA:;
    if ((v0_3 != 14)) goto L_8C01AB04;
    v0_2 = (0x4);
    goto L_8C01AB0C;
    L_8C01AB04:;
    v0_2 = *(signed char *)((v0_2 + 0xF));
    v0_3 = (v0_2);
    if ((v0_2 != 15)) goto L_8C01AB10;
    v0_2 = (0x5);
    goto L_8C01AB0C;
    L_8C01AB10:;
    if ((v0_3 != 11)) goto L_8C01AB18;
    *(unsigned char *)((v0_1 + 0x0)) = 0x6;
    goto L_8C01AB18;
    L_8C01AAB0:;
    v0_1 = (((int (*)(int, int))(FUN_8c012f7a))(v0_2, v0_1)) == 0;
    if (v0_1) goto L_8C01A9F6;
    v0_1 = (FUN_8c051c40()) != 0;
    if (v0_1) goto L_8C01A9F6;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C01AACA;
    L_8C01AA9A:;
    v0_3 = (FUN_8c012f0c(0x10, v0_1)) == 0;
    if (v0_3) goto L_8C01A9F6;
    FUN_8c0517e0(0x10);
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C01AAB0;
    L_8C01AA12:;
    v0_2 = ((*(int *)0x8C09EBF8) & 192) == 0;
    R11 = (0x8C09EBEC);
    if (v0_2) goto L_8C01AA22;
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(R10))(0x3, v0_1, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    (((struct o60_ushort *)(v0_0))->v) = R13;
    L_8C01AA22:;
    v0_2 = *(int *)((R11 + 0xC));
    v0_3 = (v0_2);
    if (((v0_2 & 128) == 0)) goto L_8C01AA32;
    (((struct o5E_uchar *)(v0_0))->v) = ((*(signed char *)((v0_0 + 0x5E))) + 0x1);
    L_8C01AA3E:;
    v0_4 = *(signed char *)((v0_0 + 0x5E));
    v0_3 = (0x5E);
    v0_2 = (v0_4);
    if (((int)v0_4 >= 0)) goto L_8C01AA4A;
    *(unsigned char *)((v0_0 + v0_3)) = R12;
    L_8C01AA50:;
    v0_2 = ((*(int *)((R11 + 0xC))) & 0x402) == 0;
    if (v0_2) goto L_8C01AA5C;
    *(unsigned char *)((v0_0 + v0_3)) = R12;
    L_8C01AA8C:;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(R10))(0x38, v0_1, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    (((struct o60_ushort *)(v0_0))->v) = R13;
    *(unsigned short *)((v0_0 + 0x1A)) = 0x5;
    goto L_8C01AB60;
    L_8C01AA5C:;
    v0_2 = ((*(int *)((R11 + 0xC))) & 12) == 0;
    if (v0_2) goto L_8C01A9F6;
    v0_2 = (*(signed char *)((v0_0 + 0x5E))) != 0;
    if (v0_2) goto L_8C01AA8C;
    L_8C01AA6A:;
    v0_1 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(R10))(0x4, v0_1, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    (((struct o60_ushort *)(v0_0))->v) = R13;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    v0_3 = (0x1);
    goto L_8C01AB62;
    L_8C01AA4A:;
    if (((int)v0_2 <= (int)R12)) goto L_8C01AA50;
    *(unsigned char *)((v0_0 + v0_3)) = R13;
    goto L_8C01AA50;
    L_8C01AA32:;
    if (((v0_3 & 64) == 0)) goto L_8C01AA3E;
    (((struct o5E_uchar *)(v0_0))->v) = ((*(signed char *)((v0_0 + 0x5E))) - 1);
    goto L_8C01AA3E;
    L_8C01AA02:;
    (((struct o5C_uchar *)(v0_0))->v) = R12;
    (((struct o5E_uchar *)(v0_0))->v) = R13;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C01A9F6;
    L_8C01A8E8:;
    FUN_8c0113de((v0_0 + 0x64), 0x8C09EBEC);
    FUN_8c0113de((v0_0 + 0x6C), 0x8C09EBEC);
    v0_2 = ((*(int *)0x8C09EBF8) & 240) == 0;
    R12 = (0x8C09EBEC);
    if (v0_2) goto L_8C01A912;
    v0_2 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(R10))(0x3, v0_1, 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    v0_2 = ((*(int *)((R12 + 0xC))) & 240) == 0;
    if (v0_2) goto L_8C01A912;
    (((struct o60_ushort *)(v0_0))->v) = R13;
    L_8C01A912:;
    v0_2 = *(int *)((R12 + 0xC));
    v0_3 = (v0_2);
    if (((v0_2 & 128) == 0)) goto L_8C01A922;
    (((struct o5D_uchar *)(v0_0))->v) = ((*(signed char *)((v0_0 + 0x5D))) + 0x1);
    L_8C01A92E:;
    v0_4 = *(signed char *)((v0_0 + 0x5D));
    v0_3 = (0x5D);
    v0_2 = (v0_4);
    if (((int)v0_4 >= 0)) goto L_8C01A93A;
    *(unsigned char *)((v0_0 + v0_3)) = R9;
    L_8C01A940:;
    v0_2 = *(int *)((R12 + 0xC));
    v0_3 = (v0_2);
    if (((v0_2 & 16) == 0)) goto L_8C01A988;
    v0_2 = *(int *)((R11 + 0x0));
    v0_3 = *(signed char *)(((0x5D + v0_0) + 0x0));
    *(unsigned char *)(((v0_3 + (v0_2 + 0xE)) + 0x0)) = ((*(signed char *)(((v0_3 + (v0_2 + 0xE)) + 0x0))) + 0x1);
    L_8C01A9A0:;
    v0_2 = (int)(*(signed char *)((((*(signed char *)(((0x5D + v0_0) + 0x0))) + ((*(int *)((R11 + 0x0))) + 0xE)) + 0x0))) >= 0;
    if (v0_2) goto L_8C01A9CA;
    *(unsigned char *)((((*(signed char *)(((0x5D + v0_0) + 0x0))) + ((*(int *)((R11 + 0x0))) + 0xE)) + 0x0)) = (*(signed char *)((v0_0 + 0x88)));
    L_8C01A9F0:;
    v0_2 = ((*(int *)((R12 + 0xC))) & 12) != 0;
    if (v0_2) goto L_8C01AA6A;
    goto L_8C01A9F6;
    L_8C01A9CA:;
    v0_2 = (int)(*(signed char *)((((*(signed char *)(((0x5D + v0_0) + 0x0))) + ((*(int *)((R11 + 0x0))) + 0xE)) + 0x0))) <= (int)(*(signed char *)((v0_0 + 0x88)));
    if (v0_2) goto L_8C01A9F0;
    *(unsigned char *)((((*(signed char *)(((0x5D + v0_0) + 0x0))) + ((*(int *)((R11 + 0x0))) + 0xE)) + 0x0)) = R13;
    goto L_8C01A9F0;
    L_8C01A988:;
    if (((v0_3 & 32) == 0)) goto L_8C01A9A0;
    v0_2 = *(int *)((R11 + 0x0));
    v0_3 = *(signed char *)(((0x5D + v0_0) + 0x0));
    *(unsigned char *)(((v0_3 + (v0_2 + 0xE)) + 0x0)) = ((*(signed char *)(((v0_3 + (v0_2 + 0xE)) + 0x0))) - 1);
    goto L_8C01A9A0;
    L_8C01A93A:;
    if (((int)v0_2 <= (int)R9)) goto L_8C01A940;
    *(unsigned char *)((v0_0 + v0_3)) = R13;
    goto L_8C01A940;
    L_8C01A922:;
    if (((v0_3 & 64) == 0)) goto L_8C01A92E;
    (((struct o5D_uchar *)(v0_0))->v) = ((*(signed char *)((v0_0 + 0x5D))) - 1);
    goto L_8C01A92E;
    L_8C01A8DE:;
    (((struct o5C_uchar *)(v0_0))->v) = R13;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C01A8E8;
    L_8C01A8CA:;
    v0_2 = (((int (*)(int, int))(FUN_8c012f7a))(v0_2, v0_1)) != 0;
    if (v0_2) goto L_8C01A8D8;
    goto L_8C01A9F6;
    L_8C01A8D8:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C01A8DE;
    L_8C01A8B0:;
    *(unsigned short *)0x8C09ECEC = 0xFFFFFF01;
    v0_3 = (((int (*)(int, int))(FUN_8c012ee6))(0x10, v0_1)) != 0;
    if (v0_3) goto L_8C01A8C4;
    goto L_8C01A9F6;
    L_8C01A8C4:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C01A8CA;
    L_8C01A89C:;
    v0_3 = (FUN_8c051c40()) == 0;
    if (v0_3) goto L_8C01A8AA;
    goto L_8C01A9F6;
    L_8C01A8AA:;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C01A8B0;
    L_8C01A88E:;
    v0_3 = ((int (*)(int, int))(FUN_8c0517b4))(0x14, 0xFFFFFFFF);
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C01A89C;
    L_8C01A864:;
    v0_3 = (FUN_8c012ecc()) != 0;
    if (v0_3) goto L_8C01A872;
    goto L_8C01A9F6;
    L_8C01A872:;
    FUN_8c011482((v0_0 + 0x74), 0x8C0575E0);
    (((struct o5C_uchar *)(v0_0))->v) = R13;
    (((struct o5D_uchar *)(v0_0))->v) = R13;
    (((struct o60_ushort *)(v0_0))->v) = R13;
    *(unsigned short *)((v0_0 + 0x1A)) = ((*(short *)((v0_0 + 0x1A))) + 0x1);
    goto L_8C01A88E;
}

int FUN_8c02a978(int a4)
{
    register int t0;
    register int t2;
    register int t3;
    register int t4;
    register int t1;

    t0 = *(short *)((a4 + 0x1A));
    t1 = 0x0;
    if ((unsigned int)t0 < (unsigned int)0x15) {
        t2 = 0;
        switch ((t0 << 1)) {
            case 0:
            {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 1;
            }
                break;
            case 2:
            {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 1;
            }
                break;
            case 4:
            {
                t2 = 1;
            }
                break;
            case 6:
            {
                (((struct o50_uint *)(a4))->v) = ((((struct o48_int *)(a4))->v));
                *(unsigned int *)(((a4 + 0x50) + 0x4)) = ((((struct o4C_int *)(a4))->v));
                *(unsigned int *)(((a4 + 0x50) + 0x20)) = 0x0;
                (((struct o40_uchar *)(a4))->v) = (*(signed char *)0x8C4C9C48);
                if ((int)(unsigned char)(*(signed char *)0x8C4C9C48) < (int)0xDF) {
                    *(unsigned char *)0x8C4C9C48 = ((*(signed char *)0x8C4C9C48) + 0x1);
                }
                (((struct o38_ushort *)(a4))->v) = 0x8;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 8;
            }
                break;
            case 8:
            {
                t2 = 8;
            }
                break;
            case 10:
            {
                FUN_8c052432((a4 + 0x50));
                (((struct o50_uint *)(a4))->v) = ((((struct o48_int *)(a4))->v));
                *(unsigned int *)(((a4 + 0x50) + 0x4)) = ((((struct o4C_int *)(a4))->v));
                *(unsigned int *)(((a4 + 0x50) + 0x8)) = ((int)((int)((-((((struct o48_int *)(a4))->v))) + 0xA00000) / (int)0x8));
                *(unsigned int *)(((a4 + 0x50) + 0xC)) = ((int)((int)((-((((struct o4C_int *)(a4))->v))) + 0x5C0000) / (int)0x8));
                *(unsigned int *)(((a4 + 0x50) + 0x20)) = 0x0;
                (((struct o38_ushort *)(a4))->v) = 0x8;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 5;
            }
                break;
            case 12:
            {
                t2 = 5;
            }
                break;
            case 14:
            {
                (((struct o50_uint *)(a4))->v) = ((((struct o48_int *)(a4))->v));
                *(unsigned int *)(((a4 + 0x50) + 0x4)) = ((((struct o4C_int *)(a4))->v));
                *(unsigned int *)(((a4 + 0x50) + 0x20)) = 0x8000;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 9;
            }
                break;
            case 16:
            {
                t2 = 9;
            }
                break;
            case 18:
            {
                FUN_8c052432((a4 + 0x50));
                (((struct o50_uint *)(a4))->v) = ((((struct o48_int *)(a4))->v));
                *(unsigned int *)(((a4 + 0x50) + 0x4)) = ((((struct o4C_int *)(a4))->v));
                *(unsigned int *)(((a4 + 0x50) + 0x8)) = ((int)((int)((-((((struct o48_int *)(a4))->v))) + 0xA00000) / (int)0x8));
                *(unsigned int *)(((a4 + 0x50) + 0xC)) = ((int)((int)((-((((struct o4C_int *)(a4))->v))) + 0x5C0000) / (int)0x8));
                *(unsigned int *)(((a4 + 0x50) + 0x20)) = 0x8000;
                (((struct o38_ushort *)(a4))->v) = 0x8;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 6;
            }
                break;
            case 20:
            {
                t2 = 6;
            }
                break;
            case 22:
            {
                (((struct o50_uint *)(a4))->v) = 0xA00000;
                *(unsigned int *)(((a4 + 0x50) + 0x4)) = 0x5C0000;
                *(unsigned int *)(((a4 + 0x50) + 0x20)) = 0x10000;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 3;
            }
                break;
            case 24:
            {
                t2 = 3;
            }
                break;
            case 26:
            {
                FUN_8c052432((a4 + 0x50));
                (((struct o50_uint *)(a4))->v) = 0xA00000;
                *(unsigned int *)(((a4 + 0x50) + 0x4)) = 0x5C0000;
                *(unsigned int *)(((a4 + 0x50) + 0x8)) = ((int)((int)(((((struct o48_int *)(a4))->v)) + 0xFF600000) / (int)0x8));
                *(unsigned int *)(((a4 + 0x50) + 0xC)) = ((int)((int)(((((struct o4C_int *)(a4))->v)) + 0xFFA40000) / (int)0x8));
                *(unsigned int *)(((a4 + 0x50) + 0x20)) = 0x10000;
                (((struct o38_ushort *)(a4))->v) = 0x8;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 7;
            }
                break;
            case 28:
            {
                t2 = 7;
            }
                break;
            case 30:
            {
                (((struct o50_uint *)(a4))->v) = ((((struct o48_int *)(a4))->v));
                *(unsigned int *)(((a4 + 0x50) + 0x4)) = ((((struct o4C_int *)(a4))->v));
                *(unsigned int *)(((a4 + 0x50) + 0x20)) = 0x8000;
                (((struct o38_ushort *)(a4))->v) = 0x8;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 4;
            }
                break;
            case 32:
            {
                t2 = 4;
            }
                break;
            case 34:
            {
                FUN_8c052432((a4 + 0x50));
                (((struct o50_uint *)(a4))->v) = 0xA00000;
                *(unsigned int *)(((a4 + 0x50) + 0x4)) = 0x5C0000;
                *(unsigned int *)(((a4 + 0x50) + 0x8)) = ((int)((int)(((((struct o48_int *)(a4))->v)) + 0xFF600000) / (int)0x8));
                *(unsigned int *)(((a4 + 0x50) + 0xC)) = ((int)((int)(((((struct o4C_int *)(a4))->v)) + 0xFFA40000) / (int)0x8));
                *(unsigned int *)(((a4 + 0x50) + 0x20)) = 0x10000;
                (((struct o38_ushort *)(a4))->v) = 0x8;
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t2 = 2;
            }
                break;
            case 36:
            {
                t2 = 2;
            }
                break;
            case 38:
            {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
            }
                break;
            default:
            {
                *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) | 0x8000);
            }
                break;
        }
        if (t2 == 1) {
            if ((*(signed char *)((a4 + 0x3F))) != 0) {
                t0 = *(signed char *)((a4 + 0x3E));
                if (((unsigned char)t0 != 1) && ((unsigned char)t0 != 3)) {
                    if ((unsigned char)t0 != 2) {
                        (((struct o3E_uchar *)(a4))->v) = 0x0;
                        (((struct o44_uint *)(a4))->v) = 0x0;
                        t0 = 0x0;
                    } else {
                        *(unsigned short *)((a4 + 0x1A)) = 0x5;
                        t0 = 0x1;
                    }
                    t3 = t0;
                } else {
                    *(unsigned short *)((a4 + 0x1A)) = 0x3;
                    t3 = 0x1;
                }
                t0 = t3;
            } else {
                (((struct o3E_uchar *)(a4))->v) = 0x0;
                (((struct o44_uint *)(a4))->v) = 0x0;
                t0 = 0x0;
            }
            t3 = t0;
        } else {
            t3 = 0x0;
        }
        if (t2 == 2) {
            t0 = (((struct o38_short *)(a4))->v);
            (((struct o38_ushort *)(a4))->v) = (t0 - 1);
            if ((int)(short)(t0 - 1) <= 0) {
                (((struct o3B_uchar *)(a4))->v) = 0x0;
                (((struct o3F_uchar *)(a4))->v) = 0x0;
                *(unsigned short *)((a4 + 0x1A)) = 0x1;
                t0 = 0x1;
            } else {
                FUN_8c05243e((a4 + 0x50));
                *(unsigned int *)(((a4 + 0x50) + 0x20)) = ((*(int *)(((a4 + 0x50) + 0x20))) - 0x2000);
                t0 = 0x0;
            }
            t4 = t0;
        } else {
            t4 = t3;
        }
        if (t2 == 3) {
            t0 = *(signed char *)((a4 + 0x3E));
            if ((unsigned char)t0 != 1) {
                if ((unsigned char)t0 != 3) {
                    (((struct o3E_uchar *)(a4))->v) = 0x2;
                    (((struct o44_uint *)(a4))->v) = 0x0;
                    t0 = 0x0;
                } else {
                    *(unsigned short *)((a4 + 0x1A)) = 0x11;
                    t0 = 0x1;
                }
                t3 = t0;
            } else {
                *(unsigned short *)((a4 + 0x1A)) = 0xD;
                t3 = 0x1;
            }
            t0 = t3;
        } else {
            t0 = t4;
        }
        if (t2 == 4) {
            t3 = (((struct o38_short *)(a4))->v);
            (((struct o38_ushort *)(a4))->v) = (t3 - 1);
            if ((int)(short)(t3 - 1) > 0) {
                *(unsigned int *)(((a4 + 0x50) + 0x20)) = ((*(int *)(((a4 + 0x50) + 0x20))) - 0x1000);
                t3 = 0x0;
            } else {
                (((struct o3B_uchar *)(a4))->v) = 0x0;
                (((struct o3F_uchar *)(a4))->v) = 0x0;
                *(unsigned short *)((a4 + 0x1A)) = 0x1;
                t3 = 0x1;
            }
            t4 = t3;
        } else {
            t4 = t0;
        }
        if (t2 == 5) {
            t0 = (((struct o38_short *)(a4))->v);
            (((struct o38_ushort *)(a4))->v) = (t0 - 1);
            if ((int)(short)(t0 - 1) <= 0) {
                *(unsigned short *)((a4 + 0x1A)) = 0xB;
                t0 = 0x1;
            } else {
                FUN_8c05243e((a4 + 0x50));
                *(unsigned int *)(((a4 + 0x50) + 0x20)) = ((*(int *)(((a4 + 0x50) + 0x20))) + 0x2000);
                t0 = 0x0;
            }
            t3 = t0;
        } else {
            t3 = t4;
        }
        if (t2 == 6) {
            t0 = (((struct o38_short *)(a4))->v);
            (((struct o38_ushort *)(a4))->v) = (t0 - 1);
            if ((int)(short)(t0 - 1) <= 0) {
                *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
                t0 = 0x1;
            } else {
                FUN_8c05243e((a4 + 0x50));
                *(unsigned int *)(((a4 + 0x50) + 0x20)) = ((*(int *)(((a4 + 0x50) + 0x20))) + 0x1000);
                t0 = 0x0;
            }
            t4 = t0;
        } else {
            t4 = t3;
        }
        if (t2 == 7) {
            t0 = (((struct o38_short *)(a4))->v);
            (((struct o38_ushort *)(a4))->v) = (t0 - 1);
            if ((int)(short)(t0 - 1) <= 0) {
                *(unsigned short *)((a4 + 0x1A)) = 0x7;
                t0 = 0x1;
            } else {
                FUN_8c05243e((a4 + 0x50));
                *(unsigned int *)(((a4 + 0x50) + 0x20)) = ((*(int *)(((a4 + 0x50) + 0x20))) - 0x1000);
                t0 = 0x0;
            }
            t3 = t0;
        } else {
            t3 = t4;
        }
        if (t2 == 8) {
            t0 = (((struct o38_short *)(a4))->v);
            (((struct o38_ushort *)(a4))->v) = (t0 - 1);
            if ((int)(short)(t0 - 1) > 0) {
                *(unsigned int *)(((a4 + 0x50) + 0x20)) = ((*(int *)(((a4 + 0x50) + 0x20))) + 0x1000);
                t0 = 0x0;
            } else {
                *(unsigned short *)((a4 + 0x1A)) = 0x7;
                t0 = 0x1;
            }
            t4 = t0;
        } else {
            t4 = t3;
        }
        if (t2 == 9) {
            t0 = *(signed char *)((a4 + 0x3E));
            if ((unsigned char)t0 != 2) {
                if ((unsigned char)t0 != 3) {
                    (((struct o3E_uchar *)(a4))->v) = 0x1;
                    (((struct o44_uint *)(a4))->v) = 0x0;
                    t0 = 0x0;
                } else {
                    *(unsigned short *)((a4 + 0x1A)) = 0xF;
                    t0 = 0x1;
                }
                t2 = t0;
            } else {
                *(unsigned short *)((a4 + 0x1A)) = 0x9;
                t2 = 0x1;
            }
            t0 = t2;
        } else {
            t0 = t4;
        }
        return t0;
    }
    return t1;
}

int FUN_8c0347aa(int a4, int a5)
{
    int stk[3];

    register int v0_8;
    register int v0_3;
    register int v0_6;
    register int v0_7;
    register int v0_4;
    register int v0_5;
    register int v0_9;
    register int v0_1;
    register int v0_2;
    register int v0_10;
    register int v0_0;
    register int v0_11;
    v0_7 = a4;
    v0_8 = a5;
    *(unsigned int *)(((int)stk + 4)) = ((int)((int)((-(*(signed char *)((v0_8 + 0x1E)))) + (*(signed char *)((v0_8 + 0x1F)))) / (int)0x8));
    *(unsigned int *)(((int)stk + 8)) = ((int)((int)((-(*(signed char *)((v0_8 + 0x1C)))) + (*(signed char *)((v0_8 + 0x1D)))) / (int)0x8));
    v0_3 = (0xFFFC0000);
    v0_0 = (v0_7);
    v0_1 = (0x0);
    v0_2 = (0x8C02038E);
    v0_2 = (0x80000);
    v0_7 = (((((*(int *)(((int)stk + 4))) << 16) << 2) << 1));
    v0_5 = (((((*(int *)(((int)stk + 8))) << 16) << 2) << 1));
    v0_6 = (0x40000);
    if (((*(short *)((v0_8 + 0x18))) == 0)) goto L_8C03480C;
    v0_9 = *(short *)((v0_8 + 0x1A));
    v0_4 = ((v0_9 & 0x3));
    if (((v0_9 & 0x3) == 0)) goto L_8C03499E;
    if ((v0_4 == 1)) goto L_8C0349F0;
    if ((v0_4 == 2)) goto L_8C034A42;
    if ((v0_4 == 3)) goto L_8C034A94;
    L_8C034AE2:;
    return v0_4;
    L_8C034A94:;
    v0_9 = *(int *)((v0_8 + 0x0));
    v0_10 = *(signed char *)((v0_8 + 0x1E));
    v0_11 = *(int *)((v0_8 + 0x4));
    v0_8 = *(signed char *)((v0_8 + 0x1D));
    *(unsigned int *)(((int)stk + 4)) = (((v0_8 << 16) + v0_11) + v0_3);
    *(unsigned int *)(((int)stk + 8)) = (v0_7 + (v0_6 + ((v0_10 << 16) + v0_9)));
    v0_7 = (v0_6 + ((v0_10 << 16) + v0_9));
    v0_4 = (0x1D);
    v0_6 = ((v0_6 + ((v0_10 << 16) + v0_9)));
    v0_5 = (((((v0_8 << 16) + v0_11) + v0_3) - v0_5));
    v0_6 = v0_7;
    L_8C034ADC:;
    if (((int)v0_6 < (int)(*(int *)(((int)stk + 8))))) goto L_8C034ABA;
    goto L_8C034AE2;
    L_8C034ABA:;
    v0_7 = *(int *)(((int)stk + 4));
    v0_3 = (v0_7);
    if (((int)v0_7 <= (int)v0_5)) goto L_8C034ADA;
    L_8C034AC0:;
    *(int *)((int)stk + 0) = ((v0_1 << 2) + v0_0);
    v0_4 = FUN_8c02038e(v0_6, v0_3);
    v0_7 = (int)(v0_3 - v0_2) > (int)v0_5;
    *(unsigned int *)((((v0_1 << 2) + v0_0) + 0x0)) = v0_4;
    v0_4 = (v0_4);
    v0_3 = ((v0_3 - v0_2));
    v0_1 = ((v0_1 + 0x1));
    if (v0_7) goto L_8C034AC0;
    L_8C034ADA:;
    v0_6 = ((v0_6 + v0_2));
    goto L_8C034ADC;
    L_8C034A42:;
    v0_9 = *(int *)((v0_8 + 0x0));
    v0_10 = *(signed char *)((v0_8 + 0x1F));
    v0_11 = *(signed char *)((v0_8 + 0x1D));
    v0_8 = *(int *)((v0_8 + 0x4));
    *(unsigned int *)(((int)stk + 4)) = (((v0_11 << 16) + v0_8) + v0_3);
    *(unsigned int *)(((int)stk + 8)) = ((((v0_10 << 16) + v0_9) + v0_3) - v0_7);
    v0_4 = (0x1D);
    v0_6 = (((((v0_10 << 16) + v0_9) + v0_3) - v0_7));
    v0_5 = (((((v0_11 << 16) + v0_8) + v0_3) - v0_5));
    v0_6 = ((((v0_10 << 16) + v0_9) + v0_3));
    L_8C034A8A:;
    if (((int)v0_6 > (int)(*(int *)(((int)stk + 8))))) goto L_8C034A68;
    goto L_8C034AE2;
    L_8C034A68:;
    v0_7 = *(int *)(((int)stk + 4));
    v0_3 = (v0_7);
    if (((int)v0_7 <= (int)v0_5)) goto L_8C034A88;
    L_8C034A6E:;
    *(int *)((int)stk + 0) = ((v0_1 << 2) + v0_0);
    v0_4 = FUN_8c02038e(v0_6, v0_3);
    v0_7 = (int)(v0_3 - v0_2) > (int)v0_5;
    *(unsigned int *)((((v0_1 << 2) + v0_0) + 0x0)) = v0_4;
    v0_4 = (v0_4);
    v0_3 = ((v0_3 - v0_2));
    v0_1 = ((v0_1 + 0x1));
    if (v0_7) goto L_8C034A6E;
    L_8C034A88:;
    v0_6 = ((v0_6 - v0_2));
    goto L_8C034A8A;
    L_8C0349F0:;
    v0_3 = *(int *)((v0_8 + 0x0));
    v0_9 = *(signed char *)((v0_8 + 0x1E));
    v0_10 = *(signed char *)((v0_8 + 0x1C));
    v0_8 = *(int *)((v0_8 + 0x4));
    *(unsigned int *)(((int)stk + 4)) = (((v0_10 << 16) + v0_8) + v0_6);
    *(unsigned int *)(((int)stk + 8)) = (v0_7 + (((v0_9 << 16) + v0_3) + v0_6));
    v0_4 = (0x1C);
    v0_5 = ((v0_5 + (((v0_10 << 16) + v0_8) + v0_6)));
    v0_6 = ((((v0_9 << 16) + v0_3) + v0_6));
    L_8C034A38:;
    if (((int)v0_6 < (int)(*(int *)(((int)stk + 8))))) goto L_8C034A16;
    goto L_8C034AE2;
    L_8C034A16:;
    v0_7 = *(int *)(((int)stk + 4));
    v0_3 = (v0_7);
    if (((int)v0_7 >= (int)v0_5)) goto L_8C034A36;
    L_8C034A1C:;
    *(int *)((int)stk + 0) = ((v0_1 << 2) + v0_0);
    v0_4 = FUN_8c02038e(v0_6, v0_3);
    v0_7 = (int)(v0_3 + v0_2) < (int)v0_5;
    *(unsigned int *)((((v0_1 << 2) + v0_0) + 0x0)) = v0_4;
    v0_4 = (v0_4);
    v0_3 = ((v0_3 + v0_2));
    v0_1 = ((v0_1 + 0x1));
    if (v0_7) goto L_8C034A1C;
    L_8C034A36:;
    v0_6 = ((v0_6 + v0_2));
    goto L_8C034A38;
    L_8C03499E:;
    v0_9 = *(int *)((v0_8 + 0x0));
    v0_10 = *(signed char *)((v0_8 + 0x1F));
    v0_11 = *(int *)((v0_8 + 0x4));
    v0_8 = *(signed char *)((v0_8 + 0x1C));
    *(unsigned int *)(((int)stk + 4)) = (((v0_8 << 16) + v0_11) + v0_6);
    *(unsigned int *)(((int)stk + 8)) = ((v0_3 + ((v0_10 << 16) + v0_9)) - v0_7);
    v0_4 = (0x1C);
    v0_5 = ((v0_5 + (((v0_8 << 16) + v0_11) + v0_6)));
    v0_6 = ((v0_3 + ((v0_10 << 16) + v0_9)));
    L_8C0349E6:;
    if (((int)v0_6 > (int)(*(int *)(((int)stk + 8))))) goto L_8C0349C4;
    goto L_8C034AE2;
    L_8C0349C4:;
    v0_7 = *(int *)(((int)stk + 4));
    v0_3 = (v0_7);
    if (((int)v0_7 >= (int)v0_5)) goto L_8C0349E4;
    L_8C0349CA:;
    *(int *)((int)stk + 0) = ((v0_1 << 2) + v0_0);
    v0_4 = FUN_8c02038e(v0_6, v0_3);
    v0_7 = (int)(v0_3 + v0_2) < (int)v0_5;
    *(unsigned int *)((((v0_1 << 2) + v0_0) + 0x0)) = v0_4;
    v0_4 = (v0_4);
    v0_3 = ((v0_3 + v0_2));
    v0_1 = ((v0_1 + 0x1));
    if (v0_7) goto L_8C0349CA;
    L_8C0349E4:;
    v0_6 = ((v0_6 - v0_2));
    goto L_8C0349E6;
    L_8C03480C:;
    v0_9 = *(short *)((v0_8 + 0x1A));
    v0_4 = ((v0_9 & 0x3));
    if (((v0_9 & 0x3) == 0)) goto L_8C034828;
    if ((v0_4 == 1)) goto L_8C034890;
    if ((v0_4 == 2)) goto L_8C0348E2;
    if ((v0_4 != 3)) goto L_8C034824;
    v0_10 = *(int *)((v0_8 + 0x0));
    v0_11 = *(signed char *)((v0_8 + 0x1F));
    *(unsigned int *)(((int)stk + 4)) = (((v0_11 << 16) + v0_10) + v0_3);
    v0_9 = *(signed char *)((v0_8 + 0x1D));
    v0_8 = *(int *)((v0_8 + 0x4));
    *(unsigned int *)(((int)stk + 8)) = ((((v0_9 << 16) + v0_8) + v0_3) - v0_5);
    v0_4 = (0x1D);
    v0_6 = (((((v0_9 << 16) + v0_8) + v0_3) - v0_5));
    v0_5 = (((((v0_11 << 16) + v0_10) + v0_3) - v0_7));
    v0_6 = ((((v0_9 << 16) + v0_8) + v0_3));
    L_8C03497C:;
    if (((int)v0_6 > (int)(*(int *)(((int)stk + 8))))) goto L_8C03495A;
    goto L_8C034AE2;
    L_8C03495A:;
    v0_7 = *(int *)(((int)stk + 4));
    v0_3 = (v0_7);
    if (((int)v0_7 <= (int)v0_5)) goto L_8C03497A;
    L_8C034960:;
    *(int *)((int)stk + 0) = ((v0_1 << 2) + v0_0);
    v0_4 = FUN_8c02038e(v0_3, v0_6);
    v0_7 = (int)(v0_3 - v0_2) > (int)v0_5;
    *(unsigned int *)((((v0_1 << 2) + v0_0) + 0x0)) = v0_4;
    v0_4 = (v0_4);
    v0_3 = ((v0_3 - v0_2));
    v0_1 = ((v0_1 + 0x1));
    if (v0_7) goto L_8C034960;
    L_8C03497A:;
    v0_6 = ((v0_6 - v0_2));
    goto L_8C03497C;
    L_8C034824:;
    goto L_8C034AE2;
    L_8C0348E2:;
    v0_4 = *(int *)((v0_8 + 0x0));
    v0_10 = *(signed char *)((v0_8 + 0x1E));
    *(unsigned int *)(((int)stk + 4)) = (((v0_10 << 16) + v0_4) + v0_6);
    v0_9 = *(signed char *)((v0_8 + 0x1D));
    v0_8 = *(int *)((v0_8 + 0x4));
    *(unsigned int *)(((int)stk + 8)) = ((((v0_9 << 16) + v0_8) + v0_3) - v0_5);
    v0_7 = ((((v0_10 << 16) + v0_4) + v0_6) + v0_7);
    v0_4 = (0x1D);
    v0_6 = (((((v0_9 << 16) + v0_8) + v0_3) - v0_5));
    v0_5 = v0_7;
    v0_6 = ((((v0_9 << 16) + v0_8) + v0_3));
    L_8C03492A:;
    if (((int)v0_6 > (int)(*(int *)(((int)stk + 8))))) goto L_8C034908;
    goto L_8C034AE2;
    L_8C034908:;
    v0_7 = *(int *)(((int)stk + 4));
    v0_3 = (v0_7);
    if (((int)v0_7 >= (int)v0_5)) goto L_8C034928;
    L_8C03490E:;
    *(int *)((int)stk + 0) = ((v0_1 << 2) + v0_0);
    v0_4 = FUN_8c02038e(v0_3, v0_6);
    v0_7 = (int)(v0_3 + v0_2) < (int)v0_5;
    *(unsigned int *)((((v0_1 << 2) + v0_0) + 0x0)) = v0_4;
    v0_4 = (v0_4);
    v0_3 = ((v0_3 + v0_2));
    v0_1 = ((v0_1 + 0x1));
    if (v0_7) goto L_8C03490E;
    L_8C034928:;
    v0_6 = ((v0_6 - v0_2));
    goto L_8C03492A;
    L_8C034890:;
    v0_10 = *(int *)((v0_8 + 0x0));
    v0_11 = *(signed char *)((v0_8 + 0x1F));
    *(unsigned int *)(((int)stk + 4)) = (((v0_11 << 16) + v0_10) + v0_3);
    v0_9 = *(signed char *)((v0_8 + 0x1C));
    v0_8 = *(int *)((v0_8 + 0x4));
    *(unsigned int *)(((int)stk + 8)) = (v0_5 + (((v0_9 << 16) + v0_8) + v0_6));
    v0_4 = (0x1C);
    v0_5 = ((v0_5 + (((v0_9 << 16) + v0_8) + v0_6)));
    v0_5 = (((((v0_11 << 16) + v0_10) + v0_3) - v0_7));
    v0_6 = ((((v0_9 << 16) + v0_8) + v0_6));
    L_8C0348D8:;
    if (((int)v0_6 < (int)(*(int *)(((int)stk + 8))))) goto L_8C0348B6;
    goto L_8C034AE2;
    L_8C0348B6:;
    v0_7 = *(int *)(((int)stk + 4));
    v0_3 = (v0_7);
    if (((int)v0_7 <= (int)v0_5)) goto L_8C0348D6;
    L_8C0348BC:;
    *(int *)((int)stk + 0) = ((v0_1 << 2) + v0_0);
    v0_4 = FUN_8c02038e(v0_3, v0_6);
    v0_7 = (int)(v0_3 - v0_2) > (int)v0_5;
    *(unsigned int *)((((v0_1 << 2) + v0_0) + 0x0)) = v0_4;
    v0_4 = (v0_4);
    v0_3 = ((v0_3 - v0_2));
    v0_1 = ((v0_1 + 0x1));
    if (v0_7) goto L_8C0348BC;
    L_8C0348D6:;
    v0_6 = ((v0_6 + v0_2));
    goto L_8C0348D8;
    L_8C034828:;
    *(unsigned int *)(((int)stk + 4)) = ((((*(signed char *)((v0_8 + 0x1E))) << 16) + (*(int *)((v0_8 + 0x0)))) + v0_6);
    v0_3 = *(signed char *)((v0_8 + 0x1C));
    v0_8 = *(int *)((v0_8 + 0x4));
    v0_9 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 8)) = (v0_5 + (((v0_3 << 16) + v0_8) + v0_6));
    v0_4 = (0x1C);
    v0_5 = ((v0_5 + (((v0_3 << 16) + v0_8) + v0_6)));
    v0_5 = ((v0_9 + v0_7));
    v0_6 = ((((v0_3 << 16) + v0_8) + v0_6));
    L_8C034870:;
    if (((int)v0_6 < (int)(*(int *)(((int)stk + 8))))) goto L_8C03484E;
    goto L_8C034AE2;
    L_8C03484E:;
    v0_7 = *(int *)(((int)stk + 4));
    v0_3 = (v0_7);
    if (((int)v0_7 >= (int)v0_5)) goto L_8C03486E;
    L_8C034854:;
    *(int *)((int)stk + 0) = ((v0_1 << 2) + v0_0);
    v0_4 = FUN_8c02038e(v0_3, v0_6);
    v0_7 = (int)(v0_3 + v0_2) < (int)v0_5;
    *(unsigned int *)((((v0_1 << 2) + v0_0) + 0x0)) = v0_4;
    v0_4 = (v0_4);
    v0_3 = ((v0_3 + v0_2));
    v0_1 = ((v0_1 + 0x1));
    if (v0_7) goto L_8C034854;
    L_8C03486E:;
    v0_6 = ((v0_6 + v0_2));
    goto L_8C034870;
}
