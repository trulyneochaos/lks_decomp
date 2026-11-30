#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_80135248(void *, void *, int, int, int);
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801351E0(char *self, int a, int b, int c) {
    if (fn_80135248(self, self, a, b, c) == 0) {
        fn_80135248(self, *(void **)(self + 8), a, b, c);
    }
}
