// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec;

extern float fn_8016F998(char *p);
extern void fn_80183F00(char *p);
extern int fn_801813B0(char *p, float *out);
extern void fn_8018354C(char *self, float *v);
extern void fn_80183674(char *self, float *v);
extern void *fn_8017FA20(void);
extern char *fn_801811EC(char *p);
extern float lbl_80557240;
extern float fn_8020F1A8(char *obj, float *a, float *b, float f);
int fn_801700A4(char *self, int mode)
{
    float v[3];
    float w[3];
    char *p;
    float scale;

    if (mode != 6 && mode != 7)
        return 0;
    fn_801813B0(self, v);
    fn_801813B0(self + 0x18, w);
    fn_8018354C((char *)&lbl_80557240 - 0, v);
    fn_80183674((char *)&lbl_80557240 - 0, w);
    p = fn_8017FA20();
    p = fn_801811EC(p);
    if (mode == 7) {
        scale = fn_8016F998(self + 0x30);
        fn_80183F00((char *)&lbl_80557240 - 0);
        fn_8020F1A8(p, v, w, scale);
    } else {
        fn_8020F1A8(p, v, w, lbl_80557240);
    }
    return 1;
}
