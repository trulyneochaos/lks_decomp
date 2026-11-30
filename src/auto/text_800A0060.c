// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct Vec3 { float x, y, z; };
class Src {
public:
    virtual void s08();
    virtual void s0C();
    virtual void s10();
    virtual void s14();
    virtual void GetVector(Vec3 *);
};
struct IVec { int x, y, z; };
struct Holder { int pad; Src *src; };

extern "C" void fn_800A0060(Vec3 *out, Holder *h)
{
    Vec3 v;
    if (h->src == 0) {
        out->x = 0.0f;
        out->y = 0.0f;
        out->z = 0.0f;
    } else {
        h->src = h->src;
        h->src->GetVector(&v);
        int *s = (int *)&v;
        int *d = (int *)out;
        d[0] = s[0];
        d[1] = s[1];
        d[2] = s[2];
    }
}
