// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dl__FPv(void *);
extern void *dtor_800740A0(void *, int);
extern void __destroy_arr(void *, void *, int, int);
void *dtor_800ED4F4(void *p, int flag)
{
    if (p != 0) {
        char *q = (char *)p + 0x2c;
        if (q != 0) {
            __destroy_arr((char *)p + 0x34, dtor_800740A0, 0x158, 1);
        }
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
