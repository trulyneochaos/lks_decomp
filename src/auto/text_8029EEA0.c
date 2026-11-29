// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80271AFC(void *);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_8029EEA0(void *object)
{
    char *data = object;
    *(int *)(data + 0x10) = 0;
    fn_80271AFC(data + 0x18);
    *(int *)(data + 0x78) = 0;
}
