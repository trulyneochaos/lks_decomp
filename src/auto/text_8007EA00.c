// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8007E868(void *);
extern void fn_8004BDB4(void *, void *);
void fn_8007EA00(char *self, void *arg)
{
    if (fn_8007E868(self + 0x24)) {
        fn_8004BDB4(self + 0x24, arg);
        self[0x61] = 1;
    }
}
