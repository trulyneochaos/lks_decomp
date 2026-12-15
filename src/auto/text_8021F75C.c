// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *fmt, ...);
extern int fn_801813B0(char *, float *);
extern void *fn_800AEE70(void);
extern void *fn_800B3E98(void *, int);
extern void fn_802C3EE0(char *);
extern void fn_802C52B4(char *, short, char *);
extern void fn_802C5318(char *, float *);
extern void fn_802C4BBC(char *, int);
extern void dtor_8004B794(void *, int);
extern void dtor_801B6E84(void *, int);
extern void __destroy_arr(void *, void (*)(), int, int);
char *lbl_80475E00[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_80555040[];
extern void (*lbl_805575D8)(int, char *);
extern int lbl_805575DC;

int fn_8021F75C(char *this)
{
    char fmtbuf[0x140];
    float pos[3];
    void *dst;
    int src;
    void *obj;
    int n;
    int a;
    int b;
    int c;
    char *t[4];

    if (*(int *)this == 2) {
        dst = *(void **)(this + 4);
    } else {
        t[0] = lbl_80475E00[0];
        t[1] = lbl_80475E00[1];
        t[2] = lbl_80475E00[2];
        t[3] = lbl_80475E00[3];
        sprintf(fmtbuf + 0x40, lbl_8049D6D8, t[*(int *)this], t[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, fmtbuf + 0x40);
        }
        OSReport(lbl_8049D6C8, fmtbuf + 0x40);
        OSReport(lbl_80555040);
        dst = 0;
    }
    if (*(int *)(this + 8) == 0) {
        src = *(int *)(this + 0xc);
    } else {
        t[0] = lbl_80475E00[0];
        t[1] = lbl_80475E00[1];
        t[2] = lbl_80475E00[2];
        t[3] = lbl_80475E00[3];
        sprintf(fmtbuf, lbl_8049D6D8, t[1], t[*(int *)(this + 8)]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, fmtbuf);
        }
        OSReport(lbl_8049D6C8, fmtbuf);
        OSReport(lbl_80555040);
        src = 0;
    }
    fn_801813B0(this + 0x10, pos);
    obj = (void *)fn_800B3E98(fn_800AEE70(), src);
    fn_802C3EE0(fmtbuf + 0x80);
    n = ((int (*)(void *))(*(void ***)obj)[9])(obj);
    fn_802C52B4(fmtbuf + 0x80, (short)n, (char *)dst);
    a = *(int *)(this + 0x34);
    b = *(int *)(this + 0x38);
    c = *(int *)(this + 0x3c);
    *(int *)(this + 0x28) = a;
    *(int *)(this + 0x2c) = b;
    *(int *)(this + 0x30) = c;
    fn_802C5318(fmtbuf + 0x80, pos);
    fn_802C4BBC(fmtbuf + 0x80, 3);
    __destroy_arr(fmtbuf + 0xfc, dtor_8004B794, 4, 1);
    dtor_801B6E84(fmtbuf + 0x70, 0);
    return 1;
}
