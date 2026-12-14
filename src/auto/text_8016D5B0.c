// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_800733DC(unsigned long size, void *desc);
extern void *fn_8007347C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void fn_800728E4(int, int, int);
extern void *fn_8007342C(int size, void *desc);
extern void fn_8016D56C(void *);
extern void fn_8016D554(void *);
extern void fn_8016E654(void *);
extern char lbl_80557850;

typedef struct {
    unsigned char pad0[0x24];
    int unk24;
    int unk28;
    unsigned char pad2[4];
    int *unk30;
} T6D5B0;

typedef struct {
    unsigned char pad0[0x20];
    void **vt;
} T6D5B0Self;
#pragma use_lmw_stmw on
int fn_8016D5B0(void *self)
{
    void *p;
    int i;

    p = fn_800733DC(0x400, self);
    if (p != 0) {
        fn_8016D56C(p);
    } else {
        fn_8007347C(0, self);
    }
    fn_803C7660(0, 0, 0);
    lbl_80557850 = (char)p;
    if (p != 0) {
        *(int *)((char *)p + 0x28) = 0xbfff;
        *(int *)((char *)p + 0x24) =
            ((int (*)(void *, int))((void **)*(void **)((char *)self + 0x20))[3])(self, *(int *)((char *)p + 0x28));
        fn_800728E4(*(int *)((char *)p + 0x24), *(int *)((char *)p + 0x28), 2);
        *(void **)((char *)p + 0x30) = fn_8007342C(0x90, self);
        for (i = 0; i < 0x24; i++) {
            ((int *)*(void **)((char *)p + 0x30))[i] = 0;
        }
        for (i = 0; i < 0x30; i++) {
            fn_8016D554((char *)p + 0x40 + i * 0x14);
        }
    }
    fn_8016E654(&lbl_80557850);
    return 0;
}
