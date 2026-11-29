// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int fn_8029EF28(void);
extern char lbl_80486904[];
extern char *lbl_805568E8;
char *fn_802E4520(void)
{
    if (fn_8029EF28() == 0x51) {
        return lbl_80486904;
    }
    return lbl_805568E8;
}
