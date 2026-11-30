// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80555F58;
int fn_801CB904(int a, int b);
unsigned short fn_803D072C(int a, int b, int c);
void fn_801C9974(void* a1, unsigned char** pp)
{
    unsigned short c;
    int v;

    v = fn_801CB904(0, lbl_80555F58);
    if (v != 0) {
        c = fn_803D072C(v, 0, 10);
        *(*pp)++ = 0x1d;
        *(*pp)++ = 0;
        *(unsigned short*)*pp = c;
        *pp += 2;
    }
}
