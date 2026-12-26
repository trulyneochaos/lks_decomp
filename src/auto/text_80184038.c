// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec3;
typedef struct { char pad[0x14]; Vec3 a, b, pivot; float unk38, angle; } Obj;
extern float lbl_8055B100, lbl_8055B10C, lbl_8055B110, lbl_8055B118;
extern char lbl_80498F76[], lbl_80498F60[], lbl_804972A4[], lbl_80497281[];
void fn_801815C4(Vec3 *, Vec3 *, float);
void fn_80072780(Vec3 *, Vec3 *);
float Atan2FIdx__Q24nw4r4mathFff(float, float);
float fn_8007235C(float);
float PSVECMag(Vec3 *);
float PSVECSquareDistance(Vec3 *, Vec3 *);
void OSReport(const char *, ...);
int __fpclassifyf(float);
void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
float FrSqrt__Q24nw4r4mathFf(float);
float SinFIdx__Q24nw4r4mathFf(float);
float CosFIdx__Q24nw4r4mathFf(float);

#pragma paired_single on
int fn_80184038(Obj *o, Vec3 *out, int mode, int relative, float pitch, float yaw, float limit)
{
    Vec3 a, b, angles, d, t0, t1, t2, t3, t5, t4;
    float sp, cp, sy, cy, radius, delta, dist, sq, y, angle;
    if (relative && lbl_8055B100 == pitch && lbl_8055B100 == yaw)
        return 0;
    if (mode == 0) {
        a.x = o->a.x;
        a.y = o->a.y;
        a.z = o->a.z;
        t0 = o->pivot;
        fn_801815C4(&a, &t0, o->angle);
        b.x = o->b.x;
        b.y = o->b.y;
        b.z = o->b.z;
        t1 = o->pivot;
        fn_801815C4(&b, &t1, o->angle);
    } else if (mode == 1) {
        b.x = o->a.x;
        b.y = o->a.y;
        b.z = o->a.z;
        t2 = o->pivot;
        fn_801815C4(&b, &t2, o->angle);
        a.x = o->b.x;
        a.y = o->b.y;
        a.z = o->b.z;
        t3 = o->pivot;
        fn_801815C4(&a, &t3, o->angle);
    }
    {
        int i;
        for (i = 0; i < 3; i++)
            ((float *)&d)[i] = ((float *)&a)[i] - ((float *)&b)[i];
    }
    fn_80072780(&d, &d);
    if (relative) {
        float z = d.z;
        angles.y = fn_8007235C(yaw + (float)(lbl_8055B10C * Atan2FIdx__Q24nw4r4mathFff(d.x, z)));
    } else
        angles.y = fn_8007235C(yaw);
    y = d.y;
    d.y = lbl_8055B100;
    angles.x = fn_8007235C(lbl_8055B10C * Atan2FIdx__Q24nw4r4mathFff(y, PSVECMag(&d)));
    delta = relative ? __fabsf(lbl_8055B110 * (angles.x + pitch)) : __fabsf(lbl_8055B110 * pitch);
    if (delta < limit && delta > -limit)
        angles.x = relative ? fn_8007235C(angles.x + pitch) : fn_8007235C(pitch);
    {
        Vec3 v, u;
        u.x = o->a.x;
        u.y = o->a.y;
        u.z = o->a.z;
        t4 = o->pivot;
        fn_801815C4(&u, &t4, o->angle);
        v.x = o->b.x;
        v.y = o->b.y;
        v.z = o->b.z;
        t5 = o->pivot;
        fn_801815C4(&v, &t5, o->angle);
        sq = PSVECSquareDistance(&u, &v);
    }
    if (lbl_8055B100 == sq)
        dist = lbl_8055B100;
    else if (sq < lbl_8055B100) {
        OSReport(lbl_80498F76);
        dist = lbl_8055B100;
    } else if (__fpclassifyf(sq) == 1) {
        OSReport(lbl_80498F60);
        dist = lbl_8055B100;
    } else {
        if (!(sq >= lbl_8055B100))
            Warning__Q24nw4r2dbFPCciPCce(lbl_804972A4, 0x273, lbl_80497281);
        dist = sq <= lbl_8055B100 ? lbl_8055B100 : sq * FrSqrt__Q24nw4r4mathFf(sq);
    }
    angle = angles.x;
    sp = SinFIdx__Q24nw4r4mathFf(lbl_8055B118 * angle);
    angle = angles.x;
    cp = CosFIdx__Q24nw4r4mathFf(lbl_8055B118 * angle);
    angle = angles.y;
    sy = SinFIdx__Q24nw4r4mathFf(lbl_8055B118 * angle);
    angle = angles.y;
    cy = CosFIdx__Q24nw4r4mathFf(lbl_8055B118 * angle);
    radius = dist * cp;
    a.x = sy * radius + b.x;
    a.y = dist * sp + b.y;
    a.z = cy * radius + b.z;
    out->x = a.x;
    out->y = a.y;
    out->z = a.z;
    return 1;
}
