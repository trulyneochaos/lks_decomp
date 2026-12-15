// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on

extern char *fn_802CC0A0(void);
extern char *fn_8033D9FC(void);
extern char *fn_802E6488(void);
extern int fn_802E837C(char *p);
extern void fn_802E86C4(char *dst, char *src, int i);
extern int fn_802CA564(char *p);
extern unsigned int fn_802B79E8(void);
extern void OSReport(const char *fmt, ...);
extern char lbl_8048E9E3[];
extern char lbl_80556DB4[];
extern char *fn_8005FE94(int a);
extern char *fn_80191278(char *p);
extern int fn_8016D254(char *p, int a);
extern int fn_802CA488(char *p, int i);
extern int fn_802CA498(char *p, int i);
extern int fn_802CA4B8(char *p, int i);
extern int fn_802CA4A8(char *p, int i);
extern int fn_802CA4F8(char *p, int i);
extern char *fn_8019BDF8(void);
extern int fn_80238C28(char *p, int a);
extern char *fn_8019BAA0(void);
extern int fn_8019B69C(char *p, int a);
extern void fn_8033DA04(char *dst, char *src);
typedef struct Pair { int a; int b; } Pair;
void fn_8033D7B8(char *self)
{
    char *a;
    char *b;
    char *p;
    int n;
    int found;
    int i;
    int off;
    int off2;
    char *s;
    int v;
    char buf[0x24];
    char tmp[0x34];

    fn_802CC0A0();
    a = fn_8033D9FC();
    fn_802CC0A0();
    b = fn_802E6488();
    n = fn_802CA564(a);
    *(int *)(self + 0x8c) = n;
    if (*(unsigned int *)(self + 0x8c) != fn_802B79E8()) {
        OSReport(lbl_8048E9E3 + 0x83, 0xf3, lbl_80556DB4,
                 *(unsigned int *)(self + 0x8c), fn_802B79E8());
    }
    *(int *)(self + 0x8c) = fn_802B79E8();
    p = fn_8005FE94(0);
    found = -1;
    off2 = fn_802E837C(b);
    for (i = 100; (unsigned int)i < (unsigned int)off2; i++) {
        fn_802E86C4(buf, b, i);
        buf[0x14] = buf[0x18];
        buf[0x1c] = buf[0x20];
        buf[0x24] = buf[0x28];
        if (*(unsigned int *)(buf + 0x2c) == 4) {
            found = i;
            break;
        }
    }
    for (i = 0; (unsigned int)i < *(unsigned int *)(self + 0x8c); i++) {
        v = fn_8016D254(fn_80191278(p), i + 0x924);
        s = self + i * 0x20;
        if (v != 0) {
            *(unsigned char *)(s + 0xa0) = 1;
        } else {
            *(unsigned char *)(s + 0xa0) = 0;
        }
        if (*(unsigned char *)(s + 0xa0) != 0) {
            *(int *)(s + 0x90) = fn_802CA488(a, i);
            *(int *)(s + 0x94) = fn_802CA498(a, i);
            if (fn_80238C28(fn_8019BDF8(), i + 1) != 0) {
                *(int *)(s + 0x98) = fn_802CA4B8(a, i);
            } else {
                *(int *)(s + 0x98) = fn_8019B69C(fn_8019BAA0(), 0x109);
            }
            *(int *)(s + 0xa4) = fn_802CA4A8(a, i);
            *(int *)(s + 0x9c) = fn_802CA4F8(a, i);
            fn_802E86C4(tmp, b, found + i);
            fn_8033DA04(tmp + 0x30, tmp);
            *(int *)(s + 0xac) = *(int *)(tmp + 0x40);
        } else {
            *(int *)(s + 0x90) = fn_8019B69C(fn_8019BAA0(), 0x109);
            *(int *)(s + 0x94) = fn_8019B69C(fn_8019BAA0(), 0x109);
            *(int *)(s + 0x98) = fn_8019B69C(fn_8019BAA0(), 0x109);
        }
    }
}
