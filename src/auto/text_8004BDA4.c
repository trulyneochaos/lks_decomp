// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8004BDB4(float* dst, const float* src);
void fn_8004BDA4(unsigned char* obj, float* dst) {
    fn_8004BDB4(dst, *(const float**)(obj + 0x3b8));
}

void fn_8004BDB4(float* dst, const float* src) {
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}
