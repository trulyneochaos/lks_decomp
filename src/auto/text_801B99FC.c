// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char* lbl_80557914;
int fn_80052AA4(char*);
void fn_801B7E78(char*, char*);
float fn_80052B98(char*);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_801B99FC(int a, char* b) {
    int i;
    float f;
    i = fn_80052AA4(b);
    fn_801B7E78(lbl_80557914 + i * 0x30 + 0x20, b + 8);
    f = fn_80052B98(b + 0x28);
    *(float*)(lbl_80557914 + i * 0x30 + 0x28) = f;
    *(char*)(lbl_80557914 + i * 0x30 + 0x2c) = 1;
    *(char*)(lbl_80557914 + i * 0x30 + 0x2d) = 1;
    return 1;
}
