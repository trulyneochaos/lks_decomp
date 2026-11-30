// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_801C4224(void*, int);
extern void dtor_8033FF38(void*, int);
extern void __dl__FPv(void*);
void* dtor_80168EA0(void* p, int n) {
    if (p != 0) {
        dtor_801C4224((char*)p + 0x140, -1);
        dtor_8033FF38(p, 0);
        if (n > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
