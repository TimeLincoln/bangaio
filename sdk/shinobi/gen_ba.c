/* Straight-line functions with calls and guards (batch gen_ba): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uchar { char p[0x14]; unsigned char v; };
struct o15_uchar { char p[0x15]; unsigned char v; };
struct o16_uchar { char p[0x16]; unsigned char v; };
struct o17_uchar { char p[0x17]; unsigned char v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uchar { char p[0x18]; unsigned char v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o19_uchar { char p[0x19]; unsigned char v; };
struct o20_ushort { char p[0x20]; unsigned short v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o24_ushort { char p[0x24]; unsigned short v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o33_uchar { char p[0x33]; unsigned char v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c06066c(int);
int FUN_8c060684(int);
int FUN_8c06c06c(int, int);
int FUN_8c06c79c(int);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int convert_support(int);
int direntry(int, int);
int gdFsClose(int);
int kdDevGetControllerInfo(int, int);
int kdGetDriverMode(int);
int kmProcessVertexRenderState(int);
int kmSetVertexRenderState(int);
int mpdrv_memset_l(int, int, int);
int ovGetLibTbl(int);
int ovSearchLibByUuid(int);
int sdHostCmdServer(void);
int sdHostCmdSet(int);
int sdMemBlkServer(void);
int syChainDeleteHandler(int);
int vmsfs_c_getstate(int);
int vmsfs_c_setfname(int, int, int);
int vmsfs_c_setfunc(int, int);
int vmsfs_c_setparam(int, int, int, int, int, int, int);
int vmsfs_read_retry(int, int, int);
int check_fat_xross(int a4, int a5, int a6, int a7);
int gdFsFinishG(void);
int read_fat(int a4);
int FUN_8c08f664(int a4, int a5);
int ovLibOpen(int a4);
int FUN_8c0757d8(int a4);
int _pd_peripheral_set_id(int a4, int a5);
int buRenameFile(int a4, int a5, int a6);
void syChainInit(void);
int FUN_8c075872(int a4, int a5, int a6, int a7);
int mpdrv_clear_deviceinfo(int a4);
int FUN_8c05ffc4(int a4, int a5);
int sdSysServer(void);
int FUN_8c066418(int a4);
int FUN_8c0663ca(int a4);
int FUN_8c066622(int a4);
int search_fat_used(int a4, int a5, int a6, int a7);
int FUN_8c074dbc(void);
int FUN_8c077508(int a4);
int buDeleteFile(int a4, int a5);
int FUN_8c06c7c8(int a4, int a5, int a6);

int check_fat_xross(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;
    register int t1;

    t0 = 0x0;
    for (;;) {
        if ((int)t0 >= (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x30)))) {
            return (unsigned short)a5;
        }
        t1 = direntry(a4, t0);
        t2 = *(signed char *)((t1 + 0x0));
        if (((unsigned char)t2 != 51) && ((unsigned char)t2 != 0xCC)) {
            t0 = (t0 + 0x1);
            continue;
        }
        t2 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0xC)))))(t1, 0x2, a6, a7);
        if ((unsigned short)a5 == (unsigned short)t2) {
            break;
        }
        t0 = (t0 + 0x1);
    }
    return 0xFFFFFFFF;
}

int gdFsFinishG(void)
{
    register int t0;
    register int t2;
    register int t1;

    t0 = (((struct o4_int *)0x8C091204)->v);
    if (t0 != 0) {
        t1 = (syChainDeleteHandler(t0));
    }
    t0 = (((struct o8_int *)0x8C091204)->v);
    t2 = t1;
    if (t0 != 0) {
        t2 = (syChainDeleteHandler(t0));
    }
    (((struct o4_uint *)0x8C091204)->v) = 0x0;
    (((struct o8_uint *)0x8C091204)->v) = 0x0;
    t0 = t2;
    t1 = (((((struct o0_int *)0x8C091204)->v)) + 0x1080);
    t2 = 0x0;
    for (;;) {
        if ((int)t2 >= (int)((*(int *)((((((struct o0_int *)0x8C091204)->v)) + 0x0))) + 0x1)) {
            break;
        }
        t0 = (gdFsClose(t1));
        t2 = (t2 + 0x1);
        t1 = (t1 + 0x54);
    }
    (((struct o0_uint *)0x8C091204)->v) = 0x0;
    return t0;
}

int read_fat(int a4)
{
    register int t2;
    register int t1;
    register int t7;
    register int t8;

    t1 = *(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x10));
    t8 = 0x0;
    if ((int)t1 > 0) {
        t2 = 0x0;
        for (;;) {
            t7 = vmsfs_read_retry(a4, ((*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0xC))) + t2), (((t2 << 8) << 1) + (*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x24)))));
            if ((int)t7 < 0) {
                break;
            }
            t2 = (t2 + 0x1);
            if ((int)t2 >= (int)t1) {
                return 0x0;
            }
        }
        return t7;
    }
    return t8;
}

int FUN_8c08f664(int a4, int a5)
{
    register int t16;

    if (((((struct o4_int *)0x8C5296C4)->v)) != 0) {
        
    } else {
        *(unsigned short *)(((((((struct o0_int *)0x8C5296C4)->v)) + 0x8) + 0x0)) = 0x0;
        *(unsigned short *)(((((((struct o0_int *)0x8C5296C4)->v)) + 0x18) + 0x0)) = 0x6;
        *(unsigned short *)((((((struct o0_int *)0x8C5296C4)->v)) + 0x0)) = 0x0;
        *(unsigned char *)(((((((struct o0_int *)0x8C5296C4)->v)) + 0x4) + 0x0)) = 0xFF;
        *(unsigned short *)(((((((struct o0_int *)0x8C5296C4)->v)) + 0x8) + 0x0)) = 0x0;
        *(unsigned short *)(((((((struct o0_int *)0x8C5296C4)->v)) + 0x10) + 0x0)) = 0x0;
        *(unsigned short *)(((((((struct o0_int *)0x8C5296C4)->v)) + 0x18) + 0x0)) = 0x0;
        (((struct o20_ushort *)(((((struct o0_int *)0x8C5296C4)->v))))->v) = 0x0;
        (((struct o24_ushort *)(((((struct o0_int *)0x8C5296C4)->v))))->v) = 0x0;
    }
    t16 = *(volatile signed char *)0xFFC00004;
    *(volatile unsigned char *)0xFFC00004 = (t16 | 0x1);
    return (t16 | 0x1);
}

int ovLibOpen(int a4)
{
    int stk[4];
    register int t3;
    register int t4;
    register int t8;

    *(unsigned int *)(((int)stk + 8)) = a4;
    FUN_8c06066c(((int)stk + 0));
    *(unsigned int *)(((int)stk + 12)) = (ovGetLibTbl((((int)stk + 0) + 0x4)));
    t3 = ovSearchLibByUuid((*(int *)(((int)stk + 8))));
    t8 = 0x0;
    if ((int)t3 >= 0) {
        t4 = *(int *)(((int)stk + 12));
        t8 = *(int *)((((t4 + 0x8) + ((t3 << 2) << 1)) + 0x0));
        *(unsigned int *)((((t4 + 0x8) + ((t3 << 2) << 1)) + 0x4)) = ((*(int *)((((t4 + 0x8) + ((t3 << 2) << 1)) + 0x4))) + 0x1);
    }
    FUN_8c060684(((int)stk + 0));
    return t8;
}

int FUN_8c0757d8(int a4)
{
    register int t0;
    register int t10;
    int t2;
    register int t1;
    register int t3;
    register int t7;

    t0 = (((struct o0_int *)0x8C4EF504)->v);
    t1 = (((struct o8_int *)0x8C4EF504)->v);
    t2 = *(int *)0x8C4EE970;
    t3 = (((struct o4_int *)0x8C4EF504)->v);
    t10 = (((t0 & 0xFDFFFF00) | (0x20000FF & a4)) | 0x80);
    if ((0x400 & t2) == 0) {
        t10 = (((t0 & 0xFDFFFF00) | (0x20000FF & a4)) & 0xFFFFFF7F);
        if (((t2 & 0x1000) != 0) && ((0x2100000 & a4) == 0)) {
            t10 = (((t0 & 0xFDFFFF00) | (0x20000FF & a4)) | 0x80);
        }
        t7 = 0x1000;
    }
    (((struct o0_uint *)0x8C4EF504)->v) = t10;
    (((struct o4_uint *)0x8C4EF504)->v) = t3;
    (((struct o8_uint *)0x8C4EF504)->v) = ((t1 & 0xFFE7FFFF) | (0x180000 & a4));
    *(unsigned int *)(((*(int *)0x8C4EF058) + 0x0)) = a4;
    return t7;
}

int _pd_peripheral_set_id(int a4, int a5)
{
    int stk[1];
    register int t4;
    register int t13;
    register int t1;
    register int t5;

    t4 = 0;
    if (((*(int *)((a5 + 0x0))) & 1) != 0) {
        t1 = kdDevGetControllerInfo(((int)stk + 0), a5);
        if ((int)t1 < 0) {
            *(unsigned int *)((a4 + 0x4)) = 0x0;
            *(unsigned int *)((a4 + 0x0)) = 0x0;
        } else {
            t4 = 1;
        }
    } else {
        t4 = 1;
    }
    if (t4) {
        t5 = kdGetDriverMode(0x5);
        if (t5 == 1) {
            t13 = convert_support((*(int *)(((int)stk + 0))));
            *(unsigned int *)((a4 + 0x4)) = t13;
        } else {
            *(unsigned int *)((a4 + 0x4)) = (*(int *)(((int)stk + 0)));
            t13 = t5;
        }
        *(unsigned int *)((a4 + 0x0)) = (*(int *)((a4 + 0x4)));
        *(unsigned int *)((a4 + 0x24)) = (a5 + 0x14);
    } else {
        return t1;
    }
    return t13;
}

int buRenameFile(int a4, int a5, int a6)
{
    register int t0;
    register int t4;

    t0 = vmsfs_c_getstate(a4);
    t4 = 0xFFFFFFFF;
    if (t0 != 0) {
    } else {
        vmsfs_c_setfunc(a4, 0x8);
        vmsfs_c_setparam(a4, a4, a5, a6, 0x0, 0x0, 0x0);
        vmsfs_c_setfname(a4, a5, a6);
        return 0x0;
    }
    return t4;
}

void syChainInit(void)
{
    int stk[1];
    register int t1;
    register int t2;

    *(unsigned short *)(((int)stk + 0)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    t1 = 0x8C4E4838;
    for (;;) {
        *(unsigned int *)((t1 + 0xC)) = 0x0;
        t1 = (t1 + 0x10);
        if ((unsigned int)t1 >= (unsigned int)0x8C4E5838) {
            break;
        }
    }
    t2 = 0x8C4E5838;
    for (;;) {
        *(unsigned int *)((t2 + 0x0)) = 0x0;
        t2 = (t2 + 0x4);
        if ((unsigned int)t2 >= (unsigned int)0x8C4E5B38) {
            break;
        }
    }
    _builtin_set_imask((unsigned short)(*(short *)(((int)stk + 0))));
}

int FUN_8c075872(int a4, int a5, int a6, int a7)
{
    register int t3;
    int t6;
    register int t7;

    t3 = *(int *)((((*(int *)((((((struct o0_int *)0x8C0914A4)->v)) + 0x0))) + (((a4 << 1) + a4) << 2)) + 0x8));
    if (((*(int *)((t3 + 0x0))) == ((((struct oC_int *)0x8C0914A4)->v))) && (t6 = *(int *)((t3 + 0x4)), t7 = (((struct o10_int *)0x8C0914A4)->v), t7 == t6)) {
    } else {
        (((struct oC_uint *)0x8C0914A4)->v) = (*(int *)((t3 + 0x0)));
        (((struct o10_uint *)0x8C0914A4)->v) = (*(int *)((t3 + 0x4)));
        (((struct o0_uint *)0x8C4EF50C)->v) = ((((((struct o0_int *)0x8C4EF50C)->v)) & 0xFFFFFFC0) | ((*(int *)((t3 + 0x8))) & 0x3F));
        (((struct o4_uint *)0x8C4EF50C)->v) = (*(int *)((t3 + 0xC)));
        (((struct o18_uint *)0x8C0914A4)->v) = ((unsigned int)(*(int *)((t3 + 0x18))) >> 16);
    }
    return ((((struct o18_int *)0x8C0914A4)->v));
}

int mpdrv_clear_deviceinfo(int a4)
{
    register int t1;

    mpdrv_memset_l(a4, 0x0, 0x1E);
    (((struct o14_uchar *)(a4))->v) = 0x28;
    (((struct o15_uchar *)(a4))->v) = 0x6E;
    (((struct o16_uchar *)(a4))->v) = 0x6F;
    (((struct o17_uchar *)(a4))->v) = 0x6E;
    (((struct o18_uchar *)(a4))->v) = 0x65;
    (((struct o19_uchar *)(a4))->v) = 0x29;
    t1 = (a4 + 0x1A);
    for (;;) {
        *(unsigned char *)((t1 + 0x0)) = 0x20;
        t1 = (t1 + 0x1);
        if ((unsigned int)t1 >= (unsigned int)(a4 + 0x33)) {
            break;
        }
    }
    (((struct o33_uchar *)(a4))->v) = 0x0;
    return 0x0;
}

int FUN_8c05ffc4(int a4, int a5)
{
    register int t10;

    t10 = 0xD000001;
    if ((*(int *)0x8C0912F0) == 0) {
    } else {
        t10 = 0x7000103;
        if (a4 == 0) {
        } else {
            (((struct o0_uint *)0x8C4DB928)->v) = 0x1A;
            (((struct o4_uchar *)0x8C4DB928)->v) = (*(signed char *)((a4 + 0x0)));
            (((struct o5_uchar *)0x8C4DB928)->v) = ((signed char)a5 + 0x80);
            t10 = (sdHostCmdSet(0x8C4DB928));
        }
    }
    if (t10 != 0) {
        FUN_8c06c06c(0x8C05FFC4, t10);
    }
    return t10;
}

int sdSysServer(void)
{
    register int t0;
    int t2;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    if ((((((struct o0_int *)0x8C0912F0)->v)) != 0) && (t2 = (((struct o4_int *)0x8C0912F0)->v), t2 == 1)) {
        sdHostCmdServer();
        sdMemBlkServer();
    }
    _builtin_set_imask(t0);
    return 0x0;
}

int FUN_8c066418(int a4)
{
    register int t1;

    *(unsigned int *)(((*(int *)0x8C4EF03C) + 0x0)) = 0x2000;
    t1 = *(int *)0x8C4EF03C;
    switch (a4) {
    case 0:
        (((struct o50_uint *)(t1))->v) = 0x0;
        break;
    case 1:
        (((struct o50_uint *)(t1))->v) = 0x1;
        break;
    case 2:
        (((struct o50_uint *)(t1))->v) = 0x2;
        break;
    case 3:
        (((struct o50_uint *)(t1))->v) = 0x3;
        break;
    }
    kmProcessVertexRenderState((*(int *)0x8C4EF03C));
    return kmSetVertexRenderState((*(int *)0x8C4EF03C));
}

int FUN_8c0663ca(int a4)
{
    register int t1;

    *(unsigned int *)(((*(int *)0x8C4EF03C) + 0x0)) = 0x1000;
    t1 = *(int *)0x8C4EF03C;
    switch (a4) {
    case 0:
        (((struct o4C_uint *)(t1))->v) = 0x0;
        break;
    case 1:
        (((struct o4C_uint *)(t1))->v) = 0x1;
        break;
    case 2:
        (((struct o4C_uint *)(t1))->v) = 0x2;
        break;
    case 3:
        (((struct o4C_uint *)(t1))->v) = 0x3;
        break;
    }
    kmProcessVertexRenderState((*(int *)0x8C4EF03C));
    return kmSetVertexRenderState((*(int *)0x8C4EF03C));
}

int FUN_8c066622(int a4)
{
    register int t1;

    *(unsigned int *)(((*(int *)0x8C4EF03C) + 0x0)) = 0x20000;
    t1 = *(int *)0x8C4EF03C;
    switch (a4) {
    case 3:
        (((struct o60_uint *)(t1))->v) = 0x0;
        break;
    case 0:
        (((struct o60_uint *)(t1))->v) = 0x1;
        break;
    case 1:
        (((struct o60_uint *)(t1))->v) = 0x2;
        break;
    case 2:
        (((struct o60_uint *)(t1))->v) = 0x3;
        break;
    }
    kmProcessVertexRenderState((*(int *)0x8C4EF03C));
    return kmSetVertexRenderState((*(int *)0x8C4EF03C));
}

int search_fat_used(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t7;

    t0 = 0x0;
    for (;;) {
        if ((int)t0 >= (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x30)))) {
            return 0xFFFFFFFF;
        }
        t7 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)0x8C4E85A4) + 0xC)))))((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x24))), (t0 << 1), a6, a7);
        if (((unsigned short)t7 != 0xFFFC) && ((unsigned short)t7 != 0xFFFF)) {
            break;
        }
        t0 = (t0 + 0x1);
    }
    return t0;
}

int FUN_8c074dbc(void)
{
    int t0;

    t0 = (((struct o10_int *)0x8C4EF504)->v);
    (((struct o24_uint *)0x8C4EF504)->v) = (0xFC000000 & t0);
    *(volatile unsigned int *)0xFF00003C = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(unsigned int *)((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) + 0x0)) = ((((struct oC_int *)0x8C4EF504)->v));
    *(unsigned int *)(((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) + 0x0)) = ((((((struct o8_int *)0x8C4EF504)->v)) & 0x3EFFFFF) | 0x20080000);
    *(unsigned int *)((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_int *)0x8C4EF504)->v));
    *(unsigned int *)(((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o0_int *)0x8C4EF504)->v));
    _builtin_prefetch((void *)(((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4));
    (((struct o28_uint *)0x8C4EF504)->v) = 0x8C4EF514;
    return ((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}

int FUN_8c077508(int a4)
{

    register int R4;
    register int R0;
    R4 = a4;
    R0 = (R4);
    if ((R4 != 8)) goto L_8C077512;
    R4 = (0x0);
    L_8C077552:;
    return R4;
    L_8C077512:;
    if ((R0 != 16)) goto L_8C07751A;
    R4 = (0x1);
    goto L_8C077552;
    L_8C07751A:;
    R0 = (R4);
    if ((R4 != 32)) goto L_8C077524;
    R4 = (0x2);
    goto L_8C077552;
    L_8C077524:;
    if ((R0 != 64)) goto L_8C07752C;
    R4 = (0x3);
    goto L_8C077552;
    L_8C07752C:;
    if ((R4 != 0x80)) goto L_8C077536;
    R4 = (0x4);
    goto L_8C077552;
    L_8C077536:;
    if ((R4 != 0x100)) goto L_8C077540;
    R4 = (0x5);
    goto L_8C077552;
    L_8C077540:;
    if ((R4 != 0x200)) goto L_8C07754A;
    R4 = (0x6);
    goto L_8C077552;
    L_8C07754A:;
    if ((R4 != 0x400)) goto L_8C077552;
    R4 = (0x7);
    goto L_8C077552;
}

int buDeleteFile(int a4, int a5)
{
    register int t0;
    register int t4;

    t0 = vmsfs_c_getstate(a4);
    t4 = 0xFFFFFFFF;
    if (t0 != 0) {
    } else {
        vmsfs_c_setfunc(a4, 0x7);
        vmsfs_c_setparam(a4, a4, a5, 0x0, 0x0, 0x0, 0x0);
        vmsfs_c_setfname(a4, a5, a5);
        return 0x0;
    }
    return t4;
}

int FUN_8c06c7c8(int a4, int a5, int a6)
{
    register int t5;
    register int t2;
    register int t1;
    register int t3;
    register int t4;
    register int t0;
    register int t6;

    t0 = 0x1;
    if ((int)a6 > 0) {
        t1 = a5;
        t2 = a4;
        t3 = a6;
        for (;;) {
            if ((*(signed char *)((t2 + 0x0))) != 0) {
                t4 = *(signed char *)((t2 + 0x0));
                t2 = (t2 + 0x1);
                t5 = (FUN_8c06c79c(t4));
                t4 = (signed char)t5;
                t6 = *(signed char *)((t1 + 0x0));
                t1 = (t1 + 0x1);
                t5 = (FUN_8c06c79c(t6));
                t5 = (signed char)t5;
                if (t4 == t5) {
                    t3 = (t3 - 1);
                    if ((int)t3 <= 0) {
                        t5 = 0x1;
                        return t5;
                    }
                    continue;
                }
                t5 = 0x0;
                return t5;
            }
            break;
        }
        t2 = 0x1;
        if ((*(signed char *)((t1 + 0x0))) != 0) {
            t2 = 0x0;
        }
        return t2;
    }
    return t0;
}
