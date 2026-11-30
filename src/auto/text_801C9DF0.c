extern int lbl_80555F58;
extern int fn_801CB904(int, int);
extern int fn_803D072C(int, int, int);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801C9DF0(int unused, unsigned char **pp)
{
    int v = fn_801CB904(0, lbl_80555F58);

    if (v != 0) {
        unsigned short s = fn_803D072C(v, 0, 10);

        *(*pp)++ = 0x1d;
        *(*pp)++ = 6;
        *(unsigned short *)(*pp) = s;
        *pp += 2;
    }
}
