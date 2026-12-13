// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __destroy_arr(void*, void*, int, int);
extern void fn_800A0BF0(void*);
extern void dtor_800A1E80(void*, int);
extern void __dl__FPv(void*);
void *dtor_800A1DF4(void *p, int d) {
    if (p != 0) {
        __destroy_arr((char*)p + 0x30, (void*)fn_800A0BF0, 0x28, 2);
        dtor_800A1E80((char*)p + 0x1c, -1);
        if (d > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
