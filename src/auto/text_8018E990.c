extern void dtor_8023C924(void *, int);
extern void dtor_8007FDF4(void *, int);
extern void __dl__FPv(void *);
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_8018E990(void *p, int d) {
    if (p != 0) {
        dtor_8023C924((char *)p + 0x30, -1);
        dtor_8007FDF4((char *)p + 0x20, -1);
        if (d > 0) __dl__FPv(p);
    }
    return p;
}
