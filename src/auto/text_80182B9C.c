// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80182B9C(char* p) {
    *(short*)p = 0;
    *(int*)(p + 4) = 0;
}

void fn_80182BAC(char* p, short v) {
    *(short*)p = v;
}

void fn_80182BB4(int* p, int v) {
    p[1] = v;
}
