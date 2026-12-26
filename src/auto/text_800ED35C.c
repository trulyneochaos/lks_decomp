// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec2 {
    float x;
    float y;
} Vec2;

extern const float lbl_80559F84;
extern const float lbl_80559F98;
extern const float lbl_80559FA4;

float fn_8007231C(void);
void SinCosFIdx__Q24nw4r4mathFPfPff(float *out, float x);

void fn_800ED35C(Vec2 *dst, const Vec2 *src, float t1, float t2)
{
    Vec2 a;
    float t;
    float ang;

    a.x = lbl_80559F84;
    a.y = lbl_80559F84;
    ang = lbl_80559F98 * (lbl_80559FA4 * fn_8007231C());
    SinCosFIdx__Q24nw4r4mathFPfPff(&a.x, ang);
    t = t1 + fn_8007231C() * (t2 - t1);
    dst->x = src->x + a.x * t;
    dst->y = src->y + a.y * t;
}
