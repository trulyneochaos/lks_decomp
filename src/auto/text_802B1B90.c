// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_8007BE34(void *, int);
extern void dtor_800728BC(void *, int);
extern void __dl__FPv(void *);
void *dtor_802B1B90(void *p, int flag)
{
    if (p != 0) {
        if (p != 0) {
            dtor_8007BE34((char *)p + 0x4c, -1);
            dtor_800728BC((char *)p + 0x24, -1);
        }
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
