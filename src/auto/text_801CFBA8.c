// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char *lbl_8055797C[2];
int fn_8015371C(void);
int fn_80153EB4(int, int);
int fn_801CFBA8(int *param_1)
{
    int r;
    int flag;

    fn_8015371C();
    r = fn_80153EB4(0, *(short *)(lbl_8055797C + 0x18c));
    if (r != 0) {
        r = (*(int (**)(void))(*(int *)r + 0x20))();
        flag = 0;
        if (*param_1 == 3 && param_1[1] != 0)
            flag = 1;
        if (flag && *(int *)param_1[1] == 0)
            ((int *)param_1[1])[1] = r;
    } else {
        flag = 0;
        if (*param_1 == 3 && param_1[1] != 0)
            flag = 1;
        if (flag && *(int *)param_1[1] == 0)
            ((int *)param_1[1])[1] = 0;
    }
    return 1;
}
