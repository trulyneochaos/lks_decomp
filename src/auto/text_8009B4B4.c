// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int fn_8009B384(char *);

char *fn_8009B4B4(char *self)
{
    int off;
    unsigned int i;
    for (i = 0, off = 0; i < *(unsigned int *)(self + 4); i++, off += 0xc) {
        if (fn_8009B384(*(char **)(self + 8) + off) == 0)
            return *(char **)(self + 8) + off;
    }
    return 0;
}
