// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80465B40[];
extern char lbl_8049C4DC[];
extern void OSReport(const char *, ...);
unsigned char fn_80106F34(const unsigned char *data, unsigned int index)
{
    if (index >= 2) {
        OSReport(lbl_80465B40 + 0x79, lbl_8049C4DC);
        return 0;
    }
    return (data + index)[0x44];
}
