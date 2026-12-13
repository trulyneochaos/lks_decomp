// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dl__FPv(void *);
extern void *dtor_8005A210(void *, int);
extern void *dtor_800740A0(void *, int);
extern void __destroy_arr(void *, void *, int, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void *dtor_8005A29C(void *p, int flag)
{
    if (p != 0) {
        dtor_8005A210((char *)p + 0x164, -1);
        __destroy_arr(p, dtor_800740A0, 0x158, 1);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
