// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80486750[];
void OSReport(const char *, ...);
void fn_800AEE70(void);
void fn_800B8EB4(void);
int fn_802E02FC(int unused, int x) {
    if (x != 1) {
        OSReport(lbl_80486750 + 0xd);
        return 0;
    }
    fn_800AEE70();
    fn_800B8EB4();
    return 1;
}
