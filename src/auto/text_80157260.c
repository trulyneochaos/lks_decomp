// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void dtor_800728BC(void *, int);
void __dl__FPv(void *);
void *fn_80157260(void *self, int flags) {
    if (self != 0) {
        dtor_800728BC((char *)self + 0x20, -1);
        if (flags > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
