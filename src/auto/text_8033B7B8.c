// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void dtor_801C4224(void*, int);
extern void dtor_8029EDD0(void*, int);
extern void __dl__FPv(void*);
void* fn_8033B7B8(void* p, int n) {
    if (p != 0) {
        dtor_801C4224((char*)p + 0x5828, -1);
        dtor_8029EDD0(p, 0);
        if (n > 0) __dl__FPv(p);
    }
    return p;
}
