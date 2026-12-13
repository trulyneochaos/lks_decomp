#pragma use_lmw_stmw on
#pragma optimize_for_size on

void __dl__FPv(void *);
void __destroy_arr(void *, void *, int, int);
void dtor_8029EDD0(void *, int);
void *fn_8033CED4(void *, int);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8033CE74(void);
void *fn_8033CED4(void *p, int f)
{
    if (p != 0) {
        __destroy_arr((char *)p + 0xd30, fn_8033CE74, 0x50, 3);
        dtor_8029EDD0(p, 0);
        if (f > 0) __dl__FPv(p);
    }
    return p;
}
