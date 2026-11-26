// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char* fn_8032DAD0(char* dst, const char* src);
char* fn_8032D8B4(char* dst, const char* src);
void fn_802FD868(char* p, const char* src) {
    fn_8032D8B4(p + 0x20, src);
}

void fn_802FD870(char* p, const char* src) {
    fn_8032DAD0(p + 0x20, src);
}
