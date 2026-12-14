// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_80059AB4(void);
extern void *fn_8008FEC8(void *self, int id);
int fn_800BFD84(void)
{
    int *p = (int *)fn_8008FEC8((char *)fn_80059AB4() + 0x1614, 0x69);

    if (p != 0) {
        p[4] = 0;
        ((unsigned char *)p)[0x18] = 0xFA;
        return 1;
    }
    return 0;
}
