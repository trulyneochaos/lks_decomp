#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80109510(void *);
void fn_8009A6D0(void *, int, void *);
void fn_801088FC(void *table, void *arg)
{
    char *object = *(char **)table;
    unsigned int i = 0;
    do {
        if (fn_80109510(object)) {
            fn_8009A6D0(object + 0x198, 1, arg);
        }
        ++i;
        object += 0x320;
    } while (i < 9);
}
