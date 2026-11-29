// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *strcpy(char *, const char *);
void fn_801C62B8(char *p, char *s)
{
    strcpy(p + 0x5c4, s);
    *(unsigned char *)(p + 0x644) = 1;
}
