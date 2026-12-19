/* Straight-line functions with calls and guards (batch gen_f): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
int kmiWriteRegister_8c08aba4(int, int);
int kmSetColorClampValue(Stk4 s);

int kmSetColorClampValue(Stk4 s)
{
    kmiWriteRegister_8c08aba4(0xBC, s.w[0]);
    kmiWriteRegister_8c08aba4(0xC0, s.w[1]);
    return 0x0;
}
