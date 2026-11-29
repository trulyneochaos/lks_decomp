// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_800728BC(void*, int);
extern void __dl__FPv(void*);
void* fn_801C1C6C(char* self, int deleting)
{
    if (self != 0) {
        dtor_800728BC(self + 0x1c, -1);
        if (deleting > 0)
            __dl__FPv(self);
    }
    return self;
}
