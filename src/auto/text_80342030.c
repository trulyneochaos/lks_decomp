// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

typedef struct { float x, y, z; } Vec3;

class Obj80342030 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20(Vec3* out, void* arg);
};

typedef struct {
    char pad_0x00[0x1c];
    Obj80342030* obj;
} Self80342030;

extern "C" void fn_802B96B8(Vec3* dst, Vec3* src);
extern "C" float fn_803A7628(Vec3* v);
