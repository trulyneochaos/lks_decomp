// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef float Vecd[3];

extern int fn_80191284(void *);
extern int fn_80166CB8(void *, int);
extern void fn_8009897C(void *, void *, void *);
extern void fn_80192AC0(void *, void *, float);
extern void fn_80192B14(void *, void *);
extern unsigned long __cvt_fp2unsigned(float);
extern float *fn_8004CCE0(float *, float, float, float);
extern void fn_80164F58(void *, void *, const char *);
extern const float lbl_8055B260;
extern const float lbl_8055B2B8;
extern const double lbl_8055B270;
extern const char lbl_8046E6DD[];

typedef float Vecd[3];
extern int fn_80191284(void *);
extern int fn_80166CB8(void *, int);
extern void fn_8009897C(void *, void *, void *);
extern void fn_80192AC0(void *, void *, float);
extern void fn_80192B14(void *, void *);
extern unsigned long __cvt_fp2unsigned(float);
extern float *fn_8004CCE0(float *, float, float, float);
extern void fn_80164F58(void *, void *, const char *);
extern const float lbl_8055B260;
extern const float lbl_8055B2B8;
extern const double lbl_8055B270;
extern const char lbl_8046E6DD[];
void fn_80192978(char *self)
{
    int idx;
    int key;
    Vecd tmp;
    Vecd v;
    float y;

    if (fn_80191284(self + 0x18) > *(int *)(self + 0x1ae8) + 7) {
        key = *(int *)(self + 0x1ae8);
        y = *(float *)(self + 0x1afc) + lbl_8055B260;
        *(int *)(self + 0x1ae8) = key + 1;
        *(float *)(self + 0x1afc) = y;
    }
    if (*(int *)(self + 0x1ae8) > fn_80191284(self + 0x18)) {
        key = *(int *)(self + 0x1ae8);
        y = *(float *)(self + 0x1afc) - lbl_8055B260;
        *(int *)(self + 0x1ae8) = key - 1;
        *(float *)(self + 0x1afc) = y;
    }
    idx = fn_80166CB8(*(void **)(self + 0x78), 7);
    if (idx != 0) {
        fn_8009897C(tmp, self + 0x1af8, self + 0x1aec);
        fn_80192AC0(v, tmp, lbl_8055B2B8);
        fn_80192B14(self + 0x1aec, v);
        fn_8004CCE0(v, *(float *)(self + 0x1aec),
                    lbl_8055B270 * (double)__cvt_fp2unsigned(*(float *)(self + 0x1af0)),
                    *(float *)(self + 0x1af4));
        fn_80164F58((void *)idx, v, lbl_8046E6DD + 0x8e);
    }
    fn_80191284(self + 0x18);
}
