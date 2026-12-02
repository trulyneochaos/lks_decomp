// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8017FA20(void);
extern unsigned char fn_801802D8(int);
int fn_801D77E0(int *p, int mode)
{
    int val;
    int ok;
    if (mode != 1) {
        return 0;
    }
    val = fn_801802D8(fn_8017FA20());
    ok = 0;
    if (p[0] == 3 && p[1] != 0) {
        ok = 1;
    }
    if (ok) {
        if (((int *)p[1])[0] == 0) {
            ((int *)p[1])[1] = (unsigned char)val;
        }
    }
    return 1;
}
