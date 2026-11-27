// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_803C17E8(unsigned char* src, float* a, float* b, float* c);
void fn_80315674(unsigned char* arg0, float* arg1) {
    if (arg1 == 0) {
        return;
    }
    fn_803C17E8(arg0 + 4, arg1, arg1 + 1, arg1 + 2);
}

extern void fn_803C1820(unsigned char* src, float* a, float* b, float* c);
void fn_80315690(unsigned char* arg0, float* arg1) {
    if (arg1 == 0) {
        return;
    }
    fn_803C1820(arg0 + 4, arg1, arg1 + 1, arg1 + 2);
}

