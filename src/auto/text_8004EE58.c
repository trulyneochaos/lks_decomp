// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void* fn_8004EF2C(int);
extern void* fn_80207C74(void);
extern int fn_80208878(void*, void*, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8004EE58(int id, int arg)
{
    void* data = fn_8004EF2C(id);
    int result;
    int success = fn_80208878(fn_80207C74(), data, arg);

    result = -1;

    if (success != 0) {
        result = (int)data;
    }
    return result;
}
