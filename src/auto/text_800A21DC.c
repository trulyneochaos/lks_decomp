// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *strcpy(char *, const char *);
void fn_800A21DC(char *p, const char *src, int a, char b)
{
    strcpy(p + 0x1c, src);
    *(int *)(p + 0x90) = a;
    p[0x7c] = b;
    *(int *)(p + 0x94) = 1;
}
