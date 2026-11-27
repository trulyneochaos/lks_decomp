// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800F73E8(void* p, int flag);
void __dl__FPv(void* p);
void* fn_8018FA5C(void* self, int flag) {
    if (self != 0) {
        fn_800F73E8((char*)self + 0x10, -1);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
