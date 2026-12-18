// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
extern void fn_80293C44(void *, int);
extern void __dl__FPv(void *);
void *fn_8029749C(void *p, int flag) {
    if (p != 0) {
        fn_80293C44((char *)p + 0x100, -1);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
} // extern "C"
