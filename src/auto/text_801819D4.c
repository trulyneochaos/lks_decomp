// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8046D840[];
extern char lbl_804DE4F8[];
extern int sprintf(char *buf, const char *fmt, ...);
char *fn_801819D4(int flag)
{
    if (flag != 0)
        sprintf(lbl_804DE4F8, lbl_8046D840 + 0x90, 0);
    else
        sprintf(lbl_804DE4F8, lbl_8046D840 + 0xbc, 0);
    return lbl_804DE4F8;
}
