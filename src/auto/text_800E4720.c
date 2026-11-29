// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_80095E60(void);
extern unsigned int fn_80090660(void*, int);
extern int fn_801B4544(void);
extern void fn_801B464C(int, int);
void fn_800E4720(char* p)
{
    int a = fn_80095E60();
    if (fn_80090660(p + 0x1614, 1) < 1) {
        fn_801B464C(fn_801B4544(), a);
    }
}
