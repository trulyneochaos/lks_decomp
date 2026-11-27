// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

float fn_800911EC(const char* p, float x) {
    float v = *(const float*)(p + 0xa4) * x;
    return 0.65f * v + *(const float*)(p + 0xa0);
}

float fn_80091204(const char* p, float x) {
    float v = *(const float*)(p + 0xa4) * x;
    return 0.65f * v + *(const float*)(p + 0xa0);
}

