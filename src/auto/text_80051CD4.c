// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct VT51CD4;

typedef void *(*VT51CD4Fn)(struct VT51CD4 *, int, int);

struct VT51CD4 {
    void *fn[4];
    VT51CD4Fn fn10;
    void *fn14;
    void *fn18;
    void *fn1c;
    VT51CD4Fn fn20;
};

#pragma use_lmw_stmw on
extern char lbl_8045C666[];
extern void OSReport(const char *, ...);
extern void fn_800728E4(void *, void *, int, int);
extern void *fn_8007342C(unsigned int, void *);
extern void fn_8007351C(void *, void *);
extern void fn_800730CC(void *);
extern void *fn_8031F828(void *, int, int);
extern void fn_803C7660(int, int, int);
extern void fn_80055FB4(void *, int, int);
extern void fn_80051F18(void);
extern void fn_8012E75C(void *);
extern void fn_8012E674(void);
extern void fn_8012E700(void);
extern void *__construct_new_array(void *, void *, void *, int, int);
void fn_80051CD4(char *self, struct VT51CD4 *a, struct VT51CD4 *c)
{
    int i;
    char *p;
    char *arr;
    char *obj;

    fn_800728E4(self + 0x3bbc, a->fn10(a, 0x8400, 0), 0x1, 0x8400);
    fn_800728E4(self + 0x3be0, c->fn10(c, 0x104000, 0), 0x1, 0x104000);
    fn_800728E4(self + 0x3c04, a->fn10(a, 0x447800, 0), 0x2, 0x447800);

    for (i = 0; i < 0x144; i++) {
        p = self + 0xc80 + i * 0x24;
        fn_800728E4(p, c->fn10(c, 0x1700, 0), 0x1, 0x1700);
        if (*(void **)(self + 0x770 + i * 4) != 0) {
            *(char **)(*(char **)(self + 0x770 + i * 4) + 0x3e4) = p;
        } else {
            OSReport(lbl_8045C666 + 0x56, i);
        }
    }

    obj = (char *)fn_8007342C(0x13c50, c);
    if (obj != 0) {
        obj = (char *)__construct_new_array(obj, (void *)fn_8012E674, (void *)fn_8012E700, 0x170, 0xdc);
    }
    fn_8007351C(obj, c);
    fn_803C7660(0, 0, 0);
    *(char **)(self + 0x3ba8) = obj;
    for (i = 0; i < 0xdc; i++) {
        fn_8012E75C(*(char **)(self + 0x3ba8) + i * 0x170);
    }
    fn_80055FB4(self, 0, 0);

    fn_800730CC(a);
    *(void **)(self + 0x3bb0) = fn_8031F828(a, 0, 0x41);
    fn_80051F18();

    fn_800730CC(a);
    *(void **)(self + 0x3bb4) = fn_8031F828(a, 0, 0x41);
    fn_80051F18();

    fn_800730CC(a);
    *(void **)(self + 0x3bb8) = fn_8031F828(a, 0, 0xdc);
    fn_80051F18();
}
