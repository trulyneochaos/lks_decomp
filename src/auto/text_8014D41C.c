// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8014D380(void*, unsigned int);
int fn_8014D41C(void* p)
{
    unsigned int i = 0x74;
    do {
        if (fn_8014D380(p, i) != 0) return 1;
        i++;
    } while (i <= 0x8c);
    return 0;
}
