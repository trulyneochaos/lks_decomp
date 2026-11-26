// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_8007BE34(void *p, int flag);
extern void __dl__FPv(void *p);
void *dtor_8007B6E4(void *p, int flag)
{
    if (p != 0) {
        dtor_8007BE34(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
