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
extern void fn_80058E8C();
extern unsigned int fn_8012EDDC(void);
extern float SinFIdx__Q24nw4r4mathFf(float);
extern float CosFIdx__Q24nw4r4mathFf(float);
extern void PSVECNormalize(const V3_802D9264 *, V3_802D9264 *);
extern float PSVECMag(const V3_802D9264 *);
extern float lbl_8055DCB0, lbl_8055DCB4, lbl_8055DCB8, lbl_8055DCBC, lbl_8055DCC0;
extern float lbl_8055DCC4, lbl_8055DCC8, lbl_8055DCCC, lbl_8055DCD0, lbl_8055DCD4, lbl_8055DCD8;
extern float lbl_80556850;

void fn_802D9264(Ent802D9264 *self)
{
    V3_802D9264 p;
    int i, j;
    float ang, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12;

    if ((*(unsigned char *)((char *)self + 0x6604) & 1) != 0) {
        if (fn_80095E60(fn_80059AB4()) != 0) {
            float *gp = &p.x;
            fn_80058E8C(fn_80059AB4(), gp);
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
                        a4 = lbl_8055DCB4 + (float)(fn_8012EDDC() % 100u);
                        a4 = a4 / lbl_8055DCB8;
                        a5 = lbl_8055DCB4 + (float)(fn_8012EDDC() % 100u);
                        a5 = a5 / lbl_8055DCB8;
                        a6 = lbl_8055DCBC + (float)(fn_8012EDDC() % 100u);
                        a6 = a6 / lbl_8055DCC0;
                        a7 = lbl_8055DCBC + (float)(fn_8012EDDC() % 100u);
                        a7 = a7 / lbl_8055DCBC;
                        pr->pos.x += a4;
                        pr->pos.y += a5;
                        pr->pos.z += a6;
                        pr->vel.x += a7;

                        a1 = lbl_8055DCC4 * lbl_8055DCC8 * pr->vel.x;
                        a2 = lbl_8055DCC4 * lbl_8055DCC8 * pr->vel.y;
                        a4 = lbl_8055DCC4 * lbl_8055DCC8 * pr->vel.z;
                        a5 = lbl_8055DCCC * a1;
                        a6 = lbl_8055DCCC * a2;
                        a7 = lbl_8055DCCC * a4;

                        pr->old.x = a5;
                        pr->old.y = a6;
                        pr->old.z = a7;
                        pr->old.x += a1;
                        pr->old.y += a2;
                        pr->old.z += a4;

                        a8 = CosFIdx__Q24nw4r4mathFf(lbl_8055DCCC * a1) * lbl_8055DCD0;
                        a9 = SinFIdx__Q24nw4r4mathFf(lbl_8055DCCC * a2) * lbl_8055DCD0;
                        a10 = CosFIdx__Q24nw4r4mathFf(lbl_8055DCCC * a4) * lbl_8055DCD0;
                        a11 = SinFIdx__Q24nw4r4mathFf(lbl_8055DCCC * a4) * lbl_8055DCD0;
                        pr->old.x = a8 + a5;
                        pr->old.y = a9 + a6;
                        pr->old.z = a10 + a7;

                        a1 = a8 * ang;
                        a2 = a9 * ang;
                        a3 = a10 * ang;
                        pr->dir.x = a5 + a1;
                        pr->dir.y = a6 + a2;
                        pr->dir.z = a7 + a3;
                        pr->dir.z += a11 * ang;

                        a4 = pr->dir.x - a5;
                        a5 = pr->dir.y - a6;
                        a6 = pr->dir.z - a7;
                        pr->pos.x += a4;
                        pr->pos.y += a5;
                        pr->pos.z += a6;

                        PSVECNormalize(&pr->vel, &pr->vel);
                        if (PSVECMag(&pr->vel) > lbl_8055DCB0) {
                            pr->vel.x = pr->vel.x;
                            pr->vel.y = pr->vel.y;
                            pr->vel.z = pr->vel.z;
                            PSVECNormalize(&pr->vel, &pr->vel);
                        }
                    }
                }
                ang += lbl_8055DCD4;
            }
        }
    }
}
