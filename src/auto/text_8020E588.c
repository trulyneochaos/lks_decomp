// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern int fn_80090AD4(const char *, const char *);
extern void OSReport(const char *, ...);
extern char *strcpy(char *, const char *);
extern const char lbl_80474914[];
#pragma use_lmw_stmw on
unsigned int fn_8020E588(char (*entries)[32], int unused, unsigned int count, const char *name)
{
    char (*entry)[32];
    int found = 0;
    unsigned int i;
    entry = entries;
    for (i = 0; i < count; ++entry, ++i) {
        if (fn_80090AD4(*entry, name) == 0) {
            found = 1;
            break;
        }
    }
    if (!found) {
        strcpy(entries[count], name);
        return count + 1;
    }
    OSReport(lbl_80474914 + 0x4f, name);
    return count;
}
#pragma use_lmw_stmw reset
