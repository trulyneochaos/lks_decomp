// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern const char lbl_80477404[];
extern const char lbl_804A7868[];
void OSReport(const char *format, ...);
void fn_8008D7CC(unsigned int index, int flag, char *object);

void fn_80238BDC(void) {}

void fn_80238BE0(char *object, unsigned int index, int flag) {
    if (index >= 0x80) {
        OSReport(lbl_80477404 + 0x6a, lbl_80477404 + 0x56, 0x8c, lbl_804A7868, index, 0x80);
        return;
    }
    fn_8008D7CC(index, flag, object + 0x26);
}

