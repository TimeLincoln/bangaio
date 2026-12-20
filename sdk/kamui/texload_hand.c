/* texload_hand.c  Loads one texture of a texture list from its file in memory, by hand from the original. */

#define S16(p, o) (*(short *)((p) + (o)))
#define S32(p, o) (*(int *)((p) + (o)))
#define TABLE (*(int *)0x8C0914A8)                      /* the loaded textures, 68 bytes each, and how many places there are */
#define PLACES (*(int *)0x8C0914AC)
#define NEXT_ID (*(int *)0x8C0914B8)                    /* the global index for a file without one */
#define WORK (*(int *)0x8C4EF538)
#define GBIX 0x58494247
#define PVRT 0x54525650

int FUN_8c066dc6(int, int);
int FUN_8c074b94(int, int, int);
int FUN_8c07755e(int);
int FUN_8c077c1c(int, int, int, int, int);
int FUN_8c077da0(int, int, int);
int FUN_8c077e24(int, int, int, int);
int FUN_8c077e6c(int, int, int);
int FUN_8c077ee0(void);
int FUN_8c0783f8(int, int);
int FUN_8c07842e(int, int);
int FUN_8c078560(int, int);
int FUN_8c078802(int);

/* a4: the list; a5: the texture's number in it. An entry: the file's description, flags, and the global index (the low 26 bits)
 * with its bank, which becomes the loaded texture's address. Flags: 0x10000 another bank of the entry before; 0x800000 the index
 * is given; 0x1000000 index and bank are given; 0x80000000 to main memory only, 0x20000000 to both, else to video memory. */
int FUN_8c076b4e(int a4, int a5)
{
    int entry = S32(a4, 0) + a5 * 12, slot = entry + 8;
    int pos = 0, place, bank = -1, r, keep, kind, file, base, id, before, i, mode, own;
    int magic, skip, gbix[3], pvr[4];

    if ((S32(entry, 4) & 0x10000) != 0 && a5 != 0) {
        bank = (unsigned int)S32(slot, 0) >> 26;
        before = S32(a4, 0) + (a5 - 1) * 12 + 8;
        place = FUN_8c077da0(TABLE, PLACES, (int)&pos);
        if ((S32(TABLE + place * 68, 16) & 1) != 0)
            FUN_8c077c1c(slot, S32(before, 0) + 20, (int)&pos, 3, bank);
        else
            FUN_8c077c1c(slot, S32(before, 0) + 20, (int)&pos, 2, bank);
        S16(S32(slot, 0), 66) = 0;
        FUN_8c07755e(S32(slot, 0));
        FUN_8c066dc6(S32(slot, 0), bank);
        return 1;
    }
    file = S32(entry, 0);
    if ((S32(entry, 4) & 0x1800000) != 0) {
        if ((S32(entry, 4) & 0x800000) != 0) {
            id = S32(slot, 0);
            keep = 0;
        } else {
            id = S32(slot, 0) & 0x03FFFFFF;
            bank = (unsigned int)S32(slot, 0) >> 26;
            keep = 1;
        }
        base = S32(file, 0);
        place = FUN_8c077da0(TABLE, PLACES, id);
        do {
            FUN_8c074b94((int)&magic, base + pos, 4);
            if (magic == GBIX) {
                FUN_8c074b94((int)gbix, base + pos, 12);
                pos += gbix[1] + 8;
            } else if (magic == PVRT) {
                FUN_8c074b94((int)pvr, base + pos, 16);
                pos += 16;
                S32(file, 16) = *(unsigned short *)&pvr[3];
                S32(file, 20) = *((unsigned short *)&pvr[3] + 1);
                S32(file, 4) = pvr[2] << 16;
            } else {
                pos = 0;
                magic = PVRT;
            }
        } while (magic != PVRT);
        S32(file, 0) += pos;
        if (place < 0)
            kind = 2;
        else if (keep == 0)
            kind = 1;
        else
            kind = FUN_8c077e24(TABLE, PLACES, id, bank) >= 0 ? 1 : 0;
    } else {
        own = 1;
        base = S32(file, 0);
        do {
            FUN_8c074b94((int)&magic, base + pos, 4);
            if (magic == GBIX) {
                FUN_8c074b94((int)gbix, base + pos, 12);
                pos += gbix[1] + 8;
                id = gbix[2];
                own = 0;
            } else if (magic == PVRT) {
                FUN_8c074b94((int)pvr, base + pos, 16);
                pos += 16;
                S32(file, 16) = *(unsigned short *)&pvr[3];
                S32(file, 20) = *((unsigned short *)&pvr[3] + 1);
                S32(file, 4) = pvr[2] << 16;
            } else {
                pos += 4;
                FUN_8c074b94((int)&skip, base + pos, 4);
                pos += skip + 4;
            }
        } while (magic != PVRT);
        S32(file, 0) += pos;
        if (own != 0) {
            while (FUN_8c077da0(TABLE, PLACES, NEXT_ID) != -1)
                NEXT_ID--;
            id = NEXT_ID;
        }
        keep = FUN_8c078802(pvr[2] & 0xFF00);
        if (keep == 1) {
            bank = (unsigned int)S32(slot, 0) >> 26;
            place = FUN_8c077da0(TABLE, PLACES, id);
            if (place < 0)
                kind = 2;
            else
                kind = FUN_8c077e24(TABLE, PLACES, id, bank) >= 0 ? 1 : 0;
        } else {
            if (id == -1) {
                FUN_8c077c1c(slot, file, id, 0, -1);
                S16(S32(slot, 0), 66) = 9;
                S16(S32(slot, 0), 64) = 0;
                *(int *)0x8C4EEB34 = 9;
                return -1;
            }
            place = FUN_8c077da0(TABLE, PLACES, id);
            kind = place >= 0 ? 1 : 2;
        }
    }
    mode = S32(entry, 4) & 0xA0000000;
    if (mode != 0 && mode != 0x80000000 && mode != 0x20000000) {
        if (kind == 1)
            S32(slot, 0) = TABLE + place * 68;
        return 1;
    }
    if (kind == 0) {                                    /* loaded, but not with this bank */
        if ((S32(TABLE + place * 68, 16) & 2) != 0) {
            if (mode != 0 && (S32(TABLE + place * 68, 16) & 1) == 0) {
                r = FUN_8c078560(0, file);
                if (r == 0) {
                    FUN_8c077c1c(slot, TABLE + place * 68 + 20, id, 0, bank);
                    goto failed;
                }
                FUN_8c077c1c(slot, TABLE + place * 68 + 20, id, 2, bank);
                S32(S32(slot, 0), 20) = S32(file, 0);
                S16(S32(slot, 0), 66) = 0;
                S16(S32(slot, 0), 64) = 1;
                FUN_8c07755e(S32(slot, 0));
                FUN_8c066dc6(S32(slot, 0), bank);
                for (i = 0; (unsigned int)i < (unsigned int)PLACES; i++)
                    if (S32(TABLE + i * 68, 0) == id) {
                        S32(TABLE + i * 68, 16) |= 1;
                        S32(TABLE + i * 68, 20) = S32(S32(slot, 0), 20);
                    }
                return 1;
            }
            FUN_8c077c1c(slot, TABLE + place * 68 + 20, id, mode == 0 ? 2 : 3, bank);
            S16(S32(slot, 0), 66) = 0;
            S16(S32(slot, 0), 64) = 1;
            FUN_8c07755e(S32(slot, 0));
            FUN_8c066dc6(S32(slot, 0), bank);
            return 1;
        }
        if (mode == 0x80000000) {
            FUN_8c077c1c(slot, TABLE + place * 68 + 20, id, 1, bank);
            return 1;
        }
        r = FUN_8c07842e(entry, TABLE + place * 68 + 20);
        if (r < 0) {
            FUN_8c077c1c(slot, TABLE + place * 68 + 20, id, 0, bank);
            goto failed;
        }
        FUN_8c077c1c(slot, TABLE + place * 68 + 20, id, 1, bank);
        S16(S32(slot, 0), 66) = 0;
        S16(S32(slot, 0), 64) = 1;
        FUN_8c077e6c(id, 2, S32(S32(slot, 0), 20));
        return 1;
    }
    if (kind == 1) {                                    /* loaded: one more user, and the copy that is missing */
        S32(slot, 0) = TABLE + place * 68;
        if (mode != 0x80000000) {
            if ((S32(S32(slot, 0), 16) & 2) == 0) {
                r = FUN_8c07842e(entry, S32(slot, 0) + 20);
                if (r < 0)
                    goto failed;
                S16(S32(slot, 0), 66) = 0;
                S32(S32(slot, 0), 16) |= 2;
                S16(S32(slot, 0), 64)++;
                FUN_8c07755e(S32(slot, 0));
                if (keep != 0)
                    FUN_8c077e6c(id, 2, S32(S32(slot, 0), 20));
                return 1;
            }
            S16(S32(slot, 0), 64)++;
            if (mode == 0)
                return 1;
        }
        if ((S32(S32(slot, 0), 16) & 1) == 0) {
            r = FUN_8c078560(0, file);
            if (r == 0)
                goto failed;
            S32(S32(slot, 0), 20) = S32(file, 0);
            S32(S32(slot, 0), 16) |= 1;
        }
        return 1;
    }
    WORK = FUN_8c077ee0();                              /* new */
    FUN_8c074b94(WORK, file, 44);
    if (mode != 0x80000000) {
        r = FUN_8c0783f8(entry, WORK);
        if (r < 0) {
            FUN_8c074b94(0x8C4EF540, WORK + 4, 40);
            FUN_8c077c1c(slot, WORK, id, 0, bank);
            goto failed_new;
        }
        if (mode == 0) {
            FUN_8c077c1c(slot, WORK, id, 2, bank);
            S16(S32(slot, 0), 66) = 0;
            FUN_8c07755e(S32(slot, 0));
        } else {
            r = FUN_8c078560(0, WORK);
            if (r == 0) {
                FUN_8c077c1c(slot, WORK, id, 2, bank);
                goto failed_new;
            }
            FUN_8c077c1c(slot, WORK, id, 3, bank);
            FUN_8c07755e(S32(slot, 0));
            S16(S32(slot, 0), 66) = 0;
        }
        if (keep != 0)
            FUN_8c066dc6(S32(slot, 0), bank);
        return 1;
    }
    r = FUN_8c078560(0, WORK);
    if (r == 0) {
        FUN_8c077c1c(slot, WORK, id, 0, bank);
        goto failed_new;
    }
    FUN_8c077c1c(slot, WORK, id, 1, bank);
    return 1;
failed_new:
    S16(S32(slot, 0), 66) = -r;
    S16(S32(slot, 0), 64) = 0;
    goto failed_id;
failed:
    S16(S32(slot, 0), 66) = -r;
failed_id:
    *(int *)0x8C4EEB2C = a5;
    *(int *)0x8C4EEB30 = id;
    return -1;
}
