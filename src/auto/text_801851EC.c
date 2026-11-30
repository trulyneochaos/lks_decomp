// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
int fn_801851C4(void);
void fn_801849F8(int);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_801851EC(char *arg0, int arg1) {
    int n = fn_801851C4();
    int obj = *(int *)(arg0 + arg1 * 4 + 4);
    int i = 0;
    while (i < n) {
        fn_801849F8(obj);
        i++;
        obj += 0x3c;
    }
}
