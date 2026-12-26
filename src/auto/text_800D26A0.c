// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad0[0x94];
    char unk94[0x2e0 - 0x94];
    float f2e0;
    float f2e4;
    float f2e8;
    char pad[0x2f8 - 0x2ec];
    int counter;
} Obj;

extern float lbl_80559B28;
extern float lbl_80559B1C;
extern float lbl_80559B50;
extern float lbl_80559B54;
extern float lbl_80559B58;
extern float lbl_805594E0;
extern float lbl_80559574;
extern float lbl_8055948C;
extern double lbl_80559A90;

typedef union {
    struct { float x, y, z; };
    float v[3];
} Vec3;

float *fn_8004CCE0(float *p, float a, float b, float c);
float SinFIdx__Q24nw4r4mathFf(float x);
void fn_8007E818(char *self, float *offset);

void fn_800D26A0(Obj *self)
{
    float v[3];
    unsigned short idx;
    float t;
    float d;

    fn_8004CCE0(v, lbl_80559B28, lbl_80559B1C, lbl_80559B50);
    idx = (unsigned short)(self->counter * 0xf3);
    self->f2e0 = v[0];
    t = SinFIdx__Q24nw4r4mathFf(lbl_80559B54 * idx);
    self->f2e4 = (lbl_805594E0 + v[1]) - lbl_80559574 * t;
    d = (float)self->counter;
    self->f2e8 = lbl_8055948C * (d + (v[2] - lbl_80559B58));
    fn_8007E818((char *)self, &self->f2e0);
    (*(void (**)(char *))(*(char **)((char *)self + 0x94) + 0x14))((char *)self + 0x94);
    self->counter = self->counter + 1;
}
