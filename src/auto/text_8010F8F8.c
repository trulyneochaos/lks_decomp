// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80090B8C(int, float *, float *, float *);
void fn_8010F8F8(char *self, float *out1, float *out2, float *out3)
{
    float a[3];
    float b[3];
    float c[3];

    if (self != 0) {
        fn_80090B8C(*(int *)(self + 0xc), a, b, c);
        if (out1 != 0) {
            out1[0] = a[0];
            out1[1] = a[1];
            out1[2] = a[2];
        }
        if (out2 != 0) {
            out2[0] = b[0];
            out2[1] = b[1];
            out2[2] = b[2];
        }
        if (out3 != 0) {
            out3[0] = c[0];
            out3[1] = c[1];
            out3[2] = c[2];
        }
    }
}
