// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __destroy_arr(void *, void (*)(void), int, int);
extern void __dl__FPv(void *);
extern void fn_802C7414(void);
void *dtor_802C749C(void *p, int mode)
{
    if (p != 0) {
        __destroy_arr((char *)p + 0x88, fn_802C7414, 0xa4, 0x400);
        if (mode > 0)
            __dl__FPv(p);
    }
    return p;
}
