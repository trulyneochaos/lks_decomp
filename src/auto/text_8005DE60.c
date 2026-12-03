// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_8004B6C8(void *p, int flag);
extern void __dl__FPv(void *p);
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void *dtor_8005DE60(void *p, short flag)
{
    if (p != 0) {
        if (p != 0) {
            dtor_8004B6C8(p, 0);
        }
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
#pragma pop
