// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_804F0C2C[];
int fn_80395A6C(void)
{
    if (lbl_804F0C2C[2] != 0) {
        return **(int **)(lbl_804F0C2C + 1);
    }
    return 0;
}
