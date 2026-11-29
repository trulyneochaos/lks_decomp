// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void **lbl_80557778;
extern void fn_800EBDF8(void *, int);
int fn_80266A78(void)
{
    char *p = (char *)*lbl_80557778;
    if (p != 0)
        p -= 0xc;
    if (p == 0)
        return 0;
    fn_800EBDF8(p + 0xc, 0);
    return 1;
}
