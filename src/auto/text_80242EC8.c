// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __destroy_arr(void *, void (*)(void *), int, int);
extern void dtor_800728BC(void *);
extern void __dl__FPv(void *);
void *fn_80242EC8(void *p, int count)
{
    if (p != 0) {
        __destroy_arr((char *)p + 4, dtor_800728BC, 0x24, 2);
        if (count > 0)
            __dl__FPv(p);
    }
    return p;
}
