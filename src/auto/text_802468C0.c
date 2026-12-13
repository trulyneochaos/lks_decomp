// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __destroy_arr(void *, void (*)(void *), int, int);
extern void fn_80246864(void *);
extern void __dl__FPv(void *);
void *dtor_802468C0(void *p, int count)
{
    if (p != 0) {
        __destroy_arr((char *)p + 4, fn_80246864, 0x70, 8);
        if (count > 0)
            __dl__FPv(p);
    }
    return p;
}
