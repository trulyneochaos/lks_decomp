#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_80109510(void *);
extern void fn_8010A688(void *, void *);
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80107740(void *table, void *arg) {
    char *object = *(char **)table;
    unsigned int i = 0;
    do {
        if (fn_80109510(object) && *(unsigned char *)(object + 0x21) == 0) {
            fn_8010A688(object, arg);
        }
        ++i;
        object += 0x320;
    } while (i < 9);
}
