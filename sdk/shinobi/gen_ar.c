/* Straight-line functions with calls and guards (batch gen_ar): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
int FUN_8c066ccc(int);
int FUN_8c0776ac(int, int);
int FUN_8c077b86(int, int);
int FUN_8c0842ac(int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int cmp_fname(int, int);
int get_fat(int, int);
int kdDevGetFD(int, int);
int kdSetBlockWrite(int, int, int, int, int, int, int);
int game_memset(int, int, int);
int mpdrv_exit(void);
int pdVmsLcdBlt(int, int, int);
int pdVmsLcdIsReady(int);
int set_file_info(int, int);
int syChainDeleteHandler(int);
int vmsfs_read_retry(int, int, int);
int FUN_8c078386(int a4, int a5);
int search_dir(int a4, int a5, int a6);
int read_dir(int a4);
int pdVmsLcdWrite(int a4, int a5, int a6);
int FUN_8c065bc8(void);
void kdExitSystem(void);
int FUN_8c07528c(int a4);
int kdDevGetStorageInfo(int a4, int a5);

int FUN_8c078386(int a4, int a5)
{
    int stk[6];
    register int t2;
    register int t3;
    register int t1;
    register int t16;
    register int t4;
    register int t5;

    *(unsigned int *)(((int)stk + 4)) = a4;
    t1 = FUN_8c0842ac(a5, (*(int *)((a4 + 0x4))), ((int)stk + 0));
    t16 = t1;
    if ((int)t1 < 0) {
    } else {
        t2 = *(int *)((a5 + 0x18));
        t3 = FUN_8c066ccc(t2);
        if (t3 == 0) {
            *(unsigned int *)0x8C4EEB34 = 0x7;
            return 0xFFFFFFF9;
        } else {
            t4 = *(int *)(((int)stk + 0));
            t5 = FUN_8c0776ac(t3, t2);
            t16 = 0xFFFFFFFF;
            if ((int)t5 < 0) {
            } else {
                if ((int)((t4 - t2) - 8) > 0) {
                    FUN_8c077b86(((t4 - t2) - 8), 0x1);
                }
                *(unsigned int *)((a5 + 0x0)) = t3;
                return 0x1;
            }
        }
    }
    return t16;
}

int search_dir(int a4, int a5, int a6)
{
    register int t1;
    register int t0;
    register int t2;

    t0 = 0x0;
    t1 = (*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x28)));
    for (;;) {
        if ((int)t0 >= (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C))) + 0x30)))) {
            return 0xFFFFFFFF;
        }
        t2 = *(signed char *)((t1 + 0x0));
        if (((unsigned char)t2 != 51) && ((unsigned char)t2 != 0xCC)) {
            
            t1 = (t1 + 0x20);
            t0 = (t0 + 0x1);
            continue;
        }
        t2 = cmp_fname(a5, (t1 + 0x4));
        if (t2 != 0) {
            break;
        }
        t1 = (t1 + 0x20);
        t0 = (t0 + 0x1);
    }
    set_file_info(t1, a6);
    return t0;
}

int read_dir(int a4)
{
    register int t0;
    register int t2;
    register int t4;
    register int t5;
    register int t1;
    register int t6;
    register int t3;

    t0 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x1C));
    t1 = *(int *)((t0 + 0x18));
    t2 = *(int *)((t0 + 0x14));
    t0 = *(int *)((((a4 * 0x148) + 0x8C4E85A8) + 0x28));
    t3 = 0x0;
    if ((int)t1 > 0) {
        t4 = 0x0;
        t5 = t2;
        t2 = t0;
        for (;;) {
            t0 = vmsfs_read_retry(a4, (unsigned short)t5, t2);
            if ((int)t0 < 0) {
                break;
            }
            t6 = get_fat(a4, (unsigned short)t5);
            if ((unsigned short)t6 != 0xFFFA) {
                t4 = (t4 + 0x1);
                t5 = t6;
                t2 = (t2 + 0x200);
                if ((int)t4 >= (int)t1) {
                    return 0x0;
                }
                continue;
            }
            return 0x0;
        }
        return t0;
    }
    return t3;
}

int pdVmsLcdWrite(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = pdVmsLcdIsReady(a4);
    t1 = 0xFFFFFFFE;
    if (t0 == 0) {
    } else {
        t0 = *(signed char *)((a4 + 0x8C0906C0));
        pdVmsLcdBlt((((((((unsigned char)t0 << 1) + (unsigned char)t0) << 2) << 2) << 2) + 0x8C4DBFCC), a5, a6);
        t2 = kdSetBlockWrite(a4, 0x4, 0x0, 0x0, 0x0, (((((((unsigned char)t0 << 1) + (unsigned char)t0) << 2) << 2) << 2) + 0x8C4DBFCC), 0x30);
        t0 = 0x0;
        if ((int)t2 < 0) {
            t0 = 0xFFFFFFFF;
        }
        return t0;
    }
    return t1;
}

int FUN_8c065bc8(void)
{
    int stk[4];

    (((struct o0_uint *)0x8C4EE998)->v) = 0x0;
    (((struct o4_uint *)0x8C4EE998)->v) = 0x0;
    (((struct o8_uint *)0x8C4EE998)->v) = 0x0;
    (((struct o8_float *)0x8C4EE92C)->v) = (((((struct o0_float *)0x8C4EE92C)->v)) / (1.0f + 1.0f));
    (((struct oC_float *)0x8C4EE92C)->v) = (((((struct o4_float *)0x8C4EE92C)->v)) / (1.0f + 1.0f));
    *(float *)((((int)stk + 0) + 0x0)) = 0.0f;
    (((struct o4_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o8_float *)(((int)stk + 0)))->v) = (((((struct o0_float *)0x8C4EE92C)->v)) + -1.0f);
    (((struct o4_float *)((((int)stk + 0) + 0x8)))->v) = (((((struct o4_float *)0x8C4EE92C)->v)) + -1.0f);
    (((struct o18_float *)0x8C4EE92C)->v) = (*(float *)((((int)stk + 0) + 0x0)));
    (((struct o1C_float *)0x8C4EE92C)->v) = ((((struct o4_float *)(((int)stk + 0)))->v));
    (((struct o20_float *)0x8C4EE92C)->v) = ((((struct o8_float *)(((int)stk + 0)))->v));
    (((struct o24_float *)0x8C4EE92C)->v) = ((((struct o4_float *)((((int)stk + 0) + 0x8)))->v));
    return 0x4;
}

void kdExitSystem(void)
{
    register int t0;
    register int t1;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = *(volatile int *)0xA05F6920;
    *(volatile unsigned int *)0xA05F6920 = (t1 & 0xFFFFCFFF);
    syChainDeleteHandler(((((struct o8_int *)0x8C4E5BA0)->v)));
    syChainDeleteHandler(((((struct oC_int *)0x8C4E5BA0)->v)));
    syChainDeleteHandler(((((struct o4_int *)0x8C4E5BA0)->v)));
    syChainDeleteHandler(((((struct o0_int *)0x8C4E5BA0)->v)));
    mpdrv_exit();
    game_memset(0x8C4E5C2C, 0x0, 0x240);
    _builtin_set_imask(t0);
}

int FUN_8c07528c(int a4)
{
    int t0;

    t0 = (((struct o10_int *)0x8C4EF504)->v);
    (((struct o24_uint *)0x8C4EF504)->v) = (0xFC000000 & t0);
    *(volatile unsigned int *)0xFF00003C = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(unsigned int *)((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) + 0x0)) = (*(int *)(((a4 + 0xC) + 0x0)));
    *(unsigned int *)(((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) + 0x0)) = (*(int *)((((a4 + 0xC) - 4) + 0x0)));
    *(unsigned int *)((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((((a4 + 0xC) - 4) - 4) + 0x0)));
    *(unsigned int *)(((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((((a4 + 0xC) - 4) - 4) - 4) + 0x0)));
    *(unsigned int *)((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_int *)0x8C4EF504)->v));
    *(unsigned int *)(((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((((struct o8_int *)0x8C4EF504)->v)) & 0x3EFFFFF) | 0x20080000);
    *(unsigned int *)((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_int *)0x8C4EF504)->v));
    *(unsigned int *)(((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o0_int *)0x8C4EF504)->v));
    _builtin_prefetch((void *)(((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    (((struct o28_uint *)0x8C4EF504)->v) = 0x8C4EF514;
    return ((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}

int kdDevGetStorageInfo(int a4, int a5)
{
    register int t0;

    t0 = kdDevGetFD(a5, 0x2);
    if (t0 == 0) {
        return 0xFFFFFFFF;
    }
    *(unsigned short *)((a4 + 0x0)) = ((unsigned char)(*(signed char *)((t0 + 0x0))) + 0x1);
    *(unsigned short *)((a4 + 0x2)) = (((((unsigned char)(*(signed char *)((t0 + 0x1))) + 0x1) << 2) << 2) << 1);
    *(unsigned short *)((a4 + 0x4)) = (((unsigned int)((unsigned int)(unsigned char)(*(signed char *)(((t0 + 0x2) + 0x0))) >> 2) >> 2) & 0xF);
    *(unsigned short *)((a4 + 0x6)) = ((unsigned char)(*(signed char *)(((t0 + 0x2) + 0x0))) & 0xF);
    *(unsigned short *)((a4 + 0x8)) = (((unsigned int)(unsigned char)(*(signed char *)((t0 + 0x3))) >> 7) & 0x1);
    return 0x0;
}
