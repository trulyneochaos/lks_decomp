// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec800;
static inline void vcopy(Vec800 *dst, Vec800 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}
static inline void vget(Vec800 *dst, char *a) {
    vcopy(dst, (Vec800 *)(a + 0x4c0));
}

void fn_800AC8D0(char *a, float *out) {
    out[0] = *(float *)(a + 0x4c0);
    out[1] = *(float *)(a + 0x4c4);
    out[2] = *(float *)(a + 0x4c8);
}
