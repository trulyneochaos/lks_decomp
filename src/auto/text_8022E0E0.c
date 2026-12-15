// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8019BAA0(void);
extern int fn_8019B69C(int, int);
extern void fn_802CC0A0(void);
extern char *fn_8022E324(void);
extern int fn_802CA564(void);
extern unsigned int fn_802B7FF0(void);
extern void OSReport(const char *fmt, ...);
extern void fn_80230F20(char *p);
extern int fn_802CA4F8(char *p, int i);
extern void fn_80230F38(char *p, int v);
extern int fn_8022E32C(char *p);
extern int fn_802310B8(char *p);
extern void fn_8005FE94(int);
extern char *fn_8022E33C(void);
extern int fn_801AD368(char *p, int v);
extern int fn_802CA488(char *p, int i);
extern int fn_802CA498(char *p, int i);
extern int fn_802CA4A8(char *p, int i);
extern int sprintf(char *buf, const char *fmt, ...);
extern void *fn_8004CCE0(float, float, float, void *);
extern void fn_8004BDB4(void *, void *);
extern void fn_802F1FF4(char *self);
extern void dtor_800B3B1C(char *p, int v);
extern char lbl_80476723[];
extern char lbl_80556240[];
extern float lbl_8055C8A0;
extern float lbl_8055C8A4;
extern float lbl_8055C8A8;
void fn_8022E0E0(char *self)
{
    char *p;
    char *e;
    unsigned char *s;
    int i;
    int v;
    float work[3];

    *(int *)(self + 0x7c) = 0x17;
    *(int *)(self + 0x10000 - 0x5f38) = fn_8019B69C(fn_8019BAA0(), 0xd);
    *(int *)(self + 0x10000 - 0x5f34) = fn_8019B69C(fn_8019BAA0(), 0xf2);
    fn_802CC0A0();
    p = fn_8022E324();
    *(int *)(self + 0x10000 - 0x5f30) = fn_802CA564();
    if (*(unsigned int *)(self + 0x10000 - 0x5f30) != fn_802B7FF0()) {
        OSReport(lbl_80476723 + 0x63, 0x22, lbl_80556240,
                 *(int *)(self + 0x10000 - 0x5f30), fn_802B7FF0());
    }
    *(int *)(self + 0x10000 - 0x5f30) = fn_802B7FF0();
    fn_80230F20((char *)work);
    for (i = 0; (unsigned int)i < *(unsigned int *)(self + 0x10000 - 0x5f30); i++) {
        fn_80230F38((char *)work, fn_802CA4F8(p, i));
        if (fn_8022E32C((char *)work) != 0) {
            v = fn_802310B8((char *)work);
            fn_8005FE94(0);
            if (fn_801AD368(fn_8022E33C(), v) != 0) {
                e = self + i * 0xa0;
                *(unsigned char *)(e + 0xd4) = 1;
                s = (unsigned char *)(e + 0xd4);
            } else {
                e = self + i * 0xa0;
                *(unsigned char *)(e + 0xd4) = 0;
                s = (unsigned char *)(e + 0xd4);
            }
        } else {
            e = self + i * 0xa0;
            *(unsigned char *)(e + 0xd4) = 0;
            s = (unsigned char *)(e + 0xd4);
        }
        if (*s != 0) {
            e = self + i * 0xa0;
            *(int *)(e + 0xcc) = fn_802CA488(p, i);
            *(int *)(e + 0xd0) = fn_802CA498(p, i);
            sprintf(e + 0xe0, lbl_80476723 + 0x7a, lbl_80476723 + 0x81,
                    fn_802CA4A8(p, i), lbl_80476723 + 0x9b);
            *(int *)(e + 0xd8) = fn_802CA4A8(p, i);
        } else {
            *(int *)(e + 0xcc) = fn_8019B69C(fn_8019BAA0(), 0x109);
            *(int *)(e + 0xd0) = fn_8019B69C(fn_8019BAA0(), 0x109);
            *(int *)(e + 0xdc) = (int)(lbl_80476723 + 0xa2);
        }
    }
    fn_8004BDB4(self + 0x10000 - 0x5f0c, fn_8004CCE0(lbl_8055C8A0, lbl_8055C8A4, lbl_8055C8A8, work));
    fn_802F1FF4(self);
    dtor_800B3B1C((char *)work, -1);
}
#include <string.h>
