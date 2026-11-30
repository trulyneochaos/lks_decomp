// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern void dtor_80065398(void *p, int flag);
extern void dtor_800653D8(void *p, int flag);
extern void __dl__FPv(void *p);
void *dtor_80065338(void *p, int flag)
{
    if (p != 0) {
        dtor_80065398((char *)p + 0x2c, -1);
        dtor_800653D8((char *)p + 0x20, -1);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
