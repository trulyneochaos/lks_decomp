// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
int fn_8010CF20(char* p) {
    return *(int*)(p + 0x24);
}

u8 fn_8010CF28(u8* p) { return p[0x20]; }

extern float lbl_80465E80[];
float fn_8010CF30(u8* p) {
    return lbl_80465E80[(signed char)p[0x14]];
}

