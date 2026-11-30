// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void dtor_8004B13C(void *, int);
extern void dtor_800728BC(void *, int);
extern void dtor_8004B6C8(void *, int);
extern void __dl__FPv(void *);
void *dtor_800D6C9C(void *p, int flag) {
    if (p != 0) {
        dtor_8004B13C((char *)p + 0x464, -1);
        dtor_800728BC((char *)p + 0x440, -1);
        dtor_8004B6C8(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
