// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec { float x, y, z; } Vec;
typedef struct Buf800E7A4C {
    Vec v0c;
    Vec v18;
    Vec v24;
    int f30;
    int f34;
    float f38;
    Vec v3c;
    Vec v48;
    unsigned char pad_54[4];
    Vec v58;
    unsigned char pad_64[4];
    int f68;
    Vec v6c;
    Vec v78;
    unsigned char f84;
    unsigned char f85;
    unsigned short pad_86;
    unsigned char pad_88[4];
    int f8c;
    int f90;
    int f94;
    int f98;
    int f9c;
    int fa0;
    int fa4;
    int fa8;
    int fac;
    int fb0;
    int fb4;
    int fb8;
    int fbc;
    int fc0;
    int fc4;
} Buf800E7A4C;
extern float lbl_805556C0, lbl_80559EB0, lbl_80559EB4, lbl_80559EB8, lbl_80559EBC, lbl_80559EC0, lbl_80559EC4, lbl_80559EC8;
extern int lbl_80557704;
extern char lbl_804D9AF8[];
extern void fn_800E7670(void *);
extern float PSVECMag(const void *);
extern void C_VECReflect(Vec *, Vec *, Vec *);
extern void PSVECNormalize(Vec *, Vec *);
void **fn_800A4064(Vec *, Vec *, Vec *, Vec *, void *, void **, int);

int fn_800E7A4C(Vec *a, Vec *b, char *c, float unk, int n)
{
    Buf800E7A4C buf;
    int i;
    void *hit;
    int found = 0;

    *(int *)((char *)&buf + 0x30) = 2;
    *(int *)((char *)&buf + 0x34) = 1;
    *(float *)((char *)&buf + 0x38) = lbl_805556C0;
    *(float *)((char *)&buf + 0x48) = lbl_80559EB0;
    *(float *)((char *)&buf + 0x4c) = lbl_80559EB4;
    fn_800E7670((char *)&buf + 0x30);
    if (c == 0) {
        c = (char *)&buf;
        a->y = a->y + unk;
        b->y = b->y + unk;
    }
    if (n != 0) {
        float s27 = lbl_80559EBC;
        float s29 = lbl_80559EC4;
        float s31 = lbl_80559EC8;
        for (i = 3; i != 0; i--) {
            Vec d;
            Vec e;
            Vec f;
            Vec g;
            float m;
            PSVECSubtract(b, a, &d);
            PSVECMag(&d);
            hit = fn_800A4064(a, b, &buf.v58, &f, &lbl_80557704, (void **)lbl_804D9AF8, 2);
            if (hit != 0) {
                f.x = f.x * s27;
                f.y = f.y * s27;
                f.z = f.z * s27;
                a->x = a->x + f.x;
                a->y = a->y + f.y;
                a->z = a->z + f.z;
                PSVECSubtract(b, a, &e);
                m = PSVECMag(&e);
                if (s29 < m) {
                    C_VECReflect(&e, &f, &g);
                    PSVECNormalize(&g, &g);
                    g.x = g.x * m;
                    g.y = g.y * m;
                    g.z = g.z * m;
                    a->x = a->x + g.x;
                    a->y = a->y + g.y;
                    a->z = a->z + g.z;
                    if (n == 2) {
                        if (s29 < PSVECMag(a)) {
                            PSVECNormalize(a, a);
                            a->x = a->x * m;
                            a->y = a->y * m;
                            a->z = a->z * m;
                        }
                    }
                } else {
                    a->x = a->x * s31;
                    a->y = a->y * s31;
                    a->z = a->z * s31;
                }
            }
            e.x = d.x - a->x;
            e.y = d.y - a->y;
            e.z = d.z - a->z;
            e.x = e.x + b->x;
            e.y = e.y + b->y;
            e.z = e.z + b->z;
            buf.v58 = e;
            found |= (int)hit;
        }
        if (found != 0) {
            a->y = a->y - unk;
            buf.v0c = *a;
            buf.v24 = *a;
            buf.v18 = b[2];
            buf.f68 = *(int *)((char *)hit + 8);
            buf.f85 = 1;
            buf.v0c = *a;
            buf.v18 = b[2];
            buf.v24 = *a;
            buf.v6c = *a;
            buf.v78 = b[2];
            return 1;
        }
        return 0;
    }
    {
        Vec f;
        PSVECSubtract(b, a, &f);
        PSVECMag(&f);
        hit = fn_800A4064(a, b, &buf.v58, 0, 0, (void **)lbl_804D9AF8, 0);
        if (hit != 0) {
            Vec z;
            z.x = 0.0f;
            z.y = 0.0f;
            z.z = 0.0f;
            a->x = a->x + z.x;
            a->y = a->y + z.y;
            a->z = a->z + z.z;
            a->y = a->y - unk;
            buf.f68 = *(int *)((char *)hit + 8);
            buf.f85 = 1;
            return 1;
        }
        return 0;
    }
}
