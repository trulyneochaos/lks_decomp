#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80109510(void *);
extern void fn_800F6C34(char *, int, float);
extern void fn_8010A32C(char *, int, float);

void fn_80108B3C(void *table, int arg, float f)
{
    char *object = *(char **)table;
    unsigned int i = 0;

    do {
        if (fn_80109510(object)) {
            fn_800F6C34(object + 0x100, arg, f);
            fn_8010A32C(object, arg, f);
        }
        ++i;
        object += 0x320;
    } while (i < 9);
}
