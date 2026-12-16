// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z, w; } Vec4 __attribute__((aligned(8)));

extern float FrSqrt__Q24nw4r4mathFf(float);

static inline float FSqrt(float x)
{
    if (x <= 0.0f) {
        return 0.0f;
    }
    return x * FrSqrt__Q24nw4r4mathFf(x);
}
