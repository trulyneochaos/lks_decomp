// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80097C9C(char* p, int v) {
    unsigned int n = 2;
    if ((unsigned int)(v + 2) <= 0x32) {
        n = v;
    }
    *(float*)(p + 0x1c8) = (float)n;
}
