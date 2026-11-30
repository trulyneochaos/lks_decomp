// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80231CA4(int* p) {
    return p[1];
}

float fn_80231CAC(int* p) {
    float a = 0.01745329252f;
    float b = *(float*)((char*)p[1] + 0xc);
    return a * b;
}

unsigned short fn_80231CC0(char *p) { return *(unsigned short *)(*(char **)(p + 4) + 0x1e); }

int fn_80231CCC(int* p) {
    return *(unsigned short*)((char*)p[1] + 0x22);
}

int fn_80231CD8(int* p) {
    return *(unsigned short*)((char*)p[1] + 0x20);
}

unsigned short fn_80231CE4(char *p) { return (*(unsigned short *)(*(char **)(p + 4) + 0x26) >> 1) & 1; }

float fn_80231CF4(int* p) {
    return *(float*)((char*)p[1] + 0x10);
}

float fn_80231D00(char *p) { return *(float *)(*(char **)(p + 4) + 0x14); }

unsigned short fn_80231D0C(char *p) { return *(unsigned short *)(*(char **)(p + 4) + 0x18); }

