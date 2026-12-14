// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec2 { float x; float y; } Vec2;

typedef struct Vec3 { float x; float y; float z; } Vec3;

int fn_800ED1DC(Vec2 *a, Vec2 *b) {
    return ((a->x - b->x) * (a->x - b->x) + (a->y - b->y) * (a->y - b->y)) < 1.0f;
}
