// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void dtor_800DEB70(void *, int);
extern void dtor_801C4224(void *, int);
extern void dtor_800728BC(void *, int);
extern void dtor_8019B8B4(void *, int);
extern void __dl__FPv(void *);

void *fn_8019B8F4(char *self, int del) {
    if (self != 0) {
        dtor_800DEB70(self + 0x1dd8, -1);
        dtor_801C4224(self + 0xbe8, -1);
        dtor_800728BC(self + 0xb80, -1);
        dtor_8019B8B4(self, 0);
        if (del > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
