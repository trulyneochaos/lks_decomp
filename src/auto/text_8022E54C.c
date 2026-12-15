// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on

struct CFile {
    char pad[0x10];
    void *(*unk10)(struct CFile *, unsigned int, int);
};
struct CObj {
    char pad[0x10];
    int (*unk10)(struct CObj *, unsigned int, int);
};
extern void fn_8029EE30(void);
extern void *fn_80059AB4(void);
extern void *fn_8005DFDC(void *);
extern void fn_800728C0(void *);
extern int fn_800728E4(void *, void *, int, int);
extern void OSReport(const char *, ...);
extern void fn_8021E218(void *);
extern void fn_800724AC(void *);
extern void fn_8022F3F4(void *);
extern int fn_8009BDE8(void *, unsigned int);
extern void fn_8022E748(void *, unsigned int);
extern char lbl_80476839[];
extern char lbl_804A76B8[];
int fn_8022E54C(unsigned char *self)
{
    int zero = 0;
    unsigned char *obj;
    void **vp;
    int t;

    fn_8029EE30();
    *(int *)(self + 0xac) = zero;
    *(int *)(self + 0xa8) = zero;
    *(int *)(self + 0xa4) = zero;
    *(int *)(self + 0xa0) = zero;
    *(int *)(self + 0xe0) = zero;
    self[0x16e8] = zero;
    fn_80059AB4();
    obj = fn_8005DFDC(lbl_80476839);
    fn_800728C0(self + 0x7c);
    vp = *(void ***)(obj + 0x20);
    t = fn_800728E4(self + 0x7c,
                    ((void *(*)(void *, int, int))vp[4])(obj, 0x38, 0),
                    0x38, 2);
    if (t == 0) {
        OSReport(lbl_80476839 + 0xa, 0x3e, lbl_80476839 + 0x4a, lbl_804A76B8, 0x38);
        return 0;
    }
    vp = *(void ***)(self + 0x9c);
    *(int *)(self + 0xa0) = ((int (*)(unsigned char *, int, int))vp[4])(self + 0x7c, 0x18, 0);
    vp = *(void ***)(self + 0x9c);
    *(int *)(self + 0xa4) = ((int (*)(unsigned char *, int, int))vp[4])(self + 0x7c, 0x14, 0);
    vp = *(void ***)(self + 0x9c);
    *(int *)(self + 0xa8) = ((int (*)(unsigned char *, int, int))vp[4])(self + 0x7c, 0x4, 0);
    vp = *(void ***)(self + 0x9c);
    t = ((int (*)(unsigned char *, int, int))vp[4])(self + 0x7c, 0x4, 0);
    *(int *)(self + 0xac) = t;
    if (*(int *)(self + 0xa0) == 0 || *(int *)(self + 0xa4) == 0 || *(int *)(self + 0xa8) == 0 || t == 0) {
        OSReport(lbl_80476839 + 0x5b, 0x47, lbl_80476839 + 0x4a, lbl_804A76B8,
                 *(int *)(self + 0xa0), *(int *)(self + 0xa4), *(int *)(self + 0xa8), *(int *)(self + 0xac));
        return 0;
    }
    fn_8021E218(obj);
    fn_800724AC(self + 0x16cc);
    fn_800724AC(self + 0x16d8);
    *(int *)(self + 0x16c4) = zero;
    self[0x16ea] = zero;
    *(int *)(self + 0x16c8) = zero;
    fn_8022F3F4(self);
    *(int *)(self + 0x16e4) = zero;
    fn_80059AB4();
    self[0x16e9] = fn_8009BDE8(fn_80059AB4(), 0x10);
    fn_80059AB4();
    fn_8022E748(self, 0x10);
    return 1;
}
