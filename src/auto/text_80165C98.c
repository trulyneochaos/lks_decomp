// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
int fn_80165AF4(void *b, void *c);
void fn_80165CE0(void *a, void *b, int r);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80165C98(void *a, void *b, void *c)
{
    fn_80165CE0(a, b, fn_80165AF4(b, c));
}
