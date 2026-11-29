// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80154360(void* p, float* out) {
    float* s = (float*)((char*)*(void**)((char*)p + 0x8c) + 0x18);
    out[0] = s[0];
    out[1] = s[1];
    out[2] = s[2];
}
