// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80484138[];
extern char* strcpy(char*, const char*);
void fn_802C6D0C(char* p, short a, int b) {
    *(short*)(p + 0x3c) = a;
    *(int*)(p + 0x40) = b;
    *(int*)(p + 0x44) = 1;
    strcpy(p + 0x20, lbl_80484138 + 0x1de);
}
