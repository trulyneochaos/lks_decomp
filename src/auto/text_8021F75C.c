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
extern char lbl_80475E00[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_80555040[];
extern int lbl_805575D8;
extern int lbl_805575DC;

char *lbl_80475E00_p[];
extern int sprintf(char *, const char *, ...);
int fn_8021F75C(char *self)
{
    char buf[0x140];
    char buf2[0x140];
    int src;
    int dst;
    float pos[3];
    int tmp;
    void *obj;
    int sp;
    char *name;
    char *p;
    int i;

    if (*(int *)self == 2) {
        dst = *(int *)(self + 4);
    } else {
        sprintf(buf, lbl_8049D6D8, lbl_80475E00, ((char **)lbl_80475E00)[*(int *)self]);
        if (lbl_805575D8 != 0)
            ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        dst = 0;
    }
    if (*(int *)(self + 8) == 0) {
        src = *(int *)(self + 0xc);
    } else {
        sprintf(buf2, lbl_8049D6D8, lbl_80475E00, ((char **)lbl_80475E00)[*(int *)(self + 8)]);
        if (lbl_805575D8 != 0)
            ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, buf2);
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        src = 0;
    }
    fn_801813B0(self + 0x10, pos);
    obj = fn_800B3E98(fn_800AEE70(), src);
    fn_802C3EE0(buf);
    i = ((short (*)(void *))(*(void ***)obj)[9])(obj);
    fn_802C52B4(buf, i, (char *)dst);
    tmp = *(int *)(self + 0x34);
    sp = *(int *)(self + 0x38);
    p = (char *)*(int *)(self + 0x3c);
    *(int *)(self + 0x28) = tmp;
    *(int *)(self + 0x2c) = sp;
    *(int *)(self + 0x30) = (int)p;
    fn_802C5318(buf, pos);
    fn_802C4BBC(buf, 3);
    __destroy_arr(buf + 0xfc, dtor_8004B794, 4, 1);
    dtor_801B6E84(buf + 0x70, 0);
    return 1;
}
