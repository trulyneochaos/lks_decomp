// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80465B40[];
extern char lbl_8049C4D0[];
extern void OSReport(const char *, ...);

unsigned char fn_80106EB0(char *p)
{
    int *q = *(int **)(p + 4);
    if (q != 0) {
        return *(unsigned char *)((char *)q + 2) & 1;
    }
    return 0;
}

void fn_80106ED0(char *p)
{
    int *q = *(int **)(p + 4);
    if (q != 0) {
        *(unsigned char *)((char *)q + 2) = 0;
    }
}
