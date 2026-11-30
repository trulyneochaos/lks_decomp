// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
void *fn_8017FA20(void);
void fn_80180654(void *, short *, short *);
void fn_801703C8(void *, int);

int fn_80179E48(char *p, int mode) {
    short a, b;
    if (mode != 2) return 0;
    fn_80180654(fn_8017FA20(), &a, &b);
    fn_801703C8(p, a);
    fn_801703C8(p + 8, b);
    return 1;
}
