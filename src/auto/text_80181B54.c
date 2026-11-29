// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804DE5F8[];
extern const char lbl_8046D840[];
extern int sprintf(char *, const char *, ...);
char *fn_80181B54(void)
{
    sprintf(lbl_804DE5F8, lbl_8046D840 + 0x1cb, 5);
    return lbl_804DE5F8;
}
