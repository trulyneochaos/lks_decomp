// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int dtor_801C4224(void *, int);
int dtor_8029EDD0(void *, int);
void __dl__FPv(void *);
int dtor_801906E4(int p, int flag)
{
    if (p != 0) {
        dtor_801C4224((void *)(p + 0x7c), -1);
        dtor_8029EDD0((void *)p, 0);
        if (flag > 0) {
            __dl__FPv((void *)p);
        }
    }
    return p;
}
