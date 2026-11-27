// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80109510(void *p);
extern int fn_80109528(void *p);
extern void fn_8010A254(void *p);
typedef unsigned int u32;
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_801082F4(void *arg)
{
    char *p = *(char **)arg;
    u32 i;
    for (i = 0; i < 9; i++, p += 0x320) {
        if (fn_80109510(p) != 0 && fn_80109528(p) != 0) {
            fn_8010A254(p);
        }
    }
}
