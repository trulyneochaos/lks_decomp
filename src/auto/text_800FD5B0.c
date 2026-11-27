// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_800FD5B0(void *p)
{
    int i;
    for (i = 0; (unsigned int)i < *(unsigned int *)((char *)p + 8); i++) {
        fn_800FD780(p, fn_800FD3C8(p, i));
    }
}
#pragma pop
