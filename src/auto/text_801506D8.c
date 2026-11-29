// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8014F390(void *);
int fn_8015071C(void *);
void fn_8014F3F8(void *);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_801506D8(void *self)
{
    int result;

    fn_8014F390(self);
    result = fn_8015071C(self);
    fn_8014F3F8(self);
    return result;
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
