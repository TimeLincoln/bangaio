/* game_hand.c  Game functions the generator could not write or could not prove, written by hand from the original. */

int FUN_8c0104b2(int);
int FUN_8c0104d2(int);
int FUN_8c0106c6(int, int);
void FUN_8c011358(int, int, int);
int FUN_8c011470(int, int);
int FUN_8c011574(int);
int FUN_8c02038e(int, int);
int FUN_8c021272(int);
int FUN_8c02c8f6(int, int, int, int, int);
int FUN_8c02d7f8(int);
int FUN_8c02eed0(int, int);
int FUN_8c033b74(int);
int FUN_8c033ba2(int);
int FUN_8c033c2c(void);
int FUN_8c034012(int);
int FUN_8c0340bc(int, int);
int FUN_8c03933a(int);
int FUN_8c037e0e(int);
int FUN_8c051496(int);

#define S8(p, o) (*(signed char *)((p) + (o)))
#define S16(p, o) (*(short *)((p) + (o)))
#define S32(p, o) (*(int *)((p) + (o)))

/* the gauge by the player: life (58) and bombs (60) followed each frame; its picture by what changed */
int FUN_8c02672c(int a4)
{
    int old;
    short life;

    S16(a4, 58) = FUN_8c033b74(0);
    if (S16(a4, 58) < 0)
        S16(a4, 58) = 0;
    else if (S16(a4, 58) > 99)
        S16(a4, 58) = 99;
    if (S16(a4, 58) > 0) {
        old = S16(a4, 60);
        S16(a4, 60) = FUN_8c033ba2(0);
        if (S16(a4, 60) < 0)
            S16(a4, 60) = 0;
        if (S16(a4, 60) / 1000 > old / 1000) {
            FUN_8c051496(54);
            S16(a4, 90) = 64;
        }
    }
    life = S16(a4, 58);
    if (life != S16(a4, 62) || life == 0) {
        if (S16(a4, 58) < S16(a4, 62))
            S16(a4, 26) = 5;
        S16(a4, 62) = S16(a4, 58);
    }
    if (S16(a4, 26) != 8 && S16(a4, 58) == 0)
        S16(a4, 26) = 7;
    else if ((short)FUN_8c033c2c() == 2)
        S16(a4, 26) = 3;
    life = S16(a4, 58);
    if (life > 0 && life <= 2 && *(unsigned int *)0x8C4176B0 % (unsigned int)(S16(a4, 58) * 48) == 0)
        FUN_8c051496(23);
    if (S16(a4, 58) > 0 && S16(a4, 60) < 1000 && (*(int *)0x8C4176B0 & 63) == 0)
        FUN_8c051496(171);
    if (S16(a4, 90) > 0)
        S16(a4, 90)--;

    switch (S16(a4, 26)) {
    case 0:
        S16(a4, 26)++;
    case 1:
        S16(a4, 26)++;
    case 2:
        FUN_8c011470(a4 + 68, *(signed char *)0x8C4CA0F0 == 0 ? 0x8C059514 : 0x8C059580);
        break;
    case 3:
        FUN_8c011470(a4 + 68, *(signed char *)0x8C4CA0F0 == 0 ? 0x8C059548 : 0x8C0595B4);
        S16(a4, 92) = *(unsigned char *)0x8C4CA0F0;
        S16(a4, 26)++;
    case 4:
        if (S16(a4, 92) != *(unsigned char *)0x8C4CA0F0 || FUN_8c011574(a4 + 68) != 0)
            S16(a4, 26) = 1;
        break;
    case 5:
        FUN_8c011470(a4 + 68, *(signed char *)0x8C4CA0F0 == 0 ? 0x8C05955C : 0x8C0595C8);
        S16(a4, 92) = *(unsigned char *)0x8C4CA0F0;
        S16(a4, 56) = 64;
        S16(a4, 26)++;
    case 6:
        if (S16(a4, 92) == *(unsigned char *)0x8C4CA0F0 && --S16(a4, 56) > 0)
            break;
        S16(a4, 26) = 1;
        break;
    case 7:
        FUN_8c011470(a4 + 68, *(signed char *)0x8C4CA0F0 == 0 ? 0x8C059568 : 0x8C0595D4);
        S16(a4, 26)++;
        break;
    case 9:
        S16(a4, 24) |= 0x8000;
        break;
    }
    return 0;
}

/* a two-way choice by the flags at 8C417690 (8 and 1 on, 4 off); 1 when the state changed at once */
int FUN_8c027906(int a4)
{
    short *flags = (short *)0x8C417690;
    short f;

    switch (S16(a4, 26)) {
    case 0:
        S8(a4, 58) = 0;
        S8(a4, 59) = 0;
        S16(a4, 26)++;
    case 1:
        S8(a4, 58) = 0;
        S8(a4, 59) = 0;
        S16(a4, 26)++;
    case 2:
        f = *flags;
        if ((f & 4) == 0 && (f & 8) != 0 && (f & 1) != 0) {
            S16(a4, 26) = 3;
            return 1;
        }
        break;
    case 3:
        S8(a4, 58) = 1;
        S8(a4, 59) = 0;
        S16(a4, 26)++;
    case 4:
        f = *flags;
        if ((f & 8) == 0 || (f & 1) == 0 || (f & 4) != 0) {
            S16(a4, 26) = 1;
            return 1;
        }
        if ((*flags & 2) != 0) {
            S16(a4, 26) = 5;
            return 1;
        }
        if ((*(int *)(0x8C09EBEC + 12) & 0xC0) != 0) {
            S8(a4, 59) ^= 1;
            S16(a4, 60) = 0;
            if (S8(a4, 59) == 0)
                FUN_8c051496(68);
            else if (S8(a4, 59) == 1)
                FUN_8c051496(65);
        }
        break;
    case 5:
        S8(a4, 58) = 2;
        S8(a4, 59) = 0;
        S16(a4, 26)++;
    case 6:
        if ((*flags & 2) == 0) {
            S16(a4, 26) = 3;
            return 1;
        }
        break;
    }
    S16(a4, 60)++;
    return 0;
}

typedef struct {
    int w[7];
} Block28;

void FUN_8c032f80(int a4)
{
    FUN_8c011358(a4 + 176, 2, 0);
    *(Block28 *)(a4 + 204) = *(Block28 *)(a4 + 176);
}

typedef struct {
    char b[13];
} Name13;

/* the same as FUN_8c03615e and its neighbours, with this object's own name, size and tables */
int FUN_8c0361cc(int a4, int a5)
{
    struct {
        int slot;
        Name13 name;
        int info[12];
    } f;
    int p = (int)f.info;

    f.name = *(Name13 *)0x8C056312;
    f.slot = a4;
    FUN_8c034012(p);
    S32(p, 0) = 0x8C4CA444;
    S32(p, 4) = (int)&f.name;
    S16(p, 8) = 1;
    S16(p, 10) = 50;
    S32(p, 16) = 0x8C05C6AC;
    S16(p, 20) = -8;
    S16(p, 22) = 8;
    S16(p, 24) = -4;
    S16(p, 26) = 4;
    S32(p, 32) = 0x8C05C63C;
    S32(p, 36) = 0x8C05C640;
    S32(a5, 28) = p;
    return FUN_8c0340bc(f.slot, a5);
}

/* whether a part of another object stands at either foot: bit 1 of 120 */
void FUN_8c03943e(int a4)
{
    int p;

    S16(a4, 120) &= ~15;
    p = FUN_8c02038e(S32(a4, 68) - 0x40000, S32(a4, 72) + 0x80000);
    if (p == 0 || S16(p, 2) == S16(a4, 30) || S8(p, 0) == 0) {
        p = FUN_8c02038e(S32(a4, 68) + 0x40000, S32(a4, 72) + 0x80000);
        if (p == 0 || S16(p, 2) == S16(a4, 30) || S8(p, 0) == 0)
            return;
    }
    S16(a4, 120) |= 2;
}

void FUN_8c037e8a(int a4)
{
    int list = S32(a4, 124), i;

    for (i = 0; i < S16(a4, 122); i++)
        FUN_8c021272(list + i * 4);
    FUN_8c037e0e(a4);
    FUN_8c03943e(a4);
}

void FUN_8c039406(int a4)
{
    int list = S32(a4, 124), i;

    for (i = 0; i < S16(a4, 122); i++)
        FUN_8c021272(list + i * 4);
    FUN_8c03933a(a4);
    FUN_8c03943e(a4);
}

typedef struct {
    int x, y;
    short angle, hA;
    short owner, hE;
    short side, h12;
    char b14, b15, b16, b17;
    int speed;
} Shot;

/* a ring of shots around the object: 16 to 400 of them by its kind (173 to 178) */
void FUN_8c04082c(int a4)
{
    int *pos = (int *)(a4 + 68);
    int count, side, angle, step;
    Shot s;

    FUN_8c02c8f6(0, pos[0], pos[1], 4, 32);
    switch (S16(a4, 32)) {
    case 173: count = 16; side = 1; break;
    case 174: count = 32; side = 1; break;
    case 175: count = 64; side = 1; break;
    case 176: count = 128; side = 1; break;
    case 177: count = 200; side = 1; break;
    case 178: count = 400; side = 1; break;
    }
    FUN_8c02d7f8((int)&s);
    s.b14 = S8(a4, 29);
    s.owner = S16(a4, 30);
    s.speed = 0x28000;
    s.side = side;
    step = 0x10000 / count;
    for (angle = 0; angle < 0x10000; angle += step) {
        s.x = FUN_8c0106c6(FUN_8c0104d2(angle), 0x80000) + pos[0];
        s.y = FUN_8c0106c6(FUN_8c0104b2(angle), 0x80000) + pos[1];
        s.angle = angle;
        FUN_8c02eed0(0, (int)&s);
    }
}
