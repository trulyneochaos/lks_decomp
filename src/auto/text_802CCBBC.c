// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804ACB60[];
extern const float lbl_8055DAE8;
extern const float lbl_8055DAEC;
extern const float lbl_8055DAF0;
void fn_8010CE20(float *out, unsigned char *p);

void fn_802CCBBC(void *p)
{
    char *c = p;
    *(int *)(c + 4) = 0;
    *(int *)(c + 8) = 0;
    *(void **)c = lbl_804ACB60;
    *(int *)(c + 0xc) = 0;
}
