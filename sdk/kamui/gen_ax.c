/* Straight-line functions with calls and guards (batch gen_ax): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o3E_short { char p[0x3E]; short v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o60_int { char p[0x60]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c06c06c(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int fmcalccrc(int, int);
int kmiWriteRegister_8c08aba4(int, int);
int sdHostCmdSet(int);
int syG2DmaEndIntrruptHandler(int);
int syG2DmaIsBusy(int, int);
int thunk_FUN_8c0742be(int, int, int);
int FUN_8c066ccc(int a4);
int sdMemBlkServer(void);
int FUN_8c078ec0(void);
int kmiQueryFinishDMA(int a4);
int FUN_8c07461c(int a4);
void kmiInitCallback(void);
void kmytex_FBDeQueueEntry(int a4, int a5, int a6);
int FUN_8c08d100(int a4, int a5);
int FUN_8c08d07c(int a4, int a5);
void kmiVertexTransferTADirect(void);
int FUN_8c08d850(int a4, int a5);

int FUN_8c066ccc(int a4)
{
    register int t1;
    int t7;

    t1 = (*(int *)0x8C4E45F4);
    for (;;) {
        if (t1 == 0x8C4E45EC) {
            return 0x0;
        }
        if (((*(short *)((t1 + 0x2))) == 0) && (t7 = *(int *)((t1 + 0x4)), (int)t7 >= (int)((a4 + 0x3F) & 0xFFFFFFE0))) {
            break;
        }
        t1 = (*(int *)((t1 + 0x8)));
    }
    if ((int)((*(int *)((t1 + 0x4))) - ((a4 + 0x3F) & 0xFFFFFFE0)) > (int)0x40) {
        *(unsigned int *)(((((a4 + 0x3F) & 0xFFFFFFE0) + t1) + 0x4)) = ((*(int *)((t1 + 0x4))) - ((a4 + 0x3F) & 0xFFFFFFE0));
        *(unsigned short *)(((((a4 + 0x3F) & 0xFFFFFFE0) + t1) + 0x0)) = 0xA5;
        *(unsigned short *)(((((a4 + 0x3F) & 0xFFFFFFE0) + t1) + 0x2)) = 0x0;
        *(unsigned int *)(((*(int *)((t1 + 0x8))) + 0xC)) = (((a4 + 0x3F) & 0xFFFFFFE0) + t1);
        *(unsigned int *)(((((a4 + 0x3F) & 0xFFFFFFE0) + t1) + 0x8)) = (*(int *)((t1 + 0x8)));
        *(unsigned int *)((t1 + 0x8)) = (((a4 + 0x3F) & 0xFFFFFFE0) + t1);
        *(unsigned int *)(((((a4 + 0x3F) & 0xFFFFFFE0) + t1) + 0xC)) = t1;
        *(unsigned int *)((t1 + 0x4)) = ((a4 + 0x3F) & 0xFFFFFFE0);
    }
    *(unsigned short *)((t1 + 0x2)) = 0x1;
    return (t1 + 0x20);
}

int sdMemBlkServer(void)
{
    int stk[1];
    register int t0;
    int t5;
    register int t6;

    t0 = _builtin_get_imask();
    if (t0 == 15) {
        syG2DmaIsBusy(((((struct o60_int *)((*(int *)0x8C0912F0)))->v)), ((int)stk + 0));
        if (((*(int *)(((int)stk + 0))) == 0) && (t5 = *(int *)0x8C0912F0, t6 = (((struct o64_int *)(t5))->v), t6 != 0)) {
            syG2DmaEndIntrruptHandler(((((struct o60_int *)((*(int *)0x8C0912F0)))->v)));
        }
    }
    _builtin_set_imask(t0);
    return 0x0;
}

int FUN_8c078ec0(void)
{
    kmiWriteRegister_8c08aba4(0x68, ((((struct o0_int *)0x8C527404)->v)));
    kmiWriteRegister_8c08aba4(0x6C, ((((struct o4_int *)0x8C527404)->v)));
    kmiWriteRegister_8c08aba4(0x5C, ((((struct oC_int *)0x8C527404)->v)));
    kmiWriteRegister_8c08aba4(0x4C, ((((struct o10_int *)0x8C527404)->v)));
    kmiWriteRegister_8c08aba4(0x118, ((((struct o0_int *)0x8C52744C)->v)));
    kmiWriteRegister_8c08aba4(0xF4, ((((struct o4_int *)0x8C52744C)->v)));
    kmiWriteRegister_8c08aba4(0x48, ((((struct o18_int *)0x8C527404)->v)));
    kmiWriteRegister_8c08aba4(0x44, (((((struct o14_int *)0x8C527404)->v)) & 0xFFFFFFFE));
    return (kmiWriteRegister_8c08aba4(0xE8, (((((struct o8_int *)0x8C52744C)->v)) | 0x8)));
}

int kmiQueryFinishDMA(int a4)
{
    register int t2;
    register int t0;
    register int t1;
    register int t3;
    register int t4;
    int t6;

    if ((unsigned int)0x8C4FBF30 < (unsigned int)0x8C4FC130) {
        t0 = 0x8C4FBF30;
        t1 = 0x8C4FBF30;
        for (;;) {
            t2 = 0x0;
            t3 = t0;
            t4 = t1;
            for (;;) {
                if (((*(int *)((t4 + 0x0))) == a4) && (t6 = *(int *)((t3 + 0x18)), (t6 & 0x3) != 0)) {
                    t2 = 0x0;
                    return t2;
                }
                t2 = (t2 + 0x1);
                t3 = (t3 + 0x20);
                t4 = (t4 + 0x20);
                if ((unsigned int)t2 >= (unsigned int)0x8) {
                    break;
                }
            }
            t0 = (t0 + 0x100);
            t1 = (t1 + 0x100);
            if ((unsigned int)t0 >= (unsigned int)0x8C4FC130) {
                return 0x1;
            }
        }
    }
    return 0x1;
}

int FUN_8c07461c(int a4)
{
    register int t1;
    register int t2;
    register int t15;
    register int t6;

    t15 = 0xFFFFFFFA;
    if ((*(short *)((a4 + 0x2))) == 0) {
        t1 = *(int *)((a4 + 0x28));
        t2 = *(int *)((a4 + 0xC));
        thunk_FUN_8c0742be(((((((t1 + 0x1) << 2) << 2) << 2) + t2) + 0x2), (*(int *)((a4 + 0x30))), 0x3C);
        t15 = 0x0;
        if ((unsigned short)(*(short *)(((((((t1 + 0x1) << 2) << 2) << 2) + t2) + 0x0))) != 0xFFFF) {
            t6 = fmcalccrc(0x3E, (((((t1 + 0x1) << 2) << 2) << 2) + t2));
            t15 = 0x0;
            if ((unsigned short)((((struct o3E_short *)((((((t1 + 0x1) << 2) << 2) << 2) + t2)))->v)) != (unsigned short)t6) {
                return 0xFFFFFFFC;
            }
        }
    }
    return t15;
}

void kmiInitCallback(void)
{
    (((struct o3C_uint *)0x8C5273C0)->v) = 0x0;
    (((struct o0_uint *)0x8C527380)->v) = 0x8C078E12;
    (((struct o4_uint *)0x8C527380)->v) = 0x0;
    (((struct o8_uint *)0x8C527380)->v) = 0x8C078E16;
    (((struct oC_uint *)0x8C527380)->v) = 0x0;
    (((struct o10_uint *)0x8C527380)->v) = 0x8C078E1A;
    (((struct o14_uint *)0x8C527380)->v) = 0x0;
    (((struct o18_uint *)0x8C527380)->v) = 0x8C078E40;
    (((struct o1C_uint *)0x8C527380)->v) = 0x0;
    (((struct o20_uint *)0x8C527380)->v) = 0x8C078E44;
    (((struct o24_uint *)0x8C527380)->v) = 0x0;
    (((struct o28_uint *)0x8C527380)->v) = 0x8C078E48;
    (((struct o2C_uint *)0x8C527380)->v) = 0x0;
    (((struct o30_uint *)0x8C527380)->v) = 0x8C078E4C;
    (((struct o34_uint *)0x8C527380)->v) = 0x0;
    (((struct o38_uint *)0x8C527380)->v) = 0x8C078E50;
    (((struct o3C_uint *)0x8C527380)->v) = 0x0;
    (((struct o0_uint *)0x8C5273C0)->v) = 0x8C078E54;
    (((struct o4_uint *)0x8C5273C0)->v) = 0x0;
    (((struct o8_uint *)0x8C5273C0)->v) = 0x8C078E92;
    (((struct oC_uint *)0x8C5273C0)->v) = 0x0;
}

void kmytex_FBDeQueueEntry(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = *(int *)((a6 + 0x4));
    t1 = *(int *)((a6 + 0x8));
    if (t0 == 0) {
        *(unsigned int *)((a4 + 0x0)) = (*(int *)((a6 + 0x8)));
    } else {
        *(unsigned int *)((t0 + 0x8)) = (*(int *)((a6 + 0x8)));
    }
    if ((*(int *)((a6 + 0x8))) == 0) {
        *(unsigned int *)((a5 + 0x0)) = (*(int *)((a6 + 0x4)));
    } else {
        *(unsigned int *)((t1 + 0x4)) = (*(int *)((a6 + 0x4)));
    }
}

int FUN_8c08d100(int a4, int a5)
{
    register int t10;

    t10 = 0xD000001;
    if ((*(int *)0x8C0912F0) == 0) {
    } else {
        t10 = 0x7000103;
        if (a4 == 0) {
        } else {
            (((struct o0_uint *)0x8C5276DC)->v) = 0x7;
            (((struct o4_uchar *)0x8C5276DC)->v) = (*(signed char *)((a4 + 0x0)));
            (((struct o6_uchar *)0x8C5276DC)->v) = ((short)a5 + 0x8000);
            (((struct o7_uchar *)0x8C5276DC)->v) = ((int)((short)a5 + 0x8000) >> 8);
            t10 = (sdHostCmdSet(0x8C5276DC));
        }
    }
    if (t10 != 0) {
        FUN_8c06c06c(0x8C08D100, t10);
    }
    return t10;
}

int FUN_8c08d07c(int a4, int a5)
{
    register int t10;

    t10 = 0xD000001;
    if ((*(int *)0x8C0912F0) == 0) {
    } else {
        t10 = 0x7000103;
        if (a4 == 0) {
        } else {
            (((struct o0_uint *)0x8C5276C8)->v) = 0x8;
            (((struct o4_uchar *)0x8C5276C8)->v) = (*(signed char *)((a4 + 0x0)));
            (((struct o6_uchar *)0x8C5276C8)->v) = ((short)a5 + 0x8000);
            (((struct o7_uchar *)0x8C5276C8)->v) = ((int)((short)a5 + 0x8000) >> 8);
            t10 = (sdHostCmdSet(0x8C5276C8));
        }
    }
    if (t10 != 0) {
        FUN_8c06c06c(0x8C08D07C, t10);
    }
    return t10;
}

void kmiVertexTransferTADirect(void)
{

    
}

int FUN_8c08d850(int a4, int a5)
{
    register int t10;

    t10 = 0xD000001;
    if ((*(int *)0x8C0912F0) == 0) {
    } else {
        t10 = 0x7000103;
        if (a4 == 0) {
        } else {
            (((struct o0_uint *)0x8C527740)->v) = 0x18;
            (((struct o4_uchar *)0x8C527740)->v) = (*(signed char *)((a4 + 0x0)));
            (((struct o6_uchar *)0x8C527740)->v) = ((short)a5 + 0x8000);
            (((struct o7_uchar *)0x8C527740)->v) = ((int)((short)a5 + 0x8000) >> 8);
            t10 = (sdHostCmdSet(0x8C527740));
        }
    }
    if (t10 != 0) {
        FUN_8c06c06c(0x8C08D850, t10);
    }
    return t10;
}
