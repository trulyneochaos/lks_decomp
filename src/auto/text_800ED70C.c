// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dl__FPv(void* p);
#pragma optimization_level 1
void* dtor_800ED70C(void* self, short flag) {
    if (self != 0) {
        if (*(volatile short*)&flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
#pragma optimization_level 4
