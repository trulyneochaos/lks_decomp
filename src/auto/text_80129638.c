// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800A1118(void);
extern void __destroy_arr(void *, void *, int, int);
extern void __dl__FPv(void *);
void *fn_80129638(void *p, int n) {
    if (p != 0) {
        __destroy_arr((char *)p + 0x1c, fn_800A1118, 0x4dc, 6);
        if (n > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
