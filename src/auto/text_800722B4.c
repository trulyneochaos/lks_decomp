// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_800728BC(void *p, int d);
extern void __dl__FPv(void *p);
void *fn_800722B4(void *p, int d) {
    if (p != 0) {
        dtor_800728BC((char *)p + 0x88, -1);
        dtor_800728BC((char *)p + 0x64, -1);
        if (d > 0) __dl__FPv(p);
    }
    return p;
}
