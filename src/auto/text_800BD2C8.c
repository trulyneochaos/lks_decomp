// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_8004BDB4(void *, void *);

void fn_800BD2C8(char *self, void *a, void *b, void *c)
{
    fn_8004BDB4(self + 0x20, a);
    fn_8004BDB4(self + 0x2c, b);
    fn_8004BDB4(self + 0x38, c);
}
