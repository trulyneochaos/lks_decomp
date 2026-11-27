// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8055BCE0[];
extern char lbl_80472D38[];
int fn_801CB4D4(void* a, int b);
extern char lbl_8055BCE0[];
extern char lbl_80472D38[];
int fn_801CB4D4(void* a, int b);
int fn_801CB49C(int x) {
    return x < 0x20;
}

int fn_801CB4A8(int x) {
    return x == 0x1c;
}

int fn_801CB4B8(int x) {
    return fn_801CB4D4(lbl_8055BCE0, x);
}

int fn_801CB4C4(int x) {
    return fn_801CB4D4(lbl_80472D38, x);
}

