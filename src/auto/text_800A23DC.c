// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_80068304(void *p);
void fn_800A23DC(void* p)
{
    dtor_80068304((char*)p - 0x18);
}

extern signed char lbl_80559248;
extern signed char lbl_80559249;
extern signed char lbl_8055924A;
extern signed char lbl_8055924B;
int fn_800A23E4(char **out, char *p)
{
    *out = 0;
    if (p == 0)
        return 0;
    if (p[0] == lbl_80559248 && p[1] == lbl_80559249 &&
        p[2] == lbl_8055924A && p[3] == lbl_8055924B) {
        *out = p + 4;
        return 1;
    }
    return 0;
}

