// snd_Sound3DCalculator.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 6 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80287FCC.c
#pragma push

#pragma pop

// --- auto/text_8028818C.c
#pragma push

#pragma pop

// --- auto/text_802882F0.c
#pragma push
typedef struct {
    float x, y, z;
} Vec;

typedef struct {
    float x, y, z;
} V;

extern void Panic__Q44nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_8047C948[];
extern float PSVEC2(Vec *);
extern double fn_803D4D38(float, float);
extern int GetOutputMode__Q44nw4r3snd6detail9AxManagerFv(void);
extern void PSMTXMultVec(void *, void *, void *);
extern float PSVECMag(void *);
extern void fn_802884C0(void *, float, float, float, float, float, float, void *, void *);
extern void fn_802888D8(void *, float, float, float, float, void *, void *);
extern float lbl_8055D050;
extern void *GetInstance__Q44nw4r3snd6detail9AxManagerFv(void);
typedef struct {
    float x, y, z;
    float pad[3];
    unsigned char unk1c;
    unsigned char unk1d;
    unsigned char unk1e;
    unsigned char unk1f;
    float radius;
} Obj;
extern float lbl_8055D04C;
extern float lbl_8055D068;
extern float lbl_8055D06C;
#pragma pop

// --- auto/text_802884C0.c
#pragma push

#pragma pop

// --- auto/text_802888D8.c
#pragma push

#pragma pop

// --- auto/text_80288B14.c
#pragma push

extern int GetOutputMode__Q44nw4r3snd6detail9AxManagerFv(void);
extern void PSMTXMultVec(void *, void *, void *);
extern float PSVECMag(void *);
extern void fn_802884C0(void *, float, float, float, float, float, float, void *, void *);
extern void fn_802888D8(void *, float, float, float, float, void *, void *);
extern float lbl_8055D050;
extern void *GetInstance__Q44nw4r3snd6detail9AxManagerFv(void);
extern double pow(double, double);
extern float lbl_8055D048;
extern float lbl_8055D04C;
void fn_80287FCC(void *mgr, void *listener, void *param, float *volume, int *priority)
{
    float vec[3];
    float mag;
    double b;
    float distance;
    float volumeDiff;
    float priorityRate;
    int count;
    unsigned char flags;
    unsigned char useType;
    float temp;
    float mp;

    vec[0] = *(float *)param - *(float *)((char *)listener + 0x30);
    vec[1] = *((float *)param + 1) - *(float *)((char *)listener + 0x34);
    vec[2] = *((float *)param + 2) - *(float *)((char *)listener + 0x38);

    mag = PSVECMag(vec);
    flags = *((volatile unsigned char *)param + 0x1d);
    b = (double)flags;
    distance = *(float *)((char *)listener + 0x50);
    priorityRate = *(float *)((char *)listener + 0x4c);
    volumeDiff = (float)flags * lbl_8055D048;
    count = *(int *)((char *)mgr + 0x1c);
    useType = *((unsigned char *)param + 0x1c);
    mp = mag;

    if (volume == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047C948, 0xcf, lbl_8047C948 + 0x1a);
    }
    if (priority == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047C948, 0xd0, lbl_8047C948 + 0x44);
    }

    temp = 1.0f;
    if (mp > priorityRate) {
        switch (useType) {
        case 1:
            temp = 1.0f - (1.0f - volumeDiff) * ((mp - priorityRate) / distance);
            if (temp < lbl_8055D050) {
                temp = lbl_8055D050;
            }
            break;
        case 2:
            temp = 1.0f / (float)pow((double)mp, (double)(volumeDiff + distance));
            break;
        }
    }

    *volume = temp;
    *priority = -(int)((1.0f - temp) * (float)count);
    (void)b;
    (void)lbl_8055D04C;
}

void fn_8028818C(void *a, void *mtx, void *p3, void *src, void *dst1, void *dst2, void *p7)
{
    float vec[3];
    float f4, f5, f6;
    float mag;
    float d, b;
    int mode;
    float zero;

    (void)GetInstance__Q44nw4r3snd6detail9AxManagerFv();
    PSMTXMultVec(mtx, src, vec);
    mag = PSVECMag(vec);

    d = *((float *)((char *)a + 0x20));
    b = *((float *)((char *)mtx + 0x48));
    f6 = ((float *)p3)[3];
    f5 = ((float *)p3)[2];
    f4 = ((float *)p3)[1];
    zero = lbl_8055D050;
    mode = GetOutputMode__Q44nw4r3snd6detail9AxManagerFv();

    switch (mode) {
    case 0:
        fn_802888D8(vec, b, mag, d, f4, dst1, dst2);
        break;
    case 1:
        fn_802884C0(vec, b, mag, d, f4, f5, f6, dst1, dst2);
        break;
    default:
        *((float *)dst1) = zero;
        *((float *)dst2) = zero;
        break;
    }
}

void fn_80288B14(const V *src, float radius, float *angle, float *dist)
{
    Vec dir;
    const float *p = &src->x;
    float y;
    float len;

    if (src == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047C948, 0x1b3, lbl_8047C948 + 0x1fb);
    }
    if (dist == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047C948, 0x1b4, lbl_8047C948 + 0x224);
    }

    if (lbl_8055D050 == radius) {
        dir.x = lbl_8055D050;
        dir.y = lbl_8055D050;
        dir.z = lbl_8055D050;
    } else {
        y = lbl_8055D050;
        dir.x = p[0];
        dir.z = p[2];
        dir.y = y;
        len = PSVEC2(&dir);
        if (len > radius) {
            float t;
            t = radius / len;
            dir.x = dir.x * t;
            dir.z = dir.z * t;
            len = PSVEC2(&dir);
        }
        dir.y = y;
        dir.x = p[0] * len / radius;
        dir.z = p[2] * len / radius;
    }

    *angle = (float)fn_803D4D38(dir.z, dir.x);
    *dist = PSVEC2(&dir) / radius;
}

