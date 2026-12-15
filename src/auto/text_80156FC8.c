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
extern void fn_80082550(void *a, void *b);
extern void fn_800826E0(void *a, void *b, void *c);
extern void fn_80082F84(void *a, int b);
extern void *__construct_new_array(void *mem, void *ctor, void *dtor, int size, int count);
extern void fn_80157EA4(void);
extern void fn_80157F9C(void);
extern void fn_8021F1B4(void *p, void *heap, unsigned long size);
extern void *fn_8007342C(unsigned long size, void *heap);
extern void fn_8007351C(void *p, void *heap);

#pragma use_lmw_stmw on
void fn_80156FC8(char *desc)
{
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
    lbl_80557820 = (struct Unk80156FC8 *)p;
    if (p != 0) {
        fn_80082374(p + 0x1c);
        p[0x24] = 0xe;
        *(unsigned short *)(p + 0x1c) = 0x80;
        *(unsigned short *)(p + 0x1e) = 0x140;
        *(unsigned short *)(p + 0x20) = 0x280;
        *(unsigned short *)(p + 0x22) = 0xbb8;
        *(unsigned short *)(p + 0x12) = 0x80;
        *(unsigned short *)(p + 0x14) = 0x140;
        *(unsigned short *)(p + 0x16) = 0x280;
        *(unsigned short *)(p + 0x18) = 0xbb8;
        *(unsigned short *)(p + 0x1a) = *(unsigned char *)(p + 0x24);
        fn_800826D4();
        fn_80082550(0, p + 0x12);
        *(unsigned short *)(p + 0x8) = *(unsigned short *)(p + 0x1c);
        *(unsigned short *)(p + 0xa) = *(unsigned short *)(p + 0x1e);
        *(unsigned short *)(p + 0xc) = *(unsigned short *)(p + 0x20);
        *(unsigned short *)(p + 0xe) = *(unsigned short *)(p + 0x22);
        *(unsigned short *)(p + 0x10) = *(unsigned short *)(p + 0x24);
        fn_800826D4();
        fn_800826E0(0, desc, p + 8);
        fn_800826D4();
        fn_80082F84(0, 0);
        *(int *)(p + 0x12c) = 0x40;
        i = *(int *)(p + 0x12c);
        arr = (char *)fn_8007342C(i * 0xc4 + 0x10, desc);
        if (arr != 0) {
            *(void **)(p + 0x3c) = p;
            arr = (char *)__construct_new_array(arr, (void *)fn_80157EA4, (void *)fn_80157F9C, 0xc4, i);
        }
        fn_8007351C(arr, desc);
        fn_803C7660(0, 0, 0);
        *(char **)(p + 0x130) = arr;
        for (i = 0; i < *(unsigned int *)(p + 0x12c); i++) {
            arr[i * 0xc4 + 4] = 0;
        }
        fn_8021F1B4(p + 0xdc, desc, 0x22e0);
    }
}
