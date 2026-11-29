// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec3_;
typedef struct { float x, z; } Vec2_;
void fn_800524A8(void *a, float *b);
void fn_80052474(void *a, float *v) {
    float t[2];
    float z = v[2];
    float x = v[0];
    t[0] = x;
    t[1] = z;
    fn_800524A8(a, t);
}

