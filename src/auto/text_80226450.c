// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    float x, y, z;
} V3;

typedef struct {
    float x, y, z, w;
} V4;

extern char *fn_80059AB4(void);
extern char *fn_80095E38(char *, int);
extern void fn_80058B9C(void *, int);
extern void fn_80058C04(char *, int);
extern char *fn_80056288(void);
extern void fn_80310564(void *, float, float, float, float);
extern void fn_8031004C(void *, void *);
extern void fn_803101A0(void *, void *);
extern void fn_803106FC(void *, float, float, float, float);
extern void fn_80227034(void *, void *, void *);
extern void fn_80226CE0(void *, void *);
extern void fn_802269BC(void *, void *);
extern void fn_80226A90(void *, void *);
extern void fn_80226744(void *, void *);
extern float PSVECMag(const void *);
extern float lbl_804DF618[18];
extern char lbl_80557A18;
extern void *lbl_80557568;
extern float lbl_8055C700, lbl_8055C720, lbl_8055C738, lbl_8055C73C, lbl_8055C74C, lbl_8055C750;
extern float lbl_8055C758, lbl_8055C75C, lbl_8055C760, lbl_8055C764, lbl_8055C768, lbl_8055C76C;
extern float lbl_8055C770, lbl_8055C774, lbl_8055C778, lbl_8055C77C, lbl_8055C780, lbl_8055C784;
extern float lbl_8055C788, lbl_8055C78C;

#pragma push
#pragma paired on
#pragma ppc_ps on
typedef float v2sf __attribute__((mode(V2SF)));

static inline void vec3sub(float *dst, const float *a, const float *b)
{
    ((v2sf *)dst)[0] = ((const v2sf *)a)[0] - ((const v2sf *)b)[0];
    ((v2sf *)dst)[1] = ((const v2sf *)a)[1] - ((const v2sf *)b)[1];
}

/* nearest of the six reference points to the rect centre */
static int lks_nearest(const float *rect, V3 *d, float *limit)
{
    float *p = lbl_804DF618;
    int i, best = -1;
    for (i = 0; i < 6; i++) {
        vec3sub((float *)d, p, rect);
        if (PSVECMag(d) < *limit) {
            best = i;
            *limit = PSVECMag(d);
        }
        p += 3;
    }
    return best;
}

/* x/z axis-aligned offset from the rect to the nearest reference point */
static void lks_offset(const float *src, float *p, float *out)
{
    out[0] = src[0] + lbl_8055C720 * p[0];
    out[1] = src[1] + lbl_8055C720 * p[1];
    out[2] = src[2] + lbl_8055C720 * p[2];
}
#pragma pop

typedef union {
    double d;
    float f[2];
} V2;

static inline float vec_getx(const float *p) { return p[0]; }

void fn_80226450(char *self, char *arg)
{
    char *mgr;
    char *h;
    char *sm;
    void *hdl;
    V4 rect;
    V3 pos;
    V4 r2;
    V3 d, a, b;
    float *p;
    int i, best;
    float f31;

    fn_80226CE0(self, arg);
    fn_802269BC(self, arg);
    fn_80226A90(self, arg);
    mgr = fn_80059AB4();
    h = fn_80095E38(mgr, 2);
    hdl = *(void **)(h + 0x9c);
    fn_80058B9C(*(void **)(*(char **)(arg + 0x10c) + 0x9c), *(int *)((char *)hdl + 0x20));
    fn_80058C04(h, 0);
    fn_80310564(&hdl, lbl_8055C74C, lbl_8055C720, lbl_8055C750, lbl_8055C738);
    sm = fn_80056288();
    (*(void (**)(char *, void *))(*(char **)sm + 0x18))(sm, &rect);
    if (!lbl_80557A18) {
        lbl_804DF618[0] = lbl_8055C758;
        lbl_804DF618[1] = lbl_8055C75C;
        lbl_804DF618[2] = lbl_8055C760;
        lbl_804DF618[3] = lbl_8055C764;
        lbl_804DF618[4] = lbl_8055C75C;
        lbl_804DF618[5] = lbl_8055C768;
        lbl_804DF618[6] = lbl_8055C76C;
        lbl_804DF618[7] = lbl_8055C75C;
        lbl_804DF618[8] = lbl_8055C770;
        lbl_804DF618[9] = lbl_8055C774;
        lbl_804DF618[10] = lbl_8055C75C;
        lbl_804DF618[11] = lbl_8055C778;
        lbl_804DF618[12] = lbl_8055C77C;
        lbl_804DF618[13] = lbl_8055C75C;
        lbl_804DF618[14] = lbl_8055C780;
        lbl_804DF618[15] = lbl_8055C784;
        lbl_804DF618[16] = lbl_8055C75C;
        lbl_804DF618[17] = lbl_8055C788;
        lbl_80557A18 = 1;
    }
    f31 = lbl_8055C78C;
    best = -1;
    p = lbl_804DF618;
    for (i = 0; i < 6; i++) {
        vec3sub((float *)&d, p, (const float *)&rect);
        if (PSVECMag(&d) < f31) {
            best = i;
            f31 = PSVECMag(&d);
        }
        p += 3;
    }
    a.x = rect.x;
    a.y = rect.y;
    a.z = rect.z;
    b.x = lbl_8055C700;
    b.y = lbl_8055C720;
    b.z = lbl_8055C700;
    p = &lbl_804DF618[best * 3];
    a.x = a.x + lbl_8055C720 * p[0];
    a.y = a.y + lbl_8055C720 * p[1];
    a.z = a.z + lbl_8055C720 * p[2];
    fn_8031004C(&hdl, &a);
    r2.w = 0.0f;
    r2.x = a.x;
    r2.y = a.y;
    r2.z = a.z;
    fn_803101A0(&hdl, &r2);
    fn_80227034(&pos, self, arg);
    fn_803106FC(*(void **)(h + 0x9c),
                *(float *)(arg + 0x134) + lbl_8055C73C * (*(float *)(arg + 0x13c) - *(float *)(arg + 0x13c) * pos.x),
                *(float *)(arg + 0x138) + lbl_8055C73C * (*(float *)(arg + 0x140) - *(float *)(arg + 0x140) * pos.y),
                *(float *)(arg + 0x144), *(float *)(arg + 0xb4));
    fn_80310564(*(void **)(h + 0x9c), lbl_8055C74C, *(float *)(arg + 0x144), *(float *)(arg + 0xb4), *(float *)(arg + 0xb8));
    fn_80226744(self, arg);
}
