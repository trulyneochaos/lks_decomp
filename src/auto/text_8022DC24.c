// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short lbl_8055AA38;
void fn_802C6BF8(short v);
extern char lbl_8047657F[];
extern char lbl_804A7538[];
void OSReport(const char *, ...);
void fn_8022DC24(void)
{
    fn_802C6BF8(lbl_8055AA38);
}

void fn_8022DC2C(void)
{
    OSReport(lbl_8047657F + 0xbe, lbl_804A7538);
}

