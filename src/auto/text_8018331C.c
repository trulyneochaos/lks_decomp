// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;
typedef struct { float x, y, z, w; } Vec4;
typedef float f32x2 __attribute__((vector_size(8)));
static inline f32x2 vec2sub(f32x2 a, f32x2 b) { return a - b; }
static inline f32x2 vec2add(f32x2 a, f32x2 b) { return a + b; }
struct Obj_8018331C
{
    void *m;
    float f4;
    float f8;
    char padc[8];
    float x, y, z;
    float rx, ry, rz;
};

extern const float lbl_8055B100;
extern const float lbl_8055B108;
extern const float lbl_8055B10C;
extern const float lbl_8055B110;
extern const float lbl_8055B114;
extern char lbl_80498F76[];
extern char lbl_80498F60[];
extern char lbl_804972A4[];
extern char lbl_80497281[];
extern float Atan2FIdx__Q24nw4r4mathFff(float, float);
float PSVECMag(Vec *);
float PSVECSquareDistance(Vec *, Vec *);
extern float FrSqrt__Q24nw4r4mathFf(float);
extern int __fpclassifyf(float);
extern void OSReport(const char *, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void fn_801815C4(void *, void *, float);
extern void fn_80072780(Vec *, Vec *);
extern void fn_80089B7C(void *, float);
extern void fn_80089C28(void *, float);
extern void fn_80089EDC(void *, float, float, float);
extern void fn_8008A058(void *, float);
extern void fn_8008A0A4(void *, float *);
extern void fn_800899B0(void *);
extern void fn_80397B64(void *, void *);
extern void fn_80397C34(float, float);

#pragma paired on
void fn_8018331C(struct Obj_8018331C *self)
{
    Vec p1, p2;
    Vec4 d;
    float f;
    float angle;
    float dist;
    float r;

    if (self->m != 0) {
        p1.x = self->rx;
        p1.y = self->ry;
        p1.z = self->rz;
        p2.x = self->x;
        p2.y = self->y;
        p2.z = self->z;
        fn_80072780(&p2, &p1);
        angle = Atan2FIdx__Q24nw4r4mathFff(p2.z, p2.x);
        d.x = lbl_8055B10C * angle;
        d.y = lbl_8055B100;
        d.z = p1.z;
        angle = Atan2FIdx__Q24nw4r4mathFff(p2.y, PSVECMag(&p2));
        p2.x = lbl_8055B10C * angle;
        p2.y = lbl_8055B100;
        r = PSVECSquareDistance(&p1, &p2);
        dist = lbl_8055B100;
        if (dist == r) {
            dist = lbl_8055B100;
        } else if (r < lbl_8055B100) {
            OSReport(lbl_80498F76);
            dist = lbl_8055B100;
        } else if (__fpclassifyf(r) == 1) {
            OSReport(lbl_80498F60);
            dist = lbl_8055B100;
        } else {
            if (!(r <= lbl_8055B100)) {
                Warning__Q24nw4r2dbFPCciPCce(lbl_804972A4, 0x273, lbl_80497281);
                dist = lbl_8055B100;
            }
            if (!(r >= lbl_8055B100)) {
                dist = r * FrSqrt__Q24nw4r4mathFf(r);
            }
        }
        fn_80089B7C(self->m, self->f8);
        fn_80089C28(self->m, self->f4);
        fn_80089EDC(self->m, lbl_8055B110 * d.x, lbl_8055B110 * p2.x, lbl_8055B110 * p2.y);
        fn_8008A058(self->m, dist);
        fn_8008A0A4(self->m, &d.x);
        fn_800899B0(self->m);
        fn_80397B64(&p1, &d.x);
        fn_80397C34(lbl_8055B114, lbl_8055B108);
    }
}
