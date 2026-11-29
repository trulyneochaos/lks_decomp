// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802EF654(void *, void *, void *);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_802EF7AC(void *object, void *first, void *second)
{
    char *data = object;

    fn_802EF654(data + 0x34, first, *(void **)(data + 0xCC));
    fn_802EF654(data + 0x48, second, *(void **)(data + 0xCC));
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
