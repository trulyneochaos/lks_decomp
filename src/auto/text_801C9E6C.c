// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80555F58;
extern int fn_801CB904(int, int);
extern int strtoul(int, int, int);
void fn_801C9E6C(int unused, unsigned char **pp)
{
    int o;

    o = fn_801CB904(0, lbl_80555F58);
    if (o != 0) {
        unsigned short s = strtoul(o, 0, 10);

        *(*pp)++ = 0x1d;
        *(*pp)++ = 7;
        *(short *)*pp = s;
        *pp += 2;
    }
}
