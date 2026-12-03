// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_800AEE70(void);
int fn_800B4AC0(void);
int fn_801CDE5C(int *param_1, int param_2)
{
    int r;
    int flag;

    if (param_2 != 1)
        return 0;
    fn_800AEE70();
    r = fn_800B4AC0();
    if (r != 0) {
        flag = 0;
        if (*param_1 == 3 && param_1[1] != 0)
            flag = 1;
        if (flag && *(int *)param_1[1] == 0)
            ((int *)param_1[1])[1] = 1;
    } else {
        flag = 0;
        if (*param_1 == 3 && param_1[1] != 0)
            flag = 1;
        if (flag && *(int *)param_1[1] == 0)
            ((int *)param_1[1])[1] = 0;
    }
    return 1;
}
