// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int sprintf(char *, const char *, ...);
extern int fn_802D7728(void);
extern int fn_800F2C9C(char *, char *);
extern char *fn_801BD484(void);
extern void fn_802CC0A0(void);
extern char *fn_801BD540(void);
extern void *fn_803427E4(void *);
extern int fn_803427EC(void *);
extern void fn_801BEAC4(void *, int, int, int *, void *, int, char *, void **);
extern void OSReport(const char *, ...);
extern char lbl_80471B9D[];
extern char lbl_804A5878[];
extern char lbl_80471B58[];
extern void memcpy(void *, const void *, int);
extern char *lbl_80555E94;
extern void *lbl_80555E98;
extern void *lbl_80555E9C;
extern void *lbl_80555EA0;
extern void *lbl_80555EA4;
#pragma optimize_for_size on
#pragma use_lmw_stmw on
static void copy_paths(int *dst, const int *src)
{
    int i;
    for (i = 0; i < 7; i++)
        dst[i] = src[i];
}
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_801BD2E8(char *self)
{
    char buf[0x80];
    int paths[7];
    int types[8];
    void *files[8];
    char *str;
    unsigned int i;
    int r;
    void *a;
    int b;

    sprintf(buf, lbl_80471B9D + 0x56, fn_802D7728() & 0xff, lbl_80555E94);
    if (fn_800F2C9C(self + 0x10000 - 0x7e0, buf) == 0)
        { OSReport(lbl_80471B9D + 0x5b, lbl_80471B9D, 0x7b, lbl_804A5878, buf); for (;;) {} }
    str = fn_801BD484();
    {
        int *dst = &paths[0] - 1;
        const int *src = (const int *)lbl_80471B58 - 1;
        for (i = 0; i < 3; i++) {
            dst[1] = src[1];
            dst[2] = src[2];
            dst += 2;
            src += 2;
        }
        dst[1] = src[1];
    }
    paths[0] = (int)lbl_80555E98;
    paths[1] = (int)lbl_80555E9C;
    paths[2] = (int)lbl_80555EA0;
    paths[3] = (int)lbl_80555EA4;
    for (i = 0; i < 7; i++) {
        r = fn_800F2C9C(self + 0x10000 - 0x7fc, (char *)paths[i]);
        files[i] = fn_801BD484();
        if (r == 0)
            { OSReport(lbl_80471B9D + 0x91, lbl_80471B9D, 0x91, lbl_804A5878, paths[i]); for (;;) {} }
        types[i] = 2;
    }
    fn_802CC0A0();
    a = fn_803427E4(fn_801BD540());
    fn_802CC0A0();
    b = fn_803427EC(fn_801BD540());
    fn_801BEAC4(self, 0, 7, types, a, b, str, files);
}
