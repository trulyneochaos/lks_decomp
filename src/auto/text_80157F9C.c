// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dl__FPv(void* p);
extern void* dtor_80157F30(void* self, short flag);
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void* fn_80157F9C(void* self, int flag) {
    if (self != 0) {
        dtor_80157F30((char*)self + 8, -1);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
#pragma pop
