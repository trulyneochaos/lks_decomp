// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern unsigned char fn_802D7728(void);
extern int sprintf(char *, const char *, ...);
extern char lbl_804DF0D8[];
extern char lbl_8047291C[];

char *fn_801C7F10(void)
{
    sprintf(lbl_804DF0D8, lbl_8047291C, fn_802D7728());
    return lbl_804DF0D8;
}
