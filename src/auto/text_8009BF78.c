// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec { float x, y, z; } Vec;
typedef struct { float x, y, z; } Vec3 __attribute__((aligned(8)));
typedef struct Vec4 { float x, y, z, w; } Vec4;

extern unsigned char lbl_80557039;
extern float lbl_80557678;
extern float lbl_804D9980[];
extern float lbl_80554F9C;
extern float lbl_8055914C;
extern float lbl_80559150;
extern float lbl_80559160;
extern float lbl_80559164;
extern float lbl_80559168;
extern float lbl_8055916C;
extern float lbl_80559170;
extern float lbl_80559174;
extern char lbl_80497333[];
extern char lbl_80499608[];
extern char lbl_80499614[];
extern char lbl_8049730C[];

extern char *fn_80064C80(void *p, int a);
extern void *fn_80090FAC(void);
extern void *fn_801BB5A8(void);
extern void fn_80064668(void *a, void *b);
extern float fn_800591F0(void);
extern void fn_80090DB8(void *out, const float *a, const float *b, float t);
extern void fn_8008A0A4(void *p, void *v);
extern void fn_8008A0DC(void *p, void *v);
extern void fn_8008A0C0(void *p, void *v);
extern void fn_8008A058(void *p);
extern void fn_80089DA8(void *p, void *v);
extern void fn_8009897C(void *dst, void *a, void *b);
extern void fn_80072780(void *a, void *b);
extern void fn_8004BDB4(void *dst, void *src);
extern void fn_80310628(float **self, float a, float b, float c, float d, float e, float f);
typedef struct V2F { float x, y; } V2F;
extern void fn_801BBF80(void *self, float f);
extern float fn_801BBF3C(void *self);
extern void fn_801BBF3C_wrap(void);
extern void *fn_80090310(void *self);
extern void fn_80310428(void);
extern float fn_8030FD10(void);
extern void *fn_80095E60(void *p);
extern float fn_800911EC(void *p, float x);
extern float fn_80091204(void *p, float x);
extern void fn_80091108(void *self, void *b);
float vb[4];
extern void fn_802D7DF0(void);
extern void fn_800651A8(void);
extern int fn_800683D8(void);
extern void fn_8004CCE0(float *p, float a, float b, float c);
extern void *fn_80099334(void);
extern void fn_801BBE70(void *self, float a, float b, void *c);
extern void PSVECCrossProduct(void *a, void *b, void *c);
extern void PSMTXIdentity(float *m);
extern float fn_803D4D30(void *a, float f);
extern void Panic__Q24nw4r2dbFPCciPCce(int b, char *file, int line, char *fmt, char *msg, char *exp);

#pragma push
#pragma paired on
#pragma ppc_ps on
typedef float v2sf_8009BF78 __attribute__((mode(V2SF)));
#pragma pop
typedef float v4f_8009BF78 __attribute__((ext_vector_type(4)));

#define PS_ADD(p, q) (*(v4f_8009BF78 *)(p) + *(v4f_8009BF78 *)(q))
typedef struct PSVec { float x, y, z, w; } PSVec;

void fn_8009BF78(char *self, char *cam)
{
    char *scene;
    char *mgr;
    void *bb;
    Vec3 v0;
    Vec3 v1;
    Vec3 v2;
    Vec3 v3;
    Vec3 v4;
    Vec3 v5;
    float t;
    float a;
    float b;
    float c;
    float s;
    float d;

    scene = fn_80064C80(self + 0x1fbc, 7);
    mgr = fn_80090FAC();
    bb = fn_801BB5A8();
    if (!lbl_80557039)
        return;
    {
        Vec4 p;
        int k;
        char *e;

        p = ((Vec4 *)(self + 0x1ed8))[0];
        fn_80064668(&v0, (float *)&p);
        k = *(unsigned char *)(self + 0x160c);
        e = (self + k * 12);
        a = *(float *)(e + 0x15f8);
        t = (a - fn_800591F0());
        {
            int n = *(unsigned char *)(e + 0x15fc);
            c = *((float *)e + 0x15fc) / (float)n - *(float *)e;
        }
        d = 30.0f;
        if ((double)0.0 < c)
            d = t / c;
        fn_80090DB8(lbl_804D9980, (void *)0x80499608, (void *)0x80499614, d);
        *(Vec *)(mgr + 0x9c) = *(Vec *)lbl_804D9980;
        fn_8008A0A4(scene, &v0);
        v1 = v0;
        v1.y = v1.y - lbl_80554F9C;
        fn_8008A0DC(((char **)cam)[0x27], &v2);
        fn_8008A0C0(((char **)cam)[0x27], &v3);
        fn_8009897C(&v4, &v3, &v2);
        v4.y = 0.0f;
        fn_80072780(&v4, &v4);
        v5 = v1;
        v5.x = v5.x * d;
        v5.y = v5.y * d;
        v5.z = v5.z * d;
        fn_8008A0A4(scene, &v0);
        fn_800911EC(mgr, d);
        fn_80091204(mgr, d);
        {
            float m[12];
            ((void **)m)[0] = *(void **)(scene + 0x20);
            fn_803106FC(m, -fn_80091204(mgr, d), -fn_800911EC(mgr, d), 0.0f, 0.0f);
            fn_801BBF80(bb, a);
            fn_8008A0C0(scene, &v5);
            fn_8008A0DC(scene, &v4);
            fn_8009897C(&v4, &v5, &v4);
            fn_8004BDB4(&v4, &v4);
            v4.y = 0.0f;
            fn_80072780(&v4, &v4);
            fn_80095E60(self);
            {
                char *h = *(char **)(self + 0x9c);
                fn_8008A0C0(h, &v3);
                fn_8008A0DC(h, &v2);
                fn_8009897C(&v5, &v3, &v2);
                fn_8004BDB4(&v5, &v5);
                v5.y = 0.0f;
                fn_80072780(&v5, &v5);
            }
            {
                Vec3 cr;
                s = v4.x * v5.x + v4.y * v5.y + v4.z * v5.z;
                if (s == 1.0f) {
                    c = 0.0f;
                } else if (s == -1.0f) {
                    c = 1.0f;
                } else {
                    PSVECCrossProduct(&v4, &v5, &cr);
                    c = fn_803D4D30(&cr, s);
                    c = (float)c;
                    if (cr.y < 0.0f)
                        c = -c;
                    c = 180.0f * c / 3.14159f;
                }
                lbl_80557678 = c;
                fn_800651A8();
                fn_800683D8();
                bb = fn_801BB5A8();
                if (fn_800683D8()) {
                    fn_8004CCE0((float *)&v3, 88.0f, 0.0f, 0.0f);
                    fn_80089DA8(scene, &v3);
                    fn_801BBF3C(bb);
                    fn_8008A058(scene);
                } else {
                    fn_80099334();
                    fn_801BBE70(bb, 88.0f, 0.0f, scene);
                }
            }
        }
    }
    if (*(int *)(scene + 0x20) == 0) {
        Panic__Q24nw4r2dbFPCciPCce(0, lbl_80497333, 0x8f, lbl_8049730C, 0, 0);
    }
    fn_80091108(mgr, *(void **)(scene + 0xa8));
    fn_802D7DF0();
}
