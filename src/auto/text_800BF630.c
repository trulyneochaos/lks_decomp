// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80059AB4(void);
extern unsigned int fn_8008FEC8(char *, int);
int fn_800BF630(void)
{
    int r = fn_8008FEC8(fn_80059AB4() + 0x1614, 0x66);
    return r != 0;
}
