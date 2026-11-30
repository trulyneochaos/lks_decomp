#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void dtor_800728BC(void *, int);
void dtor_8029EDD0(void *, int);
void __dl__FPv(void *);

void *fn_8022E4E0(void *p, int flag)
{
    if (p) {
        dtor_800728BC((char *)p + 0xb8, -1);
        dtor_800728BC((char *)p + 0x7c, -1);
        dtor_8029EDD0(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
