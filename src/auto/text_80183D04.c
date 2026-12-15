// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;
typedef struct { float x, y, z, w; } Vec4;
typedef struct { float x, y, z; } Vec3;
typedef float f32x2 __attribute__((vector_size(8)));
void fn_801815C4(void *, void *, float);
void fn_80072780(void *, void *);
float Atan2FIdx__Q24nw4r4mathFff(float, float);
float PSVECMag(const Vec *);
extern const float lbl_8055B100;
extern const float lbl_8055B10C;

#pragma paired on
void fn_80183D04(char *self, Vec *out)
{
    Vec4 d;
    Vec a;
    Vec b;
    Vec e;
    float angle;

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
    angle = Atan2FIdx__Q24nw4r4mathFff(e.z, e.x);
    out->y = lbl_8055B10C * angle;
    d.x = d.y = d.z = lbl_8055B100;
    angle = PSVECMag(&e);
    angle = Atan2FIdx__Q24nw4r4mathFff(d.x, angle);
    out->x = lbl_8055B10C * angle;
    out->z = lbl_8055B100;
}
