// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_8004B6C8(void *, int);
extern void __dl__FPv(void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void *dtor_802A33CC(void *self, int freeFlag)
{
    if (self != 0) {
        dtor_8004B6C8(self, 0);
        if (freeFlag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
