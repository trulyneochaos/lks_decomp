// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8045EE88[];
void OSReport(const char*, ...);
void fn_8006DC94(char* self, unsigned int value) {
    if (value != 0) {
        *(unsigned int*)(self + 0x90) = value;
        if ((value & 0x1f) != 0) {
            OSReport(lbl_8045EE88 + 0x52);
        }
        *(unsigned int*)(self + 8) = 1;
    }
}
