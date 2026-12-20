/* vmsfs_hand.c  The memory card file system's dispatcher and the removal of an interrupt handler, by hand from the original. */

#define S32(p, o) (*(int *)((p) + (o)))

int _builtin_get_imask(void);
void _builtin_set_imask(int);

int kmSetHSyncCallback(int, int);
int kmSetVSyncCallback(int, int);
int vmsfb_sleep(void);
int vmsfs_connect(int);
int vmsfs_fclose(int, int);
int vmsfs_fdelete(int, int);
int vmsfs_fdelete_ex(int, int, int);
int vmsfs_format(int, int, int, int, int);
int vmsfs_fread(int, int, int);
int vmsfs_frename(int, int, int);
int vmsfs_fsetattr(int, int, int, int);
int vmsfs_fwrite(int, int, int);
int vmsfs_load_file(int, int, int, int);
int vmsfs_load_file_ex(int, int, int, int, int);
int vmsfs_mount(int);
int vmsfs_read_disk_image(int, int);
int vmsfs_rewrite_exec_file(int, int, int, int, int);
int vmsfs_save_exec_file(int, int, int, int, int, int);
int vmsfs_save_file(int, int, int, int, int, int);
int vmsfs_unmount(int);
int vmsfs_write_disk_image(int, int);
int vmsfs_xdefrag(int, int);

/* one fiber per drive: waits for a request, carries it out, tells the one who asked. It never returns. */
void vmsfs_c_dispatch(int a4)
{
    int q = 0x8C4E6190 + a4 * 128, op, r;

    for (;;) {
        switch (S32(q, 8)) {
        case 18:
            S32(q, 16) = S32(q, 20);
            r = vmsfs_connect(S32(q, 20));
            break;
        case 1:
            S32(q, 16) = S32(q, 20);
            r = vmsfs_mount(S32(q, 20));
            break;
        case 3:
            S32(q, 16) = S32(q, 20);
            r = vmsfs_format(S32(q, 20), q + 76, S32(q, 28), q + 108, S32(q, 36));
            break;
        case 4:
            S32(q, 16) = S32(S32(q, 20), 40);
            r = vmsfs_fclose(S32(q, 20), S32(q, 24));
            break;
        case 5:
            S32(q, 16) = S32(S32(q, 20), 40);
            r = vmsfs_fread(S32(q, 20), S32(q, 24), S32(q, 28));
            break;
        case 6:
            S32(q, 16) = S32(S32(q, 20), 40);
            r = vmsfs_fwrite(S32(q, 20), S32(q, 24), S32(q, 28));
            break;
        case 7:
            S32(q, 16) = S32(q, 20);
            r = vmsfs_fdelete(S32(q, 20), q + 44);
            break;
        case 8:
            S32(q, 16) = S32(q, 20);
            r = vmsfs_frename(S32(q, 20), q + 44, q + 60);
            break;
        case 10:
            S32(q, 16) = S32(q, 20);
            r = vmsfs_fsetattr(S32(q, 20), q + 44, S32(q, 28), S32(q, 32));
            break;
        case 9:
            S32(q, 16) = S32(q, 20);
            r = vmsfs_xdefrag(S32(q, 20), S32(q, 24));
            break;
        case 15:
            S32(q, 16) = S32(q, 20);
            r = vmsfs_read_disk_image(S32(q, 20), S32(q, 24));
            break;
        case 16:
            S32(q, 16) = S32(q, 20);
            r = vmsfs_write_disk_image(S32(q, 20), S32(q, 24));
            break;
        case 11:
            S32(q, 16) = S32(q, 20);
            r = vmsfs_load_file(S32(q, 20), q + 44, S32(q, 28), S32(q, 32));
            break;
        case 12:
            S32(q, 16) = S32(q, 20);
            r = vmsfs_save_file(S32(q, 20), q + 44, S32(q, 28), S32(q, 32), q + 108, S32(q, 40));
            break;
        case 13:
            S32(q, 16) = S32(q, 20);
            r = vmsfs_save_exec_file(S32(q, 20), q + 44, S32(q, 28), S32(q, 32), q + 108, S32(q, 40));
            break;
        case 14:
            S32(q, 16) = S32(q, 20);
            r = vmsfs_load_file_ex(S32(q, 20), q + 44, S32(q, 28), S32(q, 32), S32(q, 36));
            break;
        case 17:
            S32(q, 16) = S32(q, 20);
            r = vmsfs_fdelete_ex(S32(q, 20), S32(q, 24), S32(q, 28));
            break;
        case 20:
            S32(q, 16) = S32(q, 20);
            r = vmsfs_rewrite_exec_file(S32(q, 20), q + 44, S32(q, 28), S32(q, 32), S32(q, 36));
            break;
        default:
            vmsfb_sleep();
            continue;
        }
        if (r == -255)                                  /* no card */
            vmsfs_unmount(S32(q, 16));
        S32(0x8C4E6170, a4 * 4) = r;
        {
            int arg = S32(q, 124);

            op = S32(q, 8);
            S32(q, 0) = 0;
            S32(q, 4) = 0;
            S32(q, 8) = 0;
            S32(q, 12) = 0;
            S32(q, 16) = 0;
            S32(q, 20) = 0;
            S32(q, 24) = 0;
            S32(q, 28) = 0;
            S32(q, 32) = 0;
            S32(q, 36) = 0;
            S32(q, 40) = 0;
            if (S32(q, 116) != 0)
                (*(int (*)(int, int, int, int))S32(q, 116))(a4, op, r, arg);
        }
    }
}

/* takes handler a4 out of its interrupt's chain; with the last one gone the interrupt goes off */
void syChainDeleteHandler(int a4)
{
    int old = _builtin_get_imask(), node = 0x8C4E4838 + a4 * 16, i, code, bit;

    _builtin_set_imask(15);
    for (i = 1; i < 256; i++)
        if (S32(0x8C4E4838 + i * 16, 4) == node && (S32(0x8C4E4838 + i * 16, 12) & 0x80000000) != 0)
            break;
    if (i != 256) {
        S32(0x8C4E4838 + i * 16, 4) = S32(node, 4);
        S32(node, 12) = 0;
    } else {
        for (i = 1; i < 192; i++)
            if (S32(0x8C4E5838, i * 4) == node)
                break;
        if (i < 192) {
            S32(0x8C4E5838, i * 4) = S32(node, 4);
            S32(node, 12) = 0;
            if (S32(0x8C4E5838, i * 4) == 0) {
                if (i == 144)
                    kmSetVSyncCallback(0, 0);
                else if (i == 146)
                    kmSetHSyncCallback(0, 0);
                else {
                    code = i * 16;
                    bit = (code & 0xFF) >> 5;
                    if ((code >> 8) == 10)
                        *(int *)0xA05F6920 &= ~(1 << (bit + 12));
                    else if ((code >> 8) == 11)
                        *(int *)0xA05F6924 &= ~(1 << bit);
                    S32((int)_builtin_get_vbr() + 512, ((unsigned int)(code - 512) >> 3)) = 0x8C081534;
                }
            }
        }
    }
    _builtin_set_imask(old);
}
