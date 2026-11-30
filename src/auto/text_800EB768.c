// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_8007BE34(void *, int);
extern void __dl__FPv(void *);
void *fn_800EB768(char *self, int flag) {
    if (self != 0) {
        if (self + 0xc != 0) {
            dtor_8007BE34(self + 0x10, -1);
        }
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
