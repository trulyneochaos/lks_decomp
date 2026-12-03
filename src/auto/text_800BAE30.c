// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_800733DC(int, void *);
void *fn_800BACE0(void *);
void fn_8007347C(void *, void *);
void fn_803C7660(int, int, int);
void *memcpy(void *, const void *, unsigned long);
int fn_8008FBA8(void *, void *);
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" int fn_800BAE30(char *self, void *src)
{
    void *dest;
    char *heap;

    if (src == 0)
        return 0;
    if (*(unsigned char *)(self + 0x34) == 0)
        return 0;
    heap = self + 0x10;
    dest = fn_800733DC(0x60, heap);
    if (dest != 0) {
        try {
            fn_800BACE0(dest);
        } catch (...) {
        }
        fn_8007347C(dest, heap);
        fn_803C7660(0, 0, 0);
    }
    if (dest == 0)
        return 0;
    memcpy(dest, src, 0x60);
    return fn_8008FBA8(self, dest);
}
