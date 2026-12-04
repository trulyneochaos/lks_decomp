// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_800733DC(unsigned long, void*);
extern void fn_8007347C(void*, void*);
extern void fn_803C7660(int, int, int);
extern void* memcpy(void*, const void*, unsigned long);
extern int fn_8008FBA8(void*, void*);
extern void* __alloca(unsigned int);
extern void fn_800BD5B0(void);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
int fn_802D1B94(char* self, void* src)
{
    char* heap;
    void* dest;

    if (src == 0)
        return 0;
    if (*(unsigned char*)(self + 0x34) == 0)
        return 0;
    heap = self + 0x10;
    dest = fn_800733DC(0x8ec, heap);
    if (dest != 0) {
        volatile void* sp = __alloca(0);
        fn_800BD5B0();
        fn_8007347C(dest, heap);
        fn_803C7660(0, 0, 0);
    }
    if (dest == 0)
        return 0;
    memcpy(dest, src, 0x8ec);
    return fn_8008FBA8(self, dest);
}
#pragma global_optimizer reset
