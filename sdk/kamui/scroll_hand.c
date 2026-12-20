/* scroll_hand.c  Draws a plane of square cells (a scrolling background), and a number in the system font; by hand from the original.
 */

typedef struct { int w[3]; } Args;

typedef struct {                /* a plane */
    unsigned short cell;        /* a cell's size in pixels */
    short columns, rows;        /* the map's size; it repeats */
    short pad;
    int unused;
    int *textures;   
    unsigned int *map;          /* a cell: the texture's index above, its place in 256ths below (the column, then the row) */
    float x, y;                 /* where it is drawn */
    float basex, basey;         /* the point of the plane that comes there */
    float depth;
    short scaled, pad2;
    float sx, sy;               /* the scale and its centre */
    float scx, scy;
    short turned, pad3;
    float mcx, mcy;             /* the matrix and its centre */
    float m[4];
    int blend;
    int pad4[5];
    int color;
} Plane;

int FUN_8c053490(int, Args s);
int FUN_8c0673ec(int);
float FUN_8c06aa64(int, int, int);
int FUN_8c074ba4(void);
int FUN_8c074c02(void);
int FUN_8c074dbc(void);
int FUN_8c074e68(void);
int FUN_8c075770(int);
int FUN_8c0757d8(int);
int FUN_8c075872(int);
int FUN_8c075ce8(void);
int FUN_8c077438(int, int, float);
int game_strlen(int);
extern void _builtin_prefetch(void *);

#define VIEW ((float *)0x8C4EE944)                      /* the window: left, top, right, bottom */
#define UV 0.00390625f

/* one corner to the store queue */
#define CORNER(q, end, X, Y, U, V) \
    ((int *)(q))[6] = p->color; \
    ((float *)(q))[5] = V; \
    ((float *)(q))[4] = U; \
    ((float *)(q))[3] = z; \
    ((float *)(q))[2] = Y; \
    ((float *)(q))[1] = X; \
    ((int *)(q))[0] = end; \
    _builtin_prefetch((void *)(q))

int FUN_8c068e4c(int a4)
{
    Plane *p = (Plane *)a4;
    int (*corners)(void);
    int old, q, tex, color;
    short i, j, i0, i1, j0, j1, row, col;
    float cell, du, dv, z, ox, oy, x, y, y2, xs, cw, ch, u, v, u2, v2, f;
    unsigned int *line, w;
    int vx0, vx1, vy0, vy1;

    old = FUN_8c075ce8();
    FUN_8c0673ec((int)p->textures);
    FUN_8c074ba4();
    if (p->blend == 0x0210000A) {
        FUN_8c0757d8(0x0210000A);
        corners = FUN_8c074e68;
    } else {
        FUN_8c0757d8(0x0008000A);
        corners = FUN_8c074dbc;
    }
    cell = (float)p->cell;
    tex = *(int *)(*p->textures + (*p->map >> 16) * 12 + 8);
    f = (float)*(int *)(tex + 36);
    if (f < 0.0f)
        f += 4294967296.0f;
    u = f;
    f = (float)*(int *)(tex + 40);
    if (f < 0.0f)
        f += 4294967296.0f;
    v = f;
    z = p->depth;
    z = z < -1.0f ? -1.0f / z : 1.0f;
    if (p->turned == 0) {
        if (p->scaled == 0) {
            cw = cell;
            ch = cell;
            ox = -p->basex + p->x;
            oy = -p->basey + p->y;
            du = cell / u;
            dv = cell / v;
        } else {
            cw = cell * p->sx;
            ch = cell * p->sy;
            ox = p->sx * (-p->basex - p->scx) + p->scx + p->x;
            oy = p->sy * (-p->basey - p->scy) + p->scy + p->y;
            du = 1.0f / u * cell;
            dv = 1.0f / v * cell;
        }
        vx0 = (short)(int)(VIEW[0] - cw);
        vx1 = (short)(int)(VIEW[2] + cw);
        vy0 = (short)(int)(VIEW[1] - ch);
        vy1 = (short)(int)(VIEW[3] + ch);
        if (p->scaled == 0) {
            f = 1.0f / cell;
            i0 = (int)(((float)vx0 - ox) * f);
            i1 = (int)(((float)vx1 - ox) * f);
            j0 = (int)(((float)vy0 - oy) * f);
            j1 = (int)(((float)vy1 - oy) * f);
        } else {
            i0 = (int)(((float)vx0 - ox) / cw);
            i1 = (int)(((float)vx1 - ox) / cw);
            j0 = (int)(((float)vy0 - oy) / ch);
            j1 = (int)(((float)vy1 - oy) / ch);
        }
        xs = cw * (float)(i0 - 1) + ox;
        for (j = j0; j <= j1; j++) {
            row = j % p->rows;
            if (row < 0)
                row += p->rows;
            x = xs;
            y = ch * (float)j + oy;
            y2 = ch + y;
            line = p->map + row * p->columns;
            for (i = i0; i <= i1; i++) {
                col = i % p->columns;
                if (col < 0)
                    col += p->columns;
                x += cw;
                w = line[col];
                u = (float)(int)(w >> 8 & 255) * UV;
                v = (float)(int)(w & 255) * UV;
                u2 = du + u;
                v2 = dv + v;
                FUN_8c075872(w >> 16);
                q = corners();
                CORNER(q, 0xE0000000, x, y, u, v);
                CORNER(q + 32, 0xE0000000, cw + x, y, u2, v);
                CORNER(q + 64, 0xE0000000, x, y2, u, v2);
                CORNER(q + 96, 0xF0000000, cw + x, y2, u2, v2);
                FUN_8c075770(q + 128);
            }
        }
    } else {
        short c[4][2];                                  /* the window's corners in the plane's cells */
        float e[4][2];                                  /* its edges: the step to the next corner, one over the rows it spans */
        float a, b, cc, d, det, dx, dy, ex, ey, t, at;
        float ax0, ay0, ay1, bx0, bx1, cy0, cy1, dx0, dx1, vl, vr, vt, vb;
        int k, n;
        short lo, hi, low, high, left, right;

        if (p->scaled == 0) {
            a = p->m[0] * cell;
            b = p->m[2] * cell;
            cc = p->m[1] * cell;
            d = p->m[3] * cell;
            dx = -p->basex - p->mcx;
            dy = -p->basey - p->mcy;
            ox = p->m[1] * dy;
            ox = dx * p->m[0] + ox + p->mcx + p->x;
            oy = p->m[3] * dy;
            oy = dx * p->m[2] + oy + p->mcy + p->y;
        } else {
            a = p->m[0] * cell * p->sx;
            b = p->m[2] * cell * p->sy;
            cc = p->m[1] * cell * p->sx;
            d = p->m[3] * cell * p->sy;
            dx = -p->basex - p->mcx;
            dy = -p->basey - p->mcy;
            ox = p->m[1] * dy;
            ox = p->sx * (dx * p->m[0] + ox + p->mcx - p->scx) + p->scx + p->x;
            oy = p->m[3] * dy;
            oy = p->sy * (dx * p->m[2] + oy + p->mcy - p->scy) + p->scy + p->y;
        }
        det = a * d - b * cc;
        dx = a + cc;
        dy = b + d;
        ex = dx < 0.0f ? -dx : dx;
        ey = dy < 0.0f ? -dy : dy;
        vl = VIEW[0] - ex - ox;
        vr = VIEW[2] + ex - ox;
        vt = VIEW[1] - ey - oy;
        vb = VIEW[3] + ey - oy;
        ay0 = a * vt;
        cy0 = cc * vt;
        cy1 = cc * vb;
        dx0 = d * vl;
        bx0 = b * vl;
        ay1 = a * vb;
        dx1 = d * vr;
        bx1 = b * vr;
        c[0][0] = (int)((dx0 - cy0) / det);
        c[0][1] = (int)((ay0 - bx0) / det);
        c[1][0] = (int)((dx1 - cy0) / det);
        c[1][1] = (int)((ay0 - bx1) / det);
        c[3][0] = (int)((dx0 - cy1) / det);
        c[3][1] = (int)((ay1 - bx0) / det);
        c[2][0] = (int)((dx1 - cy1) / det);
        c[2][1] = (int)((ay1 - bx1) / det);
        e[0][0] = (dx1 - dx0) / det;
        e[1][0] = (cy0 - cy1) / det;
        e[2][0] = -e[0][0];
        e[3][0] = -e[1][0];
        f = bx0 - bx1;
        e[0][1] = f != 0.0f ? det / f : f / det;
        e[2][1] = -e[0][1];
        f = ay1 - ay0;
        e[1][1] = f != 0.0f ? det / f : f / det;
        e[3][1] = -e[1][1];
        du = cell / u;
        dv = cell / v;
        lo = c[0][0] < c[1][0] ? c[0][0] : c[1][0];
        hi = c[0][0] > c[1][0] ? c[0][0] : c[1][0];
        low = c[0][1] < c[1][1] ? c[0][1] : c[1][1];
        high = c[0][1] > c[1][1] ? c[0][1] : c[1][1];
        for (k = 2; k < 4; k++) {
            if (c[k][0] > hi)
                hi = c[k][0];
            if (c[k][0] < lo)
                lo = c[k][0];
            if (c[k][1] > high)
                high = c[k][1];
            if (c[k][1] < low)
                low = c[k][1];
        }
        for (j = low; j <= high; j++) {
            left = hi;                                  /* the cells of this row that the window's edges cross */
            right = lo;
            for (k = 0; k < 4; k++) {
                if (e[k][1] == 0.0f)
                    continue;
                t = (float)(j - c[k][1]) * e[k][1];
                at = t + e[k][1];
                if ((t < 0.0f || t > 1.0f) && (at < 0.0f || at > 1.0f))
                    continue;
                f = (float)(short)(int)(e[k][0] * t + (float)c[k][0]);
                n = (int)f;
                if ((float)left > f)
                    left = n;
                if (f > (float)right)
                    right = n;
                f += (float)(short)(int)(e[k][0] * (float)c[k][0]);
                n = (int)f;
                if ((float)left > f)
                    left = n;
                if (f > (float)right)
                    right = n;
            }
            left = left - 2 < lo ? lo : left - 2;
            right = right + 2 > hi ? hi : right + 2;
            row = j % p->rows;
            if (row < 0)
                row += p->rows;
            x = (float)(left - 1) * a + (float)j * cc + ox;
            y = (float)(left - 1) * b + (float)j * d + oy;
            line = p->map + p->columns * row;
            for (i = left; i <= right; i++) {
                col = i % p->columns;
                if (col < 0)
                    col += p->columns;
                x += a;
                y += b;
                w = line[col];
                u = (float)(int)(w >> 8 & 255) * UV;
                v = (float)(int)(w & 255) * UV;
                u2 = du + u;
                v2 = dv + v;
                FUN_8c075872(w >> 16);
                q = corners();
                CORNER(q, 0xE0000000, x, y, u, v);
                CORNER(q + 32, 0xE0000000, a + x, b + y, u2, v);
                CORNER(q + 64, 0xE0000000, cc + x, d + y, u, v2);
                CORNER(q + 96, 0xF0000000, x + dx, y + dy, u2, v2);
                FUN_8c075770(q + 128);
            }
        }
    }
    FUN_8c074c02();
    return FUN_8c077438(old, 0, 0.0f);
}

/* the number f4 in a5 places before the point, filled with zeroes, at the character cell a4 (the column above, the row below) */
void FUN_8c06b1f0(int a4, int a5, float f4)
{
    char buf[20];
    Args s;
    char *to;
    int x, y, n, point, fill, len, i, word, *queue;

    *(int *)0x8C0914B0 = -2;
    *(int *)0x8C4E47E8 = *(int *)(*(int *)0x8C4EF05C + 8);
    *(int *)0x8C4E47F0 = *(int *)0x8C4E47E8 & 0xFC000000;
    *(int *)0x8C4E47EC = (*(unsigned int *)0x8C4E47E8 >> 24) & 0x1C;
    *(int *)0xFF000038 = *(int *)0x8C4E47EC;
    *(int *)0xFF00003C = *(int *)0x8C4E47EC;
    queue = (int *)((*(int *)0x8C4E47E8 & 0x03FFFFFF) | 0xE0000000);
    queue[3] = *(int *)0x8C4E47D4;
    queue[2] = *(int *)0x8C4E47D8;
    queue[1] = *(int *)0x8C4E47E0;
    queue[0] = *(int *)0x8C4E47DC;
    _builtin_prefetch((void *)queue);
    *(int *)0x8C4E47E4 = (int)queue + 32;
    x = (int)((float)(short)((unsigned int)a4 >> 16) * *(float *)0x8C4E47A8);
    y = (int)((float)(short)a4 * *(float *)0x8C4E47A8);
    if (0.0f > f4) {
        FUN_8c06aa64(x, y, '-');
        f4 *= -1.0f;
        x = (int)((float)(short)x + *(float *)0x8C4E47A8);
    }
    s.w[0] = 0x8C0902B4;                                /* "%0.*f" */
    s.w[1] = 5;
    s.w[2] = *(int *)&f4;
    FUN_8c053490((int)buf, s);
    n = game_strlen((int)buf);
    for (point = 0; point < n; point++)
        if (buf[point] == '.')
            break;
    fill = a5 - point;
    len = n + fill;
    to = buf + len + 1;
    for (i = len; i >= fill; i--)
        *--to = buf[n--];
    for (i = 0; i < fill; i++)
        buf[i] = '0';
    for (i = 0; i < len; i++) {
        FUN_8c06aa64(x, y, buf[i]);
        x = (int)((float)(short)x + *(float *)0x8C4E47A8);
    }
    word = *(int *)0x8C4E47E4 & 0x03FFFFFF;
    *(int *)(*(int *)0x8C4EF05C + 8) = word | *(int *)0x8C4E47F0;
}
