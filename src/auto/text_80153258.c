// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80467A00[];
extern char lbl_804DE360[];
int sprintf(char*, const char*, ...);
char* fn_80153258(void)
{
    sprintf(lbl_804DE360, lbl_80467A00 + 0x22);
    return lbl_804DE360;
}
