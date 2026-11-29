// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80182924(void *, short);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_80182948(void *entries)
{
    int i;
    for (i = 0; i < 128; ++i) {
        fn_80182924(entries, (short)i);
    }
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
