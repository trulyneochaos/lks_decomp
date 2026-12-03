// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_800728BC(void *, int);
extern void dtor_8016372C(void *, int);
extern void fn_803C552C(void *, void *, int, int);
extern void dtor_8038229C(void *, int);
extern void dtor_800A2160(void *, int);
extern void __dl__FPv(void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void *fn_80168814(char *self, int deleting)
{
    if (self != 0) {
        dtor_800728BC(self + 0x984, -1);
        dtor_800728BC(self + 0x960, -1);
        fn_803C552C(self + 0x30, dtor_8016372C, 0xc4, 0xc);
        dtor_8038229C(self + 4, -1);
        dtor_800A2160(self, 0);
        if (deleting > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
#pragma optimize_for_size reset
