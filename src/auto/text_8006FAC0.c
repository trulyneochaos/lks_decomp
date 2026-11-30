// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8006FAC0(float x, float y, unsigned int v) {
    *(volatile float*)0xCC008000 = x;
    *(volatile float*)0xCC008000 = y;
    *(volatile unsigned int*)0xCC008000 = v;
}

void fn_8006FAD4(unsigned short s, unsigned short t, unsigned int v, float x, float y) {
    *(volatile unsigned short*)0xCC008000 = s;
    *(volatile unsigned short*)0xCC008000 = t;
    *(volatile unsigned int*)0xCC008000 = v;
    *(volatile float*)0xCC008000 = x;
    *(volatile float*)0xCC008000 = y;
}

