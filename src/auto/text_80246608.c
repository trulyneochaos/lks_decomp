// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad[0x10];
    unsigned short h10w;
    short h12;
    void** anms;
    int count;
    void** unk1c;
    int count1c;
    void** unk24;
    int count24;
    void** unk2c;
    int count2c;
    float f34;
} AnmSys;

typedef struct { float x, y, z; } Vec;

extern void *fn_8015371C(void);
extern void *fn_80153EB4(void *a, int id);
extern float PSVECMag(const Vec *);
extern double tan(double);
extern void fn_80246440(AnmSys *p);

static inline void vsub(Vec *a, Vec *b, Vec *out)
{
    out->x = a->x - b->x;
    out->y = a->y - b->y;
    out->z = a->z - b->z;
}

extern double lbl_f180;
extern float lbl_f90;

void fn_80246608(AnmSys *p, char *arg1, Vec *pos, float f1)
{
    float f2 = p->f34;
    float f30;
    int ok;

    if (!(f2 > 0.0f)) {
        void *a = ((void***)p->anms)[*(unsigned short *)((char *)p + 0x10)];
        f30 = ((float (*)(void*))(((void***)a)[0][0x20 / 4]))(a);
        ok = 0;
        if (f1 >= f30)
            ok = 0;
        else if (f1 > (float)*(short *)((char *)p + 0x12))
            ok = 1;
        if (!ok) {
            short id = *(short *)(arg1 + 2);
            if (id != 0) {
                void *o = fn_80153EB4(fn_8015371C(), id);
                if (o != 0) {
                    Vec v;
                    float ang;
                    float mag;
                    ((void (*)(void*, Vec*))(((void***)o)[0][0x34 / 4]))(o, &v);
                    *(float *)(arg1 + 4) = v.x;
                    *(float *)(arg1 + 8) = v.y;
                    *(float *)(arg1 + 0xc) = v.z;
                    {
                        Vec d;
                        d.x = v.x - pos->x;
                        d.y = v.y - pos->y;
                        d.z = v.z - pos->z;
                        mag = PSVECMag(&d);
                    }
                    ang = (float)tan((double)(3.1415927f * f1 / 180.0f) * 0.5);
                    *(float *)(arg1 + 0x1c) = (mag * ang / 640.0f) * 128.0f;
                    *(float *)(arg1 + 0x20) = (mag * ang / 640.0f) * 128.0f;
                }
            } else {
                ok = 1;
            }
        }
        if (ok)
            p->f34 = f30;
        if (ok) {
            fn_80246440(p);
        }
    }
}
