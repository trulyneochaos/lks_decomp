// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_803433A8(unsigned char r, unsigned char g, unsigned char b, unsigned char a) {
    *(volatile unsigned char*)0xCC008000 = r;
    *(volatile unsigned char*)0xCC008000 = g;
    *(volatile unsigned char*)0xCC008000 = b;
    *(volatile unsigned char*)0xCC008000 = a;
}

void fn_803433C0(float s, float t) {
    *(volatile float*)0xCC008000 = s;
    *(volatile float*)0xCC008000 = t;
}
