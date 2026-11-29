// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_80477404[];
extern const char lbl_804A78B0[];
void OSReport(const char *format, ...);
void fn_8008D7CC(unsigned int index, int flag, char *object);
void fn_80238DD0(char *object, unsigned int index, int flag) {
    if (index >= 0x80) {
        OSReport(lbl_80477404 + 0x6a, lbl_80477404 + 0x56, 0xdd, lbl_804A78B0, index, 0x80);
        return;
    }
    fn_8008D7CC(index, flag, object + 0x46);
}
