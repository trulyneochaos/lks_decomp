// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long strlen(const char *);
char *fn_801C079C(int unused, char *s)
{
    unsigned long n = strlen(s);
    return &s[n + 1];
}
