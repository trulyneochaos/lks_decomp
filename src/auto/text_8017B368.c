// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8016FEB0(void *);
extern void *fn_800AEE70(void);
extern int fn_800B48F0(void *);
extern int fn_8008EF64(void);
extern int fn_800B49B4(void *);
extern void fn_801703C8(void *, int);
int fn_8017B368(char *self, int event)
{
    int result;
    int choice;

    if (event != 1 && event != 2) {
        return 0;
    }
    result = 0;
    choice = 0;
    if (event == 2) {
        choice = fn_8016FEB0(self + 8);
    }
    if (choice == 0) {
        result = fn_800B48F0(fn_800AEE70());
    }
    if (choice == 1) {
        result = fn_8008EF64();
    }
    if (choice == 2) {
        result = fn_800B49B4(fn_800AEE70());
    }
    fn_801703C8(self, result);
    return 1;
}
