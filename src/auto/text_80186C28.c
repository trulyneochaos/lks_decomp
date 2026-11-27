// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801871AC(void *p, int flag);
extern void __dl__FPv(void *p);
#pragma optimize_for_size on
void *fn_80186C28(void *p, int flag)
{
    if (p != 0) {
        fn_801871AC(p, -1);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
