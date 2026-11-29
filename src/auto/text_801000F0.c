// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void *fn_800FD3C8(const void *table, unsigned int index);
int fn_80100960(void *object);
void fn_80105D24(void *object);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_801000F0(void *table)
{
    char *object = fn_800FD3C8(table, 0);
    unsigned int i = 0;
    do {
        if (fn_80100960(object)) {
            fn_80105D24(object);
        }
        ++i;
        object += 0xa54;
    } while (i < 0xd0);
}
