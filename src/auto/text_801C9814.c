// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80555F58;
extern int fn_801CB904(int, int);
extern int fn_803D072C(int, int, int);
void fn_801C9814(int unused, unsigned char **pp)
{
    unsigned int v;

    v = fn_801CB904(0, lbl_80555F58);
    v = fn_803D072C(v, 0, 0x10);
    *(*pp)++ = 0xc;
    *(*pp)++ = (unsigned char)(v >> 24);
    *(*pp)++ = (unsigned char)(v >> 16);
    *(*pp)++ = (unsigned char)(v >> 8);
    *(*pp)++ = (unsigned char)v;
}
