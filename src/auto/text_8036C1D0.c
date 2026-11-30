// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804B0D78[];
void fn_8036CB80(void *);
void __dl__FPv(void *);
void *fn_8036C1D0(void *p, int flag) {
    if (p != 0) {
        *(void **)((char *)p + 0x1c) = lbl_804B0D78;
        fn_8036CB80(p);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
