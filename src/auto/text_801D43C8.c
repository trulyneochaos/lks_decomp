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
extern void fn_802A0044(int a, int b, int c);
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
int fn_801D43C8(char *self, int a)
{
    int idx;
    float f;
    char buf[64];
    void *names[4];
    char buf2[64];
    void *names2[4];

    if (a != 2) {
        return 0;
    }
    idx = *(int *)self;
    if (idx == 0) {
        idx = *(int *)(self + 4);
    } else {
        *(void **)names = *(void **)lbl_80473058;
        *(void **)((char *)names + 4) = *(void **)((char *)lbl_80473058 + 4);
        *(void **)((char *)names + 8) = *(void **)((char *)lbl_80473058 + 8);
        *(void **)((char *)names + 12) = *(void **)((char *)lbl_80473058 + 12);
        sprintf(buf, lbl_8049D6D8, names[idx]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        idx = 0;
    }
    if (*(int *)(self + 8) == 1) {
        f = *(float *)(self + 0xc);
    } else {
        *(void **)names2 = *(void **)lbl_80473058;
        *(void **)((char *)names2 + 4) = *(void **)((char *)lbl_80473058 + 4);
        *(void **)((char *)names2 + 8) = *(void **)((char *)lbl_80473058 + 8);
        *(void **)((char *)names2 + 12) = *(void **)((char *)lbl_80473058 + 12);
        sprintf(buf2, lbl_8049D6D8, names2[*(int *)(self + 8)]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        f = lbl_8055BDB8;
    }
    fn_8029FFC8();
    fn_802A0044(f, idx, 1);
    return 1;
}
