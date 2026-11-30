// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557800;
extern char *fn_8014E8EC(int, short);
void fn_8014CBFC(short *p, int v)
{
    *p = (short)v;
    if (v >= 0) {
        char *r = fn_8014E8EC(lbl_80557800, (short)v);
        if (r != 0)
            p[1] = *(short *)(*(char **)(r + 0xe8) + 8);
    } else if (v == -1) {
        *p = -1;
        p[1] = -1;
    }
}
