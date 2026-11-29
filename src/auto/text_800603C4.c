// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int strlen(const char *);
extern char *strcpy(char *, const char *);
void fn_800603C4(void *object, const char *name)
{
    if (name != 0 && strlen(name) - 1 < 0x20) {
        strcpy((char *)object + 0x30, name);
    }
}
