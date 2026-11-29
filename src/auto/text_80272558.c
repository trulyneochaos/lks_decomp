// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_8019DE38(int *, int);
extern void fn_8019DE74(void);
void fn_80272558(int *p, int value, int notify)
{
    if (notify != 0) {
        if (p[1] < value) {
            fn_8019DE38(p, value);
        }
        if (p[1] > value) {
            fn_8019DE74();
        }
    }
    p[1] = value;
}
