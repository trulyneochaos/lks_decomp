// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_80068304(void *p);
void fn_800A23DC(void* p)
{
    dtor_80068304((char*)p - 0x18);
}

extern const signed char lbl_80559248;
extern const signed char lbl_80559249;
extern const signed char lbl_8055924A;
extern const signed char lbl_8055924B;
int fn_800A23E4(char **out, char *p)
{
    int g0, g1, g3, g2;
    *out = 0;
    if (p == 0)
        return 0;
    g0 = lbl_80559248;
    g1 = lbl_80559249;
    g2 = lbl_8055924A;
    g3 = lbl_8055924B;
    if (p[0] == g0 && p[1] == g1 && p[2] == g2 && p[3] == g3)
        goto success;
    return 0;
success:
    *out = p + 4;
    return 1;
}

