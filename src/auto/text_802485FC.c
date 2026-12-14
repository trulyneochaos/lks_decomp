// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_802AF3BC(void);
extern void fn_802B1D80(int, float *);
int fn_802485FC(int *args, int count)
{
    float pos[3];
    float value;
    int flag;

    if (count != 2)
        return 0;
    if (fn_802AF3BC()) {
        fn_802B1D80(fn_802AF3BC(), pos);
        value = pos[0];
        flag = 0;
        if (args[0] == 3 && args[1] != 0)
            flag = 1;
        if (flag && *(int *)args[1] == 1)
            ((float *)args[1])[1] = value;
        value = pos[1];
        flag = 0;
        if (args[2] == 3 && args[3] != 0)
            flag = 1;
        if (flag && *(int *)args[3] == 1)
            ((float *)args[3])[1] = value;
    } else {
        flag = 0;
        if (args[0] == 3 && args[1] != 0)
            flag = 1;
        if (flag && *(int *)args[1] == 1)
            ((float *)args[1])[1] = 0.0f;
        flag = 0;
        if (args[2] == 3 && args[3] != 0)
            flag = 1;
        if (flag && *(int *)args[3] == 1)
            ((float *)args[3])[1] = 0.0f;
    }
    return 1;
}
