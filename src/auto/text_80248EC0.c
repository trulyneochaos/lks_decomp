// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char* format, ...);
extern const char lbl_80478398[];
void fn_8023E494(void);
void fn_80242C94(void);
int fn_80248EC0(int unused, int x) {
    if (x != 0) {
        OSReport(lbl_80478398);
        return 0;
    }
    fn_8023E494();
    fn_80242C94();
    return 1;
}
