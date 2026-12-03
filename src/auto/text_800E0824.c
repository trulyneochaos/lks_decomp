// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_800CC27C(void *, int);
extern void __dl__FPv(void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void *dtor_800E0824(void *self, int freeFlag)
{
    if (self != 0) {
        dtor_800CC27C(self, 0);
        if (freeFlag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
