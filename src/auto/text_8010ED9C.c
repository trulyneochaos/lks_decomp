// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8010ED4C(void *p, int flag);
extern void __dl__FPv(void *p);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void *fn_8010ED9C(void *p, int flag)
{
    if (p != 0) {
        fn_8010ED4C((char *)p + 4, -1);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
