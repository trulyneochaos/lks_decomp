// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055D350;
static float one(void) { return lbl_8055D350; }

extern void *fn_802BC3A8(void);
extern void fn_802BCB50(void *, int, float);
extern void fn_802BCC34(void *, int, float);
extern void fn_802B2474(void *, float);
extern float lbl_8055D350;
extern float lbl_8055D5D0;
extern float lbl_8055D5D4;
extern float lbl_8055D36C;
int fn_802B1BFC(char *self)
{
    float old, a, b, v;
    int i;

    old = *(float *)(self + 0x12c);
    a = *(float *)(self + 0x128);
    b = old - a;
    v = b;
    if (b < lbl_8055D350) {
        v = b + lbl_8055D5D0;
    }
    *(float *)(self + 0x12c) = v;
    if (*(void **)(self + 0x198) != 0) {
        *(float *)(*(char **)(self + 0x198) + 0x10) = *(float *)(self + 0x12c);
    }
    if (*(unsigned int *)(self + 0xb4) == 4) {
        a = *(float *)(self + 0xd8);
        b = a - lbl_8055D5D4;
        v = b;
        if (b < lbl_8055D350) {
            v = lbl_8055D350;
        }
        *(float *)(self + 0xd8) = v;
        fn_802BCB50(fn_802BC3A8(), 7, *(float *)(self + 0xc0) * *(float *)(self + 0xd8));
        fn_802BCC34(fn_802BC3A8(), 7, *(float *)(self + 0xcc));
        fn_802BCB50(fn_802BC3A8(), 8, *(float *)(self + 0xc4) * *(float *)(self + 0xd8));
        fn_802BCC34(fn_802BC3A8(), 8, *(float *)(self + 0xd0));
        fn_802BCB50(fn_802BC3A8(), 9, *(float *)(self + 0xc8) * *(float *)(self + 0xd8));
        fn_802BCC34(fn_802BC3A8(), 9, *(float *)(self + 0xd4));
    } else {
        *(float *)(self + 0xd8) = lbl_8055D36C;
    }
    fn_802B2474(self, lbl_8055D36C);
    i = *(int *)(self + 0x194);
    *(int *)(self + 0x194) = i + 1;
    return 0;
}
