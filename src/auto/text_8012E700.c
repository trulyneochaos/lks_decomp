// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_8007BE34(void *p, int flag);
extern void __dl__FPv(void *p);
void *fn_8012E700(void *p, int flag)
{
    if (p != 0) {
        dtor_8007BE34((char *)p + 0xc, -1);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
