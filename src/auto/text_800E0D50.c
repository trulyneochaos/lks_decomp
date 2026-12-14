// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_80559D80;
void fn_800E0D50(char *p, float *v, float a, float b) {
    float z;
    float y;
    float x;

    x = v[0];
    y = v[1];
    z = v[2];

    *(float *)(p + 0x34) = a;
    *(float *)(p + 0x24) = x;
    *(float *)(p + 0x28) = y;
    *(float *)(p + 0x2c) = z;
    *(float *)(p + 0x30) = b;
}

void fn_800E0D74(char *p, float f) {
    if (lbl_80559D80 < f) {
        p[0x54] = 0;
        *(float *)(p + 0x40) = f * f;
    }
}

void fn_800E0D94(char *p, float f) {
    *(float *)(p + 0x48) = f;
    *(float *)(p + 0x4c) = f;
    *(float *)(p + 0x50) = f;
}

void fn_800E0DA4(char *p, char v) { p[0x56] = v; }

void fn_800E0DAC(void* p) {
    *(unsigned char*)((char*)p + 0x22) = 1;
}

void fn_800E0DB8(char *p, char v) { p[0x55] = v; }

