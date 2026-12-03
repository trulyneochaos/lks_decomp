// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8005FE94(int);
extern int fn_80181F60(int, int);
extern int fn_80081F30(int *);
extern void fn_8027B454(int *, float);
int fn_802BCC34(int param_1, int param_2, float f)
{
    int limit = 10;
    int ok;
    int r;
    int *p;
    int v;

    if (fn_80181F60(fn_8005FE94(0) + 0x32030, 0xc3) != 0) {
        limit = 0x14;
    }
    ok = 0;
    if (param_2 >= 0) {
        if (param_2 < limit) {
            ok = 1;
        }
    }
    if (!ok) {
        return 0;
    }
    p = (int *)(param_1 + param_2 * 0x44 + 0x38);
    r = fn_80081F30(p);
    if (r == 0) {
        return 0;
    }
    v = *p;
    if (v != 0) {
        fn_8027B454((int *)v, f);
    }
    return 1;
}
