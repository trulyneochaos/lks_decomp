// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055E7A0;
extern void PSMTXCopy(void *, void *);
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(void *, float, float, float);
extern void fn_803A680C(void *, void *, void *);
void fn_80342338(unsigned char *self, int *p)
{
    char m[48];
    char s[48];
    float x, y, z;
    PSMTXCopy((void *)p[0], m);
    z = -*(float *)(self + 0x60);
    y = -*(float *)(self + 0x5c);
    x = -*(float *)(self + 0x58);
    MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(s, lbl_8055E7A0 * x, lbl_8055E7A0 * y, lbl_8055E7A0 * z);
    fn_803A680C(m, s, m);
    PSMTXCopy(m, (void *)p[0]);
}
