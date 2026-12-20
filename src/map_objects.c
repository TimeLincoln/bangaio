/* map_objects.c  The objects of a level, made from its map: the map is a grid of cells, each cell's tile has a kind, and
 * every kind above 6 is an object. Written by hand from the original. Three passes: items, enemies and buildings by column;
 * then the two kinds of walls (48 to 51) and the four kinds of doors (72 to 75), by row.
 */

typedef struct {
    unsigned short width, height;
    int a4, a8, a12, a16;
    short *kinds;                   /* of each tile */
    unsigned short *cells;          /* width * height: the tile in the low 14 bits */
} Map;

typedef struct {                    /* a cell, as FUN_8c01c4ec takes it */
    short col, row;
    unsigned short *cell;
    short value, width;
} Cell;

typedef struct {                    /* where and what: what each object's own function takes (32 bytes; FUN_8c021708 clears it) */
    int x, y;
    short h8, h10;
    short scale, flips, angle, id, kind;
    char side, b23, b24;
    short h26;
    int extra;
} Place;

#define SLOT ((int)((int *)0x8C099BDC + at.id))         /* the object's pointer, by its id */
#define AT(dx, dy, w, h) FUN_8c01c4ec((int)&c, (int)&at, dx, dy, w, h)

int FUN_8c01c4ec(int, int, int, int, int, int);
void FUN_8c01e08e(int, int, int, int);
int FUN_8c02038e(int, int);
int FUN_8c02b0e6(int, int);
int FUN_8c030c18(int, int);
int FUN_8c034f44(int, int);
int FUN_8c034fb4(int, int);
int FUN_8c035070(int, int);
int FUN_8c0350e4(int, int);
int FUN_8c035200(int, int);
int FUN_8c035270(int, int);
int FUN_8c0352e2(int, int);
int FUN_8c0353ac(int, int);
int FUN_8c035402(int, int);
int FUN_8c035476(int, int);
int FUN_8c035538(int, int);
int FUN_8c0355a8(int, int);
int FUN_8c03560a(int, int);
int FUN_8c0356a0(int, int);
int FUN_8c035702(int, int);
int FUN_8c035768(int, int);
int FUN_8c0357f8(int, int);
int FUN_8c035870(int, int);
int FUN_8c035924(int, int);
int FUN_8c03599c(int, int);
int FUN_8c035a0a(int, int);
int FUN_8c035acc(int, int);
int FUN_8c035b3a(int, int);
int FUN_8c035bac(int, int);
int FUN_8c035c20(int, int);
int FUN_8c035c92(int, int);
int FUN_8c035d04(int, int);
int FUN_8c035e6a(int, int);
int FUN_8c035f3a(int, int);
int FUN_8c03603c(int, int);
int FUN_8c0360f0(int, int);
int FUN_8c03615e(int, int);
int FUN_8c0361cc(int, int);
int FUN_8c03623a(int, int);
int FUN_8c0362a8(int, int);
int FUN_8c036316(int, int);
int FUN_8c0363f8(int, int);
int FUN_8c036466(int, int);
int FUN_8c0364da(int, int);
int FUN_8c03657c(int, int);
int FUN_8c0365d6(int, int);
int FUN_8c036630(int, int);
int FUN_8c036686(int, int);
int FUN_8c0366dc(int, int);
int FUN_8c036736(int, int);
int FUN_8c03678c(int, int);
int FUN_8c0367e2(int, int);
int FUN_8c03689c(int, int);
int FUN_8c0368f6(int, int);
int FUN_8c03695c(int, int);
int FUN_8c0369be(int, int);
int FUN_8c036a24(int, int);
int FUN_8c036a86(int, int);
int FUN_8c036ae8(int, int);
int FUN_8c036ba8(int, int);
int FUN_8c036c0e(int, int);
int FUN_8c036c74(int, int);
int FUN_8c036cda(int, int);
int FUN_8c036d3c(int, int);
int FUN_8c036d9e(int, int);
int FUN_8c036e00(int, int);
int FUN_8c036ec8(int, int);
int FUN_8c036f2a(int, int);
int FUN_8c036f8c(int, int);
int FUN_8c036fee(int, int);
int FUN_8c037050(int, int);
int FUN_8c0370b2(int, int);
int FUN_8c037118(int, int);
int FUN_8c0371c8(int, int);
int FUN_8c03722e(int, int);
int FUN_8c037294(int, int);
int FUN_8c0372fa(int, int);
int FUN_8c03735c(int, int);
int FUN_8c0373be(int, int);
int FUN_8c037420(int, int);
int FUN_8c0374cc(int, int);
int FUN_8c03752e(int, int);
int FUN_8c037590(int, int);
int FUN_8c0375f2(int, int);
int FUN_8c037658(int, int);
int FUN_8c0376be(int, int);
int FUN_8c037720(int, int);
int FUN_8c0377cc(int, int);
int FUN_8c03782e(int, int);
int FUN_8c037890(int, int);
int FUN_8c037b88(int, int);
int FUN_8c037f00(int, int);
int FUN_8c03821c(int, int);
int FUN_8c0385ee(int, int);
int FUN_8c03892e(int, int);
int FUN_8c038c86(int, int);
int FUN_8c038fde(int, int);
int FUN_8c0394c8(int, int);
int FUN_8c039b0c(int, int);
int FUN_8c03a170(int, int);
int FUN_8c03a74a(int, int);
int FUN_8c03acfe(int, int);
int FUN_8c03b484(int, int);
int FUN_8c03c148(int, int);
int FUN_8c03cf7c(int, int);
int FUN_8c03de04(int, int);
int FUN_8c03e8b0(int, int);
int FUN_8c03eca0(int, int);
int FUN_8c04de84(int, int);
int FUN_8c04e034(int, int);

void FUN_8c01c58c(int a4)
{
    Map *m = *(Map **)a4;
    unsigned short *cells = m->cells;
    short *kinds = m->kinds;
    int width = m->width, height = m->height, y;
    short id = 3;                                       /* 0 to 2: the players' */
    unsigned short col, row, kind;
    char *item;
    Cell c;
    Place at;

    for (row = 0; row < height; row++) {
        y = row << 19;
        for (col = 0; col < width; col++) {
            c.cell = cells + (col + row * width);
            c.value = *c.cell;
            kind = kinds[c.value & 0x3FFF];
            c.col = col;
            c.row = row;
            c.width = width;
            switch (kind) {
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
                item = (char *)FUN_8c02038e(col << 19, y);
                if (item != 0) {
                    item[0] = kind;
                    item[1] = -1;
                }
                break;
            case 16:
                item = (char *)FUN_8c02038e(col << 19, y);
                if (item != 0) {
                    item[0] = kind;
                    item[1] = 2;
                }
                break;
            case 24:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = kind;
                FUN_8c037b88(SLOT, (int)&at);
                id++;
                break;
            case 25:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = kind;
                FUN_8c037f00(SLOT, (int)&at);
                id++;
                break;
            case 26:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = kind;
                FUN_8c0385ee(SLOT, (int)&at);
                id++;
                break;
            case 27:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = kind;
                FUN_8c03892e(SLOT, (int)&at);
                id++;
                break;
            case 28:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = kind;
                FUN_8c038fde(SLOT, (int)&at);
                id++;
                break;
            case 29:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = kind;
                FUN_8c038c86(SLOT, (int)&at);
                id++;
                break;
            case 30:
            case 56:
            case 57:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = kind;
                FUN_8c03821c(SLOT, (int)&at);
                id++;
                break;
            case 32:
            case 33:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = kind;
                at.side = 2;
                FUN_8c0394c8(SLOT, (int)&at);
                id++;
                break;
            case 34:
            case 35:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = kind;
                at.side = 2;
                FUN_8c039b0c(SLOT, (int)&at);
                id++;
                break;
            case 36:
            case 37:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = kind;
                at.side = 2;
                FUN_8c03a170(SLOT, (int)&at);
                id++;
                break;
            case 38:
            case 39:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = kind;
                at.side = 2;
                FUN_8c03a74a(SLOT, (int)&at);
                id++;
                break;
            case 64:
            case 65:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = kind;
                at.side = 2;
                FUN_8c03cf7c(SLOT, (int)&at);
                id++;
                break;
            case 68:
            case 69:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = kind;
                at.side = 2;
                FUN_8c03c148(SLOT, (int)&at);
                id++;
                break;
            case 80:
            case 81:
            case 82:
            case 83:
            case 84:
            case 85:
            case 86:
            case 87:
            case 88:
                AT(4, 4, 1, 1);
                at.id = id;
                at.kind = kind;
                at.side = 2;
                FUN_8c03acfe(SLOT, (int)&at);
                id++;
                break;
            case 89:
            case 90:
            case 91:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = kind;
                at.side = 2;
                FUN_8c03b484(SLOT, (int)&at);
                id++;
                break;
            case 120:
                AT(8, 8, 2, 2);
                at.extra = 0;
                FUN_8c02b0e6(0, (int)&at);
                break;
            case 128:
                AT(8, 8, 2, 2);
                at.id = 1;
                at.kind = 128;
                at.side = 1;
                FUN_8c030c18(SLOT, (int)&at);
                break;
            case 144:
                AT(12, 0, 3, 1);
                FUN_8c01e08e(at.x, at.y, at.flips, 1);
                break;
            case 145:
                AT(8, 12, 1, 3);
                FUN_8c01e08e(at.x, at.y, at.flips, 0);
                break;
            case 160:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = kind;
                at.side = 2;
                FUN_8c04e034(SLOT, (int)&at);
                id++;
                break;
            case 161:
                AT(4, 4, 1, 1);
                at.id = id;
                at.kind = kind;
                at.side = 2;
                FUN_8c04de84(SLOT, (int)&at);
                id++;
                break;
            case 192:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = 192;
                FUN_8c034f44(SLOT, (int)&at);
                id++;
                break;
            case 193:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = 193;
                FUN_8c034fb4(SLOT, (int)&at);
                id++;
                break;
            case 194:
                AT(16, 8, 4, 2);
                at.id = id;
                at.kind = 194;
                FUN_8c035070(SLOT, (int)&at);
                id++;
                break;
            case 195:
                AT(16, 16, 4, 4);
                at.id = id;
                at.kind = 195;
                FUN_8c035200(SLOT, (int)&at);
                id++;
                break;
            case 196:
                AT(8, 4, 2, 1);
                at.id = id;
                at.kind = 196;
                FUN_8c0350e4(SLOT, (int)&at);
                id++;
                break;
            case 197:
                AT(16, 16, 4, 5);
                at.id = id;
                at.kind = 197;
                FUN_8c035270(SLOT, (int)&at);
                id++;
                break;
            case 198:
                AT(16, 8, 4, 2);
                at.id = id;
                at.kind = 198;
                FUN_8c0352e2(SLOT, (int)&at);
                id++;
                break;
            case 199:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = 199;
                FUN_8c035402(SLOT, (int)&at);
                id++;
                break;
            case 200:
                AT(12, 8, 3, 2);
                at.id = id;
                at.kind = 200;
                FUN_8c035476(SLOT, (int)&at);
                id++;
                break;
            case 201:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = 201;
                FUN_8c035538(SLOT, (int)&at);
                id++;
                break;
            case 202:
                AT(24, 8, 6, 2);
                at.id = id;
                at.kind = 202;
                FUN_8c0357f8(SLOT, (int)&at);
                id++;
                break;
            case 203:
                AT(16, 8, 4, 2);
                at.id = id;
                at.kind = 203;
                FUN_8c035870(SLOT, (int)&at);
                id++;
                break;
            case 204:
                AT(28, 4, 7, 2);
                at.id = id;
                at.kind = 204;
                FUN_8c035924(SLOT, (int)&at);
                id++;
                break;
            case 205:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = 205;
                FUN_8c03599c(SLOT, (int)&at);
                id++;
                break;
            case 206:
                AT(4, 0, 1, 1);
                at.id = id;
                at.kind = 206;
                FUN_8c035a0a(SLOT, (int)&at);
                id++;
                break;
            case 207:
                AT(4, 0, 1, 1);
                at.id = id;
                at.kind = 207;
                FUN_8c035acc(SLOT, (int)&at);
                id++;
                break;
            case 208:
                AT(8, 4, 2, 1);
                at.id = id;
                at.kind = 208;
                FUN_8c035b3a(SLOT, (int)&at);
                id++;
                break;
            case 209:
                AT(8, 4, 2, 2);
                at.id = id;
                at.kind = 209;
                FUN_8c035bac(SLOT, (int)&at);
                id++;
                break;
            case 210:
                AT(0, 8, 1, 1);
                at.id = id;
                at.kind = 210;
                FUN_8c035c20(SLOT, (int)&at);
                id++;
                break;
            case 211:
                AT(0, 0, 1, 1);
                at.id = id;
                at.kind = 211;
                FUN_8c035d04(SLOT, (int)&at);
                id++;
                break;
            case 212:
                AT(8, 4, 2, 1);
                at.id = id;
                at.kind = 212;
                FUN_8c03615e(SLOT, (int)&at);
                id++;
                break;
            case 213:
                AT(20, 8, 5, 2);
                at.id = id;
                at.kind = 213;
                FUN_8c036466(SLOT, (int)&at);
                id++;
                break;
            case 214:
                AT(4, 4, 1, 1);
                at.id = id;
                at.kind = 214;
                FUN_8c035c92(SLOT, (int)&at);
                id++;
                break;
            case 215:
                AT(8, 0, 2, 1);
                at.id = id;
                at.kind = 215;
                FUN_8c03603c(SLOT, (int)&at);
                id++;
                break;
            case 216:
                AT(4, 8, 1, 2);
                at.id = id;
                at.kind = 216;
                FUN_8c0360f0(SLOT, (int)&at);
                id++;
                break;
            case 217:
                AT(4, 0, 1, 1);
                at.id = id;
                at.kind = 217;
                FUN_8c035f3a(SLOT, (int)&at);
                id++;
                break;
            case 218:
                AT(8, 0, 1, 1);
                at.id = id;
                at.kind = 218;
                FUN_8c035e6a(SLOT, (int)&at);
                id++;
                break;
            case 219:
                AT(8, 4, 2, 1);
                at.id = id;
                at.kind = 219;
                FUN_8c0362a8(SLOT, (int)&at);
                id++;
                break;
            case 220:
                AT(8, 4, 2, 1);
                at.id = id;
                at.kind = 220;
                FUN_8c0361cc(SLOT, (int)&at);
                id++;
                break;
            case 221:
                AT(8, 4, 2, 1);
                at.id = id;
                at.kind = 221;
                FUN_8c036316(SLOT, (int)&at);
                id++;
                break;
            case 222:
                AT(8, 4, 2, 1);
                at.id = id;
                at.kind = 222;
                FUN_8c03623a(SLOT, (int)&at);
                id++;
                break;
            case 223:
                AT(8, 4, 2, 1);
                at.id = id;
                at.kind = 223;
                FUN_8c0363f8(SLOT, (int)&at);
                id++;
                break;
            case 224:
                AT(8, 8, 1, 2);
                FUN_8c0353ac(0, (int)&at);
                break;
            case 225:
                AT(4, 4, 1, 1);
                at.id = id;
                at.kind = 225;
                FUN_8c0355a8(SLOT, (int)&at);
                id++;
                break;
            case 226:
                AT(4, 4, 1, 1);
                at.id = id;
                at.kind = 226;
                FUN_8c03560a(SLOT, (int)&at);
                id++;
                break;
            case 227:
                AT(4, 4, 1, 1);
                at.id = id;
                at.kind = 227;
                FUN_8c0356a0(SLOT, (int)&at);
                id++;
                break;
            case 228:
                AT(8, 4, 2, 1);
                at.id = id;
                at.kind = 228;
                FUN_8c035702(SLOT, (int)&at);
                id++;
                break;
            case 229:
                AT(8, 4, 2, 1);
                at.id = id;
                at.kind = 229;
                FUN_8c035768(SLOT, (int)&at);
                id++;
                break;
            case 230:
                AT(4, 12, 1, 3);
                FUN_8c0364da(0, (int)&at);
                break;
            case 231:
                AT(4, 8, 1, 2);
                FUN_8c03657c(0, (int)&at);
                break;
            case 232:
                AT(4, 8, 1, 2);
                FUN_8c0365d6(0, (int)&at);
                break;
            case 233:
                AT(8, 8, 1, 2);
                FUN_8c036630(0, (int)&at);
                break;
            case 234:
                AT(0, 8, 1, 2);
                FUN_8c036686(0, (int)&at);
                break;
            case 235:
                AT(0, 4, 1, 1);
                FUN_8c0366dc(0, (int)&at);
                break;
            case 236:
                AT(4, 4, 1, 1);
                FUN_8c036736(0, (int)&at);
                break;
            case 237:
                AT(4, 4, 1, 1);
                FUN_8c03678c(0, (int)&at);
                break;
            case 238:
                AT(0, 8, 1, 1);
                FUN_8c0367e2(0, (int)&at);
                break;
            case 239:
                AT(0, 8, 1, 1);
                FUN_8c03689c(0, (int)&at);
                break;
            case 240:
                AT(4, 8, 1, 1);
                FUN_8c0368f6(0, (int)&at);
                break;
            case 241:
                AT(8, 0, 1, 1);
                FUN_8c03695c(0, (int)&at);
                break;
            case 242:
                AT(4, 0, 1, 1);
                FUN_8c0369be(0, (int)&at);
                break;
            case 243:
                AT(4, 4, 1, 1);
                FUN_8c036a24(0, (int)&at);
                break;
            case 244:
                AT(0, 0, 1, 1);
                FUN_8c036a86(0, (int)&at);
                break;
            case 245:
                AT(0, 0, 1, 1);
                FUN_8c036ae8(0, (int)&at);
                break;
            case 246:
                AT(4, 0, 1, 1);
                FUN_8c036ba8(0, (int)&at);
                break;
            case 247:
                AT(0, 4, 1, 1);
                FUN_8c036c0e(0, (int)&at);
                break;
            case 248:
                AT(4, 8, 1, 1);
                FUN_8c036c74(0, (int)&at);
                break;
            case 249:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = kind;
                FUN_8c036cda(0, (int)&at);
                id++;
                break;
            case 250:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = kind;
                FUN_8c036d3c(SLOT, (int)&at);
                id++;
                break;
            case 251:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = kind;
                FUN_8c036d9e(SLOT, (int)&at);
                id++;
                break;
            case 252:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = kind;
                FUN_8c036e00(SLOT, (int)&at);
                id++;
                break;
            case 253:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = kind;
                FUN_8c036ec8(SLOT, (int)&at);
                id++;
                break;
            case 254:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = kind;
                FUN_8c036f2a(SLOT, (int)&at);
                id++;
                break;
            case 255:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = kind;
                FUN_8c036f8c(SLOT, (int)&at);
                id++;
                break;
            case 256:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = kind;
                FUN_8c036fee(SLOT, (int)&at);
                id++;
                break;
            case 257:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = kind;
                FUN_8c037050(SLOT, (int)&at);
                id++;
                break;
            case 258:
                AT(4, 8, 1, 2);
                at.id = id;
                at.kind = kind;
                FUN_8c0370b2(SLOT, (int)&at);
                id++;
                break;
            case 259:
                AT(4, 8, 1, 2);
                at.id = id;
                at.kind = kind;
                FUN_8c037118(SLOT, (int)&at);
                id++;
                break;
            case 260:
                AT(4, 8, 1, 2);
                at.id = id;
                at.kind = kind;
                FUN_8c0371c8(SLOT, (int)&at);
                id++;
                break;
            case 261:
                AT(8, 4, 2, 1);
                at.id = id;
                at.kind = kind;
                FUN_8c03722e(SLOT, (int)&at);
                id++;
                break;
            case 262:
                AT(8, 4, 2, 1);
                at.id = id;
                at.kind = kind;
                FUN_8c037294(SLOT, (int)&at);
                id++;
                break;
            case 263:
                AT(4, 4, 1, 1);
                at.id = id;
                at.kind = kind;
                FUN_8c0372fa(SLOT, (int)&at);
                id++;
                break;
            case 264:
                AT(4, 4, 1, 1);
                at.id = id;
                at.kind = kind;
                FUN_8c03735c(SLOT, (int)&at);
                id++;
                break;
            case 265:
                AT(4, 4, 1, 1);
                at.id = id;
                at.kind = kind;
                FUN_8c0373be(SLOT, (int)&at);
                id++;
                break;
            case 266:
                AT(4, 4, 1, 1);
                at.id = id;
                at.kind = kind;
                FUN_8c037420(SLOT, (int)&at);
                id++;
                break;
            case 267:
                AT(4, 4, 1, 1);
                at.id = id;
                at.kind = kind;
                FUN_8c0374cc(SLOT, (int)&at);
                id++;
                break;
            case 268:
                AT(4, 4, 1, 1);
                at.id = id;
                at.kind = kind;
                FUN_8c03752e(SLOT, (int)&at);
                id++;
                break;
            case 269:
                AT(4, 4, 1, 1);
                at.id = id;
                at.kind = kind;
                FUN_8c037590(SLOT, (int)&at);
                id++;
                break;
            case 270:
                AT(8, 4, 2, 1);
                at.id = id;
                at.kind = kind;
                FUN_8c0375f2(SLOT, (int)&at);
                id++;
                break;
            case 271:
                AT(8, 4, 2, 1);
                at.id = id;
                at.kind = kind;
                FUN_8c037658(SLOT, (int)&at);
                id++;
                break;
            case 272:
                AT(4, 4, 1, 1);
                at.id = id;
                at.kind = kind;
                FUN_8c0376be(SLOT, (int)&at);
                id++;
                break;
            case 273:
                AT(4, 4, 1, 1);
                at.id = id;
                at.kind = kind;
                FUN_8c037720(SLOT, (int)&at);
                id++;
                break;
            case 274:
                AT(4, 4, 1, 1);
                at.id = id;
                at.kind = kind;
                FUN_8c0377cc(SLOT, (int)&at);
                id++;
                break;
            case 275:
                AT(4, 4, 1, 1);
                at.id = id;
                at.kind = kind;
                FUN_8c03782e(SLOT, (int)&at);
                id++;
                break;
            case 276:
                AT(4, 4, 1, 1);
                at.id = id;
                at.kind = kind;
                FUN_8c037890(SLOT, (int)&at);
                id++;
                break;
            case 277:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = 192;
                at.angle = 16384;
                FUN_8c034f44(SLOT, (int)&at);
                id++;
                break;
            case 278:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = 193;
                at.angle = 16384;
                FUN_8c034fb4(SLOT, (int)&at);
                id++;
                break;
            case 283:
                AT(8, 8, 2, 2);
                at.id = id;
                at.kind = 205;
                at.angle = 16384;
                FUN_8c03599c(SLOT, (int)&at);
                id++;
                break;
            case 284:
                AT(8, 4, 1, 1);
                at.id = id;
                at.kind = 206;
                at.angle = 16384;
                FUN_8c035a0a(SLOT, (int)&at);
                id++;
                break;
            }
        }
    }
    for (row = 0; row < m->height; row++)
        for (col = 0; col < m->width; col++) {
            c.cell = cells + (m->width * row + col);
            c.value = *c.cell;
            kind = kinds[c.value & 0x3FFF];
            c.col = col;
            c.row = row;
            c.width = width;
            if (kind == 48 || kind == 50)
                AT(12, 4, 3, 1);
            else if (kind == 49 || kind == 51)
                AT(4, 12, 1, 3);
            else
                continue;
            at.id = id;
            at.kind = kind;
            at.side = 2;
            FUN_8c03de04(SLOT, (int)&at);
            id++;
        }
    for (row = 0; row < m->height; row++)
        for (col = 0; col < m->width; col++) {
            c.cell = cells + (m->width * row + col);
            c.value = *c.cell;
            kind = kinds[c.value & 0x3FFF];
            c.col = col;
            c.row = row;
            c.width = width;
            if (kind == 72 || kind == 74)
                AT(32, 8, 8, 2);
            else if (kind == 73 || kind == 75)
                AT(8, 32, 2, 8);
            else
                continue;
            at.id = id;
            at.kind = kind;
            if (kind == 72 || kind == 73)
                FUN_8c03e8b0(SLOT, (int)&at);
            else
                FUN_8c03eca0(SLOT, (int)&at);
            id++;
        }
    while (id >= 4099)                                  /* more objects than there are places for: stops here */
        ;
}
