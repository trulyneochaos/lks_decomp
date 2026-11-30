// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_801C4224(void *p, int d);
extern void dtor_8033FF38(void *p, int d);
extern void __dl__FPv(void *p);
void *dtor_80168FB8(void *p, int d) {
    if (p != 0) {
        dtor_801C4224((char *)p + 0xc, -1);
        dtor_8033FF38(p, 0);
        if (d > 0) __dl__FPv(p);
    }
    return p;
}
