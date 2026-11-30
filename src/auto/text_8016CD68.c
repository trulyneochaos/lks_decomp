// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern void fn_8016C31C(void *, unsigned int);
void fn_8016CD68(char *self, unsigned int value)
{
    if (*(unsigned int *)(self + 4) < value) {
        fn_8016C31C(self + 0x788, value - *(unsigned int *)(self + 4));
    }
    *(unsigned int *)(self + 4) = value;
    if (value < 1)
        *(unsigned int *)(self + 4) = 0;
    if (*(unsigned int *)(self + 4) > 9999999)
        *(unsigned int *)(self + 4) = 9999999;
}
