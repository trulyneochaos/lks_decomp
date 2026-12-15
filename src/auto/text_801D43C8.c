// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { void *p[4]; } T4;
extern void *lbl_80473058[4];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern const float lbl_8055BDB8;
extern void fn_8029FFC8(void);
extern void fn_802A0044(float f, int b, int c);
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
int fn_801D43C8(char *self, int a)
{
    int idx;
    float f;
    char buf0[64];
    char buf1[64];
    T4 names0;
    T4 names1;

    if (a != 2) {
        return 0;
    }
    idx = *(int *)self;
    if (idx == 0) {
        idx = *(int *)(self + 4);
    } else {
        names0.p[0] = lbl_80473058[0];
        names0.p[1] = lbl_80473058[1];
        names0.p[2] = lbl_80473058[2];
        names0.p[3] = lbl_80473058[3];
        sprintf(buf0, lbl_8049D6D8, names0.p[idx]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf0);
        }
        OSReport(lbl_8049D6C8, buf0);
        OSReport(lbl_80555040);
        idx = 0;
    }
    if (*(int *)(self + 8) == 1) {
        f = *(float *)(self + 0xc);
    } else {
        names1.p[0] = lbl_80473058[0];
        names1.p[1] = lbl_80473058[1];
        names1.p[2] = lbl_80473058[2];
        names1.p[3] = lbl_80473058[3];
        sprintf(buf1, lbl_8049D6D8, names1.p[*(int *)(self + 8)]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf1);
        }
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        f = lbl_8055BDB8;
    }
    fn_8029FFC8();
    fn_802A0044(f, 1, idx);
    return 1;
}
