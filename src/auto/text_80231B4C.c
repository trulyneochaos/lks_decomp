// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80231B4C(int* p) {
    return *(unsigned short*)((char*)p[2] + 0xe);
}

int fn_80231B58(int* p) {
    return *(unsigned short*)((char*)p[2] + 0xc);
}

int fn_80231B64(int* p) {
    return p[1];
}

float fn_80231B6C(int* p) {
    float a = 0.01745329252f;
    float b = *(float*)((char*)p[1] + 0xc);
    return a * b;
}

float fn_80231B80(int* p) {
    return *(float*)((char*)p[1] + 0x10);
}

int fn_80231B8C(int* p) {
    return *(unsigned short*)((char*)p[1] + 0x14);
}

unsigned short fn_80231B98(void* self)
{
    unsigned char* entry = *(unsigned char**)((unsigned char*)self + 4);

    return *(unsigned short*)(entry + 0x16);
}

int fn_80231BA4(unsigned int flags) {
    return flags & 1;
}

int fn_80231BAC(unsigned int flags) {
    return (flags >> 1) & 1;
}

void fn_80231BB4(unsigned short* flags) {
    *flags |= 2;
}

void fn_80231BC4(unsigned short* flags) {
    unsigned int value = *flags;
    *flags = value & ~2u;
}

int fn_80231BD4(unsigned int flags) {
    return (flags >> 2) & 1;
}

int fn_80231BDC(unsigned int flags) {
    return (flags >> 3) & 1;
}

int fn_80231BE4(unsigned int flags) {
    return (flags >> 4) & 1;
}

int fn_80231BEC(unsigned int flags) {
    return (flags >> 5) & 1;
}

float fn_80231BF4(int* p) {
    return *(float*)((char*)p[1] + 0x18);
}

float fn_80231C00(int* p) {
    return *(float*)((char*)p[1] + 0x1c);
}

int fn_80231C0C(int* p) {
    return *(unsigned short*)((char*)p[1] + 0x20);
}

int fn_80231C18(int* p) {
    return *(unsigned short*)((char*)p[1] + 0x22);
}

int fn_80231C24(int* p) {
    return *(unsigned short*)((char*)p[1] + 0x24);
}

int fn_80231C30(int* p) {
    return *(unsigned short*)((char*)p[1] + 0x26);
}

extern char* lbl_80557A30;
void fn_80231C3C(int *p, int i) { p[1] = *(int*)(lbl_80557A30 + 0x100) + i * 0x28; }

