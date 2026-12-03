// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801813B0(void *, float *);
extern void fn_800EC8F4(void *, float *);
extern void fn_800EC924(void *, float *);
extern void fn_8008D2C0(float *, float *, float *);
extern void **lbl_80557778;
int fn_801DD2F4(char *p, float f1)
{
    float pos[3];
    float a[3];
    float b[3];
    int ok;

    fn_801813B0(p, pos);
    fn_800EC8F4(*(void **)&lbl_80557778, a);
    fn_800EC924(*(void **)&lbl_80557778, b);
    fn_8008D2C0(a, b, pos);
    ok = 0;
    if (*(int *)(p + 0x18) == 3) {
        if (*(int *)(p + 0x1c) != 0) {
            ok = 1;
        }
    }
    if (ok != 0) {
        int *q = *(int **)(p + 0x1c);
        if (*q == 1) {
            *(float *)(q + 1) = f1;
        }
    }
    return 1;
}
