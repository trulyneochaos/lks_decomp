// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x;
    float y;
    float z;
} Vec3_80156;

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

class Node5516 {
public:
    virtual void slot_s30(Vec3_80156 *v);
    virtual void slot_s2c(Vec3_80156 *v);
};

#pragma cplusplus reset

#pragma cplusplus on
extern "C" int fn_80155F78(char *self, Node5516 *obj)
{
    Vec3_80156 v;
    obj->slot_s30(&v);
    if (*(int *)(self + 0x30) == 0) {
        float f = *(unsigned int *)(self + 0x34);
        float t = 1.0f / f;
        *(float *)(self + 4) = (*(float *)(self + 4) - v.x) * t;
        *(float *)(self + 8) = (*(float *)(self + 8) - v.y) * t;
        *(float *)(self + 0xc) = (*(float *)(self + 0xc) - v.z) * t;
        v.x += *(float *)(self + 4);
        v.y += *(float *)(self + 8);
        v.z += *(float *)(self + 0xc);
    }
    obj->slot_s2c(&v);
    if (++*(int *)(self + 0x30) < *(int *)(self + 0x34)) {
        return 1;
    }
    return 0;
}
#pragma cplusplus reset
