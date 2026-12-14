// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void PSMTXCopy(void *, void *);
extern void PSMTXConcat(void *, void *, void *);
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(void *, float, float, float);
extern const float lbl_80558FD0;
void fn_80096828(int *self, float *p)
{
    char m[48];
    char s[48];
    float x, y, z;
    PSMTXCopy((void *)self[0], m);
    z = p[2];
    y = p[1];
    x = p[0];
    MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(s, lbl_80558FD0 * x, lbl_80558FD0 * y, lbl_80558FD0 * z);
    PSMTXConcat(m, s, m);
    PSMTXCopy(m, (void *)self[0]);
}
