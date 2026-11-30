// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

void fn_8014A688(void);
void fn_801329EC(void *p, int a, int b);
int fn_80132A94(void *p);
void fn_80148B90(void *self);
void fn_80148E04(void *self);
void fn_80148BBC(char *self, int a, int b)
{
    if (b == 0) {
        fn_8014A688();
    }
    fn_801329EC(*(void **)(self + 0x34), a, b);
    if (fn_80132A94(*(void **)(self + 0x34)) == 2) {
        fn_80148B90(self);
        if ((*(unsigned int *)(self + 0x24) & 1) == 1) {
            fn_80148E04(self);
        }
    }
}
