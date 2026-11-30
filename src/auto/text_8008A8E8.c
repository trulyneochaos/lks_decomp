// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void dtor_800728BC(void *p, int flag);
extern void dtor_8005A15C(void *p, int flag);
extern void __dl__FPv(void *p);
void *fn_8008A8E8(void *p, int flag)
{
    if (p != 0) {
        dtor_800728BC((char *)p + 0x48, -1);
        dtor_8005A15C(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
