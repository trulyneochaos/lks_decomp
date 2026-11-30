// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_803C552C(void *, void *, int, int);
extern void fn_80453698(void *, int);
extern void __dl__FPv(void *);
extern void fn_80272D94(void);
void *fn_80272E50(void *p, int d) {
    if (p != 0) {
        fn_803C552C((char *)p + 0xb4, (void *)fn_80272D94, 0xc, 3);
        if ((char *)p + 8 != 0) {
            fn_80453698((char *)p + 8, 0);
        }
        if (d > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
