// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    float x, y, z;
} V3_802D9264;

typedef struct {
    V3_802D9264 pos;
    V3_802D9264 vel;
    V3_802D9264 dir;
    V3_802D9264 old;
} Part802D9264;

typedef struct {
    Part802D9264 p[3];
} Ent802D9264;

extern void *fn_80059AB4(void);
extern int fn_80095E60();
extern void fn_80058E8C(void *, void *);
extern unsigned int fn_8012EDDC(void);
extern float fn_80451410(float);
extern float fn_80451478(float);
extern void PSVECNormalize(const V3_802D9264 *, V3_802D9264 *);
extern float PSVECMag(const V3_802D9264 *);
extern float lbl_8055DCB0, lbl_8055DCB4, lbl_8055DCB8, lbl_8055DCBC, lbl_8055DCC0;
extern float lbl_8055DCC4, lbl_8055DCC8, lbl_8055DCCC, lbl_8055DCD0, lbl_8055DCD4, lbl_8055DCD8;
extern float lbl_80556850;

void fn_802D9264(Ent802D9264 *self)
{
    V3_802D9264 p;
    float ang;
    int i, j;
    float a1, a2, a3, a4;
    float f0, f1, f2, f3, f4, f5;

    if ((*(unsigned char *)((char *)self + 0x6604) & 1) != 0) {
        if (fn_80095E60(fn_80059AB4()) != 0) {
            fn_80058E8C(fn_80059AB4(), &p);
            ang = lbl_8055DCB0;
            for (i = 0; i < 0x80; i++) {
                Ent802D9264 *e = (Ent802D9264 *)((char *)self + i * 0x0cc);
                if (*(unsigned char *)((char *)e + 9) != 0) {
                    float *g = &p.x;
                    a1 = g[0] - e->p[0].pos.x;
                    a2 = g[1] - e->p[0].pos.y;
                    a3 = g[2] - e->p[0].pos.z;
                    if (a1 * a1 + a2 * a2 + a3 * a3 < lbl_80556850) {
                        *(unsigned char *)((char *)e + 0x0a) = 1;
                    } else {
                        *(unsigned char *)((char *)e + 0x0a) = 0;
                    }

                    for (j = 0; j < 3; j++) {
                        Part802D9264 *pr = &e->p[j];
                        a1 = lbl_8055DCB4 + (float)(fn_8012EDDC() % 100u);
                        a1 = a1 / lbl_8055DCB8;
                        a2 = lbl_8055DCB4 + (float)(fn_8012EDDC() % 100u);
                        a2 = a2 / lbl_8055DCB8;
                        a3 = lbl_8055DCBC + (float)(fn_8012EDDC() % 100u);
                        a3 = a3 / lbl_8055DCC0;
                        a4 = lbl_8055DCBC + (float)(fn_8012EDDC() % 100u);
                        a4 = a4 / lbl_8055DCBC;
                        pr->pos.x += a1;
                        pr->pos.y += a2;
                        pr->pos.z += a3;
                        pr->vel.x += a4;

                        f0 = pr->vel.x;
                        f1 = pr->vel.y;
                        f2 = pr->vel.z;
                        f3 = lbl_8055DCC4 * lbl_8055DCC8 * f0;
                        f4 = lbl_8055DCC4 * lbl_8055DCC8 * f1;
                        f5 = lbl_8055DCC4 * lbl_8055DCC8 * f2;
                        pr->vel.x = f3;
                        pr->vel.y = f4;
                        pr->vel.z = f5;
                        f0 = lbl_8055DCCC * f3;
                        f1 = lbl_8055DCCC * f4;
                        f2 = lbl_8055DCCC * f5;
                        pr->dir.x = f0;
                        pr->dir.y = f1;
                        pr->dir.z = f2;

                        pr->old = pr->dir;
                        pr->dir.x += pr->vel.x;
                        pr->dir.y += pr->vel.y;
                        pr->dir.z += pr->vel.z;

                        a1 = fn_80451410(lbl_8055DCCC * pr->vel.y) * lbl_8055DCD0;
                        a2 = fn_80451410(lbl_8055DCCC * pr->vel.z) * lbl_8055DCD0;
                        a3 = fn_80451478(lbl_8055DCCC * pr->vel.x) * lbl_8055DCD0;
                        a4 = fn_80451478(lbl_8055DCCC * pr->vel.z) * lbl_8055DCD0;
                        pr->dir.x += a3 * ang;
                        pr->dir.y += a1 * ang;
                        pr->dir.z += a4 * ang;

                        pr->pos.x += pr->dir.x - pr->old.x;
                        pr->pos.y += pr->dir.y - pr->old.y;
                        pr->pos.z += pr->dir.z - pr->old.z;

                        PSVECNormalize(&pr->vel, &pr->vel);
                        if (PSVECMag(&pr->vel) > lbl_8055DCB0) {
                            pr->vel = pr->vel;
                            PSVECNormalize(&pr->vel, &pr->vel);
                        }
                    }
                }
                ang += lbl_8055DCD4;
            }
        }
    }
}
