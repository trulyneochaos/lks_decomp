// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_80559130;
extern const float lbl_805552E4;
void fn_80099DC0(char* self, float* src) {
    *(float*)(self + 0x58) = src[0];
    *(float*)(self + 0x5c) = src[1];
}

void fn_80099E08(char* self, unsigned int value) {
    *(unsigned int*)(self + 0x58) = value;
}
