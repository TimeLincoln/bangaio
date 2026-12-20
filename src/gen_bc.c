/* Straight-line functions with calls and guards (batch gen_bc): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o106_ushort { char p[0x106]; unsigned short v; };
struct o10C_uchar { char p[0x10C]; unsigned char v; };
struct o1C_uchar { char p[0x1C]; unsigned char v; };
struct o1D_uchar { char p[0x1D]; unsigned char v; };
struct o1E_uchar { char p[0x1E]; unsigned char v; };
struct o1F_uchar { char p[0x1F]; unsigned char v; };
struct o2_short { char p[0x2]; short v; };
struct o204_short { char p[0x204]; short v; };
struct o204_ushort { char p[0x204]; unsigned short v; };
struct o34_short { char p[0x34]; short v; };
struct o38_uchar { char p[0x38]; unsigned char v; };
struct o39_uchar { char p[0x39]; unsigned char v; };
struct o3C_ushort { char p[0x3C]; unsigned short v; };
struct o3E_ushort { char p[0x3E]; unsigned short v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o44_ushort { char p[0x44]; unsigned short v; };
struct o5C_short { char p[0x5C]; short v; };
struct o5C_ushort { char p[0x5C]; unsigned short v; };
struct o5E_ushort { char p[0x5E]; unsigned short v; };
struct o60_ushort { char p[0x60]; unsigned short v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_int { char p[0x68]; int v; };
struct o68_short { char p[0x68]; short v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o68_ushort { char p[0x68]; unsigned short v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o72_ushort { char p[0x72]; unsigned short v; };
struct o74_ushort { char p[0x74]; unsigned short v; };
struct o78_ushort { char p[0x78]; unsigned short v; };
struct o7A_short { char p[0x7A]; short v; };
struct o7A_ushort { char p[0x7A]; unsigned short v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct oA_uchar { char p[0xA]; unsigned char v; };
struct oAA_ushort { char p[0xAA]; unsigned short v; };
struct oB_uchar { char p[0xB]; unsigned char v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oF0_short { char p[0xF0]; short v; };
int FUN_8c010550(int, int);
int FUN_8c010920(void);
int FUN_8c010dbe(int, int, int);
int FUN_8c010e52(int, int, int, int);
int FUN_8c010ef2(int);
int FUN_8c010f32(int);
int FUN_8c01117a(int, int, int, int);
int FUN_8c011458(int);
int FUN_8c011970(int, int, int, int, int, int);
int FUN_8c01199c(int, int);
int FUN_8c0119b0(int, int, int);
int FUN_8c011a08(int);
int FUN_8c0121a8(int, int, int);
int FUN_8c01287c(int, int);
int FUN_8c013864(int, int);
int FUN_8c02038e(int, int);
int FUN_8c0204bc(int);
int FUN_8c021214(int, int, int, int, int, int, int, int);
int FUN_8c021272(int);
int FUN_8c021506(int, int);
int FUN_8c021568(int, int, int);
int FUN_8c0215a8(int, int, int);
int FUN_8c0215f0(int);
int FUN_8c021b38(int, int, int);
int FUN_8c021c54(int, int, int);
int FUN_8c021c6e(void);
int FUN_8c021ce6(int);
int FUN_8c022050(int);
int FUN_8c02233e(int, int);
int FUN_8c02243a(int, int, int);
int FUN_8c0224de(int, int);
int FUN_8c0225b8(int, int, int, int);
int FUN_8c022832(int, int, int, int);
int FUN_8c025a5e(int, int, int);
int FUN_8c026f2c(int);
int FUN_8c027e4c(int, int);
int FUN_8c02caee(int, int);
int FUN_8c030974(int);
int FUN_8c030a52(int);
int FUN_8c033a14(void);
int FUN_8c033b74(int);
int FUN_8c033bd0(int);
int FUN_8c03410e(int, int);
int FUN_8c034b46(int, int);
int FUN_8c034cf4(int, int);
int FUN_8c03b850(int);
int FUN_8c03b8d4(int);
int FUN_8c03e55a(int, int, int, int);
int FUN_8c042782(int, int);
int FUN_8c043726(int, int);
int FUN_8c048298(void);
int FUN_8c04adfc(void);
int FUN_8c051496(int);
int FUN_8c052408(int);
int FUN_8c05243e(int);
int FUN_8c074974(void);
int check_valid(int);
int fmMngRead(int, int);
int game_free(int);
int kmiLogFileOpen(int);
int sdGddaSetVol(int, int);
int game_strncpy(int, int, int);
int thunk_FUN_8c0218d6(int);
int wait_done(void);
int FUN_8c01111c(int a4, int a5, int a6, int a7);
int FUN_8c021d48(int a4);
int FUN_8c035ee6(int a4);
int FUN_8c0505a0(int a4);
int _rsfts(int a4, int a5, int a6);
int FUN_8c014144(int a4);
int FUN_8c021fe8(void);
int FUN_8c0221f8(int a4, int a5);
int FUN_8c028c98(int a4);
int FUN_8c033b22(int a4, int a5);
int FUN_8c0345a0(int a4);
int FUN_8c0340bc(int a4, int a5);
int FUN_8c03b4c6(int a4, int a5);
int FUN_8c042730(int a4, int a5);
int FUN_8c0436d4(int a4, int a5);
int FUN_8c0483e0(int a4, int a5);
int FUN_8c04af44(int a4, int a5);
int ntInfGetLoginId(int a4, int a5);
int ntInfGetLoginPasswd(int a4, int a5);
int FUN_8c02033e(int a4, int a5, int a6);
int FUN_8c021620(int a4);
int FUN_8c022690(int a4, int a5, int a6);
int FUN_8c026e9a(int a4, int a5, int a6);
int FUN_8c029176(int a4);
int FUN_8c029826(int a4, int a5, int a6, int a7);
int FUN_8c02ca9e(int a4, int a5);
int FUN_8c034af6(int a4);
int FUN_8c034ca4(int a4, int a5);
int FUN_8c03e50a(int a4, int a5, int a6, int a7);
int FUN_8c04b3be(int a4, int a5);
int load_net_info(int a4);
int ntInfGetMailServer(int a4, int a5);
int ntInfGetPopPasswd(int a4, int a5);
int ntInfGetPopServer(int a4, int a5);
int ntInfGetMailAddress(int a4, int a5);
int ntInfGetPopId(int a4, int a5);
int ntInfGetProxyServer(int a4, int a5);
int FUN_8c018a18(int a4);
int FUN_8c01fd82(int a4);
int FUN_8c02040a(int a4, int a5);
int FUN_8c028054(int a4, int a5);
int FUN_8c02bb48(int a4, int a5);
int FUN_8c02d348(int a4);
int ntInfExit(void);
int FUN_8c0107cc(int a4, int a5, int a6, int a7);
int FUN_8c02d226(int a4, int a5);
int FUN_8c030928(int a4);
void FUN_8c052460(int a4);
int FUN_8c012c46(int a4);
int FUN_8c014196(int a4);
int FUN_8c021c9c(int a4, int a5);
int FUN_8c022128(int a4, int a5);
int FUN_8c024222(int a4);
int FUN_8c02b02e(int a4);
int FUN_8c051baa(int a4);

int FUN_8c01111c(int a4, int a5, int a6, int a7)
{
    register int t4;
    register int t3;
    register int t0;
    register int t1;
    register int t2;
    register int t5;

    t0 = 0x8C307144;
    t1 = 0x0;
    for (;;) {
        t3 = *(int *)((t0 + 0x0));
        t0 = (t0 + 0x4);
        t4 = t3;
        for (;;) {
            if (t4 == 0) {
                break;
            }
            t5 = (*(int *)((t4 + 0x10)));
            *(unsigned int *)0x8C307544 = t5;
            t2 = (*(short *)((t4 + 0x6)));
            t2 = (FUN_8c010e52((*(int *)((t4 + 0x0))), t2, a6, a7));
            t5 = (*(int *)((t4 + 0x0)));
            t3 = (*(int *)((t5 + 0x14)));
            *(unsigned int *)((t4 + 0x8)) = t3;
            t4 = (*(int *)0x8C307544);
        }
        t1 = (t1 + 0x1);
        t3 = (short)t1;
        if ((int)t3 >= (int)0x100) {
            break;
        }
    }
    return t2;
}

int FUN_8c021d48(int a4)
{
    register int t0;
    register int t2;
    register int t1;

    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)((((struct o7A_short *)(a4))->v))) {
            break;
        }
        t2 = t1;
        t2 = (t2 << 2);
        if ((*(int *)((t2 + ((((struct o7C_int *)(a4))->v))))) != 0) {
            t0 = ((((struct o7C_int *)(a4))->v));
            t0 = (t0 + t2);
            FUN_8c021272(t0);
        } else {
            t2 = t0;
        }
        t1 = (t1 + 0x1);
        t0 = t2;
    }
    t0 = FUN_8c0204bc((a4 + 0x44));
    FUN_8c021ce6(a4);
    return (0x0 | t0);
}

int FUN_8c035ee6(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    if ((*(short *)(((a4 + 0x44) + 0x18))) == 0) {
        if (((*(short *)(((a4 + 0x44) + 0x1A))) & 1) != 0) {
            t0 = ((*(signed char *)(((a4 + 0x44) + 0x1F))) + 0x4);
        } else {
            t0 = ((*(signed char *)(((a4 + 0x44) + 0x1E))) - 4);
        }
        t1 = (t0 << 16);
        t0 = 0x0;
    } else {
        if (((*(short *)(((a4 + 0x44) + 0x1A))) & 2) != 0) {
            t2 = ((*(signed char *)(((a4 + 0x44) + 0x1D))) + 0x4);
        } else {
            t2 = ((*(signed char *)(((a4 + 0x44) + 0x1C))) - 4);
        }
        t1 = 0x0;
        t0 = (t2 << 16);
    }
    return FUN_8c034b46((((((struct o44_int *)(a4))->v)) + t1), ((*(int *)(((a4 + 0x44) + 0x4))) + t0));
}

int FUN_8c0505a0(int a4)
{
    register int t3;
    register int t4;
    register int t6;

    if (((((struct oC0_int *)(a4))->v)) == 0) {
        (((struct o68_uint *)(a4))->v) = ((*(int *)((a4 + 0x1C))) - ((((struct o0_int *)0x8C4C95EC)->v)));
        t3 = (((struct o4_int *)0x8C4C95EC)->v);
        t4 = *(int *)((a4 + 0x20));
        (((struct o6C_uint *)(a4))->v) = (t4 - t3);
        t6 = FUN_8c02233e(((((struct o68_int *)(a4))->v)), (t4 - t3));
        if (t6 != 0) {
            (((struct o60_ushort *)(a4))->v) = ((((struct o34_short *)(a4))->v));
            FUN_8c011a08((a4 + 0x5C));
        }
    }
    return FUN_8c025a5e((0xC4 + a4), 0xFFFF2040, 0x1);
}

int _rsfts(int a4, int a5, int a6)
{
    register int t1;
    register int t2;
    register int t0;
    register int t3;
    register int t4;
    register int t5;

    if ((short)(0x8 - a6) != 0) {
        t0 = 0x0;
        if ((int)a5 > 0) {
            t1 = a4;
            t2 = 0x0;
            t3 = 0x0;
            for (;;) {
                t4 = *(signed char *)((t1 + 0x0));
                t3 = (t3 + 0x1);
                *(unsigned char *)((t1 + 0x0)) = ((unsigned int)(unsigned char)(*(signed char *)((t1 + 0x0))) << (int)(-(short)a6));
                t5 = ((*(signed char *)((t1 + 0x0))) | t2);
                t2 = (unsigned char)(t4 & ((int)0xFF << (int)(-(short)(0x8 - a6))));
                *(unsigned char *)((t1 + 0x0)) = t5;
                t2 = ((unsigned int)t2 << (int)(short)(0x8 - a6));
                t1 = (t1 + 0x1);
                if ((int)t3 >= (int)a5) {
                    break;
                }
            }
            t0 = t2;
        }
        t1 = 0x0;
        if ((unsigned char)t0 != 0) {
            t1 = 0x1;
        }
        return t1;
    }
    return t0;
}

int FUN_8c014144(int a4)
{
    return (((((((unsigned int)((((unsigned int)((unsigned int)(0x7C00 & (unsigned short)a4) >> 8) >> 2) << 1) + ((unsigned int)((unsigned int)(0x7C00 & (unsigned short)a4) >> 8) >> 2)) >> 2) << 8) << 2) | (((((unsigned int)((((unsigned int)((unsigned int)((unsigned int)(0x3E0 & (unsigned short)a4) >> 2) >> 2) >> 1) << 1) + ((unsigned int)((unsigned int)((unsigned int)(0x3E0 & (unsigned short)a4) >> 2) >> 2) >> 1)) >> 2) << 2) << 2) << 1)) | (0x8000 & (unsigned short)a4)) | ((unsigned int)((((unsigned short)a4 & 0x1F) << 1) + ((unsigned short)a4 & 0x1F)) >> 2));
}

int FUN_8c021fe8(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o4_int *)0x8C4C9604)->v);
    if (t0 == 0) {
        (((struct o0_uint *)0x8C4C9604)->v) = 0x0;
    } else {
        t1 = *(int *)0x8C4176B0;
        t2 = t0;
        if ((t1 & 1) == 0) {
            t2 = (-t0);
        }
        (((struct o0_uint *)0x8C4C9604)->v) = t2;
        t0 = (((struct o4_int *)0x8C4C9604)->v);
        (((struct o4_uint *)0x8C4C9604)->v) = (t0 - 0x4000);
        if ((int)(t0 - 0x4000) < 0) {
            (((struct o4_uint *)0x8C4C9604)->v) = 0x0;
        }
        t0 = t1;
    }
    t1 = (((struct oC_int *)0x8C4C9604)->v);
    if (t1 == 0) {
        (((struct o8_uint *)0x8C4C9604)->v) = 0x0;
        return t0;
    } else {
        t0 = *(int *)0x8C4176B0;
        t3 = t1;
        if ((t0 & 1) == 0) {
            t3 = (-t1);
        }
        (((struct o8_uint *)0x8C4C9604)->v) = t3;
        t1 = (((struct oC_int *)0x8C4C9604)->v);
        (((struct oC_uint *)0x8C4C9604)->v) = (t1 - 0x4000);
        if ((int)(t1 - 0x4000) < 0) {
            (((struct oC_uint *)0x8C4C9604)->v) = 0x0;
        }
        return t0;
    }
    return t2;
}

int FUN_8c0221f8(int a4, int a5)
{
    register int t0;
    register int t3;
    register int t6;
    register int t2;

    t6 = 0x0;
    if (a5 != 0) {
        t0 = FUN_8c010dbe(a4, 0x8C058D9C, 0xC0);
        t3 = 0x0;
        if (t0 != 0) {
            FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
            for (;;) {
                t2 = FUN_8c0121a8(a5, (t0 + 0x38), 0x300);
                if (t2 != 0) {
                    break;
                }
            }
            t3 = t0;
        }
        return t3;
    }
    return t6;
}

int FUN_8c028c98(int a4)
{
    register int t0;
    register int t2;
    register int t3;
    register int t4;
    register int t1;

    t0 = FUN_8c033b74(0x0);
    t1 = (short)t0;
    if ((int)(short)t0 > 0) {
        t2 = (short)t0;
        t0 = 0x0;
        t3 = (a4 + 0x60);
        for (;;) {
            if ((int)(short)t0 >= (int)0x4) {
                return t2;
            }
            t4 = *(int *)((t3 + 0x0));
            t3 = (t3 + 0x4);
            if (t4 != 0) {
                t2 = (*(short *)((t4 + 0x2)));
                if (t2 == 1) {
                    break;
                }
                t0 = (t0 + 0x1);
                continue;
            }
            t0 = (t0 + 0x1);
        }
        FUN_8c033bd0(0x300);
        (((struct o5E_ushort *)(a4))->v) = 0x1;
        return 0x5E;
    }
    return t1;
}

int FUN_8c033b22(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t5;
    register int t6;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned short *)(((int)stk + 0)) = a5;
    t0 = FUN_8c033a14();
    if (t0 != 0) {
        t1 = *(int *)(((int)stk + 4));
        t2 = *(int *)((t0 + 0x0));
        t3 = *(int *)((t1 + 0x0));
        t5 = *(int *)((t0 + 0x4));
        t6 = *(int *)((t1 + 0x4));
        if ((int)(((short)(short)((unsigned int)(t2 - t3) >> 16) * (short)(short)((unsigned int)(t2 - t3) >> 16)) + ((short)(short)((unsigned int)(t5 - t6) >> 16) * (short)(short)((unsigned int)(t5 - t6) >> 16))) <= (int)((short)(*(short *)(((int)stk + 0))) * (short)(*(short *)(((int)stk + 0))))) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c0345a0(int a4)
{
    register int t3;
    register int t2;
    register int t1;
    register int t0;

    t2 = 0x0;
    for (;;) {
        if ((int)t2 >= (int)((((struct o7A_short *)(a4))->v))) {
            break;
        }
        t3 = t2;
        t3 = (t3 << 2);
        if ((*(int *)((t3 + ((((struct o7C_int *)(a4))->v))))) != 0) {
            t0 = 0x12C;
            t1 = t2;
            t0 = (t0 + a4);
            t1 = (t1 << 1);
            t1 = (t1 + t0);
            *(unsigned char *)(((*(int *)((t3 + ((((struct o7C_int *)(a4))->v))))) + 0x0)) = (*(signed char *)((t1 + 0x0)));
            *(unsigned char *)(((*(int *)((t3 + ((((struct o7C_int *)(a4))->v))))) + 0x1)) = 0x0;
            *(unsigned short *)(((*(int *)((t3 + ((((struct o7C_int *)(a4))->v))))) + 0x2)) = 0x0;
            *(unsigned int *)((t3 + ((((struct o7C_int *)(a4))->v)))) = 0x0;
        }
        t2 = (t2 + 0x1);
    }
    return 0x7A;
}

int FUN_8c0340bc(int a4, int a5)
{
    register int t0;
    register int t2;

    t0 = FUN_8c010dbe(a4, 0x8C05BA04, 0x1A0);
    if (t0 == 0) {
        return 0x0;
    }
    FUN_8c01117a((0x8C + t0), 0x40, t0, 0x2);
    t2 = FUN_8c03410e(t0, a5);
    if (t2 == 0) {
        return kmiLogFileOpen(t0);
    }
    return t0;
}

int FUN_8c03b4c6(int a4, int a5)
{
    FUN_8c021506(a4, a5);
    FUN_8c0215a8(a4, 0x14, 0x14);
    (((struct oAA_ushort *)(a4))->v) = 0x0;
    FUN_8c011458((0xAC + a4));
    FUN_8c03b850(a4);
    FUN_8c021b38((0x80 + a4), (a4 + 0x44), 0x0);
    FUN_8c021568(a4, (0xC0 + a4), 0x4);
    return FUN_8c03b8d4(a4);
}

int FUN_8c042730(int a4, int a5)
{
    register int t0;
    register int t4;
    register int t2;

    t0 = FUN_8c010dbe(a4, 0x8C05D538, 0x11C);
    t4 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((0x8C + t0), 0x40, t0, 0x2);
        for (;;) {
            t2 = FUN_8c013864(0x8C0565F4, 0x8C4CA9CC);
            if (t2 != 0) {
                break;
            }
        }
        FUN_8c042782(t0, a5);
        return t0;
    }
    return t4;
}

int FUN_8c0436d4(int a4, int a5)
{
    register int t0;
    register int t4;
    register int t2;

    t0 = FUN_8c010dbe(a4, 0x8C05D5E4, 0x15C);
    t4 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((0x8C + t0), 0x40, t0, 0x2);
        for (;;) {
            t2 = FUN_8c013864(0x8C056600, 0x8C4CAA2C);
            if (t2 != 0) {
                break;
            }
        }
        FUN_8c043726(t0, a5);
        return t0;
    }
    return t4;
}

int FUN_8c0483e0(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t5;
    register int t6;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned short *)(((int)stk + 0)) = a5;
    t0 = FUN_8c048298();
    if (t0 != 0) {
        t1 = *(int *)(((int)stk + 4));
        t2 = *(int *)((t0 + 0x0));
        t3 = *(int *)((t1 + 0x0));
        t5 = *(int *)((t0 + 0x4));
        t6 = *(int *)((t1 + 0x4));
        if ((int)(((short)(short)((unsigned int)(t2 - t3) >> 16) * (short)(short)((unsigned int)(t2 - t3) >> 16)) + ((short)(short)((unsigned int)(t5 - t6) >> 16) * (short)(short)((unsigned int)(t5 - t6) >> 16))) <= (int)((short)(*(short *)(((int)stk + 0))) * (short)(*(short *)(((int)stk + 0))))) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c04af44(int a4, int a5)
{
    int stk[2];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t5;
    register int t6;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned short *)(((int)stk + 0)) = a5;
    t0 = FUN_8c04adfc();
    if (t0 != 0) {
        t1 = *(int *)(((int)stk + 4));
        t2 = *(int *)((t0 + 0x0));
        t3 = *(int *)((t1 + 0x0));
        t5 = *(int *)((t0 + 0x4));
        t6 = *(int *)((t1 + 0x4));
        if ((int)(((short)(short)((unsigned int)(t2 - t3) >> 16) * (short)(short)((unsigned int)(t2 - t3) >> 16)) + ((short)(short)((unsigned int)(t5 - t6) >> 16) * (short)(short)((unsigned int)(t5 - t6) >> 16))) <= (int)((short)(*(short *)(((int)stk + 0))) * (short)(*(short *)(((int)stk + 0))))) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}

int ntInfGetLoginId(int a4, int a5)
{
    register int t3;
    register int t1;
    register int t0;
    register int t2;

    t0 = check_valid(a4);
    if (t0 == 0) {
        t1 = *(int *)0x8C05F87C;
        t2 = a4;
        if (a4 == 0) {
            t3 = 0x1;
            if (((*(int *)((t1 + 0x0))) & 1) != 0) {
                t3 = 0x2;
            }
            t2 = t3;
        }
        t3 = (0x16C + t1);
        if (t2 == 1) {
            t3 = (t1 + 0x8);
        }
        game_strncpy(a5, t3, 0x1C);
    }
    return t0;
}

int ntInfGetLoginPasswd(int a4, int a5)
{
    register int t3;
    register int t1;
    register int t0;
    register int t2;

    t0 = check_valid(a4);
    if (t0 == 0) {
        t1 = *(int *)0x8C05F87C;
        t2 = a4;
        if (a4 == 0) {
            t3 = 0x1;
            if (((*(int *)((t1 + 0x0))) & 1) != 0) {
                t3 = 0x2;
            }
            t2 = t3;
        }
        t3 = (0x188 + t1);
        if (t2 == 1) {
            t3 = (t1 + 0x24);
        }
        game_strncpy(a5, t3, 0x10);
    }
    return t0;
}

int FUN_8c02033e(int a4, int a5, int a6)
{
    int stk[2];
    register int t4;
    register int t1;
    register int t3;

    *(unsigned int *)(((int)stk + 4)) = (*(int *)0x8C09EC60);
    t1 = (int)((int)(a4 - 0x8C429568) / (int)0xA);
    t3 = *(short *)(((*(int *)(((int)stk + 4))) + 0x0));
    *(unsigned short *)(((int)stk + 0)) = t3;
    t4 = (int)((unsigned int)t1 / (unsigned int)(unsigned short)t3);
    *(unsigned short *)((a5 + 0x0)) = ((((short)(t1 - ((unsigned short)(*(short *)(((int)stk + 0))) * (short)t4)) << 2) << 1) + 0x4);
    *(unsigned short *)((a6 + 0x0)) = ((((short)t4 << 2) << 1) + 0x4);
    return t4;
}

int FUN_8c021620(int a4)
{
    register int t4;

    *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) | 0x10);
    *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) & 0xFFFFFCFF);
    (((struct o68_ushort *)(a4))->v) = 0x0;
    (((struct o70_ushort *)(a4))->v) = 0x0;
    (((struct o72_ushort *)(a4))->v) = 0x0;
    (((struct o74_ushort *)(a4))->v) = 0x0;
    (((struct o78_ushort *)(a4))->v) = 0x0;
    FUN_8c0215f0(a4);
    FUN_8c010ef2(a4);
    *(unsigned short *)((a4 + 0x1E)) = 0x0;
    t4 = *(short *)((a4 + 0x18));
    if ((t4 & 32) != 0) {
        *(unsigned int *)0x8C417A24 = ((*(int *)0x8C417A24) + 0x1);
    }
    return t4;
}

int FUN_8c022690(int a4, int a5, int a6)
{
    register int t7;

    *(unsigned int *)((a4 + 0x0)) = (((int)((int)((0x140 - (short)a5) * (short)((unsigned int)((((struct o0_int *)0x8C4C95EC)->v)) >> 16)) / (int)(((((((struct o0_short *)0x8C09EC64)->v)) << 2) << 1) - 320))) << 16);
    t7 = (int)((int)((0xF0 - (short)a6) * (short)((unsigned int)((((struct o4_int *)0x8C4C95EC)->v)) >> 16)) / (int)(((((((struct o2_short *)0x8C09EC64)->v)) << 2) << 1) - 240));
    *(unsigned int *)((a4 + 0x4)) = (t7 << 16);
    return (t7 << 16);
}

int FUN_8c026e9a(int a4, int a5, int a6)
{
    int stk[2];
    register int t0;

    *(unsigned short *)(((int)stk + 4)) = a5;
    *(unsigned short *)(((int)stk + 0)) = a6;
    t0 = FUN_8c010dbe(a4, 0x8C05963C, 0xFC);
    if (t0 == 0) {
        return 0x0;
    }
    FUN_8c01117a((t0 + 0x1C), 0x41, t0, 0x2);
    (((struct o3C_ushort *)(t0))->v) = (*(short *)(((int)stk + 4)));
    (((struct o3E_ushort *)(t0))->v) = (*(short *)(((int)stk + 0)));
    FUN_8c026f2c(t0);
    return t0;
}

int FUN_8c029176(int a4)
{
    register int t0;
    register int t2;
    register int t1;

    t0 = *(short *)((a4 + 0x4));
    t1 = *(int *)((a4 + 0x0));
    t2 = t0;
    if (t0 != 0) {
        t0 = thunk_FUN_8c0218d6((*(short *)((a4 + 0x4))));
        t2 = t0;
        if (t0 != 0) {
            t2 = FUN_8c010550(((*(int *)((t0 + 0x0))) - ((*(int *)((t1 + 0x0))) + (*(int *)((a4 + 0x1C))))), ((*(int *)((t0 + 0x4))) - ((*(int *)((t1 + 0x4))) + (*(int *)((a4 + 0x20))))));
            *(unsigned short *)((a4 + 0x10)) = t2;
        }
    }
    return t2;
}

int FUN_8c029826(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t3;
    register int t2;
    register int t1;
    register int t4;

    t0 = a4;
    t1 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)((((struct o204_short *)(a4))->v))) {
            break;
        }
        t2 = t1;
        t2 = (t2 << 1);
        t3 = (*(short *)((((a4 + 0x4) + t2) + 0x0)));
        if (t3 != 0) {
            t0 = 0x84;
            t3 = 0x104;
            t0 = (t0 + a4);
            t0 = (t0 + t2);
            t0 = (*(short *)((t0 + 0x0)));
            t3 = (t3 + a4);
            t0 = (t0 << 2);
            t0 = (t0 + t3);
            t0 = (*(int *)((t0 + 0x0)));
            FUN_8c010f32(t0);
        } else {
            t2 = t3;
            t4 = t0;
        }
        t1 = (t1 + 0x1);
        t3 = t2;
        t0 = t4;
    }
    (((struct o204_ushort *)(a4))->v) = 0x0;
    return 0x204;
}

int FUN_8c02ca9e(int a4, int a5)
{
    int stk[1];
    register int t0;
    register int t3;

    *(unsigned short *)(((int)stk + 0)) = a5;
    t0 = FUN_8c010dbe(a4, 0x8C05B4C0, 0xA4);
    if (t0 == 0) {
        return 0x0;
    }
    FUN_8c01117a((t0 + 0x1C), 0x42, t0, 0x2);
    t3 = FUN_8c02caee(t0, (*(short *)(((int)stk + 0))));
    if (t3 == 0) {
        return kmiLogFileOpen(t0);
    }
    return t0;
}

int FUN_8c034af6(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    if ((*(short *)((a4 + 0x18))) == 0) {
        if (((*(short *)((a4 + 0x1A))) & 2) != 0) {
            t0 = ((*(signed char *)((a4 + 0x1C))) - 4);
        } else {
            t0 = ((*(signed char *)((a4 + 0x1D))) + 0x4);
        }
        t1 = 0x0;
        t2 = (t0 << 16);
    } else {
        if (((*(short *)((a4 + 0x1A))) & 1) != 0) {
            t0 = ((*(signed char *)((a4 + 0x1F))) + 0x4);
        } else {
            t0 = ((*(signed char *)((a4 + 0x1E))) - 4);
        }
        t1 = (t0 << 16);
        t2 = 0x0;
    }
    return FUN_8c034b46(((*(int *)((a4 + 0x0))) + t1), ((*(int *)((a4 + 0x4))) + t2));
}

int FUN_8c034ca4(int a4, int a5)
{
    register int t0;
    register int t2;

    t0 = FUN_8c010dbe(a4, 0x8C05BA90, 0x80);
    if (t0 == 0) {
        return 0x0;
    }
    FUN_8c01117a((t0 + 0x1C), 0x40, t0, 0x2);
    t2 = FUN_8c034cf4(t0, a5);
    if (t2 == 0) {
        return kmiLogFileOpen(t0);
    }
    return t0;
}

int FUN_8c03e50a(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t3;

    t0 = FUN_8c03e55a(a4, a5, a6, a7);
    t1 = 0x0;
    if (t0 != 0) {
        t0 = FUN_8c021c6e();
        t1 = 0x0;
        if ((short)t0 != 0) {
            (((struct o106_ushort *)(a4))->v) = t0;
            (((struct o10C_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x10C))) | 0x1);
            t3 = FUN_8c021c54(((((struct oF0_short *)(a4))->v)), (((short)t0 << 2) + 0x8C099BDC), (0xF4 + a4));
            t0 = 0x0;
            if (t3 != 0) {
                t0 = 0x1;
            }
            return t0;
        }
    }
    return t1;
}

int FUN_8c04b3be(int a4, int a5)
{
    register int t0;
    register int t7;

    t0 = FUN_8c02243a(a4, (a5 + 0xC), (a5 + 0x10));
    if (t0 != 0) {
        *(unsigned char *)((a5 + 0x0)) = ((*(signed char *)((a5 + 0x0))) & 0xFC);
        *(unsigned char *)((a5 + 0x0)) = ((*(signed char *)((a5 + 0x0))) | ((*(short *)((a4 + 0x1A))) & 0x3));
        if ((*(short *)((a5 + 0x4))) == 0) {
            t7 = ((*(signed char *)((a5 + 0x0))) & 0xFB);
        } else {
            t7 = ((*(signed char *)((a5 + 0x0))) | 0x4);
        }
        *(unsigned char *)((a5 + 0x0)) = t7;
        return FUN_8c011a08(a5);
    }
    return t0;
}

int load_net_info(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t6;

    t0 = 0xC0;
    for (;;) {
        t1 = fmMngRead(t0, (((t0 - 192) * 0x3C) + a4));
        if (t1 == 0) {
            t2 = wait_done();
            if (t2 != 1) {
                t6 = t2; break;
            }
            t0 = (t0 + 0x1);
            if ((int)t0 > (int)0xCB) {
                return 0x0;
            }
            continue;
        }
        t6 = t1; break;
    }
    return t6;
}

int ntInfGetMailServer(int a4, int a5)
{
    register int t3;
    register int t0;
    register int t1;
    register int t2;

    t0 = check_valid(a4);
    if (t0 == 0) {
        t1 = *(int *)0x8C05F87C;
        t2 = a4;
        if (a4 == 0) {
            t3 = 0x1;
            if (((*(int *)((t1 + 0x0))) & 1) != 0) {
                t3 = 0x2;
            }
            t2 = t3;
        }
        t3 = 0x248;
        if (t2 == 1) {
            t3 = 0xE4;
        }
        game_strncpy(a5, (t3 + t1), 0x20);
    }
    return t0;
}

int ntInfGetPopPasswd(int a4, int a5)
{
    register int t3;
    register int t0;
    register int t1;
    register int t2;

    t0 = check_valid(a4);
    if (t0 == 0) {
        t1 = *(int *)0x8C05F87C;
        t2 = a4;
        if (a4 == 0) {
            t3 = 0x1;
            if (((*(int *)((t1 + 0x0))) & 1) != 0) {
                t3 = 0x2;
            }
            t2 = t3;
        }
        t3 = 0x298;
        if (t2 == 1) {
            t3 = 0x134;
        }
        game_strncpy(a5, (t3 + t1), 0x10);
    }
    return t0;
}

int ntInfGetPopServer(int a4, int a5)
{
    register int t3;
    register int t0;
    register int t1;
    register int t2;

    t0 = check_valid(a4);
    if (t0 == 0) {
        t1 = *(int *)0x8C05F87C;
        t2 = a4;
        if (a4 == 0) {
            t3 = 0x1;
            if (((*(int *)((t1 + 0x0))) & 1) != 0) {
                t3 = 0x2;
            }
            t2 = t3;
        }
        t3 = 0x268;
        if (t2 == 1) {
            t3 = 0x104;
        }
        game_strncpy(a5, (t3 + t1), 0x20);
    }
    return t0;
}

int ntInfGetMailAddress(int a4, int a5)
{
    register int t3;
    register int t0;
    register int t1;
    register int t2;

    t0 = check_valid(a4);
    if (t0 == 0) {
        t1 = *(int *)0x8C05F87C;
        t2 = a4;
        if (a4 == 0) {
            t3 = 0x1;
            if (((*(int *)((t1 + 0x0))) & 1) != 0) {
                t3 = 0x2;
            }
            t2 = t3;
        }
        t3 = 0x218;
        if (t2 == 1) {
            t3 = 0xB4;
        }
        game_strncpy(a5, (t3 + t1), 0x30);
    }
    return t0;
}

int ntInfGetPopId(int a4, int a5)
{
    register int t3;
    register int t0;
    register int t1;
    register int t2;

    t0 = check_valid(a4);
    if (t0 == 0) {
        t1 = *(int *)0x8C05F87C;
        t2 = a4;
        if (a4 == 0) {
            t3 = 0x1;
            if (((*(int *)((t1 + 0x0))) & 1) != 0) {
                t3 = 0x2;
            }
            t2 = t3;
        }
        t3 = 0x288;
        if (t2 == 1) {
            t3 = 0x124;
        }
        game_strncpy(a5, (t3 + t1), 0x10);
    }
    return t0;
}

int ntInfGetProxyServer(int a4, int a5)
{
    register int t3;
    register int t0;
    register int t1;
    register int t2;

    t0 = check_valid(a4);
    if (t0 == 0) {
        t1 = *(int *)0x8C05F87C;
        t2 = a4;
        if (a4 == 0) {
            t3 = 0x1;
            if (((*(int *)((t1 + 0x0))) & 1) != 0) {
                t3 = 0x2;
            }
            t2 = t3;
        }
        t3 = 0x2A8;
        if (t2 == 1) {
            t3 = 0x144;
        }
        game_strncpy(a5, (t3 + t1), 0x20);
    }
    return t0;
}

int FUN_8c018a18(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((*(signed char *)(((a4 + 0x40) + 0x0))) != 0) {
        t0 = (FUN_8c011a08(((a4 + 0x40) + 0x4)));
    } else {
        t1 = a4;
    }
    t2 = t0;
    t0 = t1;
    t1 = (a4 + 0x6C);
    for (;;) {
        if ((*(signed char *)((t1 + 0x0))) != 0) {
            t0 = t1;
            t0 = (t0 + 0x4);
            t2 = (FUN_8c011a08(t0));
        } else {
            t3 = t0;
        }
        t0 = t3;
        t1 = (t1 + 0x2C);
        if ((unsigned int)t1 >= (unsigned int)((a4 + 0x6C) + 0xB0)) {
            break;
        }
    }
    return t2;
}

int FUN_8c01fd82(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((*(signed char *)(((a4 + 0x3C) + 0x0))) != 0) {
        t0 = (FUN_8c011a08(((a4 + 0x3C) + 0x4)));
    } else {
        t1 = a4;
    }
    t2 = t0;
    t0 = t1;
    t1 = (a4 + 0x68);
    for (;;) {
        if ((*(signed char *)((t1 + 0x0))) != 0) {
            t0 = t1;
            t0 = (t0 + 0x4);
            t2 = (FUN_8c011a08(t0));
        } else {
            t3 = t0;
        }
        t0 = t3;
        t1 = (t1 + 0x2C);
        if ((unsigned int)t1 >= (unsigned int)((a4 + 0x68) + 0xB0)) {
            break;
        }
    }
    return t2;
}

int FUN_8c02040a(int a4, int a5)
{
    register int t11;

    *(unsigned int *)((a5 + 0x0)) = (FUN_8c02038e(((*(int *)((a4 + 0x0))) + 0xFFFC0000), ((*(int *)((a4 + 0x4))) + 0xFFFC0000)));
    *(unsigned int *)((a5 + 0x4)) = (FUN_8c02038e(((*(int *)((a4 + 0x0))) + 0x40000), ((*(int *)((a4 + 0x4))) + 0xFFFC0000)));
    *(unsigned int *)((a5 + 0x8)) = (FUN_8c02038e(((*(int *)((a4 + 0x0))) + 0xFFFC0000), ((*(int *)((a4 + 0x4))) + 0x40000)));
    t11 = FUN_8c02038e(((*(int *)((a4 + 0x0))) + 0x40000), ((*(int *)((a4 + 0x4))) + 0x40000));
    *(unsigned int *)((a5 + 0xC)) = t11;
    return t11;
}

int FUN_8c028054(int a4, int a5)
{
    register int t3;

    FUN_8c052408((a4 + 0x38));
    *(unsigned int *)(((a4 + 0x38) + 0x0)) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((a4 + 0x38) + 0x4)) = (*(int *)((a5 + 0x4)));
    t3 = *(int *)((a5 + 0x1C));
    (((struct o64_uint *)(a4))->v) = t3;
    if ((int)t3 > (int)0x186A0) {
        (((struct o64_uint *)(a4))->v) = 0x186A0;
    }
    if ((*(signed char *)((a4 + 0x60))) == 1) {
        (((struct o5E_ushort *)(a4))->v) = 0x3A;
    } else {
        (((struct o5E_ushort *)(a4))->v) = 0x26;
    }
    return 0x5E;
}

int FUN_8c02bb48(int a4, int a5)
{
    FUN_8c052408((a4 + 0x44));
    (((struct o44_uint *)(a4))->v) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((a4 + 0x44) + 0x4)) = (*(int *)((a5 + 0x4)));
    (((struct o40_uint *)(a4))->v) = 0x4000;
    FUN_8c011458((a4 + 0x68));
    FUN_8c027e4c(((((struct o44_int *)(a4))->v)), (*(int *)(((a4 + 0x44) + 0x4))));
    FUN_8c022050(0x20000);
    return FUN_8c051496(0x15);
}

int FUN_8c02d348(int a4)
{
    int stk[14];
    register int t0;
    register int t9;
    register int t2;

    t0 = FUN_8c02243a((a4 + 0x38), ((int)stk + 8), (((int)stk + 8) + 0x4));
    t9 = t0;
    if (t0 != 0) {
        t2 = ((((struct o68_short *)(a4))->v));
        FUN_8c011970((((int)stk + 0) + 0x10), (*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 12))), 0xB3, 0x8C4CA0B0, t2);
        FUN_8c01199c((((int)stk + 8) + 0x8), ((((struct o5C_short *)(a4))->v)));
        return (FUN_8c011a08((((int)stk + 8) + 0x8)));
    }
    return t9;
}

int ntInfExit(void)
{
    register int t10;

    if (((((struct o0_int *)0x8C05F878)->v)) != 0) {
        FUN_8c074974();
        if ((((((struct o8_int *)0x8C05F878)->v)) & 1) == 0) {
            game_free(((((struct o0_int *)0x8C05F878)->v)));
        }
        (((struct o0_uint *)0x8C05F878)->v) = 0x0;
    }
    t10 = (((struct o4_int *)0x8C05F878)->v);
    if (t10 != 0) {
        if ((((((struct o8_int *)0x8C05F878)->v)) & 2) == 0) {
            game_free(t10);
        }
        (((struct o4_uint *)0x8C05F878)->v) = 0x0;
    }
    (((struct o8_uint *)0x8C05F878)->v) = 0x0;
    return 0x0;
}

int FUN_8c0107cc(int a4, int a5, int a6, int a7)
{
    register int t3;
    register int t4;
    register int t2;
    register int t5;
    register int t10;
    register int t1;
    int t0;
    register int t8;

    t2 = a4;
    t3 = a5;
    t4 = a7;
    for (;;) {
        t5 = *(signed char *)((t3 + 0x0));
        t3 = (t3 + 0x1);
        if ((unsigned char)t5 != 0) {
            if ((int)(unsigned char)t5 < (int)0x80) {
                t8 = *(signed char *)((t3 + 0x0));
                t3 = (t3 + 0x1);
                t4 = 0x0;
                if ((int)(unsigned char)t5 >= 0) {
                    for (;;) {
                        t4 = (t4 + 0x1);
                        *(unsigned char *)((t2 + 0x0)) = t8;
                        t1 = (unsigned char)t4;
                        t2 = (t2 + 0x1);
                        if ((int)t1 > (int)(unsigned char)t5) {
                            break;
                        }
                    }
                }
            } else {
                t0 = 0x7F;
                t4 = (unsigned char)(t5 & t0);
                if ((int)t4 >= 0) {
                    t10 = 0x0;
                    for (;;) {
                        t10 = (t10 + 0x1);
                        t1 = (*(signed char *)((t3 + 0x0)));
                        t3 = (t3 + 0x1);
                        t0 = (unsigned char)t10;
                        *(unsigned char *)((t2 + 0x0)) = t1;
                        t2 = (t2 + 0x1);
                        if ((int)t0 > (int)t4) {
                            break;
                        }
                    }
                }
            }
            continue;
        }
        break;
    }
    return t5;
}

int FUN_8c02d226(int a4, int a5)
{
    register int t7;

    FUN_8c052408((a4 + 0x38));
    *(unsigned int *)(((a4 + 0x38) + 0x0)) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((a4 + 0x38) + 0x4)) = (*(int *)((a5 + 0x4)));
    *(unsigned short *)(((a4 + 0x38) + 0x18)) = (*(short *)((a5 + 0x10)));
    *(unsigned short *)(((a4 + 0x38) + 0x1A)) = (*(short *)((a5 + 0xE)));
    FUN_8c0224de((a4 + 0x38), 0x8);
    FUN_8c011458((a4 + 0x60));
    t7 = FUN_8c010920();
    (((struct o5C_ushort *)(a4))->v) = t7;
    return t7;
}

int FUN_8c030928(int a4)
{
    int stk[2];
    register int t14;
    register int t15;

    if (((*(short *)0x8C417690) & 1) == 0) {
        if ((*(signed char *)((a4 + 0x78))) == 0) {
            FUN_8c05243e((a4 + 0x38));
            FUN_8c021214((a4 + 0x5C), (a4 + 0x64), (*(int *)((a4 + 0x38))), (*(int *)((a4 + 0x3C))), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12));
        }
        if ((int)((((struct o7A_short *)(a4))->v)) > 0) {
            (((struct o7A_ushort *)(a4))->v) = (((((struct o7A_short *)(a4))->v)) - 1);
            for (;;) {
                t14 = FUN_8c030974(a4);
                if (t14 == 0) {
                    break;
                }
            }
        } else {
            for (;;) {
                t15 = FUN_8c030974(a4);
                if (t15 == 0) {
                    break;
                }
            }
        }
    }
    return FUN_8c030a52(a4);
}

void FUN_8c052460(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) + (*(int *)((a4 + 0x8))));
    *(unsigned int *)((a4 + 0x4)) = ((*(int *)((a4 + 0x4))) + (*(int *)((a4 + 0xC))));
    *(unsigned int *)((a4 + 0x8)) = ((*(int *)((a4 + 0x8))) + (*(int *)((a4 + 0x10))));
    *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) + (*(int *)((a4 + 0x14))));
    if ((int)(*(int *)((a4 + 0x8))) > (int)0x40000) {
        *(unsigned int *)((a4 + 0x8)) = 0x40000;
    } else {
        if ((int)(*(int *)((a4 + 0x8))) < (int)0xFFFC0000) {
            *(unsigned int *)((a4 + 0x8)) = 0xFFFC0000;
        }
    }
    if ((int)(*(int *)((a4 + 0xC))) > (int)0x40000) {
        *(unsigned int *)((a4 + 0xC)) = 0x40000;
    } else {
        if ((int)(*(int *)((a4 + 0xC))) < (int)0xFFFC0000) {
            *(unsigned int *)((a4 + 0xC)) = 0xFFFC0000;
        }
    }
}

int FUN_8c012c46(int a4)
{
    register int t0;

    t0 = FUN_8c010dbe(a4, 0x8C0573FC, 0x48);
    if (t0 == 0) {
        return 0x0;
    }
    FUN_8c01117a((t0 + 0x1C), 0x1, t0, 0x2);
    (((struct o38_uchar *)(t0))->v) = 0x0;
    (((struct o39_uchar *)(t0))->v) = 0x0;
    *(unsigned int *)((t0 + 0x3C)) = ((*(short *)0x8C09ECEC) << 16);
    (((struct o40_uint *)(t0))->v) = 0x0;
    (((struct o44_ushort *)(t0))->v) = 0x0;
    return t0;
}

int FUN_8c014196(int a4)
{
    return ((((((unsigned int)((((unsigned int)(0xF00 & (unsigned short)a4) >> 8) << 1) + ((unsigned int)(0xF00 & (unsigned short)a4) >> 8)) >> 2) << 8) | ((((unsigned int)((((unsigned int)((unsigned int)(0xF0 & (unsigned short)a4) >> 2) >> 2) << 1) + ((unsigned int)((unsigned int)(0xF0 & (unsigned short)a4) >> 2) >> 2)) >> 2) << 2) << 2)) | (0xF000 & (unsigned short)a4)) | ((unsigned int)((((unsigned short)a4 & 0xF) << 1) + ((unsigned short)a4 & 0xF)) >> 2));
}

int FUN_8c021c9c(int a4, int a5)
{
    register int t5;

    FUN_8c052408((a4 + 0x44));
    (((struct o44_uint *)(a4))->v) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((a4 + 0x44) + 0x4)) = (*(int *)((a5 + 0x4)));
    *(unsigned short *)(((a4 + 0x44) + 0x1A)) = (*(short *)((a5 + 0xE)));
    t5 = 0x0;
    if (((*(short *)(((a4 + 0x44) + 0x1A))) & 1) != 0) {
        t5 = 0x8000;
    }
    *(unsigned short *)(((a4 + 0x44) + 0x18)) = t5;
    (((struct o1C_uchar *)((a4 + 0x44)))->v) = 0xFFFFFFF8;
    (((struct o1D_uchar *)((a4 + 0x44)))->v) = 0x8;
    (((struct o1E_uchar *)((a4 + 0x44)))->v) = 0xFFFFFFF8;
    (((struct o1F_uchar *)((a4 + 0x44)))->v) = 0x8;
    return 0x1F;
}

int FUN_8c022128(int a4, int a5)
{
    register int t0;
    register int t3;
    register int t5;
    register int t2;

    t5 = 0x0;
    if (a5 != 0) {
        t0 = FUN_8c010dbe(a4, 0x8C058D7C, 0xBC);
        t3 = 0x0;
        if (t0 != 0) {
            FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
            for (;;) {
                t2 = FUN_8c01287c(a5, (t0 + 0x38));
                if (t2 != 0) {
                    break;
                }
            }
            t3 = t0;
        }
        return t3;
    }
    return t5;
}

int FUN_8c024222(int a4)
{
    int stk[12];

    FUN_8c0225b8((a4 + 0x3C), 0xC000, 0x100, 0x100);
    FUN_8c011970((((int)stk + 0) + 0x8), 0x0, 0x0, 0x0, (a4 + 0x60), 0x1);
    return (FUN_8c022832((a4 + 0x3C), 0x100, 0x100, (((int)stk + 0) + 0x8)));
}

int FUN_8c02b02e(int a4)
{
    int stk[13];
    register int t0;

    *(unsigned int *)(((int)stk + 8)) = a4;
    t0 = *(signed char *)((a4 + 0x3A));
    FUN_8c011970((((int)stk + 0) + 0xC), ((((struct o44_int *)(a4))->v)), (*(int *)(((a4 + 0x44) + 0x4))), 0xD1, 0x8C4C9C28, (unsigned char)t0);
    FUN_8c0119b0((((int)stk + 0) + 0xC), ((int)(*(int *)(((a4 + 0x44) + 0x20))) >> 8), ((int)(*(int *)(((a4 + 0x44) + 0x20))) >> 8));
    return (FUN_8c011a08((((int)stk + 0) + 0xC)));
}

int FUN_8c051baa(int a4)
{
    register int t2;

    (((struct o8_uchar *)0x8C4CADF4)->v) = 0x1;
    (((struct o9_uchar *)0x8C4CADF4)->v) = 0x0;
    (((struct oA_uchar *)0x8C4CADF4)->v) = 0x1;
    (((struct oB_uchar *)0x8C4CADF4)->v) = 0x0;
    (((struct oC_uchar *)0x8C4CADF4)->v) = 0x0;
    if (a4 == 0) {
        (((struct o4_uint *)0x8C4CADF4)->v) = 0x0;
        (((struct o0_uint *)0x8C4CADF4)->v) = 0x0;
        return sdGddaSetVol((short)((unsigned int)((((struct o0_int *)0x8C4CADF4)->v)) >> 16), 0x0);
    }
    t2 = (int)((int)(-((((struct o0_int *)0x8C4CADF4)->v))) / (int)a4);
    (((struct o4_uint *)0x8C4CADF4)->v) = t2;
    return t2;
}
