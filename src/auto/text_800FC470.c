// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;

typedef struct Vec { float x, y, z; } Vec;

typedef struct Obj {
    u8 pad0[0x2d0];
    int field2D0;
} Obj;

extern void PSMTXMultVec(const float m[3][4], const Vec *src, Vec *dst);
extern int fn_800A3234();

int fn_800FC470(Obj *self, Vec *out, Vec *src, int arg3, void *arg4)
{
    Vec a, b;
    int id;

    id = self->field2D0;
    if (id == -1) {
        return 0;
    }
    a.x = src->x + 0.0001f;
    a.y = src->y + 0.0001f;
    a.z = src->z + 0.0001f;
    out->x = src->x;
    out->y = src->y;
    out->z = src->z;
    b.x = a.x - 1000.0f;
    b.y = a.y - 0.07f;
    b.z = b.x - 0.07f;
    if (fn_800A3234(self, id, &a, &b, arg3, arg4) != 0) {
        out->y += 0.07f;
    }
    return 0;
}
