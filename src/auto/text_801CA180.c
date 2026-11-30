// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80555F58;
extern int fn_801CB904(int, int);
extern short fn_803D072C(int, int, int);
void fn_801CA180(int unused, unsigned char **out)
{
    int v = fn_801CB904(0, lbl_80555F58);

    if (v != 0) {
        short r = fn_803D072C(v, 0, 10);
        *(*out)++ = 0x1d;
        *(*out)++ = 0xd;
        *(short *)(*out) = r;
        *out += 2;
    }
}
