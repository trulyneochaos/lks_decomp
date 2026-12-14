// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z, w; } Vec4 __attribute__((aligned(8)));
typedef struct { float x, y, z; } Vec3;

void fn_80072780(const void *, void *);
float Atan2FIdx__Q24nw4r4mathFff(float, float);
float PSVECMag(const Vec3 *);
extern float lbl_8055B100;
extern float lbl_8055B10C;
void fn_80183E44(float *self, void *unused, const float *a, const float *b)
{
    char d[16];
    float angle;

    *(float *)(d + 0) = b[0] - a[0];
    *(float *)(d + 4) = b[1] - a[1];
    *(float *)(d + 8) = b[2] - a[2];
    *(float *)(d + 12) = 0.0f;
    fn_80072780((void *)d, (void *)d);
    angle = Atan2FIdx__Q24nw4r4mathFff(*(float *)(d + 8), *(float *)(d + 0));
    self[1] = lbl_8055B10C * angle;
    *(float *)(d + 4) = lbl_8055B100;
    angle = PSVECMag((void *)d);
    angle = Atan2FIdx__Q24nw4r4mathFff(*(float *)(d + 12), angle);
    self[2] = lbl_8055B100;
    self[0] = lbl_8055B10C * angle;
}
