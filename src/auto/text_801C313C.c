// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_80557948;
extern float lbl_8055794C;
void fn_801C313C(void* p, unsigned int v) {
    *(unsigned int*)((char*)p + 0xb8) = v;
}

void fn_801C3144(void* p, float v) {
    *(float*)((char*)p + 0xb4) = v;
}

void fn_801C314C(void* p) {
    *(unsigned char*)((char*)p + 0xd0) = 1;
}

void fn_801C3158(float a, float b) {
    lbl_80557948 = a;
    lbl_8055794C = b;
}

extern float lbl_80555EF0;
extern float lbl_80555EF4;
void fn_801C3164(float a, float b) {
    lbl_80555EF0 = a;
    lbl_80555EF4 = b;
}

