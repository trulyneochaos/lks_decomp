// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_802DA184(void *, int);
extern void dtor_800A56CC(void *, int);
extern void dtor_800728BC(void *, int);
extern void __dl__FPv(void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
char *fn_80107460(char *self, int deleting)
{
    if (self != 0) {
        dtor_802DA184(self + 0x2f0, -1);
        dtor_800A56CC(self + 0x154, -1);
        dtor_800A56CC(self + 0xbc, -1);
        dtor_800728BC(self + 0x90, -1);
        dtor_800728BC(self + 0x58, -1);
        if (deleting > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
