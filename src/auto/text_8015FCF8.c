// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void fn_80290394(void *p);
extern void __dl__FPv(void *p);

void *dtor_8015FCF8(void *p, int flag)
{
    if (p != 0) {
        char *m = (char *)p + 0x70;
        if (m != 0) {
            fn_80290394(m);
        }
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
