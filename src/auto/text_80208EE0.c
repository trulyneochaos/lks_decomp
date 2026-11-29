// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char* lbl_805579A8;
char* fn_80208EA0(void*);
char* fn_80208EE0(char* p) {
    char* r = fn_80208EA0(p + 0x18);
    if (r != 0) return r + 8;
    return lbl_805579A8;
}
