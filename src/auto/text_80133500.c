// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_8055A808;
void fn_80133500(char* p) {
    *(int*)(p + 0xf4) = 0;
    *(unsigned short*)(p + 0x54) = 0xffff;
    *(unsigned short*)(p + 0x56) = 0;
    *(int*)(p + 0x9c) = 0;
    *(int*)(p + 0xa0) = 0;
    *(int*)(p + 0x98) = 0;
    *(unsigned short*)(p + 0xa4) = 0xffff;
    *(unsigned short*)(p + 0xa6) = 0;
    *(int*)(p + 0xec) = 0;
    *(int*)(p + 0xf0) = 0;
    *(int*)(p + 0xe8) = 0;
}

void fn_8013353C(char* p, int i, float f) {
    if (i < 0)
        return;
    if (i < lbl_8055A808) {
        *(float*)(p + i * 8 + 0x18) = f;
        *(int*)(p + i * 8 + 0x14) = 3;
    }
}

int fn_8013356C(int x) {
    if (x == 0)
        return 2;
    if (x == 2)
        return 3;
    if (x == -1)
        return -1;
    if (x >= 0 && x < 0xc4)
        return 0;
    if (x >= 0xc4)
        return 1;
    return -1;
}

void fn_801335C8(void) {}
