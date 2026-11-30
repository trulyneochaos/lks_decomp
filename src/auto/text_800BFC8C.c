// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on

extern void dtor_80247A44(void *, int);
extern void dtor_800BFCF8(void *, int);
extern void dtor_8004B6C8(void *, int);
extern void __dl__FPv(void *);

void *dtor_800BFC8C(void *self, int flag)
{
    if (self != 0) {
        dtor_80247A44((char *)self + 0x9c, -1);
        dtor_800BFCF8((char *)self + 0x58, -1);
        dtor_8004B6C8(self, 0);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
