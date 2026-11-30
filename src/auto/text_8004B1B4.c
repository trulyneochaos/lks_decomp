// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern void dtor_8018B89C(void *p, int flag);
extern void dtor_800728BC(void *p, int flag);
extern void __dl__FPv(void *p);
void *dtor_8004B1B4(void *p, int flag)
{
    if (p != 0) {
        dtor_8018B89C((char *)p + 0x2c, -1);
        dtor_800728BC((char *)p + 4, -1);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
