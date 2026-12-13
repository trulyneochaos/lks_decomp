// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80336F78(int *self, unsigned idx);
extern void fn_8007235C(void);
void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(void *out, float x, float y, float z);
void PSMTXCopy(void *src, void *dst);
void PSMTXConcat(void *a, void *b, void *o);
void fn_8020E514(unsigned short *p, char *o);
extern float lbl_8055D5D0;
extern float lbl_8055D350;
extern float lbl_8055D3A4;
extern float lbl_8055D5BC;
extern float lbl_8055D58C;
void fn_802B3070(int self, int *p, int a, char *o)
{
    char m[48];
    char s[48];
    float x, y, z;

    if (fn_80336F78(&a, *(unsigned short *)(o + 6)) != 0) {
        x = *(float *)(self + 0x10);
        x = x / lbl_8055D5D0;
        y = lbl_8055D3A4 * x;
        y = lbl_8055D5BC * y;
        fn_8007235C();
        z = lbl_8055D58C * (float)y;
        MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(s, lbl_8055D350, z, lbl_8055D350);
        PSMTXCopy((void *)*p, m);
        PSMTXConcat(m, s, m);
        PSMTXCopy(m, (void *)*p);
    }
    fn_8020E514((unsigned short *)(self + 8), o);
}
