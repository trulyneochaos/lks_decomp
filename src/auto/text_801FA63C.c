// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char *lbl_80473900[4];
extern const char lbl_8049D6D8[];
extern void *lbl_805575D8;
extern void *lbl_805575DC;
extern const char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern void **lbl_80557778;
extern void *fn_800AEE70(void);
extern void *fn_800B3CE4(void *, int);
extern void fn_8011C29C(void *, void *, int);
extern void fn_800EC8D4(void *, int);
extern void *fn_800B4654(void *, int);
extern void fn_800B6494(void *, void *);
void OSReport(const char *, ...);
void sprintf(char *, const char *, ...);
static void fmt801FA63C(char *buf, int idx)
{
    const char *b[4];

    *(int *)b = *(int *)lbl_80473900;
    *(int *)(b + 1) = *(int *)(lbl_80473900 + 1);
    *(int *)(b + 2) = *(int *)(lbl_80473900 + 2);
    *(int *)(b + 3) = *(int *)(lbl_80473900 + 3);
    sprintf(buf, lbl_8049D6D8, b[idx]);
    if (lbl_805575D8 != 0)
        ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, buf);
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
}

int fn_801FA63C(int *param_1, int param_2)
{
    char buf1[0x40];
    char buf2[0x40];
    int v;
    void *o;
    void *p;

    if (param_1[0] == 0) {
        v = param_1[1];
    } else {
        fmt801FA63C(buf1, param_1[0]);
        v = 0;
    }
    o = fn_800B3CE4(fn_800AEE70(), v);
    if (*lbl_80557778 != 0)
        fn_8011C29C(*lbl_80557778, o, 0);
    if (o != 0)
        fn_800EC8D4((char *)o + 0xc, 4);
    if (param_2 > 1) {
        if (param_1[2] == 0) {
            v = param_1[3];
        } else {
            fmt801FA63C(buf2, param_1[2]);
            v = 0;
        }
        p = fn_800B4654(fn_800AEE70(), v);
        fn_800AEE70();
        if (p != 0 && o != 0)
            fn_800B6494(o, p);
    }
    return 1;
}
