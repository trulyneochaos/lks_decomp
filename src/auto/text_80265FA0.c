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
extern char *lbl_80555040;
extern void *lbl_804786E8[];
extern char lbl_8049D6C8[];
extern char lbl_8049D6D8[];
extern int sprintf(char *, const char *, ...);
extern int OSReport(const char *, ...);
extern void fn_80263D64(void *, int, int);
extern float fn_80231528(void *);
int fn_80265FA0(S80265FA0 *arg)
{
    int *self = *(int **)lbl_80557778;
    char buf[64];
    void *names[4];
    int idx;
    int r;
    void *out;

    if (self == 0) {
        return 0;
    }
    if (self[2] == 0) {
        idx = self[3];
    } else {
        idx = self[2];
    }
    *(T4 *)names = *(T4 *)lbl_804786E8;
    sprintf(buf, lbl_8049D6D8, names[idx]);
    if (lbl_805575D8 != 0) {
        lbl_805575D8(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
    if (self != 0) {
        r = idx;
        fn_80263D64(&out, (int)self - 12, r);
        fn_80231528(&out);
    }
    r = 0;
    if (arg->unk_0 == 3) {
        if (arg->unk_4 != 0) {
            r = 1;
        }
    }
    if (r != 0) {
        if (*(int *)arg->unk_4 == 1) {
            *(float *)(arg->unk_4 + 4) = fn_80231528(&out);
            return 1;
        }
    }
    return 0;
}
