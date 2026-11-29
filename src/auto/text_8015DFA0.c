// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_803A02D0(void* p);
void fn_8015DFA0(char* p, int i) {
    fn_803A02D0(p + i * 0x18 + 0x10f0);
}

void fn_803A03AC(void* p);
void fn_8015DFB0(char* p, int i) {
    fn_803A03AC(p + i * 0x18 + 0x10f0);
}

void* fn_8015DFC0(char* p, int i) {
    return p + i * 0x18 + 0xe50;
}

void* fn_8015DFD0(char* p) {
    return p + 0x16f4;
}

void* fn_8015DFD8(char* p) {
    return p + 0x1af4;
}

char* fn_8015DFE0(char* p) { return p + 0x3f48; }

