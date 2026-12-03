// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80169180(void);
extern void *fn_801A0F0C(void *);
extern void *fn_801A0F14(void *);
extern int fn_8021224C(void *);
extern int fn_80341F48(void *);
extern float *fn_8004CCE0(float *, float, float, float);
typedef struct { float x, y, z; } Vec3;
extern void fn_8029FA08_(void *, int, int, void *, int, int, float *);
extern void *lbl_805560D8;
extern const float lbl_8055C224;
extern const float lbl_8055C228;
extern const float lbl_8055C22C;
extern const float lbl_8055C230;
extern void fn_8029FA08(void *, int, int, void *, int, int, float *, float);
#pragma optimize_for_size on
void fn_80214D18(char *self)
{
    float buf[3];
    float *p;
    int v[3];
    void *first = fn_801A0F0C(fn_80169180());
    void *second = fn_801A0F14(fn_80169180());

    if (fn_8021224C(first) == 0 && fn_80341F48(second) == 0) {
        p = fn_8004CCE0(buf, lbl_8055C228, lbl_8055C22C, lbl_8055C230);
        v[0] = *(int *)(p + 0);
        v[1] = *(int *)(p + 1);
        v[2] = *(int *)(p + 2);
        fn_8029FA08(self, 0x14, 0, lbl_805560D8, 1, 3, (float *)v, lbl_8055C224);
    }
}
#pragma optimize_for_size reset
