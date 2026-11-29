// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int sprintf(char *, const char *, ...);
extern int fn_802D7728(void);
extern char lbl_804E0C40[];
extern const char lbl_804855F0[];
char* fn_802CC110(void)
{
    sprintf(lbl_804E0C40, lbl_804855F0, lbl_804855F0 + 0xd, lbl_804855F0 + 0x1a,
            6, (unsigned char)fn_802D7728(), lbl_804855F0 + 0x21);
    return lbl_804E0C40;
}
