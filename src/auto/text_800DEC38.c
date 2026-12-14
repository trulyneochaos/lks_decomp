// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_800733DC(int, void *);
void fn_8007347C(void *, void *);
void fn_803C7660(int, int, int);
void *memcpy(void *, const void *, unsigned long);
int fn_8008FBA8(void *, void *);
void fn_800DEB18(void);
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
void operator delete(void *p, void *desc);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma exception_handling on
extern "C" int fn_800DEC38(char *self, void *src)
{
    char *base;
    void *dest;

    if (src == 0)
        return 0;
    if (*(unsigned char *)(self + 0x34) == 0)
        return 0;
    base = self + 0x10;
    dest = (void *)fn_800733DC(0x41c, base);
    if (dest != 0) {
        try {
            fn_800DEB18();
        } catch (...) {
            operator delete(dest, base);
            fn_803C7660(0, 0, 0);
        }
    }
    if (dest == 0)
        return 0;
    memcpy(dest, src, 0x41c);
    return fn_8008FBA8(self, dest);
}
void operator delete(void *p, void *desc);
void operator delete(void *p, void *desc);
