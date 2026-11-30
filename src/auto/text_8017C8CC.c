// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* fn_8016FEB0(void*);
void* fn_800AEE70(void);
void fn_800B2BDC(void*, void*, void*, int);
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8017C8CC(char* self, int n) {
    void* a = fn_8016FEB0(self);
    void* b = (void*)1;
    if (n > 1)
        b = fn_8016FEB0(self + 8);
    fn_800B2BDC(fn_800AEE70(), a, b, -1);
    return 1;
}
#pragma pop
