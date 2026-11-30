#pragma cplusplus on

class Vec3 {
public:
    float x, y, z;
    ~Vec3() {}
};

extern void *fn_80090740(void *self);
extern char lbl_8049AE8C[];
extern void *fn_80083F70(void *p);
extern const float lbl_80559BA8;
extern float *fn_8004CCE0(float *dst, float x, float y, float z);
extern void fn_8004BDB4(float *dst, const float *src);

extern "C" void *fn_800DFAAC(void *self)
{
    Vec3 vec;

    fn_80090740(self);
    *(void **)self = lbl_8049AE8C;
    fn_80083F70((char *)self + 0x40);
    ((char *)self)[0x58] = 0;
    fn_8004BDB4((float *)((char *)self + 0x4c),
                fn_8004CCE0(&vec.x, lbl_80559BA8, lbl_80559BA8, lbl_80559BA8));
    return self;
}
