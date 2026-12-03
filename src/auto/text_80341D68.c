// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int lbl_804D8578;
extern float lbl_8055E784;
extern int lbl_80556DD0;
int fn_80166CB8();
int fn_80079CF8();
int fn_80272500();
int fn_80164D88();
void fn_8019DF58();
void fn_80341D68(char *self)
{
    int v0 = *(int *)(self + 4);
    int o;

    if (v0 == 0) {
        return;
    }
    o = fn_80166CB8(v0, 0x7a);
    if (o == 0) {
        return;
    }
    if (*(unsigned char *)(self + 0x11f8) == 4) {
        return;
    }
    if (fn_80079CF8((char *)&lbl_804D8578, 0, 4) == 0) {
        if (fn_80079CF8((char *)&lbl_804D8578, 0, 5) != 0) {
            fn_80272500(self + 0x1210, 1, 0);
        }
    }
    *(unsigned char *)(self + 0x11f8) = 4;
    fn_80164D88(o, 1, lbl_80556DD0, 1);
    fn_8019DF58();
}
