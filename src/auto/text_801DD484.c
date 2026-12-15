// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557778;
extern void OSReport(const char *fmt, ...);
extern void sprintf(char *buf, const char *fmt, ...);
extern void fn_800EC924(void *, float *);
extern float fn_800EBDF0(char *);
extern int fn_8008D1F8(float *, float, float, float, float);
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80473358[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern const float lbl_8055BED4;
typedef struct { const char *n[4]; } NameTbl;
int fn_801DD484(char *p)
{
    float f31;
    float vals[3];
    char buf[0x40];
    const char *names[4];
    int flag;
    char *o;
    int r;

    fn_800EC924((void *)lbl_80557778, vals);
    if (*(int *)p == 1) {
        f31 = *(float *)(p + 4);
    } else {
        names[0] = lbl_80473358[0];
        names[1] = lbl_80473358[1];
        names[2] = lbl_80473358[2];
        names[3] = lbl_80473358[3];
        sprintf(buf, lbl_8049D6D8, names[*(int *)p], lbl_80473358[*(int *)p]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
    }
    OSReport(lbl_80555040);
    f31 = lbl_8055BED4;
    flag = 0;
    r = ((int (*)(void *))((void **)*(void **)lbl_80557778)[0x44 / 4])((void *)lbl_80557778);
    if (r < 0x3eb) {
        if (r == 1) {
            flag = 1;
        }
    } else if (r == 0x3eb) {
        flag = 1;
    }
    o = ((char *(*)(void *, int))((void **)*(void **)lbl_80557778)[0x28 / 4])((void *)lbl_80557778, flag);
    r = fn_8008D1F8(&vals[0], *(float *)&vals[0], f31, *(float *)(o + 4), fn_800EBDF0((char *)lbl_80557778));
    if (r != 0) {
        o = (char *)r;
        f31 = lbl_8055BED4;
        ((void (*)(char *, float *))((void **)*(void **)((char *)lbl_80557778 + 0x10))[0x1c / 4])((char *)lbl_80557778 + 0x10, vals);
    }
    flag = 0;
    if (*(int *)(p + 8) == 3 && *(int *)(p + 0xc) != 0) {
        flag = 1;
    }
    if (flag != 0) {
        char *q = *(char **)(p + 0xc);
        if (*(int *)q == 0) {
            *(char **)(q + 4) = o;
            return 1;
        }
    }
    return 0;
}
