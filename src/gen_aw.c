/* Straight-line functions with calls and guards (batch gen_aw): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_ushort { unsigned short v; };
struct o3B_uchar { char p[0x3B]; unsigned char v; };
struct o3D_uchar { char p[0x3D]; unsigned char v; };
struct o3E_uchar { char p[0x3E]; unsigned char v; };
struct o3F_uchar { char p[0x3F]; unsigned char v; };
struct o4_int { char p[0x4]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o5E_short { char p[0x5E]; short v; };
struct o5E_ushort { char p[0x5E]; unsigned short v; };
struct o60_short { char p[0x60]; short v; };
struct o60_ushort { char p[0x60]; unsigned short v; };
struct o62_ushort { char p[0x62]; unsigned short v; };
struct o64_int { char p[0x64]; int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o72_ushort { char p[0x72]; unsigned short v; };
struct o74_uchar { char p[0x74]; unsigned char v; };
struct o78_short { char p[0x78]; short v; };
struct oD_uchar { char p[0xD]; unsigned char v; };
int FUN_8c010550(int, int);
int FUN_8c010c42(int);
int FUN_8c010c7a(void);
int FUN_8c010dbe(int, int, int);
int FUN_8c01117a(int, int, int, int);
int FUN_8c011458(int);
int FUN_8c01150e(int);
int FUN_8c011536(int);
int FUN_8c011580(void);
int FUN_8c011612(void);
int FUN_8c01167c(void);
int FUN_8c011838(int);
int FUN_8c01307c(int, int);
int FUN_8c013864(int, int);
int FUN_8c0140d4(int, int, int);
int FUN_8c0141f0(int, int, int);
int FUN_8c014270(int, int, int);
int FUN_8c014dd6(int, int, int);
int FUN_8c01e424(int);
int FUN_8c01fdd0(int);
int FUN_8c021506(int, int);
int FUN_8c021568(int, int, int);
int FUN_8c0215a8(int, int, int);
int FUN_8c021b38(int, int, int);
int FUN_8c021b5c(int);
int FUN_8c0224de(int, int);
int FUN_8c027e4c(int, int);
int FUN_8c02b55e(int, int);
int FUN_8c02b578(int, int);
int FUN_8c037ccc(int);
int FUN_8c037d94(int);
int FUN_8c037e8a(int);
int FUN_8c051d02(void);
int FUN_8c051d12(void);
int FUN_8c052408(int);
int FUN_8c052460(int);
int FUN_8c0657d4(int, int, int);
float FUN_8c0678f8(int);
float FUN_8c067908(int);
int _lsft(int, int);
int _mult(int, int, int);
int _setsbit(int, int, int);
int buAnalyzeBackupFileImage(int, int);
int buLoadFile(int, int, int, int);
int buStat(int);
int check_valid(int);
int kmStopDisplayFrameBuffer(void);
int game_memcpy(int, int, int);
int FUN_8c015b18(void);
int FUN_8c015ab8(void);
int FUN_8c01f880(int a4);
int FUN_8c02115a(int a4, int a5);
int FUN_8c022b64(int a4);
int FUN_8c022c68(int a4);
int FUN_8c022d44(int a4);
int FUN_8c02317c(int a4);
int FUN_8c022a56(int a4);
int FUN_8c02328e(int a4);
int FUN_8c02339e(int a4);
int FUN_8c0234a6(int a4);
int FUN_8c0238aa(int a4);
int FUN_8c023ad8(int a4);
int FUN_8c022f24(int a4);
int FUN_8c023d54(int a4);
int FUN_8c023e72(int a4);
int FUN_8c023f92(int a4);
int FUN_8c0240ac(int a4);
int FUN_8c024396(int a4);
int FUN_8c024650(int a4);
int FUN_8c0248c4(int a4);
int FUN_8c0249f2(int a4);
int FUN_8c024b12(int a4);
int FUN_8c024c32(int a4);
int FUN_8c024d56(int a4);
int FUN_8c024e72(int a4);
int FUN_8c024f96(int a4);
int FUN_8c0250b8(int a4);
int FUN_8c025338(int a4);
int FUN_8c02545e(int a4);
int FUN_8c025574(int a4);
int FUN_8c0239bc(int a4);
int FUN_8c02c180(int a4, int a5);
int FUN_8c02c4a4(int a4, int a5);
int FUN_8c02c972(int a4);
int FUN_8c030bae(int a4, int a5);
int ntInfGetAccessPointNumber(int a4, int a5);
int FUN_8c0265e4(void);
int FUN_8c02a868(int a4);
int FUN_8c02c8f6(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0346d2(int a4, int a5, int a6, int a7, int a8);
int FUN_8c037c30(int a4);
float FUN_8c04b0d4(int a4, float f4);
int FUN_8c04b132(int a4, int a5);
int FUN_8c051d9c(void);
int _mult64(int a4, int a5, int a6, int a7);
int FUN_8c0121d2(int a4, int a5);
int FUN_8c02243a(int a4, int a5, int a6);

int FUN_8c015b18(void)
{
    register int t0;

    kmStopDisplayFrameBuffer();
    FUN_8c01167c();
    FUN_8c010c7a();
    FUN_8c011612();
    FUN_8c0657d4(0x0, 0x0, 0x1);
    *(unsigned int *)0x8C099BC4 = 0x0;
    FUN_8c011580();
    for (;;) {
        t0 = FUN_8c010c42(0x100000);
        if (t0 != 0) {
            break;
        }
    }
    for (;;) {
        t0 = FUN_8c013864(0x8C055CDC, 0x8C4176BC);
        if (t0 != 0) {
            break;
        }
    }
    for (;;) {
        t0 = FUN_8c013864(0x8C055CE8, 0x8C4176DC);
        if (t0 != 0) {
            break;
        }
    }
    return t0;
}

int FUN_8c015ab8(void)
{
    register int t0;

    kmStopDisplayFrameBuffer();
    FUN_8c01167c();
    FUN_8c010c7a();
    FUN_8c011612();
    FUN_8c0657d4(0x2, 0x0, 0x1);
    *(unsigned int *)0x8C099BC4 = 0x1;
    FUN_8c011580();
    for (;;) {
        t0 = FUN_8c010c42(0x100000);
        if (t0 != 0) {
            break;
        }
    }
    for (;;) {
        t0 = FUN_8c013864(0x8C055CDC, 0x8C4176BC);
        if (t0 != 0) {
            break;
        }
    }
    for (;;) {
        t0 = FUN_8c013864(0x8C055CE8, 0x8C4176DC);
        if (t0 != 0) {
            break;
        }
    }
    return t0;
}

int FUN_8c01f880(int a4)
{
    register int t0;
    register int t2;
    register int t1;

    t0 = FUN_8c010dbe(a4, 0x8C058828, 0x118);
    t1 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0x0, t0, 0x2);
        (((struct oD_uchar *)0x8C417690)->v) = 0x0;
        (((struct o0_ushort *)0x8C417690)->v) = 0x0;
        for (;;) {
            t2 = FUN_8c010c42(0x100000);
            if (t2 != 0) {
                break;
            }
        }
        for (;;) {
            t2 = FUN_8c013864(0x8C055DC4, 0x8C429478);
            if (t2 != 0) {
                break;
            }
        }
        FUN_8c01fdd0(t0);
        return t0;
    }
    return t1;
}

int FUN_8c02115a(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)((a4 + 0x0));
    if (t0 != 0) {
        if ((*(signed char *)((t0 + 0x8))) == (*(signed char *)((a5 + 0x1)))) {
            *(unsigned short *)((t0 + 0x4)) = ((*(short *)((t0 + 0x4))) + (*(short *)((a5 + 0x4))));
            t1 = *(short *)((a5 + 0xA));
            t2 = *(short *)((t0 + 0x6));
            *(unsigned short *)((t0 + 0x6)) = (t2 + t1);
            t3 = (t2 + t1);
        } else {
            *(unsigned short *)((t0 + 0x4)) = ((*(short *)((t0 + 0x4))) - (*(short *)((a5 + 0x4))));
            if ((int)(*(short *)((t0 + 0x4))) < 0) {
                *(unsigned char *)((t0 + 0x8)) = (*(signed char *)((a5 + 0x1)));
                *(unsigned short *)((t0 + 0x4)) = (-(*(short *)((t0 + 0x4))));
                t1 = *(short *)((a5 + 0xA));
                *(unsigned short *)((t0 + 0x6)) = t1;
                t2 = t1;
            } else {
                t1 = *(short *)((t0 + 0x4));
                t2 = t1;
                if (t1 == 0) {
                    *(unsigned char *)((t0 + 0x8)) = 0x0;
                    *(unsigned short *)((t0 + 0x6)) = 0x0;
                    t2 = 0x0;
                }
            }
            t3 = t2;
        }
        return t3;
    }
    return t0;
}

int FUN_8c022b64(int a4)
{
    register int t0;
    register int t6;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C058DFC, 0xA4);
    t6 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0x84 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055E00, (0x84 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        return t0;
    }
    return t6;
}

int FUN_8c022c68(int a4)
{
    register int t0;
    register int t6;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C058E1C, 0xA4);
    t6 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0x84 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055E0C, (0x84 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        return t0;
    }
    return t6;
}

int FUN_8c022d44(int a4)
{
    register int t0;
    register int t6;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C058E3C, 0xA4);
    t6 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0x84 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055E18, (0x84 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        return t0;
    }
    return t6;
}

int FUN_8c02317c(int a4)
{
    register int t0;
    register int t6;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C058EBC, 0xA4);
    t6 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0x84 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055E48, (0x84 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        return t0;
    }
    return t6;
}

int FUN_8c022a56(int a4)
{
    register int t0;
    register int t6;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C058DDC, 0xA4);
    t6 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0x84 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055DF4, (0x84 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        return t0;
    }
    return t6;
}

int FUN_8c02328e(int a4)
{
    register int t0;
    register int t6;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C058EDC, 0xA4);
    t6 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0x84 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055E54, (0x84 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        return t0;
    }
    return t6;
}

int FUN_8c02339e(int a4)
{
    register int t0;
    register int t6;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C058EFC, 0xA4);
    t6 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0x84 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055E60, (0x84 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        return t0;
    }
    return t6;
}

int FUN_8c0234a6(int a4)
{
    register int t0;
    register int t6;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C058F1C, 0xA4);
    t6 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0x84 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055E6C, (0x84 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        return t0;
    }
    return t6;
}

int FUN_8c0238aa(int a4)
{
    register int t0;
    register int t6;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C058F9C, 0xA4);
    t6 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0x84 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055E9C, (0x84 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        return t0;
    }
    return t6;
}

int FUN_8c023ad8(int a4)
{
    register int t0;
    register int t6;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C058FDC, 0xA4);
    t6 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0x84 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055EB4, (0x84 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        return t0;
    }
    return t6;
}

int FUN_8c022f24(int a4)
{
    register int t0;
    register int t6;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C058E7C, 0xA4);
    t6 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0x84 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055E30, (0x84 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        return t0;
    }
    return t6;
}

int FUN_8c023d54(int a4)
{
    register int t0;
    register int t6;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C05901C, 0xA4);
    t6 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0x84 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055ECC, (0x84 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        return t0;
    }
    return t6;
}

int FUN_8c023e72(int a4)
{
    register int t0;
    register int t6;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C05903C, 0xA4);
    t6 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0x84 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055ED8, (0x84 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        return t0;
    }
    return t6;
}

int FUN_8c023f92(int a4)
{
    register int t0;
    register int t6;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C05905C, 0xA4);
    t6 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0x84 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055EE4, (0x84 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        return t0;
    }
    return t6;
}

int FUN_8c0240ac(int a4)
{
    register int t0;
    register int t6;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C05907C, 0xA4);
    t6 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0x84 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055EF0, (0x84 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        return t0;
    }
    return t6;
}

int FUN_8c024396(int a4)
{
    register int t0;
    register int t6;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C0590DC, 0xA4);
    t6 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0x84 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055F14, (0x84 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        return t0;
    }
    return t6;
}

int FUN_8c024650(int a4)
{
    register int t0;
    register int t6;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C05911C, 0xA4);
    t6 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0x84 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055F2C, (0x84 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        return t0;
    }
    return t6;
}

int FUN_8c0248c4(int a4)
{
    register int t0;
    register int t6;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C05915C, 0xA4);
    t6 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0x84 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055F44, (0x84 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        return t0;
    }
    return t6;
}

int FUN_8c0249f2(int a4)
{
    register int t0;
    register int t6;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C05917C, 0xA4);
    t6 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0x84 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055F50, (0x84 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        return t0;
    }
    return t6;
}

int FUN_8c024b12(int a4)
{
    register int t0;
    register int t6;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C05919C, 0xA4);
    t6 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0x84 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055F5C, (0x84 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        return t0;
    }
    return t6;
}

int FUN_8c024c32(int a4)
{
    register int t0;
    register int t6;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C0591BC, 0xA4);
    t6 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0x84 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055F68, (0x84 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        return t0;
    }
    return t6;
}

int FUN_8c024d56(int a4)
{
    register int t0;
    register int t6;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C0591DC, 0xA4);
    t6 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0x84 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055F74, (0x84 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        return t0;
    }
    return t6;
}

int FUN_8c024e72(int a4)
{
    register int t0;
    register int t6;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C0591FC, 0xA4);
    t6 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0x84 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055F80, (0x84 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        return t0;
    }
    return t6;
}

int FUN_8c024f96(int a4)
{
    register int t0;
    register int t6;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C05921C, 0xA4);
    t6 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0x84 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055F8C, (0x84 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        return t0;
    }
    return t6;
}

int FUN_8c0250b8(int a4)
{
    register int t0;
    register int t6;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C05923C, 0xA4);
    t6 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0x84 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055F98, (0x84 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        return t0;
    }
    return t6;
}

int FUN_8c025338(int a4)
{
    register int t0;
    register int t6;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C05927C, 0xA4);
    t6 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0x84 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055FB0, (0x84 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        return t0;
    }
    return t6;
}

int FUN_8c02545e(int a4)
{
    register int t0;
    register int t6;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C05929C, 0xA4);
    t6 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0x84 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055FBC, (0x84 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        return t0;
    }
    return t6;
}

int FUN_8c025574(int a4)
{
    register int t0;
    register int t6;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C0592BC, 0xA4);
    t6 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0x84 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055FC8, (0x84 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        return t0;
    }
    return t6;
}

int FUN_8c0239bc(int a4)
{
    register int t0;
    register int t6;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C058FBC, 0xA4);
    t6 = 0x0;
    if (t0 != 0) {
        FUN_8c01117a((t0 + 0x1C), 0xE0, t0, 0x2);
        FUN_8c011838((0x84 + t0));
        for (;;) {
            t3 = FUN_8c014270(0x8C055EA8, (0x84 + t0), 0x0);
            if (t3 != 0) {
                break;
            }
        }
        FUN_8c052408((t0 + 0x3C));
        FUN_8c052408((t0 + 0x60));
        return t0;
    }
    return t6;
}

int FUN_8c02c180(int a4, int a5)
{
    register int t3;
    register int t6;

    FUN_8c052408((a4 + 0x38));
    *(unsigned int *)(((a4 + 0x38) + 0x0)) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((a4 + 0x38) + 0x4)) = (*(int *)((a5 + 0x4)));
    t3 = (((struct o78_short *)(a4))->v);
    t6 = (((t3 << 2) << 2) << 1);
    if ((int)(((t3 << 2) << 2) << 1) < 0) {
        t6 = ((((t3 << 2) << 2) << 1) + 0xFF);
    }
    FUN_8c0224de((a4 + 0x38), ((int)t6 >> 8));
    (((struct o74_uchar *)(a4))->v) = (*(signed char *)((a5 + 0x16)));
    FUN_8c011458((a4 + 0x5C));
    (((struct o72_ushort *)(a4))->v) = 0x0;
    return FUN_8c027e4c((*(int *)(((a4 + 0x38) + 0x0))), (*(int *)(((a4 + 0x38) + 0x4))));
}

int FUN_8c02c4a4(int a4, int a5)
{
    register int t3;
    register int t6;

    FUN_8c052408((a4 + 0x38));
    *(unsigned int *)(((a4 + 0x38) + 0x0)) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((a4 + 0x38) + 0x4)) = (*(int *)((a5 + 0x4)));
    t3 = (((struct o78_short *)(a4))->v);
    t6 = (((t3 << 2) << 2) << 1);
    if ((int)(((t3 << 2) << 2) << 1) < 0) {
        t6 = ((((t3 << 2) << 2) << 1) + 0xFF);
    }
    FUN_8c0224de((a4 + 0x38), ((int)t6 >> 8));
    (((struct o74_uchar *)(a4))->v) = (*(signed char *)((a5 + 0x16)));
    FUN_8c011458((a4 + 0x5C));
    (((struct o72_ushort *)(a4))->v) = 0x0;
    return FUN_8c027e4c((*(int *)(((a4 + 0x38) + 0x0))), (*(int *)(((a4 + 0x38) + 0x4))));
}

int FUN_8c02c972(int a4)
{
    register int t0;

    t0 = *(short *)((a4 + 0x1A));
    if (t0 == 0) {
        (((struct o5E_ushort *)(a4))->v) = ((((struct o60_short *)(a4))->v));
        (((struct o64_uint *)(a4))->v) = 0x0;
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
    }
    if ((t0 == 0) || (t0 == 1)) {
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
    } else {
        if (t0 != 2) {
            if (t0 != 3) {
            } else {
                *(unsigned short *)((a4 + 0x18)) = ((*(short *)((a4 + 0x18))) | 0x8000);
            }
            return 0x0;
        }
    }
    (((struct o64_uint *)(a4))->v) = (((((struct o64_int *)(a4))->v)) + 0x10);
    t0 = (((struct o5E_short *)(a4))->v);
    (((struct o5E_ushort *)(a4))->v) = (t0 - 1);
    if ((int)(short)(t0 - 1) <= 0) {
        (((struct o5E_ushort *)(a4))->v) = 0x0;
        *(unsigned short *)((a4 + 0x1A)) = ((*(short *)((a4 + 0x1A))) + 0x1);
        return 0x1;
    }
    return 0x0;
}

int FUN_8c030bae(int a4, int a5)
{
    int stk[8];

    if (((unsigned char)a4 != 0) && (((unsigned char)a4 != 1) && ((unsigned char)a4 != 2))) {
        if ((unsigned char)a4 != 4) {
            if ((unsigned char)a4 != 3) {
                return 0x0;
            }
            *(unsigned int *)(((int)stk + 0)) = ((*(int *)((a5 + 0x0))) - (*(int *)((a5 + 0x8))));
            *(unsigned int *)(((int)stk + 4)) = ((*(int *)((a5 + 0x4))) - (*(int *)((a5 + 0xC))));
            FUN_8c02b55e(0x0, ((int)stk + 0));
            return 0x1;
        }
        *(unsigned int *)(((int)stk + 0)) = ((*(int *)((a5 + 0x0))) - (*(int *)((a5 + 0x8))));
        *(unsigned int *)(((int)stk + 4)) = ((*(int *)((a5 + 0x4))) - (*(int *)((a5 + 0xC))));
        FUN_8c02b578(0x0, ((int)stk + 0));
        return 0x1;
    }
    return 0x0;
}

int ntInfGetAccessPointNumber(int a4, int a5)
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
        t3 = (0x198 + t1);
        if (t2 == 1) {
            t3 = (t1 + 0x34);
        }
        game_memcpy(a5, t3, 0x78);
    }
    return t0;
}

int FUN_8c0265e4(void)
{
    register int t0;
    register int t1;

    FUN_8c011838(0x8C4C99E4);
    for (;;) {
        t0 = FUN_8c014270(0x8C055FF8, 0x8C4C99E4, 0x0);
        if (t0 != 0) {
            break;
        }
    }
    FUN_8c014dd6(0x8C4C99E4, 0x100, 0x100);
    for (;;) {
        t0 = FUN_8c013864(0x8C056004, 0x8C4C9A04);
        if (t0 != 0) {
            break;
        }
    }
    t0 = *(signed char *)((0x7 + (FUN_8c01e424((*(short *)0x8C417A0C)))));
    for (;;) {
        t1 = FUN_8c013864((*(int *)(((((unsigned char)t0 << 2) + 0x8C05949C) + 0x0))), 0x8C4C9A24);
        if (t1 != 0) {
            break;
        }
    }
    return t1;
}

int FUN_8c02a868(int a4)
{
    register int t2;

    (((struct o3D_uchar *)(a4))->v) = (short)((unsigned int)(*(int *)((a4 + 0xC))) >> 16);
    (((struct o3B_uchar *)(a4))->v) = (*(int *)((a4 + 0xC)));
    t2 = *(signed char *)((a4 + 0x3D));
    if ((unsigned char)t2 != 1) {
        if ((unsigned char)t2 != 2) {
            if ((unsigned char)t2 != 3) {
                if ((unsigned char)t2 != 4) {
                } else {
                    (((struct o48_uint *)(a4))->v) = 0xF00000;
                    (((struct o4C_uint *)(a4))->v) = 0x760000;
                }
            } else {
                (((struct o48_uint *)(a4))->v) = 0xF00000;
                (((struct o4C_uint *)(a4))->v) = 0x420000;
            }
        } else {
            (((struct o48_uint *)(a4))->v) = 0x500000;
            (((struct o4C_uint *)(a4))->v) = 0x760000;
        }
    } else {
        (((struct o48_uint *)(a4))->v) = 0x500000;
        (((struct o4C_uint *)(a4))->v) = 0x420000;
    }
    (((struct o3F_uchar *)(a4))->v) = 0x1;
    (((struct o3E_uchar *)(a4))->v) = 0x1;
    (((struct o44_uint *)(a4))->v) = 0x1;
    return 0x44;
}

int FUN_8c02c8f6(int a4, int a5, int a6, int a7, int a8)
{
    int stk[3];
    register int t0;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 0)) = a6;
    *(unsigned short *)(((int)stk + 4)) = a7;
    t0 = FUN_8c010dbe(a4, 0x8C05B4A0, 0x6C);
    if (t0 == 0) {
        return 0x0;
    }
    FUN_8c01117a((t0 + 0x1C), 0x42, t0, 0x2);
    FUN_8c052408((t0 + 0x38));
    *(unsigned int *)((t0 + 0x38)) = (*(int *)(((int)stk + 8)));
    *(unsigned int *)((t0 + 0x3C)) = (*(int *)(((int)stk + 0)));
    (((struct o62_ushort *)(t0))->v) = (*(short *)(((int)stk + 4)));
    (((struct o60_ushort *)(t0))->v) = ((short)(a8 >> 0));
    return t0;
}

int FUN_8c0346d2(int a4, int a5, int a6, int a7, int a8)
{
    FUN_8c021506(a4, a5);
    FUN_8c0215a8(a4, a6, a6);
    FUN_8c052408((a4 + 0x44));
    (((struct o44_uint *)(a4))->v) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((a4 + 0x44) + 0x4)) = (*(int *)((a5 + 0x4)));
    *(unsigned short *)(((a4 + 0x44) + 0x1A)) = (*(short *)((a5 + 0xE)));
    *(unsigned short *)(((a4 + 0x44) + 0x18)) = (*(short *)((a5 + 0x10)));
    FUN_8c021b38((0x80 + a4), (a4 + 0x44), 0x0);
    return FUN_8c021568(a4, a7, a8);
}

int FUN_8c037c30(int a4)
{
    int t0;
    register int t1;

    t1 = FUN_8c021b5c((0x80 + a4));
    if ((t1 != 0) && (t0 = (((struct o78_short *)(a4))->v), (t0 & 2) != 0)) {
        return t0;
    }
    if (((*(short *)0x8C417690) & 1) == 0) {
        FUN_8c011536((0xBC + a4));
        FUN_8c052460((a4 + 0x44));
        FUN_8c037e8a(a4);
        for (;;) {
            t0 = FUN_8c037ccc(a4);
            if (t0 == 0) {
                break;
            }
        }
        FUN_8c01150e((0xBC + a4));
    }
    return FUN_8c037d94(a4);
}

float FUN_8c04b0d4(int a4, float f4)
{
    register float u0;
    register float u1;
    register float u2;
    register int t0;
    register int t1;
    register float u3;
    register float u4;

    if ((*(short *)((a4 + 0xC))) != 0) {
        t0 = *(int *)((a4 + 0x0));
        t1 = *(int *)((a4 + 0x4));
        u0 = FUN_8c067908((unsigned short)(*(short *)((a4 + 0xC))));
        u1 = FUN_8c0678f8((unsigned short)(*(short *)((a4 + 0xC))));
        u2 = ((float)t0 * u0);
        u2 = u2 + u1 * (float)t1;
        u3 = ((float)t0 * u1);
        u4 = ((float)t1 * u0);
        *(unsigned int *)((a4 + 0x0)) = (int)(u3 - u4);
        *(unsigned int *)((a4 + 0x4)) = (int)u2;
        u0 = u1;
    }
    return u0;
}

int FUN_8c04b132(int a4, int a5)
{
    register int t3;
    register int t0;
    register float t1;
    register float t2;

    t3 = 0x0;
    if ((a4 == 0) && (a5 == 0)) {
    } else {
        t0 = FUN_8c010550(a4, a5);
        t1 = FUN_8c0678f8((short)t0);
        t2 = FUN_8c067908((short)t0);
        t3 = (int)_builtin_fabsf((float)((int)((float)a4 * t1) - (int)((float)a5 * t2)));
        _builtin_fabsf((float)((int)((float)a4 * t1) - (int)((float)a5 * t2)));
    }
    return t3;
}

int FUN_8c051d9c(void)
{
    int stk[24];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = FUN_8c051d12();
    if (t0 != 0) {
        t1 = buLoadFile(0x0, 0x8C0566F8, 0x8C4DA284, 0x5);
        if (t1 == 0) {
            for (;;) {
                t2 = buStat(0x0);
                if (t2 == 0) {
                    break;
                }
            }
            t3 = FUN_8c051d02();
            if (t3 != 0) {
                t4 = buAnalyzeBackupFileImage(((int)stk + 0), 0x8C4DA284);
                if (t4 != 0) {
                    return 0x0;
                }
                game_memcpy((*(int *)0x8C4CAE0C), (*(int *)(((int)stk + 88))), 0x200);
                return 0x1;
            }
            return 0x0;
        }
        return 0x0;
    }
    return 0x0;
}

int _mult64(int a4, int a5, int a6, int a7)
{
    int stk[6];

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a7;
    *(unsigned short *)((a4 + 0x0)) = (a6 + (*(short *)((a4 + 0x0))));
    _mult((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x8));
    if (((unsigned char)(*(signed char *)(((((int)stk + 0) + 0x8) + 0x0))) & 128) != 0) {
        *(unsigned short *)((a4 + 0x0)) = ((*(short *)((a4 + 0x0))) + 0x1);
    } else {
        _lsft((((int)stk + 0) + 0x8), 0x10);
    }
    _setsbit((((int)stk + 0) + 0x8), 0x10, 0x42);
    *(unsigned char *)(((((int)stk + 0) + 0x8) + 0x8)) = ((*(signed char *)(((((int)stk + 0) + 0x8) + 0x8))) & 0xE0);
    return (game_memcpy((*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x8), 0x9));
}

int FUN_8c0121d2(int a4, int a5)
{
    register int t0;
    register int t2;
    register int t1;

    t0 = FUN_8c01307c(a4, 0x0);
    *(unsigned int *)((a5 + 0x0)) = t0;
    t1 = 0x0;
    if (t0 == 0) {
    } else {
        t0 = *(int *)((a5 + 0x0));
        *(unsigned int *)((t0 + 0x10)) = ((*(int *)((t0 + 0x10))) + t0);
        *(unsigned int *)((t0 + 0x14)) = ((*(int *)((t0 + 0x14))) + t0);
        *(unsigned int *)((t0 + 0x18)) = ((*(int *)((t0 + 0x18))) + t0);
        *(unsigned int *)((t0 + 0x1C)) = ((*(int *)((t0 + 0x1C))) + t0);
        *(unsigned short *)((a5 + 0x4)) = (*(short *)((t0 + 0x0)));
        *(unsigned short *)((a5 + 0x6)) = (*(short *)((t0 + 0x2)));
        t2 = *(int *)((t0 + 0x10));
        FUN_8c0140d4(t2, t2, (unsigned short)(*(short *)((t0 + 0x4))));
        t2 = *(int *)((t0 + 0x10));
        FUN_8c0141f0(t2, t2, (unsigned short)(*(short *)((t0 + 0x4))));
        return 0x1;
    }
    return t1;
}

int FUN_8c02243a(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t8;

    t0 = *(int *)((a4 + 0x0));
    t1 = (((struct o0_int *)0x8C4C95EC)->v);
    *(unsigned int *)((a5 + 0x0)) = (t0 - t1);
    t2 = (((struct o4_int *)0x8C4C95EC)->v);
    t3 = *(int *)((a4 + 0x4));
    *(unsigned int *)((a6 + 0x0)) = (t3 - t2);
    t8 = 0x0;
    if (((int)((t0 - t1) + ((*(signed char *)((a4 + 0x1F))) << 16)) >= 0) && (((int)((t0 - t1) + ((*(signed char *)((a4 + 0x1E))) << 16)) < (int)0x1400000) && (((int)((t3 - t2) + ((*(signed char *)((a4 + 0x1D))) << 16)) >= 0) && ((int)((t3 - t2) + ((*(signed char *)((a4 + 0x1C))) << 16)) < (int)0xF00000)))) {
        return 0x1;
    }
    return t8;
}
