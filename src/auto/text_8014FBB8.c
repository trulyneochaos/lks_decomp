// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class V { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); };
extern "C" void fn_80150094(void *);
extern "C" int fn_8014F968(void *);
extern "C" int fn_8014F9E4(void *, void *);
extern "C" void *fn_8015371C(void);
extern "C" void *fn_80153EB4(void *, int);
extern "C" void fn_8004BDB4(void *, void *);
extern "C" void fn_80072780(void *, void *);
extern "C" void fn_80059BA8(void *, void *, void *);
extern "C" float Atan2FIdx__Q24nw4r4mathFff(float, float);
extern "C" float fn_8007235C(float);
extern "C" float fn_800A8D58(float);
extern "C" float SinFIdx__Q24nw4r4mathFf(float);
extern "C" float CosFIdx__Q24nw4r4mathFf(float);
extern "C" void fn_8004BFD8(void *, void *, float);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" float PSVECSquareDistance(void *, void *);
extern "C" unsigned int fn_80072160(const char *, float);
extern "C" char lbl_804D846C[];
extern const float lbl_80555AE8;
extern const float lbl_80555AE4;
extern const float lbl_8055A990;
extern const float lbl_8055A9AC;
extern const float lbl_8055A9B8;
extern const float lbl_8055A988;
extern const float lbl_8055A98C;
extern const float lbl_8055A9C0;
extern const float lbl_8055A9B0;
extern const float lbl_8055A9B4;
extern const float lbl_8055A9BC;
extern const float lbl_8055A998;
extern const float lbl_8055A9C4;
extern short lbl_80557808;

#pragma cplusplus on
extern "C" int fn_8014FBB8(char *self, char *arg)
{
    float buf[0x12];
    float v3c[3];
    float v18[3];
    float vc[3];
    float v30[3];
    float v24[3];
    int cnt;
    char *lst;
    V *o;
    int i;
    int off;
    char *e;
    int ok;
    float d;
    float ca;
    float sa;

    o = *(V **)(self + 4);
    (*(void (**)(V *, float *))(*(char **)o + 0x30))(o, buf);
    o = *(V **)(self + 4);
    (*(void (**)(V *, float *))(*(char **)o + 0x3c))(o, v3c);
    if (PSVECSquareDistance(arg, buf) < lbl_80555AE8)
        return 0;
    if (*(short *)(self + 0x70) > 0) {
        *(short *)(self + 0x70) = *(short *)(self + 0x70) - 1;
        return 1;
    }
    if (*(int *)(self + 0x6c) > 0) {
        if (--*(int *)(self + 0x6c) == 0)
            fn_80150094(self);
        return 0;
    }
    if (fn_8014F968(self) != 0)
        return 0;

    ok = 0;
    cnt = fn_8014F9E4(self, vc);
    lst = (char *)fn_8015371C();
    fn_8004BDB4(v30, self + 0x18);
    fn_80072780(v24, v30);
    if (cnt > 2)
        cnt = 2;
    for (i = cnt - 1, off = i * 0xc; i >= 0; i--, off -= 0xc) {
        e = *(char **)vc + off;
        if (*(float *)(e + 4) > lbl_80555AE4)
            continue;
        o = *(V **)fn_80153EB4(lst, *(short *)e);
        (*(void (**)(V *, float *))(*(char **)o + 0x30))(o, v18);
        fn_80059BA8(vc, v18, buf);
        fn_80072780(vc, vc);
        d = fn_8007235C(lbl_8055A990 * Atan2FIdx__Q24nw4r4mathFff(vc[0], vc[2]));
        d = fn_8007235C(d - fn_8007235C(lbl_8055A990 * Atan2FIdx__Q24nw4r4mathFff(v24[0], v24[2])));
        d = lbl_8055A9AC * fn_8007235C(d);
        if (fn_800A8D58(d) > lbl_8055A9B0)
            continue;
        if (d >= lbl_8055A988) {
            if (*(int *)(self + 0x64) != 1) {
                *(int *)(self + 0x68) = *(int *)(self + 0x68) + 1;
                *(int *)(self + 0x64) = 1;
            }
            if (*(int *)(self + 0x68) >= 3) {
                *(unsigned int *)(self + 0x6c) = fn_80072160(lbl_804D846C, lbl_8055A9BC);
            } else {
                sa = CosFIdx__Q24nw4r4mathFf(lbl_8055A9C0 * d);
                ca = SinFIdx__Q24nw4r4mathFf(lbl_8055A9C0 * d);
                ca = -ca;
                v24[0] = v24[0] * sa + v24[2] * -ca;
                v24[2] = v24[0] * ca + v24[2] * sa;
                fn_80072780(v24, v24);
                fn_8004BFD8(v30, v24, *(float *)(self + 0x24));
                ok = 1;
            }
        } else {
            if (*(int *)(self + 0x64) != 2) {
                *(int *)(self + 0x68) = *(int *)(self + 0x68) + 1;
                *(int *)(self + 0x64) = 2;
            }
            if (*(int *)(self + 0x68) >= 3) {
                *(unsigned int *)(self + 0x6c) = fn_80072160(lbl_804D846C, lbl_8055A9BC);
            }
        }
    }
    if (*(float *)(self + 0x3c) < lbl_8055A998 * lbl_8055A998) {
        if (*(int *)(self + 0x6c) == 0) {
            *(unsigned int *)(self + 0x6c) = fn_80072160(lbl_804D846C, lbl_8055A9C4);
        }
        return 0;
    }
    if (ok == 0)
        return 0;
    *(float *)(self + 0x18) = v30[0];
    *(float *)(self + 0x20) = v30[2];
    *(float *)(self + 0x14) = fn_8007235C(lbl_8055A990 * Atan2FIdx__Q24nw4r4mathFff(v24[0], v24[2]));
    if (*(short *)(self + 0x70) == 0)
        *(short *)(self + 0x70) = lbl_80557808;
    return ok;
}
