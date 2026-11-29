// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_802D7728(void);
extern int sprintf(char *, const char *, ...);
extern char lbl_804DE638[];
extern const char lbl_8046D840[];
char *fn_80181C18(void)
{
    sprintf(lbl_804DE638, lbl_8046D840 + 0x224, (unsigned char)fn_802D7728(), 0);
    return lbl_804DE638;
}
