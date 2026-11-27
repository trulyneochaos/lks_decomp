// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_803826A8(unsigned int* p, unsigned int v) {
    int r = 0;
    if (v == p[0] && ((unsigned short*)p)[2] == 0xFEFF) {
        r = 1;
    }
    return r;
}

void fn_803826D0(unsigned char* p) {
    p[0] = 0;
    p[1] = 0;
    *(int*)(p + 4) = 0;
}
