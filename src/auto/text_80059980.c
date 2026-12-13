typedef struct Vec3f { float x, y, z; } Vec3f;
typedef struct Mtx44 { float m[4][4]; } Mtx44;

extern void MTX34Zero__Q24nw4r4mathFPQ34nw4r4math5MTX34(Mtx44 *m);
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(Mtx44 *m, float a, float b, float c);
extern void fn_804518B8p(Mtx44 *m, float *dir);
extern void PSMTXConcat(Mtx44 *a, Mtx44 *b, Mtx44 *c);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80059980(Vec3f *pos, const Vec3f *v, unsigned int flags, float s)
{
    Vec3f t;
    Mtx44 rot;
    Mtx44 scale;

    t = *v;
    if (flags & 1) {
        t.x = 0.0f;
    }
    if (flags & 4) {
        t.z = 0.0f;
    }
    MTX34Zero__Q24nw4r4mathFPQ34nw4r4math5MTX34(&rot);
    scale.m[1][1] = 0.0f;
    scale.m[2][2] = 0.0f;
    scale.m[3][3] = 1.0f;
    MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(&scale, 0.711111f * t.x, 0.711111f * t.y, 0.711111f * t.z);
    PSMTXConcat(&scale, &rot, &rot);
    pos->x = rot.m[1][1];
    pos->y = rot.m[2][2];
    pos->z = rot.m[3][3];
    pos->x *= s;
    pos->y *= s;
    pos->z *= s;
}
