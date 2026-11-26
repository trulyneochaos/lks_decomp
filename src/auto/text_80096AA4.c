// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_80558FCC;

typedef struct Vec3f_ {
    float x;
    float y;
    float z;
} Vec3f_;
void fn_80096AA4(char* p) {
    float f = lbl_80558FCC;
    *(float*)(p + 0x24) = f;
    *(float*)(p + 0x28) = f;
    *(float*)(p + 0x2c) = f;
}

void fn_80096AB8(char* p, float* v) {
    float c;
    float b;
    float a;
    a = v[0];
    b = v[1];
    c = v[2];
    *(volatile float*)(p + 0x8) = a;
    *(volatile float*)(p + 0xc) = b;
    *(volatile float*)(p + 0x10) = c;
}

void fn_80096AD4(char* p) {
    *(unsigned char*)(p + 0x3c) = 1;
}

int fn_80096AE0(char* p, int v) {
    return v == *(int*)(p + 0x20);
}

int fn_80096AF4(char* p) {
    return *(int*)(p + 0x20);
}

void fn_80096AFC(char* p, float v) {
    *(float*)(p + 0x40) = v;
}

