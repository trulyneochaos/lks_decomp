#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_8004B13C(void *, int);
extern void dtor_800728BC(void *, int);
extern void dtor_800CDEB8(void *, int);
extern void dtor_8004B6C8(void *, int);
extern void __dl__FPv(void *);
void *dtor_800CDE40(char *self, int del) {
    if (self != 0) {
        dtor_8004B13C(self + 0x20a4, -1);
        dtor_800728BC(self + 0x2080, -1);
        dtor_800CDEB8(self + 0x28, -1);
        dtor_8004B6C8(self, 0);
        if (del > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
