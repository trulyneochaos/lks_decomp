// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055E7A0;
extern void fn_803A67D8(void *, void *);
extern void fn_804518B8(void *, float, float, float);
extern void fn_803A680C(void *, void *, void *);
void fn_80342338(unsigned char *self, int *p)
{
    char m[48];
    char s[48];
    float x, y, z;
    fn_803A67D8((void *)p[0], m);
    z = -*(float *)(self + 0x60);
    y = -*(float *)(self + 0x5c);
    x = -*(float *)(self + 0x58);
    fn_804518B8(s, lbl_8055E7A0 * x, lbl_8055E7A0 * y, lbl_8055E7A0 * z);
    fn_803A680C(m, s, m);
    fn_803A67D8(m, (void *)p[0]);
}
