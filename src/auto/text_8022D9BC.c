// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on


extern void fn_802CC0A0(void);
extern char *fn_8022DB94(char *p);
extern int fn_8019BAA0(void);
extern int fn_8019B69C(int, int);
extern int fn_802CC01C(char *p);
extern int fn_802B7AC0(void);
extern void OSReport(const char *fmt, ...);
extern void fn_802F1FF4(char *self);
extern void fn_8005FE94(int);
extern int fn_8019BDF8(void);
extern int fn_80238F94(int, int);
extern int fn_802CBEF4(char *p, int i);
extern int fn_802CBF04(char *p, int i);
extern int fn_802CC024(char *p, int i);
extern int fn_802CBFB0(char *p, int i);
extern int sprintf(char *buf, const char *fmt, ...);
extern char lbl_8047657F[];
extern char lbl_80556200[];
void fn_8022D9BC(char *self)
{
    char *p;
    int i;
    char *e;
    unsigned char *s;
    char *ss;

    *(int *)(self + 0x7c) = 0x1b;
    fn_802CC0A0();
    p = fn_8022DB94(self);
    *(int *)(self + 0x10000 - 0x5f38) = fn_8019B69C(fn_8019BAA0(), 0x10);
    *(int *)(self + 0x10000 - 0x5f34) = fn_8019B69C(fn_8019BAA0(), 0xf6);
    *(int *)(self + 0x10000 - 0x5f30) = fn_802CC01C(p);
    if (*(unsigned int *)(self + 0x10000 - 0x5f30) != (unsigned int)fn_802B7AC0()) {
        OSReport(lbl_8047657F + 0x65, 0x20, lbl_80556200,
                 *(int *)(self + 0x10000 - 0x5f30), fn_802B7AC0());
    }
    *(int *)(self + 0x10000 - 0x5f30) = fn_802B7AC0();
    for (i = 0; (unsigned int)i < *(unsigned int *)(self + 0x10000 - 0x5f30); i++) {
        fn_8005FE94(0);
        if (fn_80238F94(fn_8019BDF8(), i + 1) != 0) {
            e = self + i * 0xa0;
            *(unsigned char *)(e + 0xd4) = 1;
            s = (unsigned char *)(e + 0xd4);
        } else {
            e = self + i * 0xa0;
            *(unsigned char *)(e + 0xd4) = 0;
            s = (unsigned char *)(e + 0xd4);
        }
        ss = (char *)s;
        if (*s != 0) {
            *(int *)(e + 0xcc) = fn_802CBEF4(p, i);
            *(int *)(e + 0xd0) = fn_802CBF04(p, i);
            sprintf(e + 0xe0, lbl_8047657F + 0x78, lbl_8047657F + 0x7f,
                    fn_802CC024(p, i), lbl_8047657F + 0x99);
            *(int *)(e + 0xd8) = fn_802CC024(p, i);
            *(int *)(e + 0x160) = fn_802CBFB0(p, i);
        } else {
            *(int *)(e + 0xcc) = fn_8019B69C(fn_8019BAA0(), 0x109);
            *(int *)(e + 0xd0) = fn_8019B69C(fn_8019BAA0(), 0x109);
            *(int *)(e + 0xdc) = (int)(lbl_8047657F + 0xa0);
        }
    }
    fn_802F1FF4(self);
}
