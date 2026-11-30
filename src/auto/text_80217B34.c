// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern void dtor_80168D18(void *p, int flag);
extern void dtor_801906E4(void *p, int flag);
extern void __dl__FPv(void *p);
void *fn_80217B34(void *p, int flag)
{
    if (p != 0) {
        dtor_80168D18((char *)p + 0x1288, -1);
        dtor_801906E4(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
