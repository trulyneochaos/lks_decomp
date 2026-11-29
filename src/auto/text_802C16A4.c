// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80483E60[];
int OSReport(const char*, ...);
void fn_802C16A4(unsigned char* p, unsigned char v) {
    OSReport(lbl_80483E60 + 0x67, p[0x43], v);
    p[0x43] = v;
}
