/* Straight-line functions with calls and guards (batch gen_fl): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c034012(int);
int FUN_8c0340bc(int, int);
int FUN_8c034c62(int);
int FUN_8c034ca4(int, int);
int FUN_8c034f44(int a4, int a5);
int FUN_8c034fb4(int a4, int a5);
int FUN_8c035070(int a4, int a5);
int FUN_8c0350e4(int a4, int a5);
int FUN_8c035200(int a4, int a5);
int FUN_8c035270(int a4, int a5);
int FUN_8c0352e2(int a4, int a5);
int FUN_8c0353ac(int a4, int a5);
int FUN_8c035402(int a4, int a5);
int FUN_8c035476(int a4, int a5);
int FUN_8c035538(int a4, int a5);
int FUN_8c0355a8(int a4, int a5);
int FUN_8c03560a(int a4, int a5);
int FUN_8c0356a0(int a4, int a5);
int FUN_8c035702(int a4, int a5);
int FUN_8c035768(int a4, int a5);
int FUN_8c0357f8(int a4, int a5);
int FUN_8c035870(int a4, int a5);
int FUN_8c035924(int a4, int a5);
int FUN_8c03599c(int a4, int a5);
int FUN_8c035a0a(int a4, int a5);
int FUN_8c035acc(int a4, int a5);
int FUN_8c035b3a(int a4, int a5);
int FUN_8c035bac(int a4, int a5);
int FUN_8c035c20(int a4, int a5);
int FUN_8c035c92(int a4, int a5);
int FUN_8c035d04(int a4, int a5);
int FUN_8c035e6a(int a4, int a5);
int FUN_8c035f3a(int a4, int a5);
int FUN_8c03603c(int a4, int a5);
int FUN_8c0360f0(int a4, int a5);
int FUN_8c03615e(int a4, int a5);
int FUN_8c03623a(int a4, int a5);
int FUN_8c0362a8(int a4, int a5);
int FUN_8c036316(int a4, int a5);
int FUN_8c0363f8(int a4, int a5);
int FUN_8c036466(int a4, int a5);
int FUN_8c0364da(int a4, int a5);
int FUN_8c03657c(int a4, int a5);
int FUN_8c0365d6(int a4, int a5);
int FUN_8c036630(int a4, int a5);
int FUN_8c036686(int a4, int a5);
int FUN_8c0366dc(int a4, int a5);
int FUN_8c036736(int a4, int a5);
int FUN_8c03678c(int a4, int a5);
int FUN_8c0367e2(int a4, int a5);
int FUN_8c03689c(int a4, int a5);
int FUN_8c0368f6(int a4, int a5);
int FUN_8c03695c(int a4, int a5);
int FUN_8c0369be(int a4, int a5);
int FUN_8c036a24(int a4, int a5);
int FUN_8c036a86(int a4, int a5);
int FUN_8c036ae8(int a4, int a5);
int FUN_8c036ba8(int a4, int a5);
int FUN_8c036c0e(int a4, int a5);
int FUN_8c036c74(int a4, int a5);
int FUN_8c036cda(int a4, int a5);
int FUN_8c036d3c(int a4, int a5);
int FUN_8c036d9e(int a4, int a5);
int FUN_8c036e00(int a4, int a5);
int FUN_8c036ec8(int a4, int a5);
int FUN_8c036f2a(int a4, int a5);
int FUN_8c036f8c(int a4, int a5);
int FUN_8c036fee(int a4, int a5);
int FUN_8c037050(int a4, int a5);
int FUN_8c0370b2(int a4, int a5);
int FUN_8c037118(int a4, int a5);
int FUN_8c0371c8(int a4, int a5);
int FUN_8c03722e(int a4, int a5);
int FUN_8c037294(int a4, int a5);
int FUN_8c0372fa(int a4, int a5);
int FUN_8c03735c(int a4, int a5);
int FUN_8c0373be(int a4, int a5);
int FUN_8c037420(int a4, int a5);
int FUN_8c0374cc(int a4, int a5);
int FUN_8c03752e(int a4, int a5);
int FUN_8c037590(int a4, int a5);
int FUN_8c0375f2(int a4, int a5);
int FUN_8c037658(int a4, int a5);
int FUN_8c0376be(int a4, int a5);
int FUN_8c037720(int a4, int a5);
int FUN_8c0377cc(int a4, int a5);
int FUN_8c03782e(int a4, int a5);
int FUN_8c037890(int a4, int a5);

int FUN_8c034f44(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056171); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA204;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0x64;
    *(unsigned short *)(((int)stk + 38)) = 0x3C;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05BAF0;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 50)) = 0x8;
    *(unsigned int *)(((int)stk + 52)) = 0x8C05BAA8;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05BAA0;
    *(unsigned int *)(((int)stk + 60)) = 0x8C05BAA4;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c034fb4(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C05617E); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA224;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0x64;
    *(unsigned short *)(((int)stk + 38)) = 0x3C;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05BB44;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 50)) = 0x8;
    *(unsigned int *)(((int)stk + 52)) = 0x8C05BAA8;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05BAFC;
    *(unsigned int *)(((int)stk + 60)) = 0x8C05BB00;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c035070(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C05618B); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA1E4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xC8;
    *(unsigned short *)(((int)stk + 38)) = 0x53;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05BC20;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF0;
    *(unsigned short *)(((int)stk + 46)) = 0x10;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 50)) = 0x8;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05BB50;
    *(unsigned int *)(((int)stk + 60)) = 0x8C05BB54;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c0350e4(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056198); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA244;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0xA;
    *(unsigned short *)(((int)stk + 34)) = 0x1F4;
    *(unsigned short *)(((int)stk + 38)) = 0x6C;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05BC84;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 50)) = 0x4;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05BC2C;
    *(unsigned int *)(((int)stk + 60)) = 0x8C05BC30;
    *(unsigned int *)(((int)stk + 64)) = 0x8C03515E;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c035200(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C0561A5); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA1C4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x5;
    *(unsigned short *)(((int)stk + 34)) = 0x12C;
    *(unsigned short *)(((int)stk + 38)) = 0x71;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05BD58;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF0;
    *(unsigned short *)(((int)stk + 46)) = 0x10;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFF0;
    *(unsigned short *)(((int)stk + 50)) = 0x10;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05BC90;
    *(unsigned int *)(((int)stk + 60)) = 0x8C05BC94;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c035270(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C0561B2); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA264;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x5;
    *(unsigned short *)(((int)stk + 34)) = 0x190;
    *(unsigned short *)(((int)stk + 38)) = 0x71;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05BE64;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF0;
    *(unsigned short *)(((int)stk + 46)) = 0x10;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFF0;
    *(unsigned short *)(((int)stk + 50)) = 0x18;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05BD64;
    *(unsigned int *)(((int)stk + 60)) = 0x8C05BD68;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c0352e2(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C0561BF); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA284;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xC8;
    *(unsigned short *)(((int)stk + 38)) = 0x53;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05BF38;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF0;
    *(unsigned short *)(((int)stk + 46)) = 0x10;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 50)) = 0x8;
    *(unsigned int *)(((int)stk + 52)) = 0x8C05BE78;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05BE70;
    *(unsigned int *)(((int)stk + 60)) = 0x8C05BE74;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c0353ac(int a4, int a5)
{
    int stk[12];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C0561CC); }
    FUN_8c034c62((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA284;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0xFFFFFFF4;
    *(unsigned short *)(((int)stk + 34)) = 0x14;
    *(unsigned short *)(((int)stk + 36)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 38)) = 0x8;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05BF44;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c034ca4((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c035402(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C0561D9); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA2A4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xC8;
    *(unsigned short *)(((int)stk + 38)) = 0x53;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05BFA4;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 50)) = 0x8;
    *(unsigned int *)(((int)stk + 52)) = 0x8C05BF5C;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05BF54;
    *(unsigned int *)(((int)stk + 60)) = 0x8C05BF58;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c035476(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C0561E6); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA2C4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xC8;
    *(unsigned short *)(((int)stk + 38)) = 0x53;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C0A0;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF4;
    *(unsigned short *)(((int)stk + 46)) = 0xC;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 50)) = 0x8;
    *(unsigned int *)(((int)stk + 52)) = 0x8C05BFB8;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05BFB0;
    *(unsigned int *)(((int)stk + 60)) = 0x8C05BFB4;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c035538(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C0561F3); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA2E4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0x190;
    *(unsigned short *)(((int)stk + 38)) = 0x53;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C0B4;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 50)) = 0x8;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C0AC;
    *(unsigned int *)(((int)stk + 60)) = 0x8C05C0B0;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c0355a8(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056200); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA2E4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 46)) = 0x4;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 50)) = 0x4;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C0C0;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c03560a(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C05620D); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA2E4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 46)) = 0x4;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 50)) = 0x4;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C0D0;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c0356a0(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C05621A); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA2E4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 46)) = 0x4;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 50)) = 0x4;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C0D4;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c035702(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056227); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA2E4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 50)) = 0x4;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C0D8;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c035768(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056234); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA2E4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 50)) = 0x4;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C0DC;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c0357f8(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056241); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA304;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x5;
    *(unsigned short *)(((int)stk + 34)) = 0x1F4;
    *(unsigned short *)(((int)stk + 38)) = 0x71;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C1F8;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFE8;
    *(unsigned short *)(((int)stk + 46)) = 0x18;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 50)) = 0x8;
    *(unsigned int *)(((int)stk + 52)) = 0x8C05C0E8;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C0E0;
    *(unsigned int *)(((int)stk + 60)) = 0x8C05C0E4;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c035870(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb14 { char b[14]; }; *(struct mvb14 *)((((int)stk + 0) + 0x8)) = *(struct mvb14 *)(0x8C05624E); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA324;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xC8;
    *(unsigned short *)(((int)stk + 38)) = 0x71;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C1F8;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF0;
    *(unsigned short *)(((int)stk + 46)) = 0x10;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 50)) = 0x8;
    *(unsigned int *)(((int)stk + 52)) = 0x8C05C20C;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C204;
    *(unsigned int *)(((int)stk + 60)) = 0x8C05C208;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c035924(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C05625C); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA344;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x5;
    *(unsigned short *)(((int)stk + 34)) = 0xC8;
    *(unsigned short *)(((int)stk + 38)) = 0x71;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C2B0;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFE4;
    *(unsigned short *)(((int)stk + 46)) = 0x1C;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFF4;
    *(unsigned short *)(((int)stk + 50)) = 0xC;
    *(unsigned int *)(((int)stk + 52)) = 0x8C05C224;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C21C;
    *(unsigned int *)(((int)stk + 60)) = 0x8C05C220;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c03599c(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056269); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA364;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0x14;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C2FC;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 50)) = 0x8;
    *(unsigned int *)(((int)stk + 52)) = 0x8C05C2C4;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C2BC;
    *(unsigned int *)(((int)stk + 60)) = 0x8C05C2C0;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c035a0a(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056276); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA384;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0x14;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C360;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 46)) = 0x4;
    *(unsigned short *)(((int)stk + 48)) = 0x0;
    *(unsigned short *)(((int)stk + 50)) = 0x8;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C308;
    *(unsigned int *)(((int)stk + 60)) = 0x8C05C30C;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c035acc(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056283); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA3A4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0x14;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C39C;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 46)) = 0x4;
    *(unsigned short *)(((int)stk + 48)) = 0x0;
    *(unsigned short *)(((int)stk + 50)) = 0x8;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C36C;
    *(unsigned int *)(((int)stk + 60)) = 0x8C05C370;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c035b3a(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056290); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA3C4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0x32;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C3EC;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 50)) = 0x4;
    *(unsigned int *)(((int)stk + 52)) = 0x8C05C3B0;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C3A8;
    *(unsigned int *)(((int)stk + 60)) = 0x8C05C3AC;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c035bac(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C05629D); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA3E4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0xA;
    *(unsigned short *)(((int)stk + 34)) = 0x64;
    *(unsigned short *)(((int)stk + 38)) = 0x72;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C450;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 50)) = 0xC;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C3F8;
    *(unsigned int *)(((int)stk + 60)) = 0x8C05C3FC;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c035c20(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C0562AA); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA404;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0x32;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C4B0;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF0;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 50)) = 0x10;
    *(unsigned int *)(((int)stk + 52)) = 0x8C05C464;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C45C;
    *(unsigned int *)(((int)stk + 60)) = 0x8C05C460;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c035c92(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C0562B7); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA404;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0x1E;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C504;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF4;
    *(unsigned short *)(((int)stk + 46)) = 0x4;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 50)) = 0xC;
    *(unsigned int *)(((int)stk + 52)) = 0x8C05C4C4;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C4BC;
    *(unsigned int *)(((int)stk + 60)) = 0x8C05C4C0;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c035d04(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C0562C4); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA424;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0xA;
    *(unsigned short *)(((int)stk + 34)) = 0x32;
    *(unsigned short *)(((int)stk + 38)) = 0x6C;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C57C;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0x0;
    *(unsigned short *)(((int)stk + 50)) = 0x8;
    *(unsigned int *)(((int)stk + 52)) = 0x8C05C518;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C510;
    *(unsigned int *)(((int)stk + 60)) = 0x8C05C514;
    *(unsigned int *)(((int)stk + 68)) = 0x8C035D80;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c035e6a(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C0562D1); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA424;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0xA;
    *(unsigned short *)(((int)stk + 34)) = 0x32;
    *(unsigned short *)(((int)stk + 38)) = 0x6C;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C57C;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0x0;
    *(unsigned short *)(((int)stk + 50)) = 0x8;
    *(unsigned int *)(((int)stk + 52)) = 0x8C05C590;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C588;
    *(unsigned int *)(((int)stk + 60)) = 0x8C05C58C;
    *(unsigned int *)(((int)stk + 68)) = 0x8C035EE6;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c035f3a(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C0562DE); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA424;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0xA;
    *(unsigned short *)(((int)stk + 34)) = 0x32;
    *(unsigned short *)(((int)stk + 38)) = 0x6C;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C57C;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 46)) = 0x4;
    *(unsigned short *)(((int)stk + 48)) = 0x0;
    *(unsigned short *)(((int)stk + 50)) = 0x8;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C594;
    *(unsigned int *)(((int)stk + 68)) = 0x8C035FB0;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c03603c(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C0562EB); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA424;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0xA;
    *(unsigned short *)(((int)stk + 34)) = 0x32;
    *(unsigned short *)(((int)stk + 38)) = 0x6C;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C57C;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0x0;
    *(unsigned short *)(((int)stk + 50)) = 0x8;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C598;
    *(unsigned int *)(((int)stk + 68)) = 0x8C035FB0;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c0360f0(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C0562F8); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA424;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C5B4;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 46)) = 0x4;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 50)) = 0x8;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C59C;
    *(unsigned int *)(((int)stk + 60)) = 0x8C05C5A0;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c03615e(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056305); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA444;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0x32;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C630;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 50)) = 0x4;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C5C0;
    *(unsigned int *)(((int)stk + 60)) = 0x8C05C5C4;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c03623a(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C05631F); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA444;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0x32;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C728;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 50)) = 0x4;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C6B8;
    *(unsigned int *)(((int)stk + 60)) = 0x8C05C6BC;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c0362a8(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C05632C); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA444;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0x32;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C7A4;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 50)) = 0x4;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C734;
    *(unsigned int *)(((int)stk + 60)) = 0x8C05C738;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c036316(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056339); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA444;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0x32;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C820;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 50)) = 0x4;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C7B0;
    *(unsigned int *)(((int)stk + 60)) = 0x8C05C7B4;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c0363f8(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056346); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA444;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0x32;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C89C;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 50)) = 0x4;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C82C;
    *(unsigned int *)(((int)stk + 60)) = 0x8C05C830;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c036466(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056353); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA464;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xC8;
    *(unsigned short *)(((int)stk + 38)) = 0x71;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C918;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFEC;
    *(unsigned short *)(((int)stk + 46)) = 0x14;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 50)) = 0x8;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C8A8;
    *(unsigned int *)(((int)stk + 60)) = 0x8C05C8AC;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c0364da(int a4, int a5)
{
    int stk[12];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056360); }
    FUN_8c034c62((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA484;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0xFFFFFFF4;
    *(unsigned short *)(((int)stk + 34)) = 0xC;
    *(unsigned short *)(((int)stk + 36)) = 0xFFFFFFF4;
    *(unsigned short *)(((int)stk + 38)) = 0xC;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C924;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c034ca4((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c03657c(int a4, int a5)
{
    int stk[12];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C05636D); }
    FUN_8c034c62((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA484;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0xFFFFFFF4;
    *(unsigned short *)(((int)stk + 34)) = 0xC;
    *(unsigned short *)(((int)stk + 36)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 38)) = 0x8;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C928;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c034ca4((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c0365d6(int a4, int a5)
{
    int stk[12];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C05637A); }
    FUN_8c034c62((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA484;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0xFFFFFFF4;
    *(unsigned short *)(((int)stk + 34)) = 0xC;
    *(unsigned short *)(((int)stk + 36)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 38)) = 0x8;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C92C;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c034ca4((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c036630(int a4, int a5)
{
    int stk[12];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056387); }
    FUN_8c034c62((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA484;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 34)) = 0x8;
    *(unsigned short *)(((int)stk + 36)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 38)) = 0x8;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C930;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c034ca4((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c036686(int a4, int a5)
{
    int stk[12];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056394); }
    FUN_8c034c62((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA484;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 34)) = 0x8;
    *(unsigned short *)(((int)stk + 36)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 38)) = 0x8;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C934;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c034ca4((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c0366dc(int a4, int a5)
{
    int stk[12];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C0563A1); }
    FUN_8c034c62((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA484;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 34)) = 0x8;
    *(unsigned short *)(((int)stk + 36)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 38)) = 0x4;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C938;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c034ca4((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c036736(int a4, int a5)
{
    int stk[12];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C0563AE); }
    FUN_8c034c62((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA484;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 34)) = 0x4;
    *(unsigned short *)(((int)stk + 36)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 38)) = 0x4;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C93C;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c034ca4((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c03678c(int a4, int a5)
{
    int stk[12];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C0563BB); }
    FUN_8c034c62((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA484;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 34)) = 0x4;
    *(unsigned short *)(((int)stk + 36)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 38)) = 0x4;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C940;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c034ca4((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c0367e2(int a4, int a5)
{
    int stk[12];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C0563C8); }
    FUN_8c034c62((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA484;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 34)) = 0x8;
    *(unsigned short *)(((int)stk + 36)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 38)) = 0x8;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C944;
    *(unsigned int *)(((int)stk + 44)) = 0x8C03683C;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c034ca4((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c03689c(int a4, int a5)
{
    int stk[12];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C0563D5); }
    FUN_8c034c62((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA484;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 34)) = 0x8;
    *(unsigned short *)(((int)stk + 36)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 38)) = 0x8;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C948;
    *(unsigned int *)(((int)stk + 44)) = 0x8C03683C;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c034ca4((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c0368f6(int a4, int a5)
{
    int stk[12];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C0563E2); }
    FUN_8c034c62((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA484;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 34)) = 0x4;
    *(unsigned short *)(((int)stk + 36)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 38)) = 0x8;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C94C;
    *(unsigned int *)(((int)stk + 44)) = 0x8C036954;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c034ca4((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c03695c(int a4, int a5)
{
    int stk[12];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C0563EF); }
    FUN_8c034c62((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA484;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 34)) = 0x8;
    *(unsigned short *)(((int)stk + 36)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 38)) = 0x8;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C950;
    *(unsigned int *)(((int)stk + 44)) = 0x8C0369B6;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c034ca4((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c0369be(int a4, int a5)
{
    int stk[12];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C0563FC); }
    FUN_8c034c62((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA484;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 34)) = 0x4;
    *(unsigned short *)(((int)stk + 36)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 38)) = 0x8;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C954;
    *(unsigned int *)(((int)stk + 44)) = 0x8C036A1C;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c034ca4((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c036a24(int a4, int a5)
{
    int stk[12];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056409); }
    FUN_8c034c62((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA484;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 34)) = 0x4;
    *(unsigned short *)(((int)stk + 36)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 38)) = 0x4;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C958;
    *(unsigned int *)(((int)stk + 44)) = 0x8C036A7E;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c034ca4((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c036a86(int a4, int a5)
{
    int stk[12];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056416); }
    FUN_8c034c62((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA484;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 34)) = 0x8;
    *(unsigned short *)(((int)stk + 36)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 38)) = 0x8;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C95C;
    *(unsigned int *)(((int)stk + 44)) = 0x8C036AE0;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c034ca4((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c036ae8(int a4, int a5)
{
    int stk[12];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056423); }
    FUN_8c034c62((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA484;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 34)) = 0x8;
    *(unsigned short *)(((int)stk + 36)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 38)) = 0x8;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C960;
    *(unsigned int *)(((int)stk + 44)) = 0x8C036AE0;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c034ca4((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c036ba8(int a4, int a5)
{
    int stk[12];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056430); }
    FUN_8c034c62((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA484;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 34)) = 0x4;
    *(unsigned short *)(((int)stk + 36)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 38)) = 0x8;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C964;
    *(unsigned int *)(((int)stk + 44)) = 0x8C036C06;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c034ca4((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c036c0e(int a4, int a5)
{
    int stk[12];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C05643D); }
    FUN_8c034c62((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA484;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 34)) = 0x8;
    *(unsigned short *)(((int)stk + 36)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 38)) = 0x4;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C968;
    *(unsigned int *)(((int)stk + 44)) = 0x8C036C6C;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c034ca4((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c036c74(int a4, int a5)
{
    int stk[12];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C05644A); }
    FUN_8c034c62((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA484;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 34)) = 0x4;
    *(unsigned short *)(((int)stk + 36)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 38)) = 0x8;
    *(unsigned int *)(((int)stk + 40)) = 0x8C05C96C;
    *(unsigned int *)(((int)stk + 44)) = 0x8C036CD2;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c034ca4((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c036cda(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056457); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA4A4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 50)) = 0x8;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C970;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c036d3c(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056464); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA4A4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 50)) = 0x8;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C974;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c036d9e(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056471); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA4A4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 50)) = 0x8;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C978;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c036e00(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C05647E); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA4A4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 50)) = 0x8;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C97C;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c036ec8(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C05648B); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA4A4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 50)) = 0x8;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C980;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c036f2a(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056498); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA4A4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 50)) = 0x8;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C984;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c036f8c(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C0564A5); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA4A4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 50)) = 0x8;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C988;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c036fee(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C0564B2); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA4A4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 50)) = 0x8;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C98C;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c037050(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C0564BF); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA4A4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 50)) = 0x8;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C990;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c0370b2(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C0564CC); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA4A4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 46)) = 0x4;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 50)) = 0x8;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C994;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c037118(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C0564D9); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA4A4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 46)) = 0x4;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 50)) = 0x8;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C998;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c0371c8(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C0564E6); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA4A4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 46)) = 0x4;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 50)) = 0x8;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C99C;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c03722e(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C0564F3); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA4A4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 50)) = 0x4;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C9A0;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c037294(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056500); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA4A4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 50)) = 0x4;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C9A4;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c0372fa(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C05650D); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA4A4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 46)) = 0x4;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 50)) = 0x4;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C9A8;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c03735c(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C05651A); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA4A4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 46)) = 0x4;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 50)) = 0x4;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C9AC;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c0373be(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056527); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA4A4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 46)) = 0x4;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 50)) = 0x4;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C9B0;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c037420(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056534); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA4A4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 46)) = 0x4;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 50)) = 0x4;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C9B4;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c0374cc(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056541); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA4A4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 46)) = 0x4;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 50)) = 0x4;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C9B8;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c03752e(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C05654E); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA4A4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 46)) = 0x4;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 50)) = 0x4;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C9BC;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c037590(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C05655B); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA4A4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 46)) = 0x4;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 50)) = 0x4;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C9C0;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c0375f2(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056568); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA4A4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 50)) = 0x4;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C9C4;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c037658(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056575); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA4A4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFF8;
    *(unsigned short *)(((int)stk + 46)) = 0x8;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 50)) = 0x4;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C9C8;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c0376be(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C056582); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA4A4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 46)) = 0x4;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 50)) = 0x4;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C9CC;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c037720(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C05658F); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA4A4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 46)) = 0x4;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 50)) = 0x4;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C9D0;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c0377cc(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C05659C); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA4A4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 46)) = 0x4;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 50)) = 0x4;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C9D4;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c03782e(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C0565A9); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA4A4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 46)) = 0x4;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 50)) = 0x4;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C9D8;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}

int FUN_8c037890(int a4, int a5)
{
    int stk[18];

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    { struct mvb13 { char b[13]; }; *(struct mvb13 *)((((int)stk + 0) + 0x8)) = *(struct mvb13 *)(0x8C0565B6); }
    FUN_8c034012((((int)stk + 0) + 0x18));
    *(unsigned int *)(((int)stk + 24)) = 0x8C4CA4A4;
    *(unsigned int *)(((int)stk + 28)) = (((int)stk + 0) + 0x8);
    *(unsigned short *)(((int)stk + 32)) = 0x1;
    *(unsigned short *)(((int)stk + 34)) = 0xA;
    *(unsigned short *)(((int)stk + 44)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 46)) = 0x4;
    *(unsigned short *)(((int)stk + 48)) = 0xFFFFFFFC;
    *(unsigned short *)(((int)stk + 50)) = 0x4;
    *(unsigned int *)(((int)stk + 56)) = 0x8C05C9DC;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x1C)) = (((int)stk + 0) + 0x18);
    return (FUN_8c0340bc((*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 0)))));
}
