// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
void fn_80152B70(char* p) {
    unsigned char* q = (unsigned char*)p;
    int i;
    for (i = 0; i < 8; i++) {
        q[i] = 0xff;
    }
    *(int*)(p + 8) = 0;
}
#pragma optimize_for_size off
void fn_80152B98(char* p, short v) {
    *(short*)p = v;
}
