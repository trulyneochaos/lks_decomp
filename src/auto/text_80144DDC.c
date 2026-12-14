// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern const char lbl_80467527[];
extern float lbl_8055A8D0;
extern void *fn_8015371C();
extern char *fn_80153EB4(void *, int);
extern int fn_801336B4(char *, int **);
extern float fn_8013375C(const char *, int **);
extern void fn_8014F71C(void *, void *);
extern void fn_80152504(void *, float, float);
typedef struct P80144DDC { float v[3]; } P80144DDC;
typedef void (*VtFn)(void *, void *);
void fn_80144DDC(char *self, int *a)
{
    int *cursor = a;
    int idx = fn_801336B4(self, &cursor);
    float f = fn_8013375C(self, &cursor);
    void *id = fn_8015371C();
    char *o = fn_80153EB4(id, (short)idx);
    float v[3];

    v[0] = lbl_8055A8D0;
    v[1] = lbl_8055A8D0;
    v[2] = lbl_8055A8D0;
    if (o != 0) {
        VtFn *vt = *(VtFn **)o;
        vt[0xc](o, &v[0]);
    } else {
        OSReport(lbl_80467527 + 0x57);
    }
    fn_8014F71C(self + 0x1c, &v[0]);
    fn_80152504(self + 0x1c, f, f);
}
