#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void __destroy_arr(void *, void *, int, int);
void dtor_80138754(void *, int);
void dtor_801335CC(void *, int);
void __dl__FPv(void *);

void *fn_801483F0(void *p, int flag)
{
    if (p) {
        __destroy_arr((char *)p + 0x18, (void *)dtor_80138754, 0xb0, 2);
        dtor_801335CC(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
