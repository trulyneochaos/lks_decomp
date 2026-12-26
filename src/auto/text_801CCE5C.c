// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int f0;
    float f4;
    int f8;
    float *fc;
    int f10;
    float *f14;
} Obj801CCE5C;

extern char *lbl_80472DE8[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern int lbl_805575D8;
extern void *lbl_805575DC;
extern void OSReport(const char *, ...);
extern int sprintf(char *, const char *, ...);
extern void SinCosFIdx__Q24nw4r4mathFPfPff(float *, float *, float);
extern float lbl_8055BD10, lbl_8055BD14;
float fn_801CCE5C(Obj801CCE5C *obj)
{
    char buf[0x10];
    char msg[0x100];
    char *tbl[4];
    float a, b;
    float *fp;

    if (obj->f0 == 1) {
        return obj->f4;
    }
    ((char **)tbl)[0] = (char *)(*(int *)(lbl_80472DE8 + 0));
    ((char **)tbl)[1] = (char *)(*(int *)(lbl_80472DE8 + 4));
    ((char **)tbl)[2] = (char *)(*(int *)(lbl_80472DE8 + 8));
    ((char **)tbl)[3] = (char *)(*(int *)(lbl_80472DE8 + 12));
    sprintf(msg, lbl_8049D6D8, tbl[obj->f0 - 1]);
    if (lbl_805575D8 != 0) {
        ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, msg);
    }
    OSReport(lbl_8049D6C8, msg);
    OSReport(lbl_80555040);
    SinCosFIdx__Q24nw4r4mathFPfPff(&a, &b, lbl_8055BD10 * lbl_8055BD14);
    fp = obj->fc;
    if (obj->f8 == 3 && fp != 0 && *(int *)fp == 1) {
        fp[1] = b;
    }
    fp = obj->f14;
    if (obj->f10 == 3 && fp != 0 && *(int *)fp == 1) {
        fp[1] = a;
    }
    return 1;
}
