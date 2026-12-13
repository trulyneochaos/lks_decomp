#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void __destroy_arr(void *, void (*)(void), int, int);
void __dl__FPv(void *);
void dtor_80126C34(void);
void *fn_801292D8(void *p, int flag)
{
    if (p) {
        __destroy_arr((char *)p + 0x10, dtor_80126C34, 0x68, 2);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
