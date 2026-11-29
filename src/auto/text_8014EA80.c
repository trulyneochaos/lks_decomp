// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8014CE74(void *);
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_8014EA80(void **list)
{
    int i;
    for (i = 0; i < 0x144; i++) {
        fn_8014CE74(list[i]);
    }
}
#pragma pop
