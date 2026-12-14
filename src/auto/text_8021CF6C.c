// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80475950[];
extern int __cvt_fp2unsigned(float);
extern void fn_8004CCE0(void *, float, float, float);
extern void fn_80164F58(void *, void *, char *);
void fn_8021CF6C(char *self, void *msg)
{
    unsigned int n;
    unsigned int r;
    float f;
    float v[3];

    n = __cvt_fp2unsigned(*(float *)(self + 0x1288));
    r = n / 31;
    f = (float)(n - r * 31);
    fn_8004CCE0(v, *(float *)(self + 0x1284), f, *(float *)(self + 0x128c));
    if (*(float *)(self + 0x1294) > *(float *)(self + 0x1288)) {
        v[1] += 0.5f;
        fn_80164F58(msg, v, lbl_80475950 + 0x7e);
    }
}
extern char lbl_80475950[];
