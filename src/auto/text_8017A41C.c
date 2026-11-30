// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* fn_801722A4(void);
int fn_8016FEB0(void*);
void* fn_8018507C(void);
void fn_80186254(void*, void*, int);
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8017A41C(char* self, int mode) {
    void* a;
    int b;
    if (mode != 2)
        return 0;
    a = fn_801722A4();
    b = fn_8016FEB0(self + 8) != 0;
    fn_80186254(fn_8018507C(), a, b);
    return 1;
}
#pragma pop
