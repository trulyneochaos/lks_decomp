// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557B68[2];
int fn_802BFE80(int, int *);
int fn_802BFE28(int *param_1)
{
    if (lbl_80557B68) {
        if (fn_802BFE80((int)lbl_80557B68, param_1) > 0) {
            return 1;
        }
    }
    return 0;
}
