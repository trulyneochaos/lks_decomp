// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3f;
typedef struct { float *keys; int numKeys; } Curve;
extern const float lbl_80558BB8, lbl_80558B88, lbl_80558BBC;
void fn_8008B640(Curve *);
void fn_8008B69C(Curve *, float *, int);
int fn_8008B6A8(Curve *, float);
void dtor_8008B650(Curve *, int);

static inline void sampleCurve(Vec3f *v, Vec3f *p, int i, float t, float weight)
{
    float one = lbl_80558BBC;
    float u = one - t;
    float a = u * (u - t);
    float b = u * (t * weight);
    float c = t * (t + t - one);
    float inv = one / (c + (a + b));
    v->x = (p[i].x * a + p[i + 1].x * b + p[i + 2].x * c) * inv;
    v->y = (p[i].y * a + p[i + 1].y * b + p[i + 2].y * c) * inv;
    v->z = (p[i].z * a + p[i + 1].z * b + p[i + 2].z * c) * inv;
}



void fn_8008C828(char *self, Vec3f *out, float t)
{
    Curve curve;
    Vec3f *p;
    float weight;
    fn_8008B640(&curve);
    fn_8008B69C(&curve, (float *)(self + 0x1c), 3);
    p = (Vec3f *)(self + 0x4c);
    weight = lbl_80558BB8;
    if (p && curve.keys && curve.numKeys > 0) {
        int last = curve.numKeys - 1;
        float start = curve.keys[0], end = curve.keys[last];
        if (t <= start) {
            *out = p[0];
        } else if (t >= end) {
            *out = p[last];
        } else {
            int i = fn_8008B6A8(&curve, t);
            float a = curve.keys[i], b = curve.keys[i + 1];
            float f = (t - a) / (b - a);
            float half = lbl_80558B88;
            if (i == 0) {
                sampleCurve(out, p, i, half * f, weight);
            } else if (i < curve.numKeys - 2) {
                Vec3f right, left;
                sampleCurve(&right, p, i, half * f, weight);
                
                sampleCurve(&left, p, i - 1, half * f + half, weight);
                out->x = right.x * f + left.x * (lbl_80558BBC - f);
                out->y = right.y * f + left.y * (lbl_80558BBC - f);
                out->z = right.z * f + left.z * (lbl_80558BBC - f);
            } else {
                sampleCurve(out, p, i - 1, half * f + half, weight);
            }
        }
    }
    dtor_8008B650(&curve, -1);
}
