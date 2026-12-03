// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char **lbl_80557778;
extern int fn_80249DF4(char *);
int fn_80265AD0(void *a)
{
    char *p = *lbl_80557778;
    unsigned short r;
    int flag;
    char *o;
    if (p == 0) {
        return 0;
    }
    if (p != 0) {
        p -= 0xc;
    }
    r = fn_80249DF4(p);
    flag = *(int *)a == 3 && *(void **)((char *)a + 4) != 0;
    if (flag) {
        o = *(char **)((char *)a + 4);
        if (*(int *)o == 0) {
            *(int *)(o + 4) = r;
        }
    }
    return 1;
}
