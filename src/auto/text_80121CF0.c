// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct V { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(float *); virtual void v4(float *); };
struct O { char pad[0x10]; V *obj; };
extern "C" void fn_800EC8F4(O *, float *);
extern "C" void PSVECAdd(const float *, const float *, float *);

extern "C" void fn_80121CF0(O *self, float *p)
{
    float t[3];
    fn_800EC8F4(self, t);
    PSVECAdd(t, p, t);
    self->obj->v4(t);
}
