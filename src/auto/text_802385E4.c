#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern void* fn_8005FE94(int a);
extern void* fn_8022E33C(void* a);
extern int fn_801AD2D8(void* a, unsigned int b);
int fn_802385E4(void)
{
    int sum = 0;
    void* o = fn_8005FE94(0);
    unsigned int i = 0;
    do {
        sum += fn_801AD2D8(fn_8022E33C(o), i);
        i++;
    } while (i < 0x60);
    return sum;
}
