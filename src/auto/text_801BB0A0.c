// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *lbl_804A5720[];
int fn_801BB0A0(char *dst, int idx)
{
    if (dst == 0)
        return 0;
    if (idx < 0 || idx >= 2)
        return 0;
    strcpy(dst, lbl_804A5720[idx]);
    return 1;
}
