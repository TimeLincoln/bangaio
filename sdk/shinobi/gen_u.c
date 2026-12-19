/* Straight-line functions with calls and guards (batch gen_u): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
int FUN_8c06c06c(int, int);
int sdHostCmdSet(int);
int sdSndMemGetBankStat(int, int, int, int);
int FUN_8c05fee0(int a4, int a5, int a6, int a7);

int FUN_8c05fee0(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t33;
    int t6;

    *(unsigned int *)(((int)stk + 12)) = a4;
    *(unsigned char *)(((int)stk + 8)) = a5;
    *(unsigned char *)(((int)stk + 16)) = a6;
    t33 = 0xD000001;
    if ((*(int *)0x8C0912F0) != 0) {
        t33 = 0x7000103;
        if ((*(int *)(((int)stk + 12))) != 0) {
            t33 = 0x3000001;
            if (((int)(signed char)a7 >= 0) && ((int)(signed char)a7 <= (int)0x1F)) {
                sdSndMemGetBankStat(0x42534F53, (*(signed char *)(((int)stk + 8))), ((int)stk + 0), (((int)stk + 0) + 0x4));
                t33 = 0x9000110;
                if (((*(int *)(((int)stk + 0))) != 0) && (t6 = *(int *)(((int)stk + 4)), t6 != 0)) {
                    (((struct o0_uint *)0x8C4DB914)->v) = 0x11;
                    (((struct o4_uchar *)0x8C4DB914)->v) = (*(signed char *)(((*(int *)(((int)stk + 12))) + 0x0)));
                    (((struct o5_uchar *)0x8C4DB914)->v) = (*(signed char *)(((int)stk + 8)));
                    (((struct o6_uchar *)0x8C4DB914)->v) = (*(signed char *)(((int)stk + 16)));
                    (((struct o7_uchar *)0x8C4DB914)->v) = (((signed char)a7 << 2) << 1);
                    t33 = (sdHostCmdSet(0x8C4DB914));
                }
            }
        }
    }
    if (t33 != 0) {
        FUN_8c06c06c(0x8C05FEE0, t33);
    }
    return t33;
}
