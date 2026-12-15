// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z, w; } VecN;

static inline void VECSubtractN(const VecN *a, const VecN *b, VecN *ab)
{
    ab->x = a->x - b->x;
    ab->y = a->y - b->y;
    ab->z = a->z - b->z;
}

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern int lbl_805575D8;
extern int lbl_805575DC;
extern const char *lbl_80555040;
extern char lbl_80473358[];
extern float lbl_8055BED4;
extern float lbl_8055BED8;
extern float lbl_8055BF0C;
extern float lbl_8055BF10;
extern float lbl_8055BF14;
extern void fn_801813B0(void *, void *);
extern void sprintf(char *buf, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void *fn_80122A28(void *, void *, int);
extern void fn_800EC8F4(void *, float *);
extern void fn_800EC924(void *, float *);
extern float Atan2FIdx__Q24nw4r4mathFff(float, float);
extern int __fpclassifyf(float);
int fn_801E484C(char *self, void *b)
{
    float v[4] __attribute__((aligned(8)));
    float out[4] __attribute__((aligned(8)));
    float w;
    float ang;
    float t;
    float scale;
    char buf[0x44];
    void *obj;
    int type;
    void **names;
    int i;

    fn_801813B0(self + 0x18, &v[0]);
    type = *(int *)(self + 0x18);
    if (type == 1) {
        scale = *(float *)(self + 0x1c);
        ang = scale;
    } else {
        names = (void **)lbl_80473358;
        *(void **)(buf + 8) = names[0];
        *(void **)(buf + 0xc) = names[1];
        *(void **)(buf + 0x10) = names[2];
        *(void **)(buf + 0x14) = names[3];
        sprintf(buf + 0x40, lbl_8049D6D8, ((void **)(buf + 8))[type]);
        if (lbl_805575D8 != 0) {
            ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, buf + 0x40);
        }
        OSReport(lbl_8049D6C8, buf + 0x40);
        OSReport(lbl_80555040);
        scale = lbl_8055BED4;
        ang = lbl_8055BED4;
    }
    obj = fn_80122A28(self, b, 5);
    fn_800EC8F4(obj, out);
    fn_800EC924(obj, v);
    for (i = 0; i < 3; i++) {
        out[i] = out[i] - v[i];
    }
    if (out[3] > lbl_8055BF0C) {
        out[3] = out[3] - lbl_8055BF10;
    } else if (out[3] < lbl_8055BF14) {
        out[3] = out[3] + lbl_8055BF10;
    }
    w = Atan2FIdx__Q24nw4r4mathFff(out[1], out[0]);
    ang = lbl_8055BED8 * w;
    if (__fpclassifyf(ang) == 1) {
        ang = lbl_8055BED4;
    }
    t = ang - out[3];
    if (t > lbl_8055BED4) {
        w = t;
    } else {
        w = -t;
    }
    if (w > lbl_8055BF0C) {
        if (t > lbl_8055BED4) {
            t = t - lbl_8055BF10;
        } else {
            t = t + lbl_8055BF10;
        }
    }
    out[3] = t * scale + out[3];
    ((void (*)(void *, void *))(*(void ***)(*(char **)((char *)obj + 0x10)))[7])(*(void **)((char *)obj + 0x10), v);
    return 1;
}
