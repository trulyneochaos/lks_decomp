// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern int fn_80090AD4(const char *, const char *);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
char *fn_801575D0(char *self, const char *key)
{
    unsigned int offset;
    unsigned int i;

    if (*(char **)(self + 0xd0) != 0) {
        i = 0;
        offset = 0;
        while (i < **(unsigned int **)(self + 0xd0)) {
            if (fn_80090AD4(*(char **)(self + 0xd0) + offset + 0x10, key) == 0) {
                return *(char **)(self + 0xd0) + offset + 0x10;
            }
            i++;
            offset += 0x30;
        }
    }
    return 0;
}
