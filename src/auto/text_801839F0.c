// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3;
typedef struct { float x, y, z, w; } Vec4;
void fn_801815C4(void *, void *, float);
void fn_80181554(void *, void *, float);
void fn_80072780(void *, void *);
typedef float f32x2 __attribute__((vector_size(8)));
static inline f32x2 vec2sub(f32x2 a, f32x2 b) { return a - b; }
static inline f32x2 vec2add(f32x2 a, f32x2 b) { return a + b; }

void fn_801839F0(char *self, float scale)
{
    Vec3 a, b, e;
    Vec4 d;
    float f = scale;

    a.x = *(float *)(self + 0x14);
    a.y = *(float *)(self + 0x18);
    a.z = *(float *)(self + 0x1c);
    *(Vec3 *)&d = *(Vec3 *)(self + 0x2c);
    fn_801815C4(&a, &d, *(float *)(self + 0x3c));
    b.x = *(float *)(self + 0x20);
    b.y = *(float *)(self + 0x24);
    b.z = *(float *)(self + 0x28);
    *(Vec3 *)&d = *(Vec3 *)(self + 0x2c);
    fn_801815C4(&b, &d, *(float *)(self + 0x3c));
    e.x = a.x - b.x;
    e.y = a.y - b.y;
    e.z = a.z - b.z;
    fn_80072780(&e, &e);
    a.x = b.x + e.x * f;
    a.y = b.y + e.y * f;
    a.z = b.z + e.z * f;
    if (*(unsigned char *)(self + 0x44)) {
        Vec4 tmp;
        tmp.x = a.x;
        tmp.y = a.y;
        tmp.z = a.z;
        *(Vec3 *)&d = *(Vec3 *)(self + 0x2c);
        fn_80181554(&tmp, &d, *(float *)(self + 0x3c));
        *(float *)(self + 0x14) = tmp.x;
        *(float *)(self + 0x18) = tmp.y;
        *(float *)(self + 0x1c) = tmp.z;
    } else {
        *(float *)(self + 0x14) = a.x;
        *(float *)(self + 0x18) = a.y;
        *(float *)(self + 0x1c) = a.z;
    }
}
