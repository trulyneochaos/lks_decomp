// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
extern void *fn_80453610(void *, void *);
extern int fn_80371BD8(void *, int, int, int, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size reset
#pragma global_optimizer reset
#pragma frame_pointer off
int fn_8036D360(char *self, int a, int b, int c)
{
    int total = 0;
    void *entry = fn_80453610(self + 0x24, 0);
    while (entry != 0) {
        void *next = fn_80453610(self + 0x24, entry);
        total += fn_80371BD8(entry, a, b, c, 0);
        entry = next;
    }
    return total;
}
