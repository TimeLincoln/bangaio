/* Straight-line functions with calls and guards (batch gen_af): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int read_dir(int);
int read_fat(int);
int read_sys(int);
int vmsfs_isformat_8c0727e6(int);
int check_cache(int a4);

int check_cache(int a4)
{
    int stk[1];

    register int v0_2;
    register int v0_0;
    register int v0_3;
    register int v0_1;
    register int v0_4;
    v0_2 = a4;
    *(unsigned int *)(((int)stk + 0)) = (v0_2 << 2);
    *(unsigned int *)(((v0_2 << 2) + 0x8C4E8FE8)) = 0x0;
    v0_0 = (0x1);
    v0_3 = (v0_2);
    v0_1 = (((v0_2 * 0x148) + 0x8C4E85A8));
    if (((*(signed char *)((((v0_2 * 0x148) + 0x8C4E85A8) + 0xA))) != 0)) goto L_8C073558;
    v0_4 = read_sys(v0_3);
    v0_2 = (v0_4);
    if (((int)v0_4 < 0)) goto L_8C07358E;
    L_8C073558:;
    v0_2 = (int)(vmsfs_isformat_8c0727e6(v0_3)) < 0;
    if (v0_2) goto L_8C07359A;
    if (((*(signed char *)((v0_1 + 0xB))) != 0)) goto L_8C073570;
    v0_4 = read_fat(v0_3);
    v0_2 = (v0_4);
    if (((int)v0_4 < 0)) goto L_8C073580;
    L_8C073570:;
    if (((*(signed char *)((v0_1 + 0xC))) != 0)) goto L_8C073592;
    v0_3 = read_dir(v0_3);
    v0_2 = (v0_3);
    if (((int)v0_3 >= 0)) goto L_8C073592;
    L_8C073580:;
    if ((v0_2 != 0xFFFF0000)) goto L_8C07358E;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x8C4E8FE8)) = v0_0;
    L_8C07359A:;
    v0_0 = (0x0);
    L_8C07359C:;
    return v0_0;
    L_8C07358E:;
    v0_0 = (v0_2);
    goto L_8C07359C;
    L_8C073592:;
    *(unsigned char *)((v0_1 + 0xA)) = v0_0;
    *(unsigned char *)((v0_1 + 0xB)) = v0_0;
    *(unsigned char *)((v0_1 + 0xC)) = v0_0;
    goto L_8C07359A;
}
