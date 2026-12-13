// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z, w; } Vec4 __attribute__((aligned(8)));

void fn_80072780(float *, float *);
float Atan2FIdx__Q24nw4r4mathFff(float, float);
float PSVECMag(const float *);
extern float lbl_8055B100;
extern float lbl_8055B10C;
void fn_80183E44(float *self, void *unused, const float *a, const float *b)
{
    float d[4];
    float angle;

    d[0] = b[0] - a[0];
    d[1] = b[1] - a[1];
    d[2] = b[2] - a[2];
    d[3] = 0.0f;
    fn_80072780(d, d);
    angle = Atan2FIdx__Q24nw4r4mathFff(d[2], d[0]);
    self[1] = lbl_8055B10C * angle;
    d[1] = lbl_8055B100;
    angle = PSVECMag(d);
    angle = Atan2FIdx__Q24nw4r4mathFff(d[1], angle);
    self[2] = lbl_8055B100;
    self[0] = lbl_8055B10C * angle;
}
