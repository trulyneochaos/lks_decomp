// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_80457C74(void*, int);
extern void dtor_802CCFAC(void*, int);
extern void dtor_801C4224(void*, int);
extern void __dl__FPv(void*);
void* dtor_80235108(char* self, int flag)
{
    if (self != 0) {
        if (self + 0x19b0 != 0) {
            dtor_80457C74(self + 0x19b0, 0);
        }
        dtor_802CCFAC(self + 0x19a0, -1);
        dtor_801C4224(self + 0x7b0, -1);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
