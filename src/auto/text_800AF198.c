// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802317C4(void *);
extern void fn_802317D0(void *, unsigned int);
extern void *fn_80231858(void *);
extern char *strcpy(char *, const char *);
extern unsigned short lbl_80461D90[];
int fn_800AF198(unsigned int idx, char *dst)
{
    int local[2];

    if (idx >= 0x12)
        return 0;
    fn_802317C4(local);
    fn_802317D0(local, lbl_80461D90[idx]);
    if (local[1] != 0) {
        strcpy(dst, (char *)fn_80231858(local));
        return 1;
    }
    return 0;
}
