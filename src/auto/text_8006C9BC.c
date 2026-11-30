// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_804D6F8C[];

int fn_8006C9BC(int *param_1, unsigned int param_2)
{
    int *p;

    if (param_2 >= 8) {
        return 0;
    }
    p = &param_1[param_2];
    if (p[1] != 0) {
        return p[1];
    }
    return *param_1;
}

int fn_8006C9F0(void)
{
    if (lbl_804D6F8C[1] != 0) {
        return lbl_804D6F8C[1];
    }
    return lbl_804D6F8C[0];
}
