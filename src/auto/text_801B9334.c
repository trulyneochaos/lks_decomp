// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_803C552C(void *, void *, int, int);
extern void dtor_801B890C(void *, int);
extern void __dl__FPv(void *);
extern void fn_801B89CC(void);
extern void dtor_801B88CC(void);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void *dtor_801B9334(void *self, int deleting)
{
    if (self != 0) {
        fn_803C552C((char *)self + 0x160, fn_801B89CC, 0x18, 2);
        dtor_801B890C((char *)self + 0x12c, -1);
        fn_803C552C((char *)self + 0x9c, dtor_801B88CC, 0x30, 3);
        dtor_801B890C((char *)self + 0x94, -1);
        fn_803C552C((char *)self + 4, dtor_801B88CC, 0x30, 3);
        if (deleting > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
