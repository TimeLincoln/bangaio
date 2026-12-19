/* Straight-line functions with calls and guards (batch gen_bd): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c010dbe(int, int, int);
int FUN_8c010f32(int);
int FUN_8c01117a(int, int, int, int);
int FUN_8c03de54(int, int);
int FUN_8c03e64e(int);
int FUN_8c03ecf0(int, int);
int FUN_8c03ef16(int);
int FUN_8c03de04(int a4, int a5);
int FUN_8c03eca0(int a4, int a5);

int FUN_8c03de04(int a4, int a5)
{
    register int t0;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C05CFC8, 0x138);
    if (t0 != 0) {
        FUN_8c01117a((0x8C + t0), 0x40, t0, 0x2);
        FUN_8c03de54(t0, a5);
        t3 = FUN_8c03e64e(t0);
        if (t3 == 0) {
            FUN_8c010f32(t0);
            return 0x0;
        }
        return t0;
    }
    return 0x0;
}

int FUN_8c03eca0(int a4, int a5)
{
    register int t0;
    register int t3;

    t0 = FUN_8c010dbe(a4, 0x8C05D098, 0x184);
    if (t0 != 0) {
        FUN_8c01117a((0x8C + t0), 0x40, t0, 0x2);
        FUN_8c03ecf0(t0, a5);
        t3 = FUN_8c03ef16(t0);
        if (t3 == 0) {
            FUN_8c010f32(t0);
            return 0x0;
        }
        return t0;
    }
    return 0x0;
}
