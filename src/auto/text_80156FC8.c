// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct Unk80156FC8 {
    char pad0[8];
    unsigned short unk8;
    unsigned short unka;
    unsigned short unkc;
    unsigned short unke;
    unsigned short unk10;
    char pad12[0xa];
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
extern void *fn_800826D4(void);
extern void fn_80082550(void *a, void *b);
extern void fn_800826E0(void *a, void *b, void *c);
extern void fn_80082F84(void *a, int b);
extern void *__construct_new_array(void *mem, void *ctor, void *dtor, int size, int count);
extern void fn_80157EA4(void);
extern void fn_80157F9C(void);
extern void fn_8021F1B4(void *p, void *heap, unsigned long size);
extern void *fn_8007342C(unsigned long size, void *heap);
extern void fn_8007351C(void *p, void *heap);
