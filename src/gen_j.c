/* Straight-line functions with calls and guards (batch gen_j): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c010e52(int, int);
int FUN_8c010f08(int);
int FUN_8c010f32(int a4);

int FUN_8c010f32(int a4)
{
    FUN_8c010e52(a4, 0x1);
    return FUN_8c010f08(a4);
}
