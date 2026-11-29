// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *strcpy(char *, const char *);
void fn_800812CC(char *p, const char *name, char value)
{
    if (name != 0) {
        strcpy(p + 0xc, name);
        p[0x8c] = value;
    }
}
