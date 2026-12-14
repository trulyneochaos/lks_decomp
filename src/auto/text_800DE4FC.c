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
extern void fn_8027F364(void);
extern void fn_802A2AD0(void *p);
typedef struct UnkBuf { char pad[0x1c0]; } UnkBuf;

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *fn_800733DC(int size, void *desc);
extern void fn_8007347C(void *p, void *desc);
void fn_800DE4FC(int self)
{
    char buf[0x1c0];
    char *obj;
    void *desc;
    void *p;

    obj = (char *)fn_80059AB4() + 0x164c;
    p = fn_8008FEC8(obj, 0x2ce);
    if (p != 0) {
        fn_800DE494(p);
        *(unsigned char *)((char *)p + 0x18) = 0;
    } else {
        fn_800DE40C(buf + 0x20);
        if (*(unsigned char *)(obj + 0x34) != 0) {
            desc = obj + 0x10;
            p = (char *)fn_800733DC(0x184, desc);
            if (p == 0) {
                fn_800DE40C(*(void **)(buf + 0x1c));
                fn_8007347C(p, desc);
                fn_803C7660(0, 0, 0);
            }
            if (p != 0) {
                memcpy(p, buf + 0x20, 0x184);
                fn_8008FBA8(obj, p);
            }
        }
    }
    dtor_800DE5E8(buf + 0x20, -1);
}
