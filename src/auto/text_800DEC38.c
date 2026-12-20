// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#ifdef __MWERKS__
void *fn_800733DC(int, void *);
void fn_8007347C(void *, void *);
void fn_803C7660(int, int, int);
void *memcpy(void *, const void *, unsigned long);
int fn_8008FBA8(void *, void *);
void fn_800DEB18(void);
#endif
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma exception_handling on
#pragma cplusplus on
extern "C" void *fn_800733DC(int, void *);
extern "C" void fn_8007347C(void *, void *);
extern "C" void fn_803C7660(int, int, int);
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" int fn_8008FBA8(void *, void *);
extern "C" void fn_800DEB18(void);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma exception_handling on
#pragma cplusplus on
extern "C" void fn_800DEB18(void);
#pragma optimize_for_size off
struct EntryDEC38 {
    char data[0x41c];
    EntryDEC38() { fn_800DEB18(); }
    static void *operator new(unsigned long size, char *base) { return fn_800733DC(size, base); }
    static void operator delete(void *ptr, char *base) { fn_8007347C(ptr, base); }
};
extern "C" int fn_800DEC38(char *self, void *src)
{
    void *dest;
    char *base;

    if (src == 0)
        return 0;
    if (*(unsigned char *)(self + 0x34) == 0)
        return 0;
    base = self + 0x10;
    dest = fn_800733DC(0x41c, base);
    if (dest != 0) {
        try {
            fn_800DEB18();
        } catch (void *) {
            fn_8007347C(dest, base);
            throw;
        }
    }
    if (dest == 0)
        return 0;
    memcpy(dest, src, 0x41c);
    return fn_8008FBA8(self, dest);
}
