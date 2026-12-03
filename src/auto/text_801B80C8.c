// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801B7D4C(void *dst, void *a, void *b, float t);
int fn_801B80AC(unsigned char *p);
void fn_80092BF0(void *dst, void *a, void *b, float t);
#pragma optimize_for_size on
void fn_801B80C8(unsigned char *self, unsigned char *a, unsigned char *b, float t)
{
    float fa, fb;
    fn_801B7D4C(self + 0x18, a + 0x18, b + 0x18, t);
    self[0x2c] = a[0x2c];
    self[0x2d] = a[0x2d];
    if (fn_801B80AC(self) != 0) {
        fn_801B7D4C(self + 0x20, a + 0x20, b + 0x20, t);
        fa = *(float *)(a + 0x28);
        fb = *(float *)(b + 0x28);
        *(float *)(self + 0x28) = t * (fa - fb) + fb;
        fn_80092BF0(self, b, a, t);
        fn_80092BF0(self + 0xc, b + 0xc, a + 0xc, t);
    }
}
