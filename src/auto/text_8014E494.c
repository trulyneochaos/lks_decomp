#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short lbl_8055AA38;
void fn_8014D324(void *, unsigned int, int);
void fn_8014E494(char *p)
{
    unsigned int i;
    int zero = 0;

    *(int *)(*(int *)(p + 0xe8) + 0x19c) = zero;
    *(short *)(*(int *)(p + 0xe8) + 0x1a0) = lbl_8055AA38;
    for (i = 0x74; i <= 0x8c; i++)
        fn_8014D324(p, i, zero);
}
