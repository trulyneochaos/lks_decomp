// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z, w; } Vec4;
typedef struct { float x, y, z; } Vec3;

void fn_80072780(const void *, void *);
float Atan2FIdx__Q24nw4r4mathFff(float, float);
float PSVECMag(const Vec3 *);
extern float lbl_8055B100;
extern float lbl_8055B10C;
void fn_80183E44(float *self, void *unused, const Vec3 *a, const Vec3 *b)
{
    Vec4 d;
    float angle;

    d.x = b->x - a->x;
    d.y = b->y - a->y;
    d.z = b->z - a->z;
    d.w = 0.0f;
    fn_80072780(&d, &d);
    angle = Atan2FIdx__Q24nw4r4mathFff(d.z, d.x);
    self[1] = lbl_8055B10C * angle;
    d.y = lbl_8055B100;
    angle = PSVECMag((const Vec3 *)&d);
    angle = Atan2FIdx__Q24nw4r4mathFff(d.w, angle);
    self[2] = lbl_8055B100;
    self[0] = lbl_8055B10C * angle;
}
