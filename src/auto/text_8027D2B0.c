// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80291F08(void);
extern void fn_803A03AC(void *);
extern void __dl__FPv(void *);
void *dtor_8027D2B0(void *p, int flag) {
    if (p != 0) {
        fn_803A03AC(fn_80291F08() + 0x354);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
