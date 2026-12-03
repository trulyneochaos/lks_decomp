// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_801C79C8(void *, int);
extern void __dl__FPv(void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void *dtor_8020D194(void *self, int freeFlag)
{
    if (self != 0) {
        dtor_801C79C8(self, 0);
        if (freeFlag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
