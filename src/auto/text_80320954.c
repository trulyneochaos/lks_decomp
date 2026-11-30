// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int* fn_80315018(int* arg0, int arg1);
#pragma optimization_level 3
static inline int fn_80320954_valid(int index)
{
    if (index < 0)
        return 0;
    if (index >= 0x20)
        return 0;
    return 1;
}

int fn_80320954(int param_1, int param_2)
{
    if (param_2 >= 0 && param_2 < 0x20) {
        int value;
        return *fn_80315018(&value, param_1 + param_2 * 0x30 + 0x2278);
    } else {
        int zero;
        return *fn_80315018(&zero, 0);
    }
}
