// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void dtor_8007BE34(char *p, int flag);
extern void dtor_800728BC(char *p, int flag);
extern void dtor_8004B6C8(void *p, int flag);
extern void __dl__FPv(void *p);
void *dtor_800D95D4(char *p, int f)
{
    if (p != 0) {
        dtor_8007BE34(p + 0x4c, -1);
        dtor_800728BC(p + 0x24, -1);
        dtor_8004B6C8(p, 0);
        if (f > 0) __dl__FPv(p);
    }
    return p;
}
