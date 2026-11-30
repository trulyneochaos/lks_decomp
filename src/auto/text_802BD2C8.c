// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80483B88[];
extern char lbl_80556730;
int strcmp(const char*, const char*);
int fn_802BD2C8(int a, int *p)
{
    char *s = (p[0] == 1) ? (char*)p[1] : 0;
    if (s != 0 && strcmp(s, lbl_80483B88) == 0) lbl_80556730 = 0;
    return 1;
}
