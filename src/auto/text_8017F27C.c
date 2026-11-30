// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* fn_8016FEB0(void*);
void* fn_80169180(void);
void fn_801698DC(void*, void*);
void fn_80169774(void*, void*);
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8017F27C(void* self, int mode) {
    void* a;
    void* b;
    if (mode != 1)
        return 0;
    a = fn_8016FEB0(self);
    b = fn_80169180();
    if (b != 0) {
        fn_801698DC(b, a);
        fn_80169774(b, a);
    }
    return 1;
}
#pragma pop
