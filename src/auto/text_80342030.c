// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

typedef struct { float x, y, z, w; } Vec3;
typedef float Mtx[3][4];

class Obj80342030 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20(void* out, void* arg);
};

typedef struct {
    char pad_0x00[0x1c];
    Obj80342030* obj;
} Self80342030;

extern "C" void fn_802B96B8(Vec3* dst, void* src);
extern "C" float PSVECMag(Vec3* v);

extern "C" void fn_80342030(Self80342030* self, const Vec3* v)
{
    Vec3 a;
    Vec3 b;
    Vec3 c;
    self->obj->v20(&a, self);
    fn_802B96B8(&b, &a);
    c.x = v->x - b.x;
    c.y = v->y - b.y;
    c.z = v->z - b.z;
    PSVECMag((Vec3*)&c);
}
