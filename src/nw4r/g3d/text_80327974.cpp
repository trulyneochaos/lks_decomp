// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct V8 { float x, y, z, w, a, b, c, d; };
struct V2 { float s, t; };
extern "C" void fn_80327974(float *p, float *q) {
    float b = q[1];
    float a = q[0];
    p[0] *= a;
    p[1] *= a;
    p[2] *= a;
    p[3] *= a;
    p[4] *= b;
    p[5] *= b;
    p[6] *= b;
    p[7] = p[7] * b + 1.0f - b;
}
