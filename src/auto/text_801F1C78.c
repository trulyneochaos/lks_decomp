// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_80081EAC(void *, int);
extern void __dl__FPv(void *);
void *dtor_801F1C78(void *p, int flag) {
    if (p != 0) {
        dtor_80081EAC((char *)p + 0x3c, -1);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
