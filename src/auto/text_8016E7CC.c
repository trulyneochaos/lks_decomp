// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* dtor_80247A44(void*, int);
extern void* dtor_8018B89C(void*, int);
extern void* dtor_800728BC(void*, int);
extern void* dtor_8016D4B4(void*, int);
extern void __dl__FPv(void*);
void* fn_8016E7CC(char* self, int flag)
{
    if (self != 0) {
        dtor_80247A44(self + 0x830, -1);
        if (self + 0x48 != 0) {
            dtor_8018B89C(self + 0x74, -1);
            dtor_800728BC(self + 0x4c, -1);
        }
        dtor_8016D4B4(self, 0);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
