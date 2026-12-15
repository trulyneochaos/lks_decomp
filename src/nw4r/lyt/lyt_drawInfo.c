#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char __vt__Q34nw4r3lyt8DrawInfo[];
extern const float lbl_8055ED60;
extern const float lbl_8055ED64;
extern void *memset(void *, int, unsigned int);
extern void PSMTXIdentity(void *);
// nw4r::lyt::DrawInfo::DrawInfo()
void *__ct__Q34nw4r3lyt8DrawInfoFv(void *p)
{
    float *f = (float *)p;
    *(void **)p = __vt__Q34nw4r3lyt8DrawInfo;
    f[13] = lbl_8055ED60;
    f[14] = lbl_8055ED60;
    f[15] = lbl_8055ED60;
    f[16] = lbl_8055ED60;
    f[17] = lbl_8055ED64;
    f[18] = lbl_8055ED64;
    f[19] = lbl_8055ED64;
    memset(f + 20, 0, 1);
    PSMTXIdentity(f + 1);
    return p;
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dl__FPv(void *);
// nw4r::ut::Rect::~Rect()
void *__dt__Q34nw4r2ut4RectFv(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}
#pragma pop
