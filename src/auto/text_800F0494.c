// Code of main that had no source file yet: decomp.wtf gave it this one.

extern int fn_8008AED8(void *, void *);
extern int fn_8008B0C0(void *, void *);
extern void *fn_800733DC(int, void *);
extern void fn_8007347C(void *, void *);
extern void fn_800F0440(void *);
extern void *fn_803C7660(int, int, int);
extern int fn_8008FB58(void *, unsigned int);
extern int fn_8008FBA8(void *, void *);
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad0[0x10];
    int pad10;
    char pad14[0x20];
} Obj800F0494;

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_800F0494(unsigned char *self, void *item)
{
    void *buf;
    void *ret;
    int unused_a, unused_b;

    if (item == 0)
        return 0;
    if (fn_8008AED8(self, (char *)item + 0x1c) != 0)
        return 1;
    if (fn_8008B0C0(self, (char *)item + 0x1c) == 0)
        return 0;
    if (item == 0)
        return 0;
    if (*(unsigned char *)(self + 0x34) == 0)
        return 0;
    buf = (void *)fn_800733DC(0xa4, self + 0x10);
    if (buf) {
        fn_800F0440(buf);
    } else {
        fn_8007347C(self + 0x10, self + 0x10);
    }
    ret = fn_803C7660(0, 0, 0);
    if (ret == 0)
        return 0;
    memcpy(ret, item, 0xa4);
    unused_b = fn_8008FBA8(self, ret);
    unused_a = fn_8008FB58(self, (unsigned int)unused_b);
    return unused_a;
}
