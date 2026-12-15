// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on

extern void fn_802CC0A0(void);
extern char *fn_8022E084(char *p);
extern int fn_8019BAA0(void);
extern int fn_8019B69C(int, int);
extern int fn_802CC01C(char *p);
extern unsigned int fn_802B7910(void);
extern void OSReport(const char *fmt, ...);
extern void fn_802F1FF4(char *self);
extern void fn_8005FE94(int);
extern int fn_8019BDF8(void);
extern int fn_80239214(int, int);
extern int fn_802CBEF4(char *p, int i);
extern int fn_802CBF04(char *p, int i);
extern int fn_802CC024(char *p, int i);
extern int sprintf(char *buf, const char *fmt, ...);
extern char lbl_80476669[];
extern char lbl_80556230[];

void fn_8022DEBC(char *self)
{
    char *p;
    int i;
    char *e;
    unsigned char *s;
    char *ss;

    *(int *)(self + 0x7c) = 0x19;
    fn_802CC0A0();
    p = fn_8022E084(self);
    *(int *)(self + 0x10000 - 0x5f38) = fn_8019B69C(fn_8019BAA0(), 0x11);
    *(int *)(self + 0x10000 - 0x5f34) = fn_8019B69C(fn_8019BAA0(), 0xf7);
    *(int *)(self + 0x10000 - 0x5f30) = fn_802CC01C(p);
    if (*(int *)(self + 0x10000 - 0x5f30) != (int)fn_802B7910()) {
        OSReport((char *)lbl_80476669, 0x1b, (char *)lbl_80476669 + 0x63, lbl_80556230,
                 *(int *)(self + 0x10000 - 0x5f30), (int)fn_802B7910());
    }
    *(int *)(self + 0x10000 - 0x5f30) = (int)fn_802B7910();
    for (i = 0; (unsigned int)i < *(unsigned int *)(self + 0x10000 - 0x5f30); i++) {
        fn_8005FE94(0);
        if (fn_80239214(fn_8019BDF8(), i + 1) != 0) {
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
            sprintf(e + 0xe0, lbl_80476669 + 0x78, lbl_80476669 + 0x7f,
                    fn_802CC024(p, i), lbl_80476669 + 0x97);
            *(int *)(e + 0xd8) = fn_802CC024(p, i);
        } else {
            *(int *)(e + 0xcc) = fn_8019B69C(fn_8019BAA0(), 0x109);
            *(int *)(e + 0xd0) = fn_8019B69C(fn_8019BAA0(), 0x109);
            *(int *)(e + 0xdc) = (int)(lbl_80476669 + 0x9e);
        }
    }
    fn_802F1FF4(self);
}
