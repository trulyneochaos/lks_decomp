// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dl__FPv(void*);
extern void* dtor_803915F8(void*, int);
extern void* dtor_801C3FBC(void*, int);
extern void __destroy_arr(void*, void*, int, int);
void* dtor_80137ED8(void*, int);
void* fn_801C81DC(char* self, int count) {
    if (self != 0) {
        dtor_803915F8(self + 0x8b4, -1);
        __destroy_arr(self + 0x28, (void*)dtor_80137ED8, 0x14, 0xa);
        dtor_801C3FBC(self, 0);
        if (count > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
