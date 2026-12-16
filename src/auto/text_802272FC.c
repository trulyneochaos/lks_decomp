// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma push
#pragma paired on
#pragma ppc_ps on
typedef float v2sf __attribute__((mode(V2SF)));
#pragma pop
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct { float m[3][4]; } Mtx34;

extern char *fn_80059AB4(void);
extern char *fn_80095E38(char *, int);
extern void fn_80058B9C(void *, int);
extern void fn_80058C04(void *, int);
extern void fn_80310564(void *, float, float, float, float);
extern void fn_8031004C(void *, void *);
extern void fn_803101A0(void *, void *);
extern void fn_803106FC(void *, float, float, float, float);
extern void fn_80227034(void *, void *, void *);
extern char *fn_8015371C(void);
extern char *fn_80153EB4(char *, int);
extern void PSMTXIdentity(Mtx34 *);
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(Mtx34 *, float, float, float);
extern void PSMTXMultVec(Mtx34 *, V3 *, V3 *);
extern void PSVECNormalize(V3 *, V3 *);
extern void *fn_8029FFC8(void);
extern void fn_802A0580(void *, void *, int);
extern void fn_80397B64(void *, void *);
extern void fn_80397C34(float, float);
extern float lbl_8055C700, lbl_8055C710, lbl_8055C720, lbl_8055C73C, lbl_8055C74C;
extern float lbl_8055C790, lbl_8055C7F0, lbl_8055C7F4, lbl_8055C7F8;
#pragma push
#pragma paired on
#pragma ppc_ps on
typedef float v2sf __attribute__((mode(V2SF)));
#pragma push
#pragma paired on
#pragma ppc_ps on
#pragma pop
void fn_802272FC(char *self, int arg1, char *arg2, float *arg3, float *arg4, float *arg5)
{
    char *mgr;
    char *h;
    void *hdl;
    char *obj;
    V3 a, v, b, c;
    V4 v4, v4b, v4c;
    V4 v5;
    Mtx34 mtx;
    float x, y, z, w;
    char *scn;
    char *ctx;
    void *handle;
    char *p;

    mgr = fn_80059AB4();
    h = fn_80095E38(mgr, 2);
    handle = *(void **)(h + 0x9c);
    p = handle;
    fn_80058B9C(*(void **)(arg2 + 0x10c), *(int *)((char *)p + 0x20));
    fn_80058C04(h, 0);
    fn_80310564(&hdl, lbl_8055C720, lbl_8055C7F0, lbl_8055C7F4, lbl_8055C700);
    scn = fn_8015371C();
    obj = fn_80153EB4(scn, (short)arg1);
    if (obj != 0) {
        (*(void (**)(char *, void *))(*(char **)obj + 0x30))(obj, &a);
        (*(void (**)(char *, void *))(*(char **)obj + 0x3c))(obj, &v);
        PSMTXIdentity(&mtx);
        x = v.x;
        y = v.y;
        z = v.z;
        w = lbl_8055C710;
        MTX34RotXYZFIdx__Q24nw4r4mathFPQ24nw4r4math5MTX34fff(&mtx, w * x, w * y, w * z);
        b.x = lbl_8055C700;
        b.y = lbl_8055C700;
        b.z = lbl_8055C720;
        PSMTXMultVec(&mtx, &b, &c);
        PSVECNormalize(&c, &c);
        v4.x = a.x + c.x;
        v4.y = a.y + c.y;
        v4.z = a.z + c.z;
        v4.w = lbl_8055C700;
        ctx = fn_8029FFC8();
        fn_802A0580(&v5, ctx, 1);
        v4b.x = v4.x + 0;
        v4b.y = v4.y + v5.y;
        v4b.z = v4.z + v5.z;
        x = arg3[4];
        y = arg3[5];
        z = arg3[6];
        v4c.x = (lbl_8055C720 * x + v4.x) * arg5[0];
        v4c.y = (lbl_8055C720 * y + v4.y) * arg5[1];
        v4c.z = (lbl_8055C720 * z + v4.z) * arg5[2];
        fn_8031004C(&hdl, &v4);
        v4.w = 0;
        v4.x = v4b.x;
        v4.y = v4b.y;
        v4.z = v4b.z;
        fn_803101A0(&hdl, &v4);
        v4b.x = v4b.x + 0;
        v4b.x = lbl_8055C700;
        v4b.y = lbl_8055C720;
        v4b.z = lbl_8055C700;
        fn_80227034(&v4, self, arg2);
        x = arg3[0];
        y = arg3[1];
        z = arg3[2];
        v4c.x = arg3[3];
        v4c.y = arg3[4];
        v4c.z = arg3[5];
        fn_803106FC(handle, x, y, z, w);
        fn_80310564(handle, lbl_8055C74C, arg3[6], arg3[7], arg3[8]);
        fn_80397B64(self + 0x130, self + 0x13c);
        fn_80397C34(x, y);
        fn_80397C34(lbl_8055C790 * arg3[9], lbl_8055C7F8);
    }
}
