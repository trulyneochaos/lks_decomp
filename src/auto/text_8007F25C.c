int fn_8007FF48();

#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8007F25C(unsigned char *self, int a, int b) {
    volatile int ba = a;
    volatile int bb = b;
    int r = 0;
    if (self[0x7C]) {
        r = fn_8007FF48(self + 0x80, ba, bb);
        return r;
    }
    return r;
}
