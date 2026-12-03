// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

static int lbl_80556898 = 0x44;
extern int fn_80166CB8(int, int);
extern int fn_80165ABC(int);
extern void fn_80164B68(int, int);
extern int fn_80166BFC(int, int, int);
void fn_802DED00(int self)
{
    int a;
    int b;

    if (*(int *)(self + 4) != 0) {
        a = fn_80166CB8(*(int *)(self + 4), 0x3d);
        if (a) {
            if (fn_80165ABC(a) == 0) {
                fn_80164B68(a, 1);
            }
        }
        b = fn_80166CB8(*(int *)(self + 4), *(int *)lbl_80556898);
        if (b) {
            fn_80166BFC(*(int *)(self + 4), *(int *)lbl_80556898, 5);
        }
    }
}
