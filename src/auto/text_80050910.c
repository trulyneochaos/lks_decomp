// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

void fn_80050988(void*, int, void*, int);
void fn_80050910(void* a, void* b)
{
    fn_80050988(a, 0, b, 1);
    fn_80050988(a, 1, b, 1);
    fn_80050988(a, 2, b, 1);
    fn_80050988(a, 3, b, 1);
}
