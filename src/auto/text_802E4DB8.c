// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_802D4EF0(void *, int);
extern void __dl__FPv(void *);
void *dtor_802E4DB8(void *p, int flag) {
    if (p != 0) {
        dtor_802D4EF0((char *)p + 0x258, -1);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
