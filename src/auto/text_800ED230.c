// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y; } Vec2;
typedef struct { float x, y, z; } Vec;

float PSVECMag(const Vec *);
float SinCosFIdx__Q24nw4r4mathFPfPff(float *, float *, float);
float CosFIdx__Q24nw4r4mathFf(float);
extern float lbl_80559F84;
extern float lbl_80559F98;
extern float lbl_80559F94;
extern float lbl_80559F7C;

int fn_800ED230(const Vec *a, const Vec *b, float radius, float unk1, float unk2)
{
    Vec d;
    float mag;
    float s, c;
    float cs, cd;

    d.x = a->x - b->x;
    d.y = a->y - b->y;
    d.z = a->z - b->z;
    mag = PSVECMag(&d);
    if (mag <= unk1) {
        return 0;
    }
    if (mag == lbl_80559F84) {
        return 1;
    }
    SinCosFIdx__Q24nw4r4mathFPfPff(&s, &c, lbl_80559F98 * radius);
    cs = s * d.x + c * d.z;
    cd = lbl_80559F7C * (lbl_80559F98 * (lbl_80559F94 * unk2));
    if (mag * CosFIdx__Q24nw4r4mathFf(cd) < cs) {
        return 1;
    }
    return 0;
}
