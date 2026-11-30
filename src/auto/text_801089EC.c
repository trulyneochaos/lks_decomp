// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_80109510(void *);
extern void fn_800F6660(void *, void *);
void fn_801089EC(void *table, void *arg)
{
    char *object = *(char **)table;
    unsigned int i = 0;
    do {
        if (fn_80109510(object) && *(unsigned char *)(object + 0x21) == 0) {
            fn_800F6660(object + 0x100, arg);
        }
        ++i;
        object += 0x320;
    } while (i < 9);
}
