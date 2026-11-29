// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80163E9C(int);
extern int fn_80164230(int);
int fn_80165ABC(int *p)
{
    if (p == 0) {
        return 0;
    }
    return fn_80164230(fn_80163E9C(p[4]));
}
