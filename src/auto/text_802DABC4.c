// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned char unk0, unk1, unk2, unk3;
    int delay;
    float pos[3];
    float unk18;
    float vx, vy, vz;
} Poll802DABC4;

#pragma push
#pragma paired on
#pragma ppc_ps on
typedef float v2sf __attribute__((mode(V2SF)));
#pragma pop

typedef float f32x2 __attribute__((vector_size(8)));

static inline void vsub3(float *o, const float *a, const float *b)
{
    v2sf z = ((const v2sf *)a)[1];
    v2sf pz = ((const v2sf *)b)[1];
    v2sf xy = ((const v2sf *)a)[0];
    v2sf pxy = ((const v2sf *)b)[0];
    ((v2sf *)o)[0] = xy - pxy;
    ((v2sf *)o)[1] = z - pz;
}

static inline void vscale3(float *o, const float *a, float s)
{
    f32x2 sa = (f32x2)(v2sf)s;
    *(f32x2 *)o = *(const f32x2 *)a * sa;
    ((v2sf *)o)[1] = ((const v2sf *)a)[1] * s;
}

#pragma use_lmw_stmw on
#pragma fp_contract on
extern int fn_8012EDDC(void);
extern char *fn_80059AB4(void);
extern void *fn_80095E60(void);
extern void fn_80058F20(void *a, void *b);
extern void fn_80058E8C(void *a, void *b);
extern float PSVECMag(const void *v);
extern float fn_80059244(void *a);
extern float fn_80059234(void *a);
extern double tan(double x);
extern void *fn_8005631C(void *mgr, int id);
extern void *lbl_80557568;
extern float lbl_8055DD08, lbl_8055DD0C, lbl_8055DD10, lbl_8055DD14, lbl_8055DD18;
extern float lbl_8055DD1C, lbl_8055DD20, lbl_8055DD24, lbl_8055DD28, lbl_8055DD2C;
extern const double lbl_8055DD30;
#pragma use_lmw_stmw on
#pragma fp_contract on
void fn_802DABC4(Poll802DABC4 *self)
{
    float *p;
    int i;
    void *v;
    float a, b, c;
    float tmp[4];
    float dx[4];
    float off[4];
    float d[4];
    float mag, ang, len;
    float r1, r2, r3, r4, r5, r6, r7;

    if (*(unsigned char *)((char *)self + 4) == 0)
        return;

    p = (float *)fn_80059AB4();
    v = fn_80095E60();
    fn_80058F20(v, off);
    fn_80058E8C(v, dx);

    vsub3(d, dx, off);
    mag = PSVECMag(d);
    ang = fn_80059244(v);
    fn_80059234(v);
    len = mag * (float)tan((double)(lbl_8055DD08 * ang / lbl_8055DD0C));

    v = fn_8005631C(lbl_80557568, 1);
    (*(void (**)(void *, float *))(*(char **)v + 0x18))(v, p);

    for (i = 0; i < 0x80; i++, self++) {
        float x[4];
        float y[4];
        float k;
        if (self->delay != 0) {
            self->delay--;
            continue;
        }
        if (fn_8012EDDC() % 5u != 0)
            continue;
        self->delay = (unsigned int)fn_8012EDDC() % 3u + 5;

        r1 = lbl_8055DD18 * ((float)fn_8012EDDC() - 176.0f);
        r2 = lbl_8055DD18 * ((float)fn_8012EDDC() - 176.0f);
        r3 = lbl_8055DD18 * ((float)fn_8012EDDC() - 176.0f);
        self->pos[0] = len * (lbl_8055DD10 - lbl_8055DD1C * r1) + p[0];
        r4 = lbl_8055DD18 * ((float)fn_8012EDDC() - 176.0f);
        r5 = lbl_8055DD18 * ((float)fn_8012EDDC() - 176.0f);
        r6 = lbl_8055DD18 * ((float)fn_8012EDDC() - 176.0f);
        r7 = lbl_8055DD18 * ((float)fn_8012EDDC() - 176.0f);

        x[0] = lbl_8055DD24 - lbl_8055DD20 * r1;
        x[1] = lbl_8055DD24 - lbl_8055DD20 * r2;
        x[2] = lbl_8055DD24 - lbl_8055DD20 * r3;
        x[3] = lbl_8055DD24 - lbl_8055DD20 * r4;
        y[0] = lbl_8055DD28 * r1;
        y[1] = lbl_8055DD28 * r2;
        y[2] = lbl_8055DD28 * r3;
        y[3] = lbl_8055DD28 * r4;
        k = lbl_8055DD18 * r5 + lbl_8055DD18;

        self->pos[1] = p[1] + x[0] * k + lbl_8055DD2C * r1;
        self->pos[2] = p[2] + x[1] * k + lbl_8055DD2C * r2;
        self->vx = y[0] + x[2] * k + lbl_8055DD2C * r3;
        self->vy = y[1] + x[3] * k + lbl_8055DD2C * r4;
        self->vz = y[2] + lbl_8055DD18 * r6 + lbl_8055DD2C * r5;
        c = y[3] + x[1] * k + lbl_8055DD2C * r7;
        self->unk18 = c;
    }
}
