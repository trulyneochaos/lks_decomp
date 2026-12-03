// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Unk800DE4FC {
    char pad[0x164c];
    char list[0x10];
    unsigned char flag;
} Unk800DE4FC;

extern void *fn_80059AB4(void);
extern void *fn_8008FEC8(void *list, int id);
extern void *fn_800733DC(int size, void *heap);
extern void fn_8007347C(void *a, void *b);
extern void fn_8008FBA8(void *list, void *item);
extern void fn_803C7660(int a, int b, int c);
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern int fn_800DE40C(void *self);
extern void fn_800DE494(void *self);
extern int dtor_800DE5E8(void *self, short flag);
