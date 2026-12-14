// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef float f32;

typedef struct Vec3F {
    f32 x;
    f32 y;
    f32 z;
} Vec3F;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_803779AC(f32 *v) {
    f32 x = v[0];
    f32 y = v[1];
    f32 z = v[2];

    if (!(y >= -1.0f && y <= 1.0f))
        return 3;
    if (!(x >= -1.0f && x <= 1.0f))
        return 3;
    if (!(z >= -1.0f && z <= 1.0f))
        return 3;
    if (x * x + z * z > 1.0f)
        return 3;
    if (1.0f == x * x + z * z)
        return 1;
    if (y == -1.0f || y == 1.0f)
        return 1;
    return 2;
}

