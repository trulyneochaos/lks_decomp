// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800AEE70(void);
extern int fn_800B06E8(void);
int fn_801D0888(char *p)
{
    int r;
    int ok;

    fn_800AEE70();
    r = fn_800B06E8();
    ok = 0;
    if (*(int *)(p + 0x0) == 3 && *(int *)(p + 4) != 0)
        ok = 1;
    if (ok) {
        int *q = *(int **)(p + 4);
        if (q[0] == 0)
            q[1] = r;
    }
    return 1;
}
