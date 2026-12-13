// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dl__FPv(void *);
extern void *dtor_80315E2C(void *, int);
extern void __destroy_arr(void *, void *, int, int);
void *fn_80326D94(void *p, int f)
{
    if (p != 0) {
        __destroy_arr((char *)p + 0x2c, dtor_80315E2C, 0x44, 0x80);
        if (f > 0) __dl__FPv(p);
    }
    return p;
}
