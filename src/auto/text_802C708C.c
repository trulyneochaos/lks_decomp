// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802C3E4C(char*);
void fn_80081F44(char*, int);
void fn_80081F1C(char*);
void fn_802C708C(char* p) {
    fn_802C3E4C(p + 0x48);
    fn_80081F44(p + 0xdc, 0);
    fn_80081F1C(p + 0xdc);
    *(int*)(p + 0x44) = 4;
}
