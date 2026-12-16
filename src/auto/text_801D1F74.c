// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int y0;
    int y4;
    int y8;
    int yc;
    int y10;
    int y14;
    int y18;
    int y1c;
    int y20;
    int y24;
    int y28;
    int y2c;
} Obj_1F74;

typedef struct {
    char *names[4];
} Names_1F74;

extern const char *lbl_80473058[4];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void OSReport(const char *, ...);
extern int sprintf(char *, const char *, ...);
extern void *lbl_805575D8;
extern void *lbl_805575DC;
extern void *lbl_80555040;
extern float lbl_8055BDC0;
extern float lbl_8055BDC4;
extern void fn_801813B0(void *dst, void *src);
extern void *fn_800AEE70(void);
extern void *fn_800B4184(void *mgr, int i);
extern float fn_8007231C(void);
extern float PSVECSquareDistance(const void *a, const void *b);
int fn_801D1F74(Obj_1F74 *self, int unused)
{
    char v34[8];
    float v28[3];
    char buf1[0x50];
    char buf2[0x50];
    int a;
    int b;
    float dist;
    float best_dist;
    int best_id;
    int best;
    int i;
    void *mgr;
    void *o;
    int id;
    int found;
    int t;

    fn_801813B0(self, &v34);
    if (self->y18 == 0) {
        a = self->y1c;
    } else {
        char *(*names)[4] = &lbl_80473058;
        sprintf(buf1, lbl_8049D6D8, (*names)[self->y18]);
        if (lbl_805575D8 != 0)
            ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, buf1);
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        a = 0;
    }
    if (self->y20 == 0) {
        b = self->y24;
    } else {
        sprintf(buf2, lbl_8049D6D8, lbl_80473058[self->y20]);
        if (lbl_805575D8 != 0)
            ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, buf2);
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        b = 0;
    }
    best_dist = lbl_8055BDC0;
    best_id = 9999;
    best = 0;
    i = 0;
    for (;;) {
        mgr = fn_800AEE70();
        o = fn_800B4184(mgr, i);
        if (o != 0) {
            int *p = *(int **)((char *)o + 0x10);
            if (p != 0) {
                int idx = ((int (*)(void *))(*(void ***)p)[4])(p);
                if (((1 << idx) & a) != 0) {
                    if (best == 0) {
                        best = (int)o;
                    } else if (b == 1) {
                        ((void (*)(void *, float *))(*(void ***)p)[6])(p, v28);
                        dist = PSVECSquareDistance(v34, v28);
                        if (dist < best_dist) {
                            best_dist = dist;
                            best = (int)o;
                        }
                    } else if (b == 2) {
                        t = ((int (*)(void *))(*(void ***)p)[0x35])(p);
                        if (t < best_id) {
                            best_id = t;
                            best = (int)o;
                        }
                    } else if (b >= 3 && b < 5) {
                        fn_8007231C();
                        if (lbl_8055BDC4 < 0.0f) {
                        }
                    }
                }
            }
        }
        i++;
        if (i >= 0x5f)
            break;
    }
    if (best != 0)
        id = *(int *)(best + 0xc);
    else
        id = -1;
    found = 0;
    if (self->y28 == 3 && self->y2c != 0)
        found = 1;
    if (found && *(int *)self->y2c == 0) {
        *(int *)(self->y2c + 4) = id;
    }
    return 1;
}
