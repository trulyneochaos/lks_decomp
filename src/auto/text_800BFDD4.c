// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80059AB4(void);
extern int fn_8008FEC8(char *, int);
extern int fn_800BFE28(int, int);
int fn_800BFDD4(void)
{
    int r = fn_8008FEC8(fn_80059AB4() + 0x1614, 0x69);
    if (r != 0 && fn_800BFE28(r, 0x8000) != 0) {
        return 1;
    }
    return 0;
}
