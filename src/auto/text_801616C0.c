// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void memset(void *, int, unsigned int);
extern void fn_800A0470(void *);
extern unsigned short fn_800A04B0(void *, void *, int, float);
extern void *fn_80056288(void *);
extern int fn_80160988(void *, void *);
extern void *fn_8009FF6C(void *);
extern int fn_80160A90(void *, void *);
extern float PSVECSquareDistance(void *, void *);
extern int fn_8004FEEC(void *, float, float, void *, void *);
extern void *fn_8009FF08(void *);
extern int fn_8010153C(void *, void *, int);
extern int fn_80105020(void *);
extern void fn_8015FD6C(void *, void *);
extern void fn_8015FE54(void *, void *);
extern void fn_8015FD54(void *);
extern void *lbl_80557568;
#pragma cplusplus on
class PosSource_801616C0 {
public:
    virtual void v0(); virtual void v4();
    virtual void v8(); virtual void vc();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(void *);
};
#pragma cplusplus reset

#pragma cplusplus on
class V80316C0 {
public:
    virtual void v0(); virtual void v4();
    virtual void v8(); virtual void vc();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54();
    virtual void v58(void *);
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801616C0(char *self, float *pos)
{
    unsigned short i;
    unsigned int n;
    int found;
    PosSource_801616C0 *src;
    char *e;
    void *a, *b;
    float d, best;
    int idx;
    float pos24[3];
    float v3[3];
    float out[3];

    memset(self + 0x4bbc, -1, 0x620);
    fn_800A0470(self + 0x4598);
    *(int *)(self + 0x4594) = 0;
    if (*(unsigned char *)(self + 0x0) != 0) {
        *(float *)(self + 0x51dc) = *(float *)(self + 0x51dc) + *(float *)(self + 0x51e0);
        if (!(*(float *)(self + 0x51dc) > 15.0f)) {
            *(float *)(self + 0x51dc) = 15.0f;
        }
    }
    n = fn_800A04B0(self + 0x4598, pos, 0x7c0, *(float *)(self + 0x51dc));
    src = (PosSource_801616C0 *)fn_80056288(lbl_80557568);
    src->v1c(pos24);
    best = 9999.0f;
    found = 0;
    for (i = 0; i < n; i++) {
        if (*(unsigned short *)(self + 0x4598) <= i) {
            e = 0;
        } else {
            e = self + 0x459c + (i << 3);
        }
        if (fn_80160988(self, e) == 0) continue;
        a = fn_8009FF6C(e);
        if (fn_80160A90(self, a) != 0) {
            (*(void (**)(void *, void *))(*(void ***)a)[6])(a, v3);
            d = PSVECSquareDistance(v3, pos);
            if (fn_8004FEEC(pos, *(float *)(self + 0x51dc), 65.0f, pos24, v3) == 0) continue;
            *(int *)(self + 0x4bbc + (*(int *)(self + 0x4594) << 3)) = *(int *)((char *)a + 0x18);
            *(int *)(self + 0x4594) = *(int *)(self + 0x4594) + 1;
            if (d < best) {
                float f0 = 15.0f * 15.0f / d;
                f0 = 0.04f * f0 + 0.7f;
                if (fn_8004FEEC(pos, *(float *)(self + 0x51dc), 15.0f * f0, pos24, v3) != 0) {
                    best = d;
                    fn_8015FD6C(self + 4, a);
                    found = 1;
                }
            }
        } else {
            b = fn_8009FF08(e);
            if (b != 0) {
                if (fn_8010153C(b, out, 0) == 0) continue;
                d = PSVECSquareDistance(out, pos);
                if (fn_8004FEEC(pos, *(float *)(self + 0x51dc), 65.0f, pos24, out) == 0) continue;
                *(short *)(self + 0x4bc0 + (*(int *)(self + 0x4594) << 3)) = fn_80105020(b);
                *(int *)(self + 0x4594) = *(int *)(self + 0x4594) + 1;
                if (d < best) {
                    float f0 = 15.0f * 15.0f / d;
                    f0 = 0.01f * f0 + 1.0f;
                    if (fn_8004FEEC(pos, *(float *)(self + 0x51dc), 15.0f * f0, pos24, out) != 0) {
                        best = d;
                        fn_8015FE54(self + 4, b);
                        found = 1;
                    }
                }
            }
        }
    }
    if (found != 0) {
        *(short *)(self + 2) = 0;
        *(char *)(self + 0xa) = 1;
    } else {
        int k;
        int off = 0;
        *(short *)(self + 2) = -1;
        *(char *)(self + 0xa) = 0;
        for (k = 0; k < 0x20; k++) {
            fn_8015FD54(self + off + 4);
            off += 0x2c;
        }
    }
    {
        unsigned int cnt = *(int *)(self + 0x51e4) + 1;
        *(int *)(self + 0x51e4) = cnt;
        if (cnt > 0xa) {
            *(float *)(self + 0x51e0) = 0.6f;
        } else if (cnt > 5) {
            *(float *)(self + 0x51e0) = 0.8f;
        } else if (cnt > 0xe10) {
            *(int *)(self + 0x51e4) = 0x168;
        }
    }
    if (*(unsigned int *)(self + 0x4594) > 0x2a) {
        *(int *)(self + 0x4594) = 0x2a;
    }
}
#pragma cplusplus reset
