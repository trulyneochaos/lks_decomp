// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_801032E0(void*, void*);
extern void* fn_80100974(void*);
void fn_800FD14C(char *self, void *obj)
{
    if (obj != 0) {
        *(void **)(self + 0xa0) = obj;
        fn_801032E0(obj, self + 0x1c);
        *(void **)(self + 0x90) = fn_80100974(obj);
        *(int *)(self + 0x80) = 1;
    }
}
