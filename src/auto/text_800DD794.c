// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern void __destroy_arr(void *, void (*)(void *), int, int);
extern void fn_800DD36C(void *);
extern void dtor_8004B6C8(void *, int);
extern void __dl__FPv(void *);

void *dtor_800DD794(void *p, int count)
{
    if (p != 0) {
        __destroy_arr((char *)p + 0x20, fn_800DD36C, 0x30, 2);
        dtor_8004B6C8(p, 0);
        if (count > 0)
            __dl__FPv(p);
    }
    return p;
}
