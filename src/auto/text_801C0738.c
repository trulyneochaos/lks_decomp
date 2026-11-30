#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_801C079C(void *self, void *p);
void *fn_801C0738(char *self, unsigned int n)
{
    char *p = self + 0x60;
    if (n < *(unsigned int *)(self + 0x2a0)) {
        unsigned int i;
        for (i = 0; i < n; i++) {
            p = fn_801C079C(self, p);
        }
    }
    return p;
}
