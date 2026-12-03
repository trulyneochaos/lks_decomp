// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void dtor_80068304(void *, int);
extern void __dl__FPv(void *);
void *dtor_80068344(void *self, int freeFlag)
{
    if (self != 0) {
        dtor_80068304(self, 0);
        if (freeFlag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
