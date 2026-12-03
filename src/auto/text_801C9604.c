// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_801CB904(int, int);
extern int strcmp(const char *, const char *);
extern int lbl_80555F58;
extern const char lbl_80472BDD[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_801C9604(void *self, unsigned char **cursor)
{
    const char *name = fn_801CB904(0, lbl_80555F58);
    unsigned char *dest = *cursor;
    *dest = 0x10;
    *cursor = dest + 1;
    if (strcmp(name, lbl_80472BDD) == 0) {
        dest = *cursor;
        *dest = 1;
        *cursor = dest + 1;
    } else if (strcmp(name, lbl_80472BDD + 7) == 0) {
        dest = *cursor;
        *dest = 2;
        *cursor = dest + 1;
    } else {
        dest = *cursor;
        *dest = 0;
        *cursor = dest + 1;
    }
}
