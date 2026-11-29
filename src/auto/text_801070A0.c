// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801092D0(void *, void *, int);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_801070A0(char *self, void *object)
{
    fn_801092D0(object, self + 0x1c, 1);
    *(void **)(self + 0x90) = object;
    *(int *)(self + 0x80) = 1;
}
