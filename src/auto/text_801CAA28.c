// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_80472BDD[];
extern int lbl_80555F58;
extern char *fn_801CB904(int, int);
extern int strcmp(const char *, const char *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_801CAA28(int a, unsigned char **cursor)
{
    const char *name = fn_801CB904(0, lbl_80555F58);
    unsigned short v = 1;

    if (strcmp(name, lbl_80472BDD + 0xbd) == 0) {
        v = 0;
    } else if (strcmp(name, lbl_80472BDD + 0xc0) == 0) {
        v = 1;
    } else if (strcmp(name, lbl_80472BDD + 0xc4) == 0) {
        v = 2;
    }
    *(*cursor) = 0x1c;
    *cursor = *cursor + 1;
    *(*cursor) = 0xb;
    *cursor = *cursor + 1;
    *(unsigned short *)*cursor = v;
    *cursor = *cursor + 2;
}
