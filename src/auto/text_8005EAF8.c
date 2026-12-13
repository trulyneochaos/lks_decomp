// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void __destroy_arr(void*, void*, int, int);
extern void dtor_8005EB70(void);
extern void dtor_800728BC(void*, int);
extern void __dl__FPv(void*);
void* dtor_8005EAF8(void* self, int deleting) {
    if (self != 0) {
        __destroy_arr((char*)self + 0x80, dtor_8005EB70, 0xc, 0x10);
        dtor_800728BC((char*)self + 0x50, -1);
        dtor_800728BC((char*)self + 0x2c, -1);
        if (deleting > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
