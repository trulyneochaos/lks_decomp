// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int fn_8009B520(void *p, unsigned int i);
extern void fn_800FF27C(void *p, unsigned int v);
void fn_800FF210(char *p)
{
    unsigned int i;
    for (i = 0; i < *(unsigned int *)(p + 0x24); i++) {
        int q = fn_8009B520(p + 0x20, i);
        if (q != 0) {
            int *r = *(int **)(q + 4);
            if (r != 0) {
                fn_800FF27C(p, *(unsigned int *)((char *)r + 0x54));
            }
        }
    }
}
