// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802F2F68(void *);
extern void fn_801C313C(void *, void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_801C51C4(void *object, void *arg)
{
    fn_802F2F68((char *)object + 0xe88);
    fn_801C313C(object, arg);
}
