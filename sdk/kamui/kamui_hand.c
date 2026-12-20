/* kamui_hand.c  Graphics library functions the generator could not write or could not prove, by hand from the original. */

#define S16(p, o) (*(short *)((p) + (o)))
#define S32(p, o) (*(int *)((p) + (o)))

typedef struct { int w[4]; } Stk4;

int FUN_8c0840f8(int);
int FUN_8c05359c(int, int);
int FUN_8c077da0(int, int, int);
int FUN_8c08a77e(int, int, int);
int game_strcat(int, int);
int game_strlen(int);
int kmSetBorderColor(Stk4 s);
int kmSetColorClampValue(Stk4 s);
int kmSetVertexRenderState(int, int, float);
int kmiDMAtoTARequest(int, int, int, int, int);
int kmiDiscardRenderPipeline(void);
int kmiReadRegister(int);
int kmiResetBoard(void);
int kmiWriteRegister(int, int);
int kmiWriteRegister_8c08aba4(int, int);

int FUN_8c066ac6(int a4, int a5)
{
    Stk4 s;

    s.w[0] = a4;
    s.w[1] = a5;
    s.w[2] = a5;
    s.w[3] = a4;
    return kmSetColorClampValue(s);
}

/* colours the border for an error and stays here */
void FUN_8c078e54(int a4)
{
    Stk4 s;

    switch (a4) {
    case 1: s.w[0] = 0xFF0000FF; break;
    case 2: s.w[0] = 0xFFFF0000; break;
    case 3: s.w[0] = 0xFF00FF00; break;
    case 4: s.w[0] = 0xFFFF00FF; break;
    }
    s.w[1] = s.w[0];
    kmSetBorderColor(s);
    for (;;)
        ;
}

/* the texture of a global index, from the table loaded last */
int FUN_8c077438(int a4, int a5, float f4)
{
    int table = *(int *)0x8C0914A8, count = *(int *)0x8C0914AC, changed = 0, i, e, set;

    if (a4 != *(int *)0x8C0914B0) {
        changed = 1;
        i = FUN_8c077da0(table, count, a4);
        if (i < 0)
            return -1;
        e = *(int *)0x8C0914A8 + i * 68;
    } else {
        i = FUN_8c077da0(table, count, a4);
        if (i < 0)
            return -1;
        e = *(int *)0x8C0914A8 + i * 68;
        if (*(int *)0x8C0914B4 != S32(e, 4))
            changed = 1;
    }
    if (changed != 0) {
        *(int *)0x8C0914B0 = a4;
        *(int *)0x8C0914B4 = S32(e, 4);
        S32(*(int *)0x8C4EF03C, 152) = (S32(*(int *)0x8C4EF03C, 152) & -64) | (S32(e, 8) & 63);
        set = S32(e, 12);
        *(unsigned int *)0x8C0914BC = (unsigned int)S32(e, 24) >> 16;
        S32(*(int *)0x8C4EF03C, 156) = set;
        kmSetVertexRenderState(*(int *)0x8C4EF03C, set, f4);
    }
    return 1;
}

/* a texture's file name: the folder and the name given, with .PVR when it has none of the three known endings */
int FUN_8c0785c8(int a4, int a5)
{
    char ext[8];
    char *p, *q;
    int i;

    p = ext;
    q = (char *)(a5 + game_strlen(a5) - 4);
    while ((*p++ = *q++) != 0)
        ;
    FUN_8c0840f8((int)ext);
    if (ext[0] == '.') {
        for (i = 0; i < 3; i++)
            if (FUN_8c05359c((int)ext, 0x8C09150C + i * 5) == 0)
                break;
        if (i != 3) {
            *(int *)0x8C4EF42C = i;
            p = (char *)a4;
            q = (char *)0x8C4EEA28;
            while ((*p++ = *q++) != 0)
                ;
            game_strcat(a4, a5);
            return 1;
        }
    }
    p = (char *)a4;
    q = (char *)0x8C4EEA28;
    while ((*p++ = *q++) != 0)
        ;
    game_strcat(a4, a5);
    game_strcat(a4, 0x8C0907B0);
    *(int *)0x8C4EF42C = 0;
    return 1;
}

int kmStopDisplayFrameBuffer_8c0794a0(void)
{
    int line;

    kmiWriteRegister_8c08aba4(0x44, *(int *)0x8C527418 & -2);
    kmiWriteRegister_8c08aba4(0xE8, *(int *)0x8C527454 | 8);
    kmiDiscardRenderPipeline();
    kmiResetBoard();
    kmiWriteRegister_8c08aba4(0x44, *(int *)0x8C527418 & -2);
    kmiWriteRegister_8c08aba4(0xE8, *(int *)0x8C527454 | 8);
    line = *(volatile int *)0x8C5274C0;
    while (*(volatile int *)0x8C5274C0 == line)         /* the next vertical blank */
        ;
    *(int *)0x8C5273F8 = 1;
    return 0;
}

int kmChangeContextSuperSample(int a4)
{
    if (a4 != 0)
        *(int *)0x8C4EF598 |= 0x1000;
    else
        *(int *)0x8C4EF598 &= ~0x1000;
    *(int *)0x8C099620 = *(int *)0x8C4EF598;
    return 0;
}

int kmFlushVertexBuffer(int a4)
{
    int at = a4 * 4, size, done;

    size = (S32(*(int *)0x8C4EF674, at) - S32(0x8C4EF6C0, at)) / 4 * 4;
    while (kmiDMAtoTARequest(0x10000000, S32(0x8C4EF6C0, at), size, 16, (int)&done) == 256)
        ;
    S32(*(int *)0x8C4EF674, at) = S32(0x8C4EF6E0, at) * 4 + S32(0x8C4EF6C0, at);
    *(int *)0x8C527578 = *(int *)done;
    return 0;
}

void FUN_8c0882cc(int a4)
{
    int p;

    for (p = 0x8C4FC14C; p < 0x8C51414C; p += 24)
        if (p == a4)
            *(unsigned short *)p &= 0xFFFE;
}

void FUN_8c088c20(int a4)
{
    int p;

    for (p = 0x8C51414C; p < 0x8C52714C; p += 76)
        if (p == a4)
            *(unsigned short *)p &= 0xFFFE;
}

int kmiInitializeDevice(void)
{
    int refresh = 0x0DD18957, id, rev, span, i, at, zero;

    *(int *)0x8C527464 = 0;
    id = kmiReadRegister(0);
    rev = kmiReadRegister(4);
    *(int *)0x8C527150 = 5;
    if (id != 0x17FD11DB)
        *(int *)0x8C527150 = 5;
    else if (rev == 1)
        *(int *)0x8C527150 = 5;
    else if ((unsigned int)rev >= 17) {
        *(int *)0x8C527150 = 6;
        *(int *)0x8C527464 = 0x00800408;
        refresh = 0x15D1C951;
    }
    span = 0x101;
    switch (*(int *)0xA05F689C) {                       /* the board's revision */
    case 0: *(int *)0x8C527154 = 0; span = 0; break;
    case 1: *(int *)0x8C527154 = 1; span = 0; break;
    case 2: *(int *)0x8C527154 = 3; break;
    case 4:
    case 5:
    case 6: *(int *)0x8C527154 = 127; span = 0x10101; break;
    case 8: *(int *)0x8C527154 = 31; break;
    case 9: *(int *)0x8C527154 = 15; break;
    default: *(int *)0x8C527154 = 143; break;
    }
    kmiWriteRegister_8c08aba4(0xA8, refresh);
    kmiWriteRegister_8c08aba4(0xA0, 32);
    kmiWriteRegister_8c08aba4(8, 0);
    kmiWriteRegister_8c08aba4(0xE4, 3);
    kmiWriteRegister_8c08aba4(0x48, 9);
    if ((*(int *)0x8C52716C & 1) != 0)
        kmiWriteRegister(0x44, 0x00800000);
    else
        kmiWriteRegister(0x44, 0);
    kmiWriteRegister_8c08aba4(0x5C, 0);
    kmiWriteRegister_8c08aba4(0x68, 0x02800000);
    kmiWriteRegister_8c08aba4(0x6C, 0x01E00000);
    if (*(int *)0x8C527150 == 6) {
        kmiWriteRegister_8c08aba4(0x110, 0x00093F39);
        kmiWriteRegister_8c08aba4(0x98, *(int *)0x8C527464);
    } else
        kmiWriteRegister_8c08aba4(0x110, 0x00092039);
    kmiWriteRegister_8c08aba4(0x4C, 0xA0);
    kmiWriteRegister_8c08aba4(0x74, 0);
    kmiWriteRegister_8c08aba4(0x78, 0x3F800000);
    kmiWriteRegister_8c08aba4(0x84, 0);
    kmiWriteRegister_8c08aba4(0x30, span);
    kmiWriteRegister_8c08aba4(0xB0, 0x007F7F7F);
    kmiWriteRegister_8c08aba4(0xB4, 0x007F7F7F);
    kmiWriteRegister_8c08aba4(0xC0, 0);
    kmiWriteRegister_8c08aba4(0xBC, -1);
    kmiWriteRegister_8c08aba4(0x80, 7);
    kmiWriteRegister_8c08aba4(0x88, 0x3727C5A0);
    kmiWriteRegister_8c08aba4(0x8C, 0x01203000);
    kmiWriteRegister_8c08aba4(0x74, 1);
    if (*(int *)0x8C527150 != 6)                        /* an older chip: it stays here */
        for (;;)
            ;
    if (*(int *)0x8C527150 == 6)
        kmiWriteRegister_8c08aba4(0x7C, 0x0027DF77);
    else
        kmiWriteRegister_8c08aba4(0x7C, 0x0007DF77);
    zero = 0;
    for (i = 0, at = 0xA5000000; i < 0x200000; i++, at += 4)
        FUN_8c08a77e(at, (int)&zero, 4);
    return 1;
}

void kmiCopyToPVRMemory(int, int, int);
int FUN_8c08ae5c(int, int, int);
int kmiCreateDummyTranslucentObject(int, int);
int kmiCreateDummyRegionforAvoidCacheBug(int);

#define KM(o) (*(int *)(0x8C527000 + (o)))
#define LISTS ((int *)0x8C099B28)                       /* the words of a list's first block, by its setting */
#define NONE 0x80000000                                 /* an empty list */

/* the region array: what the renderer draws in each tile, as records of a head and the addresses of five lists (opaque, its
 * modifiers, translucent, its modifiers, punch through). a4 by a5 tiles; a6: the frame; a8: the buffer; a9: the tiles' order */
void kmiCreateRegionArray(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int a[6], b[6], c[6], d[6];
    int last, extra = 0, n, region, dummy, empty[5], size[5], base[5], x = a6, y, off, cell, i, k, at;

    last = KM(0x314) == 1 ? 1 : 0;
    if (KM(0x35C) == 0)
        FUN_8c08ae5c(a4, a5, a8);
    n = a4 * a5;
    region = n * 24 * a6 + KM(0x5C0 + a8 * 32);
    if ((KM(0x154) & 32) != 0 && KM(0x5B4) != 0) {
        dummy = kmiCreateDummyTranslucentObject(KM(0x5C0 + a8 * 32) + n * 96, KM(0x5BC + a8 * 32));
        extra = KM(0x600) == 0 && KM(0x608) != 0 && last != 0 ? 1 : 0;
    }
    if ((KM(0x154) & 128) != 0) {
        kmiCreateDummyRegionforAvoidCacheBug(region);
        region += 24;
    }
    for (k = 0; k < 5; k++) {
        empty[k] = KM(0x600 + k * 4) == 0 ? NONE : 0;
        size[k] = LISTS[KM(0x600 + k * 4)] * 4;
    }
    base[0] = KM(0x5C8 + a8 * 32);
    for (k = 1; k < 5; k++)
        base[k] = base[k - 1] + size[k - 1] * n;
    for (i = 0; (unsigned int)i < (unsigned int)n; i++) {
        off = 0;
        if (a9 == 0) {
            x = (unsigned int)i / (unsigned int)KM(0x5B0);
            y = (unsigned int)i % (unsigned int)KM(0x5B0);
        } else if (a9 == 1) {
            x = (unsigned int)i % (unsigned int)KM(0x5AC);
            y = (unsigned int)i / (unsigned int)KM(0x5AC);
        }
        if (KM(0x318) == 1 && ((unsigned int)KM(0x31C) < (unsigned int)x || (unsigned int)KM(0x320) < (unsigned int)y))
            off = NONE;                                 /* outside the part that is drawn */
        cell = y * KM(0x5AC) + x;
        a[0] = (i == n - 1 ? 0x80000000 : 0) | (y & 63) << 8 | (x & 63) << 2 | last << 29;
        for (k = 0; k < 4; k++)
            a[k + 1] = (size[k] * cell + base[k]) | empty[k] | off;
        if (LISTS[4] != 0)
            a[5] = a[3];
        else
            a[5] = (size[4] * cell + base[4]) | empty[4] | off;
        if (KM(0x324) != 0) {
            if (KM(0x328) == 1)
                a[4] = a[2];
            else
                a[2] = a[4];
        }
        if ((KM(0x154) & 32) == 0) {
            kmiCopyToPVRMemory(region + i * 24, (int)a, 24);
            continue;
        }
        for (k = 1; k < 6; k++)
            b[k] = NONE;
        if (KM(0x5B4) != 0) {                           /* four passes for a tile */
            b[0] = (a[0] & 0x5FFFFFFF) | 0x50000000;
            c[0] = (a[0] & 0x7FFFFFFF) | 0x50000000;
            d[0] = (a[0] | 0x40000000) & 0xEFFFFFFF;
            a[0] = (a[0] & 0x3FFFFFFF) | 0x10000000;
            if (extra != 0)
                a[1] = dummy;
            b[3] = dummy;
            c[1] = NONE;
            c[2] = NONE;
            c[3] = a[3];
            c[4] = a[4];
            c[5] = NONE;
            a[3] = NONE;
            a[4] = NONE;
            for (k = 1; k < 6; k++)
                d[k] = NONE;
            at = region + i * 96;
            kmiCopyToPVRMemory(at, (int)a, 24);
            kmiCopyToPVRMemory(at + 24, (int)b, 24);
            kmiCopyToPVRMemory(at + 48, (int)c, 24);
            kmiCopyToPVRMemory(at + 72, (int)d, 24);
        } else {
            b[0] = (a[0] | 0x40000000) & 0xEFFFFFFF;
            a[0] = (a[0] & 0x3FFFFFFF) | 0x10000000;
            at = region + i * 48;
            kmiCopyToPVRMemory(at, (int)a, 24);
            kmiCopyToPVRMemory(at + 24, (int)b, 24);
        }
    }
}
