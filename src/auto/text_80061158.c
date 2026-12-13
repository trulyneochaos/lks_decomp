// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dt__Q34nw4r3lyt24MultiArcResourceAccessorFv(void *, int);
extern void dtor_8016372C(void *, int);
extern void __dl__FPv(void *);
void *fn_80061158(char *p, int f)
{
    if (p != 0) {
        __dt__Q34nw4r3lyt24MultiArcResourceAccessorFv(p + 0xc8, -1);
        dtor_8016372C(p + 4, -1);
        if (f > 0) __dl__FPv(p);
    }
    return p;
}
