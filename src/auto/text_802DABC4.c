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
typedef float v4f_ps __attribute__((ext_vector_type(4)));
#pragma pop

static inline void vadd3(float *o, const float *a, const float *b)
{
    v4f_ps va = *(const v4f_ps *)a;
    v4f_ps vb = *(const v4f_ps *)b;
    *(v4f_ps *)o = va + vb;
}

static inline void vsub3(float *o, const float *a, const float *b)
{
    v4f_ps va = *(const v4f_ps *)a;
    v4f_ps vb = *(const v4f_ps *)b;
    *(v4f_ps *)o = va - vb;
}

static inline void vscale3(float *o, const float *a, float s)
{
    v4f_ps va = *(const v4f_ps *)a;
    *(v4f_ps *)o = va * s;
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
void fn_802DABC4(Poll802DABC4 *self)
{
    float *p;
    int i;
    void *v;
    float a, b, c;
    float dx, dy, dz;
    float mag, ang, len;
    float r1, r2;

    if (*(unsigned char *)((char *)self + 4) == 0)
        return;

    p = (float *)fn_80059AB4();
    v = fn_80095E60();
    fn_80058F20(v, &p[1]);
    fn_80058E8C(v, &p[3]);

    dx = p[3] - p[1];
    dy = p[4] - p[2];
    dz = p[5] - p[0];
    mag = PSVECMag(&dx);
    ang = fn_80059244(v);
    fn_80059234(v);
    len = mag * (float)tan((double)(lbl_8055DD08 * ang / lbl_8055DD0C));

    v = fn_8005631C(lbl_80557568, 1);
    (*(void (**)(void *, float *))(*(char **)v + 0x18))(v, p);

    for (i = 0; i < 0x80; i++, self++) {
        if (self->delay != 0) {
            self->delay--;
            continue;
        }
        if (fn_8012EDDC() % 5u != 0)
            continue;
        self->delay = (unsigned int)fn_8012EDDC() % 3u + 5;

        r1 = lbl_8055DD18 * ((float)fn_8012EDDC() - (float)lbl_8055DD30);
        r2 = lbl_8055DD18 * ((float)fn_8012EDDC() - (float)lbl_8055DD30);
        self->pos[0] = len * (lbl_8055DD10 - lbl_8055DD1C * r1) + p[0];
        self->pos[1] = p[1] + (lbl_8055DD24 - lbl_8055DD20 * r2);
        self->pos[2] = len * (lbl_8055DD10 - lbl_8055DD1C * (lbl_8055DD18 * ((float)fn_8012EDDC() - (float)lbl_8055DD30))) + p[2];

        a = lbl_8055DD18 * ((float)fn_8012EDDC() - (float)lbl_8055DD30);
        b = lbl_8055DD28 * lbl_8055DD28 * (lbl_8055DD18 * ((float)fn_8012EDDC() - (float)lbl_8055DD30));
        c = lbl_8055DD24 - lbl_8055DD20 * (lbl_8055DD18 * ((float)fn_8012EDDC() - (float)lbl_8055DD30));
        self->vx = a;
        self->vy = b;
        self->vz = c;
    }
}
