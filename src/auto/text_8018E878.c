// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8046E058[];
char *strcpy(char *dst, const char *src);
int fn_8018E878(char *a, char *b, int c)
{
    char *d = b;

    switch (c) {
    case 0:
        strcpy(d, lbl_8046E058);
        return 1;
    case 1:
        strcpy(d, lbl_8046E058 + 0x18);
        return 1;
    }
    return 0;
}
