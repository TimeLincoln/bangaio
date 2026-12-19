/* Straight-line functions with calls and guards (batch gen_bt): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o17_uchar { char p[0x17]; unsigned char v; };
struct o19C_int { char p[0x19C]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
int FUN_8c010080(void);
int FUN_8c010c7a(void);
int FUN_8c010f32(int);
int FUN_8c0111d6(int);
int FUN_8c011358(int, int, int);
int FUN_8c0113b4(int, int);
int FUN_8c01167c(void);
int FUN_8c022050(int);
int FUN_8c02b5d8(int, int);
int FUN_8c02b84c(int, int);
int FUN_8c02c10a(int, int);
int FUN_8c02c42e(int, int);
int FUN_8c047b5c(int);
int FUN_8c051496(int);
int FUN_8c05f8c8(void);
int FUN_8c05f8d0(void);
int FUN_8c05f8d8(void);
int FUN_8c05f8a0(void);
int FUN_8c0111f2(int a4);
void FUN_8c010a76(void);
int FUN_8c02b5b2(int a4, int a5);
int FUN_8c02b592(int a4, int a5);
int FUN_8c047820(int a4);
int FUN_8c02b578(int a4, int a5);
int FUN_8c02bffa(int a4, int a5);
int FUN_8c02c088(int a4, int a5);
int FUN_8c02c0bc(int a4, int a5);
int FUN_8c02c06e(int a4, int a5);
int FUN_8c02c0a2(int a4, int a5);
int FUN_8c02c054(int a4, int a5);
int FUN_8c02c0f0(int a4, int a5);
int FUN_8c02c0d6(int a4, int a5);
int FUN_8c015600(int a4, int a5, int a6, int a7);
int FUN_8c015c54(int a4, int a5, int a6, int a7);
int FUN_8c016224(int a4, int a5, int a6, int a7);
int FUN_8c0167ae(int a4, int a5, int a6, int a7);
int FUN_8c016b36(int a4, int a5, int a6, int a7);
int FUN_8c016f76(int a4, int a5, int a6, int a7);
int FUN_8c018c46(int a4, int a5, int a6, int a7);
int FUN_8c019360(int a4, int a5, int a6, int a7);
int FUN_8c019f9e(int a4, int a5, int a6, int a7);
int FUN_8c01a774(int a4, int a5, int a6, int a7);
int FUN_8c01af70(int a4, int a5, int a6, int a7);
int FUN_8c01e616(int a4, int a5, int a6, int a7);
int FUN_8c01f2da(int a4, int a5, int a6, int a7);
int FUN_8c01f8e0(int a4, int a5, int a6, int a7);
int FUN_8c01ff74(int a4, int a5, int a6, int a7);
int FUN_8c047810(int a4);
int FUN_8c04a218(int a4);

int FUN_8c05f8a0(void)
{
    register int t2;

    *(volatile signed char *)(((*(int *)0x8C08F9C0) + 0x0));
    t2 = 0x8C00C000;
    for (;;) {
        *(unsigned int *)((t2 + 0x0)) = 0x41474553;
        t2 = (t2 + 0x4);
        if ((unsigned int)t2 >= (unsigned int)0x8C00F400) {
            break;
        }
    }
    FUN_8c05f8d8();
    FUN_8c05f8c8();
    FUN_8c010080();
    return FUN_8c05f8d0();
}

int FUN_8c0111f2(int a4)
{
    register int t0;
    register int t1;

    if (a4 != 0) {
        t0 = (*(int *)((a4 + 0x8)));
        for (;;) {
            if (t0 == 0) {
                break;
            }
            t1 = (FUN_8c0111d6(t0));
            t0 = (*(int *)((t0 + 0x18)));
        }
        *(unsigned int *)((a4 + 0x8)) = 0x0;
        return t1;
    }
    return t0;
}

void FUN_8c010a76(void)
{
    register int t0;

    t0 = 0x8C2C710C;
    for (;;) {
        *(unsigned int *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x10);
        if ((unsigned int)t0 >= (unsigned int)0x8C30710C) {
            break;
        }
    }
    (((struct o0_uint *)0x8C2C7110)->v) = 0x4000;
    (((struct o8_uint *)0x8C2C7110)->v) = 0x0;
    (((struct o4_uint *)0x8C2C7110)->v) = 0x0;
    *(unsigned int *)0x8C30710C = 0x8C2C710C;
}

int FUN_8c02b5b2(int a4, int a5)
{
    *(unsigned short *)((a5 + 0xC)) = 0x180;
    (((struct o17_uchar *)(a5))->v) = 0x68;
    *(unsigned short *)((a5 + 0x12)) = 0x0;
    FUN_8c02b84c(a4, a5);
    FUN_8c051496(0x14);
    return FUN_8c022050(0x10000);
}

int FUN_8c02b592(int a4, int a5)
{
    *(unsigned short *)((a5 + 0xC)) = 0x40;
    (((struct o17_uchar *)(a5))->v) = 0x42;
    *(unsigned short *)((a5 + 0x12)) = 0x0;
    FUN_8c02b84c(a4, a5);
    FUN_8c051496(0x5);
    return FUN_8c022050(0x2000);
}

int FUN_8c047820(int a4)
{
    register int t0;

    for (;;) {
        t0 = FUN_8c047b5c(a4);
        if (t0 == 0) {
            break;
        }
    }
    return FUN_8c0113b4((0xB0 + a4), ((((struct o19C_int *)(a4))->v)));
}

int FUN_8c02b578(int a4, int a5)
{
    *(unsigned short *)((a5 + 0xC)) = 0x180;
    (((struct o17_uchar *)(a5))->v) = 0x30;
    *(unsigned short *)((a5 + 0x12)) = 0x0;
    FUN_8c02b5d8(a4, a5);
    return FUN_8c022050(0x4000);
}

int FUN_8c02bffa(int a4, int a5)
{
    *(unsigned short *)((a5 + 0xC)) = 0xC0;
    *(unsigned int *)((a5 + 0x1C)) = 0x5;
    FUN_8c02c10a(a4, a5);
    FUN_8c051496(0xA);
    return FUN_8c022050(0x4000);
}

int FUN_8c02c088(int a4, int a5)
{
    *(unsigned short *)((a5 + 0xC)) = 0x140;
    *(unsigned int *)((a5 + 0x1C)) = 0x20;
    FUN_8c02c42e(a4, a5);
    FUN_8c051496(0x16);
    return FUN_8c022050(0x8000);
}

int FUN_8c02c0bc(int a4, int a5)
{
    *(unsigned short *)((a5 + 0xC)) = 0x240;
    *(unsigned int *)((a5 + 0x1C)) = 0x50;
    FUN_8c02c42e(a4, a5);
    FUN_8c051496(0x16);
    return FUN_8c022050(0x10000);
}

int FUN_8c02c06e(int a4, int a5)
{
    *(unsigned short *)((a5 + 0xC)) = 0x140;
    *(unsigned int *)((a5 + 0x1C)) = 0x15;
    FUN_8c02c10a(a4, a5);
    FUN_8c051496(0x16);
    return FUN_8c022050(0x8000);
}

int FUN_8c02c0a2(int a4, int a5)
{
    *(unsigned short *)((a5 + 0xC)) = 0x240;
    *(unsigned int *)((a5 + 0x1C)) = 0x3D;
    FUN_8c02c10a(a4, a5);
    FUN_8c051496(0x16);
    return FUN_8c022050(0x10000);
}

int FUN_8c02c054(int a4, int a5)
{
    *(unsigned short *)((a5 + 0xC)) = 0xC0;
    *(unsigned int *)((a5 + 0x1C)) = 0xC;
    FUN_8c02c42e(a4, a5);
    FUN_8c051496(0xA);
    return FUN_8c022050(0x4000);
}

int FUN_8c02c0f0(int a4, int a5)
{
    *(unsigned short *)((a5 + 0xC)) = 0x480;
    *(unsigned int *)((a5 + 0x1C)) = 0x114;
    FUN_8c02c42e(a4, a5);
    FUN_8c051496(0xF);
    return FUN_8c022050(0x20000);
}

int FUN_8c02c0d6(int a4, int a5)
{
    *(unsigned short *)((a5 + 0xC)) = 0x480;
    *(unsigned int *)((a5 + 0x1C)) = 0xF1;
    FUN_8c02c10a(a4, a5);
    FUN_8c051496(0xF);
    return FUN_8c022050(0x20000);
}

int FUN_8c015600(int a4, int a5, int a6, int a7)
{
    FUN_8c010f32((*(int *)0x8C09ECE8));
    FUN_8c01167c();
    return FUN_8c010c7a();
}

int FUN_8c015c54(int a4, int a5, int a6, int a7)
{
    FUN_8c010f32((*(int *)0x8C09ECE8));
    FUN_8c01167c();
    return FUN_8c010c7a();
}

int FUN_8c016224(int a4, int a5, int a6, int a7)
{
    FUN_8c010f32((*(int *)0x8C09ECE8));
    FUN_8c01167c();
    return FUN_8c010c7a();
}

int FUN_8c0167ae(int a4, int a5, int a6, int a7)
{
    FUN_8c010f32((*(int *)0x8C09ECE8));
    FUN_8c01167c();
    return FUN_8c010c7a();
}

int FUN_8c016b36(int a4, int a5, int a6, int a7)
{
    FUN_8c010f32((*(int *)0x8C09ECE8));
    FUN_8c01167c();
    return FUN_8c010c7a();
}

int FUN_8c016f76(int a4, int a5, int a6, int a7)
{
    FUN_8c010f32((*(int *)0x8C09ECE8));
    FUN_8c01167c();
    return FUN_8c010c7a();
}

int FUN_8c018c46(int a4, int a5, int a6, int a7)
{
    FUN_8c010f32((*(int *)0x8C09ECE8));
    FUN_8c01167c();
    return FUN_8c010c7a();
}

int FUN_8c019360(int a4, int a5, int a6, int a7)
{
    FUN_8c010f32((*(int *)0x8C09ECE8));
    FUN_8c01167c();
    return FUN_8c010c7a();
}

int FUN_8c019f9e(int a4, int a5, int a6, int a7)
{
    FUN_8c010f32((*(int *)0x8C09ECE8));
    FUN_8c01167c();
    return FUN_8c010c7a();
}

int FUN_8c01a774(int a4, int a5, int a6, int a7)
{
    FUN_8c010f32((*(int *)0x8C09ECE8));
    FUN_8c01167c();
    return FUN_8c010c7a();
}

int FUN_8c01af70(int a4, int a5, int a6, int a7)
{
    FUN_8c010f32((*(int *)0x8C09ECE8));
    FUN_8c01167c();
    return FUN_8c010c7a();
}

int FUN_8c01e616(int a4, int a5, int a6, int a7)
{
    FUN_8c010f32((*(int *)0x8C09ECE8));
    FUN_8c01167c();
    return FUN_8c010c7a();
}

int FUN_8c01f2da(int a4, int a5, int a6, int a7)
{
    FUN_8c010f32((*(int *)0x8C09ECE8));
    FUN_8c01167c();
    return FUN_8c010c7a();
}

int FUN_8c01f8e0(int a4, int a5, int a6, int a7)
{
    FUN_8c010f32((*(int *)0x8C09ECE8));
    FUN_8c01167c();
    return FUN_8c010c7a();
}

int FUN_8c01ff74(int a4, int a5, int a6, int a7)
{
    FUN_8c010f32((*(int *)0x8C09ECE8));
    FUN_8c01167c();
    return FUN_8c010c7a();
}

int FUN_8c047810(int a4)
{
    return FUN_8c011358((a4 + 0xB0), 0x2, 0x0);
}

int FUN_8c04a218(int a4)
{
    return FUN_8c011358((a4 + 0xB0), 0x2, 0x0);
}
