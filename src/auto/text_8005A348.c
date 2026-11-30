// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8007380C(void *);
void dtor_800728BC(void *, int);
void __dl__FPv(void *);
void *dtor_8005A348(void *p, int flag) {
    if (p != 0) {
        fn_8007380C(p);
        dtor_800728BC((char *)p + 0x24, -1);
        dtor_800728BC(p, -1);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
