// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *dtor_8029EDD0(void *p, short f);
extern void __dl__FPv(void *p);
void *dtor_801936F8(void *p, short flag) {
    volatile short f = flag;
    void * volatile v;
    if (p != 0) {
        v = (char *)p + 0x80;
        dtor_8029EDD0(p, 0);
        if (f > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
