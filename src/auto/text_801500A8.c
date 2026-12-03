// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class V { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual short v8(); };
struct S { char pad[4]; V *o; };
extern "C" void *lbl_80557800;
extern "C" const float lbl_8055A9BC;
extern "C" const float lbl_8055A988;
extern "C" const float lbl_80554F98;
extern "C" const float lbl_8055A9A4;
extern "C" void *fn_8014E8E0(void *, short);
extern "C" int fn_8014D6AC();
extern "C" int fn_800E8328(void *, void *, float);
extern "C" void fn_800E8FB0(void *, void *, float);

extern "C" void fn_801500A8(S *self, void *a, char *b)
{
    int ok = 1;
    short r;
    *(float *)(b + 0x4c) = lbl_8055A9BC;
    r = self->o->v8();
    if (fn_8014E8E0(lbl_80557800, r) != 0 && fn_8014D6AC() == 1) ok = 0;
    if (ok) {
        if (fn_800E8328(a, b, lbl_8055A988) != 0) b[0x84] = 1;
    } else {
        fn_800E8FB0(a, b, lbl_8055A9A4 * lbl_80554F98);
    }
}
#pragma cplusplus reset
