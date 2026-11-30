// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804B14F0[];
extern const float lbl_8055ED60;
extern const float lbl_8055ED64;
extern void *memset(void *, int, unsigned int);
extern void fn_803A67AC(void *);
void *fn_80383320(void *p)
{
    float *f = (float *)p;
    *(void **)p = lbl_804B14F0;
    f[13] = lbl_8055ED60;
    f[14] = lbl_8055ED60;
    f[15] = lbl_8055ED60;
    f[16] = lbl_8055ED60;
    f[17] = lbl_8055ED64;
    f[18] = lbl_8055ED64;
    f[19] = lbl_8055ED64;
    memset(f + 20, 0, 1);
    fn_803A67AC(f + 1);
    return p;
}
