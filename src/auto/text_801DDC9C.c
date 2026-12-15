// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { void *p[4]; } Names;

extern Names lbl_80473358;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern void **lbl_80557778;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void fn_800EC508(void *, void *, int);
int fn_801DDC9C(char *self, int a)
{
    void *p;
    int n = 0x11;
    Names names[2];
    char bufs[2][64];
    if (*(int *)self == 2) {
        p = *(void **)(self + 4);
    } else {
        names[1] = lbl_80473358;
        sprintf(bufs[1], lbl_8049D6D8, names[1].p[*(int *)self]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, bufs[1]);
        }
        OSReport(lbl_8049D6C8, bufs[1]);
        OSReport(lbl_80555040);
        p = 0;
    }
    if (a > 1) {
        if (*(int *)(self + 8) == 0) {
            n = *(int *)(self + 0xc);
        } else {
            names[0] = lbl_80473358;
            sprintf(bufs[0], lbl_8049D6D8, names[0].p[*(int *)(self + 8)]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, bufs[0]);
            }
            OSReport(lbl_8049D6C8, bufs[0]);
            OSReport(lbl_80555040);
            n = 0;
        }
    }
    fn_800EC508(*lbl_80557778, p, n);
    return 1;
}
