// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801262A8(void *p, int flag);
extern void __dl__FPv(void *p);
void *dtor_8020C74C(void *p, int flag)
{
    if (p != 0) {
        fn_801262A8((char *)p + 8, -1);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
