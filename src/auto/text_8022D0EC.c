// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_801C4224(void *, int);
extern void dtor_8022AE90(void *, int);
extern void __dl__FPv(void *);
void *fn_8022D0EC(void *p, int d)
{
    if (p != 0) {
        dtor_801C4224((char *)p + 0x20, -1);
        dtor_8022AE90(p, 0);
        if (d > 0) __dl__FPv(p);
    }
    return p;
}
