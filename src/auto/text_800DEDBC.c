// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80346B74(void *, int);
int fn_800DEDBC(unsigned char *p)
{
    if (p[0x404] != 0) {
        if (p[0x404] == 1)
            fn_80346B74(p + 0x24, 0);
        else if (p[0x404] == 2)
            fn_80346B74(p + 0x24, 1);
        p[0x404] = 0;
    }
    return 2;
}
