// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char* strcpy(char* dst, const char* src);
void fn_802C34A4(char* p, const char* src) {
    strcpy(p + 0x20, src);
}

void fn_802C34AC(char* p, float f) {
    *(float*)(p + 0x34) = f;
}

