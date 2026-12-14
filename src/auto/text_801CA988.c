// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_80472BDD[];
extern int lbl_80555F58;
extern char *fn_801CB904(int, int);
extern int strcasecmp(const char *, const char *);
extern int atoi(const char *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_801CA988(int a, unsigned char **cursor)
{
    const char *name = fn_801CB904(0, lbl_80555F58);
    unsigned short v = 0;

    if (strcasecmp(name, lbl_80472BDD + 0xb9) == 0) {
        v = 0;
    } else {
        v = (unsigned char)atoi(name);
    }
    *(*cursor) = 0x1c;
    *cursor = *cursor + 1;
    *(*cursor) = 0xa;
    *cursor = *cursor + 1;
    *(unsigned short *)*cursor = v;
    *cursor = *cursor + 2;
}
