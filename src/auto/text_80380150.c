// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct K { float x, y, z; };

extern void *lbl_804D6XXX;

extern void **__vt__Q34nw4r3lyt18AnimTransformBasic;
float fn_80380150(char *base, int i) {
    float *v = (float *)(base + i * 4);
    float x = v[0] * v[0];
    float y = v[4] * v[4];
    float z = v[8] * v[8];
    float sq = x + y + z;
    if (sq == 0.0f) {
        return sq;
    }
    {
        float r = sq * (1.0f / 3.0f);
        float nr = 0.5f * r * (3.0f - sq * r * r);
        return sq * nr;
    }
}

int fn_803801A8(float *a, float x, unsigned int n)
{
    int ret;
    float d;
    int lo, hi, mid;

    if (n == 1) {
        if (x <= a[0]) {
            return *(unsigned short *)(a + 1);
        }
    } else {
        int j = n;
        float *e = a + 2 * j;
        if (x <= e[-2]) {
            return *(unsigned short *)(e - 1);
        }
    }

    lo = 0;
    hi = n - 1;
    while (lo < hi - 1) {
        mid = (lo + hi) / 2;
        if (x >= a[mid]) {
            hi = mid;
        } else {
            lo = mid;
        }
    }

    d = x - a[hi];
    if (-0.001f < d && d < 0.001f) {
        ret = 1;
    } else {
        ret = 0;
    }

    if (ret) {
        return *(unsigned short *)(a + 2 * hi + 1);
    }
    return *(unsigned short *)(a + 2 * lo + 1);
}

float fn_80380290(float *a, unsigned int n, float x)
{
    int lo, hi, mid;
    float d;
    int ret;
    float *pl, *ph;
    float t, h, ih, t2, s, c, u;

    if (n == 1) {
        if (x <= a[0])
            return a[1];
    } else {
        if (x >= a[n * 3 - 3])
            return a[n * 3 - 2];
    }

    lo = 0;
    hi = n - 1;
    while (lo != hi - 1 && lo != hi) {
        mid = (lo + hi) / 2;
        if (x <= a[mid * 3])
            hi = mid;
        else
            lo = mid;
    }

    ph = a + hi * 3;
    pl = a + lo * 3;
    d = x - a[hi * 3];
    if (-0.001f < d && d < 0.001f)
        ret = 1;
    else
        ret = 0;
    if (ret) {
        if (hi < n - 1 && ph[0] == a[(hi + 1) * 3])
            return a[(hi + 1) * 3 + 1];
        return ph[1];
    }

    t = x - pl[0];
    h = ph[0] - pl[0];
    ih = 1.0f / h;
    t2 = ih * (t * t);
    s = t2 * ih;
    c = t * s;
    u = c * ih;
    return pl[1] * (1.0f + (2.0f * u - 3.0f * s)) + ph[1] * (-2.0f * u + 3.0f * s)
         + pl[2] * (t + (c - 2.0f * t2)) + ph[2] * (c - t2);
}

unsigned short GetFrameSize__Q34nw4r3lyt13AnimTransformCFv(const char *self);

void **__vt__Q34nw4r3lyt18AnimTransformBasic;
void __ct__Q34nw4r3lyt18AnimTransformBasicFv(char *p);

