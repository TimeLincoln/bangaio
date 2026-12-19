/* Straight-line functions with calls and guards (batch gen_y): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c02038e(int, int);
int FUN_8c029b02(int, int);
int FUN_8c029a68(int a4, int a5, int a6);

int FUN_8c029a68(int a4, int a5, int a6)
{
    register int t1;
    register int t0;

    t0 = FUN_8c02038e(a5, a6);
    if (t0 != 0) {
        t1 = *(signed char *)((t0 + 0x0));
        if ((signed char)t1 != 0) {
            if (((int)(signed char)t1 >= (int)0x3) && ((int)(signed char)t1 <= (int)0x10)) {
                if (((int)(signed char)t1 >= (int)0xA) && ((int)(signed char)t1 <= (int)0xB)) {
                    return 0x1;
                }
                return 0x0;
            }
            t1 = *(signed char *)((t0 + 0x1));
            if ((signed char)t1 == 0) {
                return 0x1;
            }
            if ((signed char)t1 != (*(signed char *)((a4 + 0x207)))) {
                FUN_8c029b02(a4, (*(short *)((t0 + 0x2))));
            }
            return 0x0;
        }
        return 0x0;
    }
    return 0x1;
}
