// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } V3;

extern const float lbl_80499224;

static float clamp(f, lo, hi)
float f, lo, hi;
{
    if (f < lo)
        return lo;
    if (f > hi)
        return hi;
    return f;
}
