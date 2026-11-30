// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_804A25B4[];
extern void fn_80163790(void*);
extern void dtor_8008DA9C(void*, int);
extern void __dl__FPv(void*);
void* dtor_8016372C(void* p, int n) {
    if (p != 0) {
        *(void**)p = lbl_804A25B4;
        fn_80163790(p);
        dtor_8008DA9C(p, 0);
        if (n > 0) __dl__FPv(p);
    }
    return p;
}
