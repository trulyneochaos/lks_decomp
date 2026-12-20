// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

static inline void GXPosition3f32_(float x, float y, float z) {
    *(volatile float*)0xCC008000 = x;
    *(volatile float*)0xCC008000 = y;
    *(volatile float*)0xCC008000 = z;
}

extern "C" {

void fn_80356AE0(float* v) {
    float z;
    float x = v[0];
    float y = v[1];
    *(volatile float*)0xCC008000 = x;
    z = v[2];
    *(volatile float*)0xCC008000 = y;
    *(volatile float*)0xCC008000 = z;
}

int fn_80356B00(unsigned int flags) {
    return flags & 1;
}

void fn_80356B08(float s, float t) {
    *(volatile float*)0xCC008000 = s;
    *(volatile float*)0xCC008000 = t;
}

}
