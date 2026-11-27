// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void* p);
extern unsigned long fn_80158654(void);
extern void fn_8015B7CC(void* p, int v);
#pragma optimize_for_size on
int fn_801B2B68(void* p, int mode)
{
    int v;

    if (mode < 1) {
        return 0;
    }
    v = fn_8016FEB0(p) != 0;
    fn_8015B7CC((void*)fn_80158654(), v);
    return 1;
}
#pragma optimize_for_size reset
