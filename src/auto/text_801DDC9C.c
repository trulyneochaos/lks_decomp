// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { void *p[4]; } Names;

extern void *lbl_80473358[4];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern char **lbl_80557778;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void fn_800EC508(char *);
int fn_801DDC9C(char *self, int a)
{
    void *p;
    int n;
    void *names[4];
    char buf[64];
    if (*(int *)self == 2) {
        p = *(void **)(self + 4);
    } else {
        *(void **)names = *(void **)lbl_80473358;
        *(void **)((char *)names + 4) = *(void **)((char *)lbl_80473358 + 4);
        *(void **)((char *)names + 8) = *(void **)((char *)lbl_80473358 + 8);
        *(void **)((char *)names + 12) = *(void **)((char *)lbl_80473358 + 12);
        sprintf(buf, lbl_8049D6D8, names[*(int *)self]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        p = 0;
    }
    if (a > 1) {
        if (*(int *)(self + 8) == 0) {
            n = *(int *)(self + 0xc);
        } else {
            *(void **)names = *(void **)lbl_80473358;
            *(void **)((char *)names + 4) = *(void **)((char *)lbl_80473358 + 4);
            *(void **)((char *)names + 8) = *(void **)((char *)lbl_80473358 + 8);
            *(void **)((char *)names + 12) = *(void **)((char *)lbl_80473358 + 12);
            sprintf(buf, lbl_8049D6D8, names[*(int *)(self + 8)]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf);
            }
            OSReport(lbl_8049D6C8, buf);
            OSReport(lbl_80555040);
            n = 0;
        }
    } else {
        n = 0x11;
    }
    fn_800EC508((char *)*lbl_80557778);
    return 1;
}
