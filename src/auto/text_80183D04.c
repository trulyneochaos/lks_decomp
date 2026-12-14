// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;
typedef struct { float x, y, z, w; } Vec4;
typedef struct { float x, y, z; } Vec3;
void fn_801815C4(void *, void *, float);
void fn_80072780(void *, void *);
float Atan2FIdx__Q24nw4r4mathFff(float, float);
float PSVECMag(const Vec *);
extern const float lbl_8055B100;
extern const float lbl_8055B10C;

void fn_80183D04(char *self, Vec *out)
{
    Vec4 a;
    Vec4 b;
    Vec4 d;
    float angle;

    *(Vec *)&a = *(Vec *)(self + 0x14);
    *(Vec *)&d = *(Vec *)(self + 0x2c);
    fn_801815C4(&a, &d, *(float *)(self + 0x3c));
    *(Vec *)&b = *(Vec *)(self + 0x20);
    *(Vec *)&d = *(Vec *)(self + 0x2c);
    fn_801815C4(&b, &d, *(float *)(self + 0x3c));
    *(Vec *)&d = *(Vec *)&a;
    *(Vec *)&d = *(Vec *)&b;
    d.x = 0.0f;
    fn_80072780(&d, &d);
    angle = Atan2FIdx__Q24nw4r4mathFff(d.z, d.x);
    out->y = lbl_8055B10C * angle;
    d.w = lbl_8055B100;
    angle = PSVECMag((const Vec *)&d);
    angle = Atan2FIdx__Q24nw4r4mathFff(d.w, angle);
    out->z = lbl_8055B100;
    out->x = lbl_8055B10C * angle;
}
