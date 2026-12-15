// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on

extern int fn_8019BAA0(void);
extern int fn_8019B69C(int, int);
extern void fn_802CC0A0(void);
extern char *fn_8022D348(char *p);
extern int fn_802CA564(char *p);
extern unsigned int fn_802B7C70(void);
extern void OSReport(const char *fmt, ...);
extern void fn_802F1FF4(char *self);
extern void fn_8005FE94(int);
extern int fn_8019BDF8(void);
extern int fn_80238D68(int, int);
extern int fn_802CA488(char *p, int i);
extern int fn_802CA498(char *p, int i);
extern int fn_802CA4A8(char *p, int i);
extern int sprintf(char *buf, const char *fmt, ...);
extern char lbl_80476415[];
extern char lbl_805561D0[];
extern float lbl_8055C888;
extern float lbl_8055C88C;
extern float lbl_8055C890;
extern void *fn_8004CCE0(float, float, float, void *);
extern void fn_8004BDB4(void *, void *);
void fn_8022D158(char *self)
{
    char *p;
    int i;
    char *e;
    unsigned char *s;
    char work[16];

    *(int *)(self + 0x7c) = 0x18;
    *(int *)(self + 0x10000 - 0x5f38) = fn_8019B69C(fn_8019BAA0(), 0xc);
    *(int *)(self + 0x10000 - 0x5f34) = fn_8019B69C(fn_8019BAA0(), 0xf3);
    fn_802CC0A0();
    p = fn_8022D348((char *)self);
    *(int *)(self + 0x10000 - 0x5f30) = fn_802CA564(p);
    if (*(unsigned int *)(self + 0x10000 - 0x5f30) != fn_802B7C70()) {
        OSReport(lbl_80476415 + 0x63, 0x1a, lbl_805561D0,
                 *(int *)(self + 0x10000 - 0x5f30), fn_802B7C70());
    }
    *(int *)(self + 0x10000 - 0x5f30) = fn_802B7C70();
    for (i = 0; (unsigned int)i < *(unsigned int *)(self + 0x10000 - 0x5f30); i++) {
        fn_8005FE94(0);
        if (fn_80238D68(fn_8019BDF8(), i + 1) != 0) {
            e = self + i * 0xa0;
            *(unsigned char *)(e + 0xd4) = 1;
            s = (unsigned char *)(e + 0xd4);
        } else {
            e = self + i * 0xa0;
            *(unsigned char *)(e + 0xd4) = 0;
            s = (unsigned char *)(e + 0xd4);
        }
        if (*s != 0) {
            *(int *)(e + 0xcc) = fn_802CA488(p, i);
            *(int *)(e + 0xd0) = fn_802CA498(p, i);
            sprintf(e + 0xe0, lbl_80476415 + 0x74, lbl_80476415 + 0x7b,
                    fn_802CA4A8(p, i), lbl_80476415 + 0x93);
            *(int *)(e + 0xd8) = fn_802CA4A8(p, i);
        } else {
            *(int *)(e + 0xcc) = fn_8019B69C(fn_8019BAA0(), 0x109);
            *(int *)(e + 0xd0) = fn_8019B69C(fn_8019BAA0(), 0x109);
            *(int *)(e + 0xdc) = (int)(lbl_80476415 + 0x9a);
        }
    }
    fn_8004BDB4(self + 0x10000 - 0x5f0c, fn_8004CCE0(lbl_8055C888, lbl_8055C88C, lbl_8055C890, work));
    fn_802F1FF4(self);
}
