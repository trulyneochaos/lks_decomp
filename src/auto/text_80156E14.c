// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_80467C28[];
extern void OSReport(const char *, ...);

void *fn_80156E14(void *base, int index)
{
    if (index < 0 || index >= 0x180) {
        OSReport(lbl_80467C28 + 0x9a);
        return 0;
    }
    return (char *)base + index * 0x24;
}
