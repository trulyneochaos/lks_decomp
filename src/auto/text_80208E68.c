// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char* fn_80208EA0();
extern char* lbl_805579A4;
char* fn_80208E68(char* p) {
    char* r = fn_80208EA0(p + 0x24);
    if (r != 0) return r + 8;
    return lbl_805579A4;
}
