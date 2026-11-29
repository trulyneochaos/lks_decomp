// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char* lbl_80557914;
int fn_80052AA4(char*);
void fn_801B7E78(char*, char*);
int fn_801B99B0(int a, char* b) {
    int i = fn_80052AA4(b);
    fn_801B7E78(lbl_80557914 + i * 0x30 + 0x18, b + 8);
    return 1;
}
