// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
typedef unsigned char u8;
typedef float f32;

class AnimSlot_8B88 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void getPos(void *out);
};

struct Vec3_8B88 {
    f32 x;
    f32 y;
    f32 z;
};

struct AnimObj_8B88 {
    u8 pad0[0x20];
    short field20;
    u8 field22;
    u8 field23;
    f32 field24;
    f32 field28;
    Vec3_8B88 pos;
    f32 field38;
    f32 mtx[3][4];
    unsigned int field6c;
};

extern "C" void *fn_8015371C(void);
extern "C" void *fn_80153EB4(void *, int);
extern "C" void fn_8004BDB4(void *, const void *);
extern "C" int fn_800E82F0(void *, void *, void *, void *, void *, void *);
extern "C" void fn_80059BA8(void *, const void *, const void *);
extern "C" unsigned long __cvt_fp2unsigned(float);
extern "C" float PSVECMag(const void *);
extern "C" void PSMTXTrans(void *, float, float, float);
extern "C" void PSMTXRotRad(void *, int, float);
extern "C" void PSMTXConcat(void *, void *, void *);
extern "C" void PSMTXScale(void *, float, float, float);
extern "C" float lbl_80559BD0;
extern "C" float lbl_80559BD4;
extern "C" float lbl_80559BA8;
extern "C" float lbl_80559BAC;
extern "C" float lbl_80559BD8;
extern "C" float lbl_80559BDC;
extern "C" float lbl_80559BE0;
extern "C" float lbl_80559BE4;
extern "C" int fn_800D8B88(AnimObj_8B88 *self)
{
    AnimSlot_8B88 *slot;
    int found;
    Vec3_8B88 p, q, dir, tmp;
    float mag;
    float s;
    float r;
    unsigned int v;
    float k;
    f32 rmtx[3][4];

    slot = (AnimSlot_8B88 *)fn_80153EB4(fn_8015371C(), self->field20);
    if (slot != 0) {
        if (self->field23 != 0) {
            return 1;
        }
    }
    slot->getPos(&p);
    fn_8004BDB4(&q, &self->pos);
    self->field28 = lbl_80559BD0 + self->field28;
    q.x = q.x - lbl_80559BD4;
    found = fn_800E82F0(&self->pos, &q, &p, &tmp, &dir, &self->field6c);
    if (found != 0) {
        fn_80059BA8(&tmp, &p, &q);
        mag = PSVECMag(&tmp);
        s = lbl_80559BD0 - mag;
        r = s / lbl_80559BD0;
        if (r < lbl_80559BA8) {
            r = lbl_80559BA8;
        }
        if (r > lbl_80559BAC) {
            r = lbl_80559BAC;
        }
        v = __cvt_fp2unsigned(lbl_80559BDC * (r * self->field24) + lbl_80559BD8);
        k = (lbl_80559BE0 * (lbl_80559BAC - r) + lbl_80559BAC) * self->field28;
        PSMTXTrans(self->mtx, lbl_80559BE4 + p.z, p.x, p.y);
        PSMTXRotRad(rmtx, 0x58, self->field38);
        PSMTXConcat(self->mtx, rmtx, self->mtx);
        PSMTXScale(rmtx, k, k, k);
        PSMTXConcat(self->mtx, rmtx, self->mtx);
        self->field6c = (v << 24) | (v << 16) | (v << 8) | 0xff;
        return 2;
    }
    return 0;
}
