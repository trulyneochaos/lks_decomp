// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_8016C31C(void *state);
extern void fn_8016C4A8(void *destination, const void *source, int amount, int maximum);
void fn_8016CDE0(char *self, int amount)
{
    if (amount > 0) {
        fn_8016C31C(self + 0x788);
    }
    fn_8016C4A8(self + 4, self + 4, amount, 9999999);
}
