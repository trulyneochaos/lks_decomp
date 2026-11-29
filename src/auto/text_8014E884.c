// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_800733DC(unsigned long, void *);
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_8014E884(void **list, void *heap)
{
    int i;
    for (i = 0; i < 0x144; i++) {
        void *entry = fn_800733DC(0xF8, heap);
        *(void **)((char *)entry + 0xE8) = 0;
        list[i] = entry;
    }
}
#pragma pop
