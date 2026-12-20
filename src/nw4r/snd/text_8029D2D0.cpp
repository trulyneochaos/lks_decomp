// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
void fn_8029E01C(char* p, unsigned char v);
void fn_8029D2D0(char* p, unsigned char v) {
    fn_8029E01C(p + 0x100, v);
}
} // extern "C"
