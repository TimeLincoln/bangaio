/* Straight-line functions with calls and guards (batch gen_eg): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[63]; } Stk63;
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
int FUN_8c067b38(int, int);
int FUN_8c0685bc(int, int);
int FUN_8c08c200(Stk63);
int FUN_8c068898(int a4, int a5);
int FUN_8c067e84(int a4, int a5);
int kmiInitVGA(void);

int FUN_8c068898(int a4, int a5)
{
    int stk[132];
    register int t1;
    register int t2;
    register int t3;
    register int t11;
    register int t12;
    register int t13;
    register int t24;
    register int t25;

    if ((int)0x0 < (int)((a5 + 0x1) >> 1)) {
        t1 = 0x0;
        t2 = 0x0;
        t3 = (a5 - 1);
        for (;;) {
            { struct mv2 { int w[2]; }; *(struct mv2 *)((((t1 << 2) << 1) + (0x100 + ((int)stk + 0)))) = *(struct mv2 *)((((t2 << 2) << 1) + (*(int *)((a4 + 0x0))))); }
            *(unsigned short *)((((t1 << 2) + ((int)stk + 0)) + 0x0)) = (*(short *)((((*(int *)((a4 + 0x8))) + (t2 << 2)) + 0x0)));
            t11 = (t1 << 2);
            t12 = ((t1 << 2) + ((int)stk + 0));
            t1 = (t1 + 0x1);
            *(unsigned short *)((t12 + 0x2)) = (*(short *)((((*(int *)((a4 + 0x8))) + (t2 << 2)) + 0x2)));
            t13 = (t2 << 2);
            t2 = (t2 + 0x1);
            *(unsigned int *)(((t11 + (0x80 + ((int)stk + 0))) + 0x0)) = (*(int *)(((t13 + (*(int *)((a4 + 0x4)))) + 0x0)));
            { struct mv2 { int w[2]; }; *(struct mv2 *)((((t1 << 2) << 1) + (0x100 + ((int)stk + 0)))) = *(struct mv2 *)((((t3 << 2) << 1) + (*(int *)((a4 + 0x0))))); }
            *(unsigned short *)((((t1 << 2) + ((int)stk + 0)) + 0x0)) = (*(short *)((((*(int *)((a4 + 0x8))) + (t3 << 2)) + 0x0)));
            t24 = ((t1 << 2) + (0x80 + ((int)stk + 0)));
            t25 = ((t1 << 2) + ((int)stk + 0));
            t1 = (t1 + 0x1);
            *(unsigned short *)((t25 + 0x2)) = (*(short *)((((*(int *)((a4 + 0x8))) + (t3 << 2)) + 0x2)));
            *(unsigned int *)((t24 + 0x0)) = (*(int *)((((t3 << 2) + (*(int *)((a4 + 0x4)))) + 0x0)));
            t3 = (t3 - 1);
            if ((int)t2 >= (int)((a5 + 0x1) >> 1)) {
                break;
            }
        }
    }
    *(unsigned int *)(((int)stk + 512)) = (0x100 + ((int)stk + 0));
    *(unsigned int *)(((int)stk + 516)) = (0x80 + ((int)stk + 0));
    *(unsigned int *)(((int)stk + 520)) = ((int)stk + 0);
    return (FUN_8c0685bc((0x200 + ((int)stk + 0)), (a5 - 2)));
}

int FUN_8c067e84(int a4, int a5)
{
    register int t11;
    register int t12;
    register float u5;
    register int t27;
    register int t26;

    (((struct o4_float *)0x8C4E467C)->v) = (*(float *)(((*(int *)((a4 + 0x0))) + 0x0)));
    (((struct o8_float *)0x8C4E467C)->v) = ((((struct o4_float *)((*(int *)((a4 + 0x0)))))->v));
    u5 = *(float *)0x8C068160;
    (((struct o10_float *)0x8C4E467C)->v) = ((float)(*(short *)(((*(int *)((a4 + 0x8))) + 0x0))) * u5);
    (((struct o14_float *)0x8C4E467C)->v) = ((float)(*(short *)(((*(int *)((a4 + 0x8))) + 0x2))) * u5);
    (((struct o18_uint *)0x8C4E467C)->v) = (*(int *)(((*(int *)((a4 + 0x4))) + 0x0)));
    (((struct o0_uint *)0x8C4E467C)->v) = 0xE0000000;
    t27 = 0x14;
    if ((int)0x1 < (int)a5) {
        t11 = 0x1;
        for (;;) {
            t12 = (t11 % 0x2);
            (((struct o4_float *)(((((t12 << 2) << 2) << 1) + 0x8C4E467C)))->v) = (*(float *)((((*(int *)((a4 + 0x0))) + ((t11 << 2) << 1)) + 0x0)));
            (((struct o8_float *)(((((t12 << 2) << 2) << 1) + 0x8C4E467C)))->v) = ((((struct o4_float *)((((t11 << 2) << 1) + (*(int *)((a4 + 0x0))))))->v));
            (((struct o10_float *)(((((t12 << 2) << 2) << 1) + 0x8C4E467C)))->v) = ((float)(*(short *)((((*(int *)((a4 + 0x8))) + (t11 << 2)) + 0x0))) * u5);
            (((struct o14_float *)(((((t12 << 2) << 2) << 1) + 0x8C4E467C)))->v) = ((float)(*(short *)((((*(int *)((a4 + 0x8))) + (t11 << 2)) + 0x2))) * u5);
            *(unsigned int *)((((((t12 << 2) << 2) << 1) + 0x8C4E467C) + 0x18)) = (*(int *)((((t11 << 2) + (*(int *)((a4 + 0x4)))) + 0x0)));
            *(unsigned int *)((((((t12 << 2) << 2) << 1) + 0x8C4E467C) + 0x0)) = 0xF0000000;
            t26 = FUN_8c067b38(0x8C4E467C, 0x8C4E469C);
            t11 = (t11 + 0x1);
            if ((int)t11 >= (int)a5) {
                break;
            }
        }
        return t26;
    }
    return t27;
}

int kmiInitVGA(void)
{
    int stk[126];
    register int t7;
    register int t9;
    register int t8;
    register int t10;

    *(unsigned int *)((((int)stk + 252) + 0x8)) = 0x359;
    *(unsigned int *)((((int)stk + 252) + 0x14)) = 0x20C;
    *(unsigned int *)((((int)stk + 252) + 0x0)) = 0x7E;
    *(unsigned int *)((((int)stk + 252) + 0x4)) = 0x345;
    *(unsigned int *)((((int)stk + 252) + 0xC)) = 0x28;
    *(unsigned int *)((((int)stk + 252) + 0x10)) = 0x208;
    *(unsigned int *)((((int)stk + 252) + 0x18)) = 0x3F;
    *(unsigned int *)((((int)stk + 252) + 0x1C)) = 0x3;
    *(unsigned int *)((((int)stk + 252) + 0x20)) = 0x319;
    *(unsigned int *)((((int)stk + 252) + 0x24)) = 0xF;
    (((struct o74_uint *)(((int)stk + 252)))->v) = 0x208;
    (((struct o78_uint *)(((int)stk + 252)))->v) = 0x15;
    *(unsigned int *)((((int)stk + 252) + 0x34)) = 0x0;
    *(unsigned int *)((((int)stk + 252) + 0x38)) = 0x0;
    *(unsigned int *)((((int)stk + 252) + 0x3C)) = 0x0;
    (((struct o40_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o44_uint *)(((int)stk + 252)))->v) = 0x0;
    if ((*(int *)0x8C527150) == 6) {
        (((struct o70_uint *)(((int)stk + 252)))->v) = 0x16;
    } else {
        (((struct o70_uint *)(((int)stk + 252)))->v) = 0x1F;
    }
    (((struct o6C_uint *)(((int)stk + 252)))->v) = 0x0;
    *(unsigned int *)((((int)stk + 252) + 0x28)) = 0x0;
    *(unsigned int *)((((int)stk + 252) + 0x2C)) = 0x0;
    *(unsigned int *)((((int)stk + 252) + 0x30)) = 0x0;
    (((struct o48_uint *)(((int)stk + 252)))->v) = 0x1;
    (((struct o4C_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o50_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o54_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o58_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o5C_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o68_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o60_uint *)(((int)stk + 252)))->v) = 0x0;
    (((struct o64_uint *)(((int)stk + 252)))->v) = 0x1E0;
    (((struct oF8_uint *)(((int)stk + 252)))->v) = 0x90;
    (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x23;
    (((struct oF4_uint *)(((int)stk + 252)))->v) = 0x23;
    (((struct oF8_uint *)(((int)stk + 252)))->v) = 0xA8;
    (((struct oF0_uint *)(((int)stk + 252)))->v) = 0x28;
    (((struct oF4_uint *)(((int)stk + 252)))->v) = 0x28;
    (((struct o8_uint *)0x8C527468)->v) = 0x1E0;
    (((struct o0_uint *)0x8C527468)->v) = ((*(int *)((((int)stk + 252) + 0xC))) + ((((struct o8_int *)0x8C527468)->v)));
    (((struct o4_uint *)0x8C527468)->v) = (*(int *)((((int)stk + 252) + 0xC)));
    t7 = ((int)stk + 252);
    t8 = (((int)stk + 252) + 252);
    t9 = ((int)stk + 0);
    for (;;) { t10 = *(int *)t7; t7 = (t7 + 4); if ((unsigned int)t8 < (unsigned int)t7) break; *(unsigned int *)t9 = t10; t9 = (t9 + 4); }
    return (FUN_8c08c200(*(Stk63 *)((int)stk + 0)));
}
