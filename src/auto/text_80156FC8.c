// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct Unk80156FC8 {
    char pad0[8];
    unsigned short unk8;
    unsigned short unka;
    unsigned short unkc;
    unsigned short unke;
    unsigned short unk10;
    unsigned short unk12;
    unsigned short unk14;
    unsigned short unk16;
    unsigned short unk18;
    unsigned short unk1a;
    unsigned short unk1c;
    unsigned short unk1e;
    unsigned short unk20;
    unsigned short unk22;
    unsigned char unk24;
    char pad25[0x107];
    int unk12c;
    char *unk130;
    char pad134[8];
};

extern struct Unk80156FC8 *lbl_80557820;
extern void *fn_800733DC(unsigned long size, void *heap);
extern void fn_8007347C(void *p, void *heap);
extern void fn_803C7660(int, int, int);
extern void *fn_801571DC(void *p);
extern void fn_80082374(void *p);
extern void fn_800826D4(void);
extern unsigned int fn_80082550(void *a, void *b);
extern void fn_800826E0(void *a, void *b, void *c);
extern void fn_80082F84(int a, int b);
extern void *__construct_new_array(void *mem, void *ctor, void *dtor, int size, int count);
extern void fn_80157EA4(void);
extern void fn_80157F9C(void);
extern void fn_8021F1B4(void *p, void *heap, unsigned long size);
extern void *fn_8007342C(unsigned long size, void *heap);
extern void fn_8007351C(void *p, void *heap);

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80156FC8(char *desc)
{
    struct Unk80156FC8 *g;
    char *p;
    int i;
    char *arr;

    p = (char *)fn_800733DC(0x13c, desc);
    if (p != 0) {
        *(void **)(p + 0x54) = p;
        fn_801571DC(p);
    }
    fn_8007347C(p, desc);
    fn_803C7660(0, 0, 0);
    lbl_80557820 = g = (struct Unk80156FC8 *)p;
    if (g != 0) {
        fn_80082374(&g->unk1c);
        g->unk24 = 0xe;
        g->unk1c = 0x80;
        g->unk1e = 0x140;
        g->unk20 = g->unk1e << 1;
        g->unk22 = 0xbb8;
        g->unk12 = g->unk1c;
        g->unk14 = g->unk1e;
        g->unk16 = g->unk20;
        g->unk18 = g->unk22;
        g->unk1a = g->unk24;
        fn_800826D4();
        fn_80082550(0, &g->unk12);
        g->unk8 = g->unk1c;
        g->unka = g->unk1e;
        g->unkc = g->unk20;
        g->unke = g->unk22;
        g->unk10 = g->unk24;
        fn_800826D4();
        fn_800826E0(0, desc, &g->unk8);
        fn_800826D4();
        fn_80082F84(0, 0);
        lbl_80557820->unk12c = 0x40;
        i = lbl_80557820->unk12c;
        arr = (char *)fn_8007342C(i * 0xc4 + 0x10, desc);
        if (arr != 0) {
            arr = (char *)__construct_new_array(arr, (void *)fn_80157EA4, (void *)fn_80157F9C, 0xc4, i);
        }
        fn_8007351C(arr, desc);
        fn_803C7660(0, 0, 0);
        lbl_80557820->unk130 = arr;
        for (i = 0; i < (unsigned int)lbl_80557820->unk12c; i++) {
            lbl_80557820->unk130[i * 0xc4 + 4] = 0;
        }
        fn_8021F1B4((char *)g + 0xdc, desc, 0x22e0);
    }
}
