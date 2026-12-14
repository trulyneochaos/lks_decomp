// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int unk_0;
    char *unk_4;
} S80265FA0;

typedef struct { void *p[4]; } T4;

extern char *lbl_80557778;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern void *lbl_80466690[4];
extern char *lbl_80555040;
extern char *lbl_804786E8;
extern char *lbl_8049D6C8;
extern char *lbl_8049D6D8;
extern int sprintf(char *, const char *, ...);
extern int OSReport(const char *, ...);
extern void fn_80263D64(void *, int, int);
extern float fn_80231528(void *);
int fn_80265FA0(S80265FA0 *arg)
{
    char *p = *(char **)lbl_80557778;
    char buf[0x10];
    int idx;
    int r;
    void *out;

    if (p == 0) {
        return 0;
    }
    if (*(int *)(p + 8) == 0) {
        idx = *(int *)(p + 0xc);
    } else {
        idx = *(int *)(p + 8);
    }
    ((int *)buf)[0] = *(int *)(lbl_804786E8 + 0);
    ((int *)buf)[1] = *(int *)(lbl_804786E8 + 4);
    ((int *)buf)[2] = *(int *)(lbl_804786E8 + 8);
    ((int *)buf)[3] = *(int *)(lbl_804786E8 + 12);
    sprintf(buf + 0x10, lbl_8049D6D8, ((int *)buf)[idx]);
    if (lbl_805575D8 != 0) {
        ((void (*)(char *, char *))lbl_805575D8)(lbl_80555040, buf + 0x10);
    }
    OSReport(lbl_8049D6C8, buf + 0x10);
    OSReport(lbl_80555040);
    if (p != 0) {
        fn_80263D64(&out, (int)p - 0xc, idx);
        fn_80231528(&out);
    }
    r = 0;
    if (arg->unk_0 == 3) {
        if (arg->unk_4 != 0) {
            r = 1;
        }
    }
    if (r != 0) {
        char *q = arg->unk_4;
        if (*(int *)q == 1) {
            *(float *)(q + 4) = fn_80231528(&out);
            return 1;
        }
    }
    return 0;
}
