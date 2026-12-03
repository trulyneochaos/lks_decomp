// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern char lbl_80466F10[];
int fn_80133804(char *self, int **p)
{
    int *q = *p;
    int r;

    if (q != 0 && q[0] == 0) {
        OSReport(lbl_80466F10);
        OSReport(lbl_80466F10 + 8, **(int **)(self + 4));
        for (;;) {
        }
    }
    if (*q == 4)
        r = q[1];
    else
        r = -1;
    *p = *p + 2;
    return r;
}
