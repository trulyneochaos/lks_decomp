// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_801BA0A0(void *, unsigned int);
#pragma global_optimizer off
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_801BB2F4(void *self)
{
    char *obj = self;
    int slot = *(int *)(obj + 0x204);
    void *entry;
    unsigned int i;

    if (slot >= 0 && slot < 2) {
        entry = *(void **)(obj + slot * 8 + 0x1f8);
        if (entry != 0) {
            for (i = 0; i < *(unsigned int *)(obj + 0x18); i++) {
                if (entry == fn_801BA0A0(self, i))
                    return i;
            }
        }
    }
    return -1;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
#pragma global_optimizer reset
