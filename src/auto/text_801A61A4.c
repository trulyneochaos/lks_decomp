// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_800733DC(int, void *);
#ifndef __MWERKS__
void *__alloca();
#endif
void fn_8007347C(void *, void *);
void fn_803C7660(int, int, int);
void *memcpy(void *, const void *, unsigned long);
void *fn_8008FBA8(void *, void *);
void *fn_800C1014(void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_801A61A4(char *self, void *src)
{
    char *heap;
    void *dest;

    if (src == 0)
        return 0;
    if (*(unsigned char *)(self + 0x34) == 0)
        return 0;
    heap = self + 0x10;
    dest = fn_800733DC(0x94, heap);
    if (dest != 0) {
        volatile void *sp = __alloca(0);
        fn_800C1014(dest);
        fn_8007347C(dest, heap);
        fn_803C7660(0, 0, 0);
    }
    if (dest == 0)
        return 0;
    memcpy(dest, src, 0x94);
    fn_8008FBA8(self, dest);
    return 1;
}
