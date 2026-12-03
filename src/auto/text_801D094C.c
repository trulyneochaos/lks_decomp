// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_800AEE70(void);
extern int fn_80181410(void *, float *);
int fn_801D094C(int *args, int count)
{
    const float *src = (const float *)(fn_800AEE70() + 0x7870);
    float vec[3];
    float y;
    vec[0] = src[0];
    y = src[1];
    vec[1] = y;
    vec[2] = src[2];
    if (count == 1) {
        int valid = 0;
        if (args[0] == 3 && args[1] != 0)
            valid = 1;
        if (valid) {
            int *arg = (int *)args[1];
            if (arg[0] == 1)
                ((float *)arg)[1] = y;
        }
    } else {
        fn_80181410(args, vec);
    }
    return 1;
}
