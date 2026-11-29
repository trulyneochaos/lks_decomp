// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8004BDB4(void *);
extern void fn_80064668(void *, void *);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_8004E508(void *self, void *arg)
{
    fn_8004BDB4(*(void **)((char *)self + 0x3B8));
    fn_80064668((char *)self + 0x364, arg);
}
