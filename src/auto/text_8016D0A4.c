// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern int fn_8016C2D4(void *);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_8016D0A4(char *p)
{
    int count = 0;
    unsigned int i;

    for (i = 0; i < 0x40; i++) {
        if (fn_8016C2D4(p + i * 2 + 0x408) != 0)
            count++;
    }
    return count;
}
