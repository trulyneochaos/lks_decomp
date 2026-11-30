// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80555F58;
extern int fn_801CB904(int, int);
extern int fn_803D07D4(int, int, int);
void fn_801C95A4(int unused, unsigned char **pp)
{
    int v;

    v = fn_801CB904(0, lbl_80555F58);
    v = fn_803D07D4(v, 0, 10);
    *(*pp)++ = 0xf;
    *(*pp)++ = (unsigned char)v;
}
