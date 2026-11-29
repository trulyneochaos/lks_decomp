// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *fn_80165AF4(void *, unsigned int);
extern void fn_80389CC4(void *, void *, unsigned int);
int fn_801656B8(void *context, unsigned int index, void *buffer, unsigned int size)
{
    void *entry = fn_80165AF4(context, index);
    if (entry == 0) {
        return 0;
    }
    fn_80389CC4(entry, buffer, size);
    return 1;
}
