// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void dtor_800728BC(void*, int);
extern void __dl__FPv(void*);
void* dtor_800F41D4(char* self, int deleting)
{
    if (self != 0) {
        dtor_800728BC(self + 0x1c, -1);
        if (deleting > 0)
            __dl__FPv(self);
    }
    return self;
}
