// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801643C4(int *);
extern int *fn_801643BC(int *, int);
int fn_80164388(int *p) {
    int tmp;
    return *fn_801643BC(&tmp, fn_801643C4(p + 1));
}
