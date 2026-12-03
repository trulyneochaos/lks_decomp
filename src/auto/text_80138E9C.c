// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80138F50(void *self, int a, int b);
unsigned int fn_8012EDDC(void);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80138E9C(void *self) {
    int c = fn_80138F50(self, 1, 0) + 1;
    if ((signed char)c > 10) {
        fn_80138F50(self, 0, 0);
        return 1;
    }
    if (fn_8012EDDC() % 10 == 1) {
        fn_80138F50(self, 0, 0);
        return 1;
    }
    if ((signed char)c > 100) {
        c = 0;
    }
    fn_80138F50(self, 0, (signed char)c);
    return 0;
}
