#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dl__FPv(void *);
extern void fn_803C552C(void *base, void (*dtor)(void *, int), int count, int size);
void *dtor_800517A0(void *, int);

void *dtor_8026ED84(void *self, int deleting)
{
    if (self != 0) {
        fn_803C552C((char *)self + 2, (void (*)(void *, int))dtor_800517A0, 0x12, 0x20);
        if (deleting > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
