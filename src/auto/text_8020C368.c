// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8020A7C8(void *, int);
extern void fn_800FC134(void *, int);
extern void dtor_8020A788(void *, int);
extern void dtor_8020A748(void *, int);
extern void dtor_8020A708(void *, int);
extern void __dl__FPv(void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
char *fn_8020C368(char *self, int deleting)
{
    if (self != 0) {
        fn_8020A7C8(self + 0x44, -1);
        fn_800FC134(self + 0x38, -1);
        dtor_8020A788(self + 0x24, -1);
        dtor_8020A748(self + 0x18, -1);
        dtor_8020A708(self + 0xc, -1);
        if (deleting > 0)
            __dl__FPv(self);
    }
    return self;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
