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

typedef struct Node5516 Node5516;
typedef void (*Fn5516)(Node5516 *self, Vec3_80156 *v);

struct Node5516 {
    Fn5516 slot[12];
};

typedef struct {
    float x;
    float y;
    float z;
    float w;
} V3_5516;

extern "C" int fn_80155F78(char *self, Node5516 *obj)
{
    V3_5516 v;
    float t;
    obj->slot[11](obj, (Vec3_80156 *)&v);
    if (*(int *)(self + 0x30) == 0) {
        t = 1.0f / (float)*(unsigned int *)(self + 0x34);
        v.x = (*(float *)(self + 4) - v.x) * t;
        v.y = (*(float *)(self + 8) - v.y) * t;
        v.z = (*(float *)(self + 0xc) - v.z) * t;
        *(float *)(self + 4) = v.x;
        *(float *)(self + 8) = v.y;
        *(float *)(self + 0xc) = v.z;
        v.x += *(float *)(self + 4);
        v.y += *(float *)(self + 8);
        v.z += *(float *)(self + 0xc);
    }
    obj->slot[10](obj, (Vec3_80156 *)&v);
    if (++*(int *)(self + 0x30) < *(int *)(self + 0x34)) {
        return 1;
    }
    return 0;
}
#pragma cplusplus reset
