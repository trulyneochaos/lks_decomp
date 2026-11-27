// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80290394(void* p);
void __dl__FPv(void* p);
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void* dtor_8004B794(void* self, int flag) {
    if (self != 0) {
        fn_80290394(self);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
#pragma pop
