// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800F7D50(void* p);
void fn_800F7D10(void* p);
void fn_80190444(char* p) {
    if (*(unsigned int*)(p + 0x8) == 4) {
        *(unsigned int*)(p + 0x8) = 5;
        fn_800F7D10(p + 0x10);
    }
}

void fn_8019052C(char* p) {
    fn_800F7D50(p + 0x10);
}
