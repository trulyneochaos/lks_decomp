// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma use_lmw_stmw on
int fn_800FD3C8(void *p, unsigned int i);
void fn_80105D80();
void fn_800FD974(void *p)
{
    unsigned int i;
    for (i = 0; i < *(unsigned int *)((char *)p + 8); i++) {
        if (fn_800FD3C8(p, i) != 0) {
            fn_80105D80();
        }
    }
}
