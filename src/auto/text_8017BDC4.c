// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

int fn_8016FEB0();
int fn_802322A0();
void fn_80232F64();
void fn_80232BEC();
int fn_8017BDC4(char* self, int n) {
    void* a = (void*)fn_8016FEB0(self);
    int b = -1;
    int c = 0;
    if (n > 1)
        b = fn_8016FEB0(self + 8);
    if (n > 2)
        c = fn_8016FEB0(self + 0x10);
    if (c != 0) {
        fn_80232F64(fn_802322A0(), c, a);
    } else {
        fn_80232BEC(fn_802322A0(), a, b);
    }
    return 1;
}
