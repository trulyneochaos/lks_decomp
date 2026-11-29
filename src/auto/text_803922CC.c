// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80166CB8(int, int);
extern void fn_80164BD8(int, int, int);
extern int lbl_80557008;
void fn_803922CC(int *param_1, int param_2)
{
    int r;
    if (param_1[1] != 0 && (r = fn_80166CB8(param_1[1], 0x80)) != 0) {
        fn_80164BD8(r, param_2, lbl_80557008);
    }
}
