/* sdk_hand.c  Katana library functions the generator could not write or could not prove, written by hand from the original. */

#define S8(p, o) (*(signed char *)((p) + (o)))
#define U8(p, o) (*(unsigned char *)((p) + (o)))
#define S16(p, o) (*(short *)((p) + (o)))
#define S32(p, o) (*(int *)((p) + (o)))

int FUN_8c080c2c(int, int);
void FUN_8c06c06c(int, int);
int check_file_correct(int, int);
int direntry(int, int);
int gdFsCreateHnG(int, int, int, int);
int gdFsSearchName(int, int, int);
int gdFsSetGlobalErrG(int);
int get_fat(int, int);
void kdSetGunCallback(int);
int sdSndMemGetBankStat(int, int, int, int);
int search_dir(int, int, int);
int search_fat_backward(int, int, int, int);
int set_fat(int, int, int);
int syBtCfgSet(int, int, int);
int syCfgConvLang(int);
int syCfgGetDefaultLanguage(int, int, int);
int vmsfs_write_retry(int, int, int);
int write_fat(int);
int write_sys(int);

int gdFsOpenG(int a4, int a5)
{
    int n, i, h, lib;

    if (a5 == 0)
        a5 = S32(*(int *)0x8C091204, 16);
    n = gdFsSearchName(a4, a5, 0);
    if (n == 0) {
        gdFsSetGlobalErrG(-8);
        return 0;
    }
    lib = *(int *)0x8C091204;
    h = S32(lib, 24);
    for (i = 0; i < S32(lib, 0); i++) {
        if (S16(h, 76) == 0) {
            a5 += 16 + (n - 1) * 44;
            gdFsCreateHnG(h, n, S32(a5, 0) + 150, S32(a5, 4));
            gdFsSetGlobalErrG(0);
            return h;
        }
        h += 84;
    }
    gdFsSetGlobalErrG(-9);
    return 0;
}

int search_fat_dir(int a4, int a5)
{
    int info = 0x8C4E85A8 + a4 * 328, at, r;
    short what = a5;

    at = S32(info, 28);
    r = S32(at, 8) - S32(at, 16);
    r = search_fat_backward(a4, what, r - S32(at, 24), r - 1);
    if (r <= 0) {
        at = S32(info, 28);
        r = search_fat_backward(a4, what, S32(at, 28), S32(at, 28) + S32(at, 32) - 1);
        if (r <= 0)
            return -1;
    }
    return r;
}

/* writes the changed blocks of a memory card's directory; one that fails is moved to a free block */
int write_dir(int a4)
{
    int info = 0x8C4E85A8 + a4 * 328, at = S32(info, 28);
    int blocks = S32(at, 24), moved = 0, i, r, to;
    int block = (unsigned short)S32(at, 20), next, before;

    for (i = 0; i < blocks; i++) {
        if (S8(info + 72 + i, 0) != 0) {
            for (;;) {
                r = vmsfs_write_retry(a4, block, S32(info, 40) + (i << 9));
                if (r == 0)
                    break;
                if (r == -255)
                    return r;
                moved = 1;
                next = (unsigned short)get_fat(a4, block);
                set_fat(a4, block, 0xFFFF);
                to = search_fat_dir(a4, 0xFFFC);
                if (to < 0)
                    return -252;
                set_fat(a4, to, next);
                if (i == 0)
                    (*(int (**)(int, int, int))(*(int *)0x8C4E85A4 + 16))(S32(info, 32), 74, to);
                else
                    set_fat(a4, before, to);
                before = block;
                block = to;
            }
            next = (unsigned short)get_fat(a4, block);
            S8(info + 72 + i, 0) = 0;
        } else
            next = (unsigned short)get_fat(a4, block);
        before = block;
        block = next;
    }
    if (moved != 0) {
        r = write_fat(a4);
        if (r < 0)
            return r;
        r = write_sys(a4);
        if (r < 0)
            return r;
    }
    return 0;
}

/* the blocks of a file, in order, at a6; its place in the directory */
int vmsfs_scanfile(int a4, int a5, int a6)
{
    int entry[11], place, i, r;
    unsigned short *to = (unsigned short *)a6;

    place = search_dir(a4, a5, (int)entry);
    if (place < 0)
        return -251;
    direntry(a4, place);
    r = entry[3];
    *to++ = r;
    for (i = 0; i < entry[10]; i++) {
        r = (unsigned short)get_fat(a4, r);
        *to++ = r;
    }
    r = check_file_correct(a4, a5);
    if (r < 0)
        return r;
    return place;
}

int sdPstmGetCurAdr(int a4, int a5, int a6)
{
    int lib = *(int *)0x8C0912F0, err = 0, port, ch = (signed char)a5;
    int at, bank, size, total;
    signed char b;

    if (lib == 0)
        err = 0x0D000001;
    else if (a4 == 0)
        err = 0x07000103;
    else if (a6 == 0)
        err = 0x07000203;
    else {
        port = S32(lib, 4) + S8(a4, 0) * 848;
        b = S8(port + 536, ch);
        FUN_8c080c2c(S32(lib, 136) + 4608 + S8(port + 540, ch) * 64 + 28, (int)&at);
        sdSndMemGetBankStat(0x52535053, b, (int)&size, (int)&total);
        switch (S32(port, 544)) {
        case 1:
            at += at;
            break;
        case 2:
            at /= 2;
            break;
        }
        *(int *)a6 = at;
    }
    if (err != 0)
        FUN_8c06c06c(0x8C08F784, err);
    return err;
}

int syCfgGetSoundMode(int a4, int a5, int a6)
{
    int mode;

    if (a4 != 0) {
        *(int *)a4 = 0;
        if (*(int *)0x8C091240 != 0 && syBtCfgSet(0, *(int *)0x8C091240, a6) != -1) {
            mode = *(signed char *)0x8C00007E;
            if (mode == 0) {
                *(int *)a4 = 0;
                return 0;
            }
            if (mode == 1) {
                *(int *)a4 = 1;
                return 0;
            }
        }
    }
    return -1;
}

int syCfgSetSoundMode(int a4, int a5, int a6)
{
    if (*(int *)0x8C091240 != 0 && (a4 == 0 || a4 == 1)) {
        *(signed char *)0x8C00007E = a4;
        if (syBtCfgSet(2, *(int *)0x8C091240, a6) != -1)
            return 0;
    }
    return -1;
}

int syCfgGetLanguage(int a4, int a5, int a6)
{
    int lang;

    if (a4 == 0)
        return -1;
    *(int *)a4 = 0;
    if (*(int *)0x8C091240 == 0 || syBtCfgSet(0, *(int *)0x8C091240, a6) == -1)
        return -1;
    if (*(signed char *)0x8C00007D == -1) {
        syCfgGetDefaultLanguage((int)&lang, *(signed char *)0x8C00007D, a6);
        if (lang == -1)
            *(int *)a4 = 1;
        else
            *(int *)a4 = syCfgConvLang(lang);
    } else
        *(int *)a4 = *(signed char *)0x8C00007D;
    return 0;
}

void pdGunSetCallback(int a4)
{
    kdSetGunCallback(a4);
}

/* the sections at start-up: zeroes and the copies of what starts with a value */
void _INITSCT(void)
{
    int *p, *q;
    char *d, *s;

    for (p = *(int **)0x8C055CA4; p < *(int **)0x8C055CB0; p++)
        *p = 0;
    for (d = *(char **)0x8C055C94, s = *(char **)0x8C055C8C; d < *(char **)0x8C055CA0; d++)
        *d = *s++;
    for (d = *(char **)0x8C08F8A8; d < *(char **)0x8C08F8B4; d++)
        *d = 0;
    for (d = *(char **)0x8C08F898, s = *(char **)0x8C08F890; d < *(char **)0x8C08F8A4; d++)
        *d = *s++;
}

void kdVbOverHandler(void)
{
    S32(0x8C4E5E6C, 24)++;
    S16(0x8C4E5E6C + 52, *(int *)0x8C4E60F0 * 2)++;
    *(int *)0xA05F6900 = 0x2000;
}

/* the file system's string and byte helpers */
int gd_same_string(int a4, int a5)
{
    char *a = (char *)a4, *b = (char *)a5;

    while (*a != 0)
        if (*a++ != *b++)
            return 0;
    return *b == 0 ? 1 : 0;
}

int vms_same_bytes(int a4, int a5, int a6)
{
    char *a = (char *)a4, *b = (char *)a5;

    while (a6-- > 0)
        if (*a++ != *b++)
            return 0;
    return 1;
}

void vms_copy_bytes(int a4, int a5, int a6)
{
    char *from = (char *)a4, *to = (char *)a5;

    while (a6-- > 0)
        *to++ = *from++;
}
