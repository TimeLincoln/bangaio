/* Straight-line functions with calls and guards (batch gen_cu): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o220_int { char p[0x220]; int v; };
int FUN_8c06c06c(int, int);
int FUN_8c08cfb4(int, int);
int FUN_8c08f72c(int, int);
int sdMemBlkSetRealUseCallback(int, int, int);
int sdMemBlkTransfer(int, int);
int sdSndMemGetBankStat(int, int, int, int);
int sdPstmTransferWaveData(int a4, int a5, int a6);

int sdPstmTransferWaveData(int a4, int a5, int a6)
{
    int stk[7];
    register int t1;
    register int t3;
    register int t6;
    register int t105;
    register int t2;
    register int t84;
    register int t0;
    register int t93;
    register int t13;

    *(unsigned char *)(((int)stk + 8)) = a5;
    t0 = *(int *)0x8C0912F0;
    t105 = 0xD000001;
    if (t0 == 0) {
    } else {
        t93 = 0x7000103;
        if ((a4 != 0) && (a6 != 0)) {
            t1 = *(signed char *)((a4 + 0x0));
            t2 = *(signed char *)(((int)stk + 8));
            t3 = *(int *)((t0 + 0x4));
            *(unsigned int *)(((int)stk + 16)) = ((t2 << 2) << 2);
            *(unsigned int *)((((((((signed char)t1 << 2) << 2) << 2) + 0x8C529270) + ((t2 << 2) << 2)) + 0x0)) = 0x1;
            *(unsigned int *)((((((((signed char)t1 << 2) << 2) << 2) + 0x8C529270) + ((t2 << 2) << 2)) + 0x8)) = a6;
            sdMemBlkSetRealUseCallback(a6, 0x8C08E8C4, ((((((signed char)t1 << 2) << 2) << 2) + 0x8C529270) + ((t2 << 2) << 2)));
            *(unsigned int *)(((int)stk + 12)) = (*(int *)((a6 + 0x20)));
            t6 = *(signed char *)(((int)stk + 8));
            *(unsigned int *)(((int)stk + 24)) = (*(int *)((((0x238 + (((short)(signed char)t1 * (short)0x350) + t3)) + (t6 << 2)) + 0x0)));
            t84 = 0x3000001;
            if ((int)(*(signed char *)(((((short)(signed char)t1 * (short)0x350) + t3) + 0x9))) > (int)(*(signed char *)(((int)stk + 8)))) {
                sdSndMemGetBankStat(0x52535053, (*(signed char *)(((0x218 + (((short)(signed char)t1 * (short)0x350) + t3)) + (*(signed char *)(((int)stk + 8)))))), (((int)stk + 0) + 0x4), ((int)stk + 0));
                t13 = (((struct o220_int *)((((short)(signed char)t1 * (short)0x350) + t3)))->v);
                switch (t13) {
                case 2:
                    if ((int)(*(int *)(((int)stk + 0))) > (int)0x7F00) {
                        *(unsigned int *)(((int)stk + 0)) = 0x7000;
                    }
                    break;
                case 0:
                    if ((int)(*(int *)(((int)stk + 0))) > (int)0xF000) {
                        *(unsigned int *)(((int)stk + 0)) = 0xF000;
                    }
                    break;
                case 1:
                    if ((int)(*(int *)(((int)stk + 0))) > (int)0x1F000) {
                        *(unsigned int *)(((int)stk + 0)) = 0x1F000;
                    }
                    break;
                }
                t84 = 0x3000001;
                if ((int)(*(int *)(((int)stk + 0))) < (int)((*(int *)((((0x238 + (((short)(signed char)t1 * (short)0x350) + t3)) + (t6 << 2)) + 0x0))) + (*(int *)(((int)stk + 12))))) {
                } else {
                    if ((*(int *)((((((((signed char)t1 << 2) << 2) << 2) + 0x8C529270) + (*(int *)(((int)stk + 16)))) + 0xC))) == 1) {
                        FUN_8c08cfb4((*(int *)(((int)stk + 4))), (((int)stk + 0) + 0x14));
                        FUN_8c08f72c(((*(int *)(((int)stk + 4))) + (*(int *)(((int)stk + 0)))), (*(int *)(((int)stk + 20))));
                        *(unsigned int *)((((((((signed char)t1 << 2) << 2) << 2) + 0x8C529270) + (*(int *)(((int)stk + 16)))) + 0xC)) = 0x0;
                    }
                    if ((*(int *)((((0x238 + (((short)(signed char)t1 * (short)0x350) + t3)) + (t6 << 2)) + 0x0))) == 0) {
                        *(unsigned int *)((((((((signed char)t1 << 2) << 2) << 2) + 0x8C529270) + (*(int *)(((int)stk + 16)))) + 0xC)) = 0x1;
                    }
                    sdMemBlkTransfer(a6, ((*(int *)(((int)stk + 4))) + (*(int *)(((int)stk + 24)))));
                    *(unsigned int *)((((0x238 + (((short)(signed char)t1 * (short)0x350) + t3)) + (t6 << 2)) + 0x0)) = ((*(int *)((((0x238 + (((short)(signed char)t1 * (short)0x350) + t3)) + (t6 << 2)) + 0x0))) + (*(int *)(((int)stk + 12))));
                    if ((*(int *)((((0x238 + (((short)(signed char)t1 * (short)0x350) + t3)) + (t6 << 2)) + 0x0))) == (*(int *)(((int)stk + 0)))) {
                        *(unsigned int *)((((0x238 + (((short)(signed char)t1 * (short)0x350) + t3)) + (t6 << 2)) + 0x0)) = 0x0;
                        *(unsigned int *)((((0x248 + (((short)(signed char)t1 * (short)0x350) + t3)) + (t6 << 2)) + 0x0)) = ((*(int *)((((0x248 + (((short)(signed char)t1 * (short)0x350) + t3)) + (t6 << 2)) + 0x0))) + 0x1);
                    }
                    t84 = 0x0;
                }
            }
            t93 = t84;
        }
        t105 = t93;
    }
    if (t105 != 0) {
        FUN_8c06c06c(0x8C08E700, t105);
    }
    return t105;
}
