// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80356AE0(float* v) {
    *(volatile float*)0xCC008000 = v[0];
    *(volatile float*)0xCC008000 = v[1];
    *(volatile float*)0xCC008000 = v[2];
}

int fn_80356B00(unsigned int flags) {
    return flags & 1;
}

void fn_80356B08(float s, float t) {
    *(volatile float*)0xCC008000 = s;
    *(volatile float*)0xCC008000 = t;
}
