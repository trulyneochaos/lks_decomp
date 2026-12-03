// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_804B13A8[];
void *dtor_8038229C(char *self, int flag)
{
    if (self != 0) {
        *(void **)self = lbl_804B13A8;
        fn_80453764(self + 4);
        if (self + 0x10 != 0) {
            fn_80453698(self + 0x10, 0);
        }
        if (self + 4 != 0) {
            fn_80453698(self + 4, 0);
        }
        fn_80389FB0(self, 0);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
