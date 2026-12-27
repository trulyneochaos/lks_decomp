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
extern void __dt__Q34nw4r3snd11SoundHandleFv(void *, int);
extern void dtor_801B6E84(void *, int);
extern void __destroy_arr(void *, void (*)(), int, int);
char *lbl_80475E00[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(int, char *);
extern int lbl_805575DC;
typedef struct { void *p[4]; } T4_8021F75C;

int fn_8021F75C(char *self)
{
    char buf3[0x140];
    char buf4[0x40];
    float pos[3];
    char buf5[0x40];
    char *dst;
    int src;
    void *obj;
    int n;
    char *t[4];

    if (*(int *)self == 2) {
        dst = *(char **)(self + 4);
    } else {
        t[0] = t[3] = lbl_80475E00[0];
        t[1] = lbl_80475E00[1];
        t[2] = lbl_80475E00[2];
        t[3] = lbl_80475E00[3];
        sprintf(buf3, lbl_8049D6D8, t[*(int *)self], t[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf3);
        }
        OSReport(lbl_8049D6C8, buf3);
        OSReport(lbl_80555040);
        dst = 0;
    }
    if (*(int *)(self + 8) == 0) {
        src = *(int *)(self + 0xc);
    } else {
        t[0] = lbl_80475E00[0];
        t[1] = lbl_80475E00[1];
        t[2] = lbl_80475E00[2];
        t[3] = lbl_80475E00[3];
        sprintf(buf4, lbl_8049D6D8, t[1], t[*(int *)(self + 8)]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf4);
        }
        OSReport(lbl_8049D6C8, buf4);
        OSReport(lbl_80555040);
        src = 0;
    }
    fn_801813B0(self + 0x10, pos);
    obj = fn_800B3E98(fn_800AEE70(), src);
    fn_802C3EE0(buf3 + 0x80);
    n = ((int (*)(void *))(*(void ***)obj)[9])(obj);
    fn_802C52B4(buf3 + 0x80, (short)n, dst);
    *(int *)(self + 0x28) = *(int *)(self + 0x34);
    *(int *)(self + 0x2c) = *(int *)(self + 0x38);
    *(int *)(self + 0x30) = *(int *)(self + 0x3c);
    fn_802C5318(buf3 + 0x80, pos);
    fn_802C4BBC(buf3 + 0x80, 3);
    __destroy_arr(buf3 + 0x1bc, __dt__Q34nw4r3snd11SoundHandleFv, 4, 1);
    dtor_801B6E84(buf3 + 0x130, 0);
    return 1;
}
