/* libc_hand.c  The C library's pieces the generator could not write, by hand from the original: strings, and the long
 * arithmetic under printf (numbers as bytes, the highest first).
 */

typedef signed char s8;
typedef unsigned char u8;
typedef struct { int w[3]; } Args;

int FUN_8c055230(int, int, int);
int _add(int, int, int);
int _fmtout(int, int, int, int, int);
int _lsft(int, int);
int _rsft(int, int);
int _rsfts(int, int, int);
int fmMngExecServer(int, int, int);
int game_memcpy(int, int, int);
int game_memset(int, int, int);

/* waits for the flash memory's server: 1 done, 3 failed */
int wait_done(int a4, int a5, int a6)
{
    int r;

    do {
        r = fmMngExecServer(a4, a5, a6);
    } while (r != 1 && r != 3);
    return r;
}

int game_strcpy(int a4, int a5)
{
    char *d = (char *)a4, *s = (char *)a5;

    while ((*d++ = *s++) != 0)
        ;
    return a4;
}

int vsprintf(int a4, int a5, int a6)
{
    return _fmtout(1, 0, a4, a5, a6);
}

/* sprintf(to, format, ...): the format and the values as they lie on the stack */
int FUN_8c053490(int a4, Args s)
{
    return _fmtout(1, 0, a4, s.w[0], (int)&s.w[1]);
}

/* strcmp: the difference of the first bytes that differ */
int FUN_8c05359c(int a4, int a5)
{
    s8 *a = (s8 *)a4, *b = (s8 *)a5;

    while (*a != 0 && *a == *b)
        a++, b++;
    return *a - *b;
}

/* rounds the decimal digits at a4 by the one at a4[a5] */
void FUN_8c05472e(int a4, int a5)
{
    s8 *first = (s8 *)a4, *p = first + a5;

    if (*p <= '4')
        return;
    *p-- = '0';
    (*p)++;
    for (; p > first; p--)
        if (*p > '9') {
            *p -= 10;
            p[-1]++;
        }
    if (first[1] > '9') {
        first[1] -= 10;
        first[0]++;
    }
}

/* a5 -= a6, both a7 bytes: 0 when nothing is left, -1 when it went below 0 with no carry (a4) in, else 1 */
int _sub(int a4, int a5, int a6, int a7)
{
    u8 *a = (u8 *)a5, *b = (u8 *)a6;
    int i, d, borrow = 0, zero = 1;

    for (i = a7 - 1; i >= 0; i--) {
        d = a[i] - b[i] - borrow;
        borrow = 0;
        if (d < 0) {
            d += 256;
            borrow = 1;
        }
        if (d != 0)
            zero = 0;
        a[i] = d;
    }
    if (borrow == 1 && a4 == 0)
        return -1;
    return zero == 1 ? 0 : 1;
}

/* the 8-byte number at a4 as a6 decimal digits at a5 */
void _its(int a4, int a5, int a6)
{
    char part[8], left[8];
    char *p = (char *)a5 + a6;
    int rest = 1, i, j, from, len, digit, bit;

    *p = 0;
    game_memcpy((int)left, a4, 8);
    for (i = a6 - 1; i >= 0; i--) {
        from = 8 - ((i + 1) / 5 + 1) * 2;               /* 10 to the power i, of which only the low bytes are kept */
        len = 8 - from;
        game_memcpy((int)(part + from), 0x8C056870 + i * 8 + from, len);
        digit = 0;
        bit = 8;
        for (j = 0; j < 4; j++) {
            if (FUN_8c055230((int)(left + from), (int)(part + from), len) >= 0) {
                rest = _sub(0, (int)(left + from), (int)(part + from), len);
                digit += bit;
            }
            bit /= 2;
            if (bit == 0)
                break;
            _rsfts((int)(part + from), len, 1);
        }
        *--p = digit + '0';
        if (rest == 0) {
            for (p--; p >= (char *)a5; p--)
                *p = '0';
            return;
        }
    }
}

/* long division: the number at a5 becomes a7 / a5 (9 bytes), its exponent a4 becomes a6 - a4 */
void _div64(int a4, int a5, short a6, int a7)
{
    u8 quot[16], by[12], rest[12];
    short *exp = (short *)a4;
    int i;

    game_memset((int)rest, 0, 4);
    game_memcpy((int)(rest + 4), a7, 8);
    game_memset((int)by, 0, 4);
    game_memcpy((int)(by + 4), a5, 8);
    game_memset((int)quot, 0, 16);
    for (i = 66; i != 0; i--) {
        _lsft((int)quot, 12);
        if (_sub(0, (int)rest, (int)by, 12) >= 0)
            quot[11]++;
        else
            _add((int)rest, (int)by, 12);
        _lsft((int)rest, 12);
    }
    for (i = 2; i != 0; i--)
        _rsft((int)quot, 16);
    if (rest[0] != 0 || rest[1] != 0 || rest[2] != 0 || rest[3] != 0 || rest[4] != 0 || rest[5] != 0 || rest[6] != 0 ||
        rest[7] != 0 || rest[8] != 0 || rest[9] != 0 || rest[10] != 0 || rest[11] != 0)
        quot[12] |= 0x20;                               /* what is left over, for the rounding */
    *exp = a6 - *exp;
    if (quot[4] != 0 || quot[5] != 0 || quot[6] != 0 || quot[7] != 0 || quot[8] != 0 || quot[9] != 0 || quot[10] != 0 ||
        quot[11] != 0 || quot[12] != 0)
        while ((quot[4] & 0x80) == 0) {
            _lsft((int)(quot + 4), 9);
            (*exp)--;
        }
    game_memcpy(a5, (int)(quot + 4), 9);
}
