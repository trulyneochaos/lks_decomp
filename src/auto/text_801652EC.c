// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801652F4();
void fn_801652EC(void *self) {
    fn_801652F4((char *)self + 0x4C);
}

void fn_801652F4(void* p) {
    float* dst = (float*)p;
    float* src = *(float**)((char*)p + 0);
    dst[0] = src[0];
    dst[1] = src[1];
}

