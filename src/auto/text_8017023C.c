// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8017FA20();
int fn_801811EC();
int fn_8016FEB0(int *);
float fn_8016F998(int *);
void fn_8020F3F8();
void fn_8020F40C();
void fn_8020F670();
void fn_8020F6B0();
void fn_8020F6B8();
void fn_8020F6C0();
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
int fn_8017023C(int *self, int event)
{
    int handle;
    int a;
    int b;
    int c;
    float f;

    if (event < 1 || event > 4) {
        return 0;
    }
    fn_8017FA20();
    handle = fn_801811EC();
    a = 0;
    b = 2;
    c = fn_8016FEB0(self);
    if (event >= 2) {
        b = fn_8016FEB0(self + 2);
    }
    if (event >= 3) {
        a = fn_8016FEB0(self + 4);
    }
    if (event == 4) {
        f = fn_8016F998(self + 6);
        if (a == 1) {
            fn_8020F3F8(handle);
        }
        if (a == 2) {
            fn_8020F40C(handle, f);
        }
    }
    fn_8020F670(handle, c);
    fn_8020F6B0(handle, a);
    fn_8020F6B8(handle, b);
    fn_8020F6C0(handle);
    return 1;
}
