// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern void __dl__FPv(void *);
extern void *fn_80207D70(void *, int);
extern void *fn_80207D30(void *, int);

void *fn_8020913C(void *self, int deleting)
{
    if (self != 0) {
        fn_80207D70((char *)self + 0x24, -1);
        fn_80207D70((char *)self + 0x18, -1);
        fn_80207D30((char *)self + 0xC, -1);
        if (deleting > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
