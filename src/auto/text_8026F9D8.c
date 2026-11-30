#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void* p);
extern void fn_80055FB4(char* g, unsigned short a, unsigned short b);
extern char lbl_80557568;
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8026F9D8(void* self, int mode)
{
    int a;
    int b;

    if (mode != 2) {
        return 0;
    }
    a = fn_8016FEB0(self);
    b = fn_8016FEB0((char*)self + 8);
    a = a > 0 ? a : 0;
    b = b > 0 ? b : 0;
    fn_80055FB4(&lbl_80557568, a & 0xFFFF, b & 0xFFFF);
    return 1;
}
