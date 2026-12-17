// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3f;
typedef struct { float *keys; int numKeys; } Curve;
extern const float lbl_80558BB8, lbl_80558B88, lbl_80558BBC;
void fn_8008B640(Curve *);
void fn_8008B69C(Curve *, float *, int);
int fn_8008B6A8(Curve *, float);
void dtor_8008B650(Curve *, int);

static inline Vec3f scaleVec(Vec3f a, float s)
{
    Vec3f v;
    v.x = a.x * s;
    v.y = a.y * s;
    v.z = a.z * s;
    return v;
}

static inline Vec3f addVec(Vec3f a, Vec3f b)
{
    Vec3f v;
    v.x = a.x + b.x;
    v.y = a.y + b.y;
    v.z = a.z + b.z;
    return v;
}

static inline Vec3f evalCurve(Vec3f *p, int i, float t, float weight)
{
    float one = lbl_80558BBC;
    float u = one - t;
    float a = u * (u - t);
    float b = u * (t * weight);
    float c = t * (t + t - one);
    Vec3f sum = addVec(scaleVec(p[i], a), scaleVec(p[i + 1], b));
    return scaleVec(addVec(sum, scaleVec(p[i + 2], c)), one / (c + (a + b)));
}
