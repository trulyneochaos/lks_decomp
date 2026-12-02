// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_80457C74(void*, int);
extern void dtor_802CCFAC(void*, int);
extern void dtor_801C4224(void*, int);
extern void dtor_8022AE90(void*, int);
extern void __dl__FPv(void*);
void* fn_8022C830(char* self, int flag)
{
    if (self != 0) {
        if (self + 0x182c != 0) {
            dtor_80457C74(self + 0x182c, 0);
        }
        dtor_802CCFAC(self + 0x181c, -1);
        dtor_801C4224(self + 0x20, -1);
        dtor_8022AE90(self, 0);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
