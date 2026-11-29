// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8014D324(int, unsigned int, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8014D3D4(int a)
{
    unsigned int i;
    for (i = 0x40; i <= 0x73; i++) {
        fn_8014D324(a, i, 0);
    }
}
