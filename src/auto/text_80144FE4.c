// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern const char lbl_80467527[];
extern float lbl_8055A8D0;
extern void *fn_8015371C();
extern char *fn_80153EB4(void *, int);
extern void fn_8014F71C(void *, void *);
extern void fn_80152504(void *, float, float);
extern void fn_80151144(void *);
int fn_80144FE4(char *self)
{
    void *id = fn_8015371C();
    char *o = fn_80153EB4(id, *(short *)(self + 0x18));
    float f[3];

    f[0] = lbl_8055A8D0;
    f[1] = lbl_8055A8D0;
    f[2] = lbl_8055A8D0;
    if (o != 0) {
        (*(void (**)(void *, void *))(*(int *)o + 0x30))(o, &f[0]);
    } else {
        OSReport(lbl_80467527 + 0x67, *(short *)(self + 0x18));
    }
    fn_8014F71C(self + 0x1c, &f[0]);
    fn_80152504(self + 0x1c, *(float *)(self + 0xcc), *(float *)(self + 0xcc));
    fn_80151144(self + 0x1c);
    if ((*(int (**)(void *))(**(int **)(self + 0x10) + 0x80))(*(void **)(self + 0x10)) != 0) {
        return 2;
    }
    return 1;
}
