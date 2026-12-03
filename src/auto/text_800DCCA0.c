// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;
extern u8 *fn_80059AB4(void);
extern void *fn_800733DC(u32, void *);
extern void fn_800DC8E8(void);
extern void fn_8007347C(void *, void *);
extern void fn_803C7660(void *, void *, void *);
extern void *memcpy(void *, const void *, u32);
extern int fn_8008FBA8(void *, void *);
extern void fn_8007347C(void *, void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_800DCCA0(void *src)
{
    u8 *base;
    u8 *p;
    void *dest;
    void *tmp;

    base = fn_80059AB4();
    p = base + 0x164c;
    if (src == 0) {
        return 0;
    }
    if (*(u8 *)(p + 0x34) == 0) {
        return 0;
    }
    dest = fn_800733DC(0x54, p + 0x10);
    if (dest != 0) {
        fn_800DC8E8();
    } else {
        fn_8007347C(0, p + 0x10);
        fn_803C7660(0, 0, 0);
        return 0;
    }
    memcpy(dest, src, 0x54);
    return fn_8008FBA8(p, dest);
}
