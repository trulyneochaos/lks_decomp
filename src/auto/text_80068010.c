// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_800FFBE0(void *p, int x);
int fn_801018AC(void *p, int idx);
int fn_80068010(char *p, int b, int c)
{
    int r = fn_800FFBE0(p + 4, b);
    if (r != 0) {
        return fn_801018AC((void *)r, c);
    }
    return 0;
}
