// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_801356F0(void*, void*, void*);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8013569C(char* self, void* value) {
    int result = fn_801356F0(self, self, value);
    if (result)
        return result;
    return fn_801356F0(self, *(void**)(self + 0xc), value);
}
