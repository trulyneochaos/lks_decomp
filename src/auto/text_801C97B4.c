
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern unsigned int lbl_80555F58;

int fn_801CB904(int a, unsigned int b);
unsigned char strtoul(int a, int b, int c);

void fn_801C97B4(int unused, unsigned char **pp)
{
    int v;

    v = fn_801CB904(0, lbl_80555F58);
    v = strtoul(v, 0, 10);
    *(*pp)++ = 0xe;
    *(*pp)++ = (unsigned char)v;
}
