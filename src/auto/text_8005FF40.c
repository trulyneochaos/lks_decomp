// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void dtor_80181CE4(void *, int);
extern void __destroy_arr(void *, void *, int, int);
extern void __dl__FPv(void *);

void *dtor_8005FF40(void *p, int flag) {
    if (p != 0) {
        __destroy_arr((char *)p + 0x89c, dtor_80181CE4, 0xc, 0x20);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
