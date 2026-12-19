/* Straight-line functions with calls and guards (batch gen_bh): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o62_short { char p[0x62]; short v; };
struct o62_ushort { char p[0x62]; unsigned short v; };
int FUN_8c021214(int, int, int, int, int, int, int, int);
int FUN_8c02ed1a(int);
int FUN_8c02ee2e(int);
int FUN_8c05243e(int);
int FUN_8c02ecd4(int a4);

int FUN_8c02ecd4(int a4)
{
    int stk[2];
    register int t7;
    register int t8;

    if (((*(short *)0x8C417690) & 1) == 0) {
        if ((*(signed char *)((a4 + 0x78))) == 0) {
            FUN_8c05243e((a4 + 0x38));
            FUN_8c021214((a4 + 0x5C), (a4 + 0x68), (*(int *)((a4 + 0x38))), (*(int *)((a4 + 0x3C))), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12));
            for (;;) {
                t7 = FUN_8c02ed1a(a4);
                if (t7 == 0) {
                    break;
                }
            }
        } else {
            for (;;) {
                t8 = FUN_8c02ed1a(a4);
                if (t8 == 0) {
                    break;
                }
            }
        }
        (((struct o62_ushort *)(a4))->v) = (((((struct o62_short *)(a4))->v)) + 0x1);
    }
    return FUN_8c02ee2e(a4);
}
