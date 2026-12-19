/* Straight-line functions with calls and guards (batch gen_ae): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_int { char p[0x10]; int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_int { char p[0x30]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o40_ushort { char p[0x40]; unsigned short v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o74_float { char p[0x74]; float v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_float { char p[0x80]; float v; };
struct o84_float { char p[0x84]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct oC_int { char p[0xC]; int v; };
int DECtoBCD(int);
int FUN_8c084124(int, int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
extern int _builtin_tas(char *);
int gdFsReopenHn(int, int, int, int);
int gdFsWaitCompleteReq(int);
int kdRecvFrame(void);
int kdSetCallback(int, int, int);
int kmCreateTextureSurface(int, int, int, int);
int kmProcessVertexRenderState(int);
int mpdrv_dpf(int, int, int, int, int);
int mpdrv_set_bwrite_ns(int, int, int, int, int, int, int);
int vmsfs_read_retry(int, int, int);
int vmsfs_unmount(int);
int vmsio_ismount(int);
int vmsio_isready(int);
int gdFsGetTocG(int a4, int a5, int a6, int a7);
int vmsfs_read_disk_image(int a4, int a5);
int FUN_8c0753e6(int a4, int a5);
int FUN_8c065e8a(int a4);
int vmsfs_isformat_8c0727e6(int a4, int a5, int a6, int a7);
int set_vmstime(int a4, int a5);
int FUN_8c0750f4(int a4, int a5);
int FUN_8c075470(int a4, int a5);
int kdSetBlockWriteEx(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11);
int FUN_8c084228(int a4, int a5, int a6);
int FUN_8c077d1e(int a4);

int gdFsGetTocG(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = gdFsReopenHn((*(int *)(((*(int *)0x8C091204) + 0x14))), 0x0, 0x0, 0x0);
    if (t0 == 0) {
        return 0xFFFFFFF3;
    }
    t1 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t2 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)(((*(int *)0x8C091204) + 0xC))) + 0x38)))))(a4, a5, a6, a7);
    if (t2 != 0) {
        *(unsigned int *)((t0 + 0x3C)) = t2;
        (((struct o50_ushort *)(t0))->v) = 0x4;
        *(unsigned int *)(((*(int *)((t0 + 0x0))) + 0x1C)) = t0;
    }
    _builtin_set_imask(t1);
    t1 = 0xFFFFFFF3;
    if (t2 == 0) {
    } else {
        return (gdFsWaitCompleteReq(t0));
    }
    return t1;
}

int vmsfs_read_disk_image(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x30)) = 0x1;
    t0 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x4));
    *(unsigned int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x34)) = (*(int *)((((((t0 << 2) + t0) << 2) << 2) + 0x8C09135C)));
    t0 = a5;
    t1 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)((*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x0))) + 0x1)) {
            return 0x0;
        }
        t2 = vmsfs_read_retry(a4, t1, t0);
        if ((int)t2 < 0) {
            break;
        }
        t1 = (t1 + 0x1);
        t0 = (t0 + 0x200);
    }
    return t2;
}

int FUN_8c0753e6(int a4, int a5)
{
    int t0;

    t0 = (((struct o14_int *)0x8C4EF504)->v);
    (((struct o24_uint *)0x8C4EF504)->v) = (0xFC000000 & t0);
    *(volatile unsigned int *)0xFF00003C = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(unsigned int *)((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) + 0x0)) = ((((struct o30_int *)0x8C4EF504)->v));
    *(unsigned int *)(((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) + 0x0)) = ((((struct o2C_int *)0x8C4EF504)->v));
    *(unsigned int *)((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_int *)0x8C4EF504)->v));
    *(unsigned int *)(((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_int *)0x8C4EF504)->v));
    *(unsigned int *)((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_int *)0x8C4EF504)->v));
    *(unsigned int *)(((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o0_int *)0x8C4EF504)->v));
    _builtin_prefetch((void *)(((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)(((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = (*(int *)(((a5 + 0xC) + 0x0)));
    *(unsigned int *)((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = (*(int *)((((a5 + 0xC) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((((a5 + 0xC) - 4) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((((a5 + 0xC) - 4) - 4) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((a4 + 0xC) + 0x0)));
    *(unsigned int *)((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((a4 + 0xC) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((((a4 + 0xC) - 4) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((((a4 + 0xC) - 4) - 4) - 4) + 0x0)));
    _builtin_prefetch((void *)((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    (((struct o28_uint *)0x8C4EF504)->v) = 0x8C4EF518;
    return (((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x18) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}

int FUN_8c065e8a(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = 0x3F3FFFF;
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    *(unsigned int *)((a4 + 0x8)) = 0x0;
    *(unsigned int *)((a4 + 0xC)) = 0x1;
    *(unsigned int *)((a4 + 0x10)) = 0x0;
    *(unsigned int *)((a4 + 0x14)) = 0x6;
    *(unsigned int *)((a4 + 0x18)) = 0x1;
    *(unsigned int *)((a4 + 0x1C)) = 0x0;
    *(unsigned int *)((a4 + 0x20)) = 0x1;
    *(unsigned int *)((a4 + 0x24)) = 0x0;
    *(unsigned int *)((a4 + 0x28)) = 0x0;
    *(unsigned int *)((a4 + 0x2C)) = 0x8;
    *(unsigned int *)((a4 + 0x30)) = 0x6;
    *(unsigned int *)((a4 + 0x34)) = 0x0;
    *(unsigned int *)((a4 + 0x38)) = 0x0;
    *(unsigned int *)((a4 + 0x3C)) = 0x2;
    (((struct o40_uint *)(a4))->v) = 0x0;
    (((struct o44_uint *)(a4))->v) = 0x0;
    (((struct o48_uint *)(a4))->v) = 0x0;
    (((struct o50_uint *)(a4))->v) = 0x0;
    (((struct o4C_uint *)(a4))->v) = 0x0;
    (((struct o54_uint *)(a4))->v) = 0x0;
    (((struct o58_uint *)(a4))->v) = 0x0;
    (((struct o5C_uint *)(a4))->v) = 0x4;
    (((struct o60_uint *)(a4))->v) = 0x3;
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o64_uint *)(a4))->v) = 0x0;
    (((struct o68_uint *)(a4))->v) = 0x0;
    (((struct o70_float *)(a4))->v) = 1.0f;
    (((struct o74_float *)(a4))->v) = 1.0f;
    (((struct o78_float *)(a4))->v) = 1.0f;
    (((struct o7C_float *)(a4))->v) = 1.0f;
    (((struct o80_float *)(a4))->v) = 1.0f;
    (((struct o84_float *)(a4))->v) = 0.0f;
    (((struct o88_float *)(a4))->v) = 0.0f;
    (((struct o8C_float *)(a4))->v) = 0.0f;
    return kmProcessVertexRenderState(a4);
}

int vmsfs_isformat_8c0727e6(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t3;
    register int t2;
    register int t4;
    register int t1;

    t1 = 0xFFFFFF01;
    if ((*(signed char *)((((a4 * 0x148) + 0x8C4E85A8) + 0x2))) != 0) {
        t2 = vmsio_isready(a4);
        if (t2 == 0) {
            vmsfs_unmount(a4);
            t2 = 0xFFFFFF01;
        } else {
            t3 = vmsio_ismount(a4);
            t4 = 0xFFFFFF01;
            if ((t3 != 0) && (t0 = *(signed char *)((((a4 * 0x148) + 0x8C4E85A8) + 0x8)), t0 != 0)) {
                t0 = (*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x20)));
                t3 = 0x0;
                for (;;) {
                    if ((unsigned char)(*(signed char *)((t0 + 0x0))) != 85) {
                        break;
                    }
                    t3 = (t3 + 0x1);
                    t0 = (t0 + 0x1);
                    if ((int)t3 >= (int)0x10) {
                        if ((*(int *)(((a4 << 2) + 0x8C4E8FE8))) != 0) {
                            return 0xFFFFFF03;
                        }
                        return 0x0;
                    }
                }
                *(unsigned char *)((((a4 * 0x148) + 0x8C4E85A8) + 0xB)) = 0x0;
                *(unsigned char *)((((a4 * 0x148) + 0x8C4E85A8) + 0xC)) = 0x0;
                t4 = 0xFFFFFF03;
            }
            t2 = t4;
        }
        return t2;
    }
    return t1;
}

int set_vmstime(int a4, int a5)
{
    register int t16;

    *(unsigned char *)((a4 + 0x0)) = (DECtoBCD(((int)((int)(unsigned short)(*(short *)((a5 + 0x0))) / (int)0x64))));
    *(unsigned char *)(((a4 + 0x1) + 0x0)) = (DECtoBCD(((int)((int)(unsigned short)(*(short *)((a5 + 0x0))) % (int)0x64))));
    *(unsigned char *)((((a4 + 0x1) + 0x1) + 0x0)) = (DECtoBCD((unsigned char)(*(signed char *)((a5 + 0x2)))));
    *(unsigned char *)(((((a4 + 0x1) + 0x1) + 0x1) + 0x0)) = (DECtoBCD((unsigned char)(*(signed char *)((a5 + 0x3)))));
    *(unsigned char *)((((((a4 + 0x1) + 0x1) + 0x1) + 0x1) + 0x0)) = (DECtoBCD((unsigned char)(*(signed char *)((a5 + 0x4)))));
    *(unsigned char *)(((((((a4 + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x0)) = (DECtoBCD((unsigned char)(*(signed char *)((a5 + 0x5)))));
    *(unsigned char *)((((((((a4 + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x0)) = (DECtoBCD((unsigned char)(*(signed char *)((a5 + 0x6)))));
    t16 = *(signed char *)((a5 + 0x7));
    *(unsigned char *)(((((((((a4 + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x0)) = (*(signed char *)((0x8C09072C + ((unsigned char)t16 & 0x7))));
    return ((unsigned char)t16 & 0x7);
}

int FUN_8c0750f4(int a4, int a5)
{
    int t0;
    register int t1;

    t0 = (((struct o10_int *)0x8C4EF504)->v);
    (((struct o24_uint *)0x8C4EF504)->v) = (0xFC000000 & t0);
    *(volatile unsigned int *)0xFF00003C = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    t1 = (((struct o8_int *)0x8C4EF504)->v);
    *(unsigned int *)((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) + 0x0)) = ((t1 & 0x3EFFFFF) | 0x20080000);
    *(unsigned int *)((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) + 0x0)) = ((t1 & 0x3EFFFFF) | 0x20080000);
    *(unsigned int *)(((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_int *)0x8C4EF504)->v));
    *(unsigned int *)((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o0_int *)0x8C4EF504)->v));
    _builtin_prefetch((void *)((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = (*(int *)(((a5 + 0xC) + 0x0)));
    *(unsigned int *)(((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = (*(int *)((((a5 + 0xC) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((((a5 + 0xC) - 4) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((((a5 + 0xC) - 4) - 4) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((a4 + 0xC) + 0x0)));
    *(unsigned int *)(((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((a4 + 0xC) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((((a4 + 0xC) - 4) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((((a4 + 0xC) - 4) - 4) - 4) + 0x0)));
    _builtin_prefetch((void *)(((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    (((struct o28_uint *)0x8C4EF504)->v) = 0x8C4EF514;
    return ((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x14) - 0x4) - 4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}

int FUN_8c075470(int a4, int a5)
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
    *(unsigned int *)(((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = (*(int *)(((a5 + 0xC) + 0x0)));
    *(unsigned int *)((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = (*(int *)((((a5 + 0xC) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((((a5 + 0xC) - 4) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((((a5 + 0xC) - 4) - 4) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((a4 + 0xC) + 0x0)));
    *(unsigned int *)((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((a4 + 0xC) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((((a4 + 0xC) - 4) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((((a4 + 0xC) - 4) - 4) - 4) + 0x0)));
    _builtin_prefetch((void *)((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    (((struct o28_uint *)0x8C4EF504)->v) = 0x8C4EF514;
    return (((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}

int kdSetBlockWriteEx(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C083A08)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C090630);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_bwrite_ns(a4, a5, a6, a7, a8, a9, a10);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a11, t2);
    }
    *(unsigned char *)(((*(int *)0x8C083A08) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C4FBF28)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}

int FUN_8c084228(int a4, int a5, int a6)
{
    int stk[5];
    register int t0;
    register int t12;
    int t4;

    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 16)) = a6;
    t0 = FUN_8c084124((((int)stk + 0) + 0x4), (((int)stk + 0) + 0x8), ((int)stk + 0), a6);
    if ((int)t0 < 0) {
        return t0;
    }
    if (((*(int *)(((int)stk + 0))) == 0xE00) && (t4 = *(int *)(((int)stk + 12)), (t4 & 0x400000) != 0)) {
        *(unsigned int *)(((int)stk + 0)) = ((unsigned char)(*(int *)(((int)stk + 0))) | 0xF00);
    }
    t12 = kmCreateTextureSurface((a4 + 0x4), (*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 0))));
    if (t12 != 0) {
        *(unsigned int *)0x8C4EEB34 = 0x6;
        return 0xFFFFFFFA;
    }
    *(unsigned int *)((a4 + 0x4)) = ((*(int *)((a4 + 0x4))) | ((((*(int *)(((int)stk + 0))) << 16) & 0xFFFF0000) | (unsigned short)(*(int *)((a4 + 0x4)))));
    return 0x1;
}

int FUN_8c077d1e(int a4)
{
    register int t0;
    register int t1;
    register int t3;
    register int t2;
    register int t4;

    *(unsigned int *)((a4 + 0x0)) = 0xFFFFFFFF;
    *(unsigned int *)((a4 + 0x4)) = 0xFFFFFFFF;
    *(unsigned int *)((a4 + 0x14)) = 0x0;
    *(unsigned int *)((a4 + 0x18)) = 0x0;
    *(unsigned int *)((a4 + 0x1C)) = 0x0;
    *(unsigned int *)((a4 + 0x20)) = 0x0;
    *(unsigned int *)((a4 + 0x24)) = 0x0;
    *(unsigned int *)((a4 + 0x28)) = 0x0;
    *(unsigned int *)((a4 + 0x2C)) = 0x0;
    *(unsigned int *)((a4 + 0x30)) = 0x0;
    *(unsigned int *)((a4 + 0x34)) = 0x0;
    *(unsigned int *)((a4 + 0x10)) = 0x0;
    (((struct o40_ushort *)(a4))->v) = 0x0;
    t0 = (int)((unsigned int)(a4 - (*(int *)0x8C0914A8)) / (unsigned int)0x44);
    t1 = *(int *)0x8C4EEA24;
    t2 = t0;
    if ((int)t1 > 0) {
        t3 = *(int *)0x8C4EEA24;
        if (t0 == (t3 - 1)) {
            t0 = (t3 - 1);
            t4 = t1;
            t1 = 0x8C052EA4;
            for (;;) {
                if ((int)(*(int *)0x8C4EEA24) > 0) {
                    t0 = (*(int *)0x8C4EEA24);
                    t4 = 0x8C0914A8;
                    t0 = (t0 - 1);
                    t1 = t0;
                    t0 = (t0 << 2);
                    t0 = (t0 << 2);
                    t0 = (t0 + t1);
                    t0 = (t0 << 2);
                    t0 = (*(int *)(((*(int *)((t4 + 0x0))) + t0)));
                    if (t0 != -1) {
                        break;
                    }
                    t1 = (*(int *)0x8C4EEA24);
                    t1 = (t1 - 1);
                    *(unsigned int *)0x8C4EEA24 = t1;
                    continue;
                }
                break;
            }
            t1 = t0;
        } else {
            t1 = (t3 - 1);
        }
        t2 = t1;
    }
    t0 = *(int *)0x8C4EEA24;
    if ((unsigned int)(*(int *)0x8C091508) > (unsigned int)(t0 - 1)) {
        *(unsigned int *)0x8C091508 = (t0 - 1);
    } else {
        *(unsigned int *)0x8C091508 = 0x0;
    }
    return t2;
}
