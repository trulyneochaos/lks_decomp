// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802EF654(void *, void *, void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_802EF758(char *object, void *first, void *second, void *fourth)
{
    fn_802EF654(object + 0x88, fourth, *(void **)(object + 0xCC));
    fn_802EF654(object + 0x9C, first, *(void **)(object + 0xCC));
    *(void **)(object + 0xB0) = second;
}
