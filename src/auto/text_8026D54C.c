// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } V3;
typedef struct { void *n[4]; } NameTbl;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern int lbl_805575D8;
extern int lbl_805575DC;
extern NameTbl lbl_804786E8;
extern int fn_80122A28(char *, int, int);
extern void *fn_800AEE70(void);
extern void *fn_800B3E78(void *, int);
extern signed char fn_8011360C(void *);
extern float PSVECMag(const V3 *);
extern float lbl_8055CC20;
extern float lbl_8055CC24;
extern double lbl_8055CC18;
extern void sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);

static inline float u32_to_float(unsigned int v)
{
    union {
        unsigned int w[2];
        double d;
    } c;
    c.w[1] = 0x4330;
    c.w[0] = v ^ 0x80000000;
    return (float)c.d - *(const double *)&lbl_8055CC18;
}

int fn_8026D54C(char *self, char *a, int b)
{
    char buf[0x40];
    V3 a1;
    V3 rel;
    char *obj;
    char *lp;
    float f26;
    float f27;
    float best;
    float area;
    float d;
    int id;
    int i;
    int v;

    obj = (char *)fn_80122A28(self, (int)a, 3);
    if (obj == 0) {
        return 0;
    }
    obj -= 0xc;
    if (obj == 0) {
        return 0;
    }
    {
        NameTbl t;
        int type = *(int *)(self + 8);
        a = *(char **)(obj + 0x18);
        if (type == 1) {
            f27 = *(float *)(self + 0xc);
        } else {
            t = lbl_804786E8;
            sprintf(buf, lbl_8049D6D8, t.n[type]);
            if (lbl_805575D8 != 0) {
                ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, buf);
            }
            OSReport(lbl_8049D6C8, buf);
            OSReport(lbl_80555040);
            f27 = lbl_8055CC20;
        }
    }
    ((void (*)(void *, V3 *))(*(void ***)obj)[6])(obj, &a1);
    best = lbl_8055CC20;
    f26 = lbl_8055CC20;
    id = -1;
    for (i = 0; i < 0x40; i++) {
        obj = (char *)fn_800B3E78(fn_800AEE70(), i);
        if (obj == 0) {
            continue;
        }
        v = *(int *)(obj + 0x18);
        if (fn_8011360C(obj) != 0) {
            continue;
        }
        if ((unsigned int)v == (unsigned int)(int)a) {
            continue;
        }
        ((void (*)(void *, V3 *))(*(void ***)obj)[6])(obj, &rel);
        a = obj;
        d = (volatile float)(float)((int (*)(void *))(*(void ***)obj)[0x36])(obj);
        d = (float)((int (*)(void *))(*(void ***)obj)[0x35])(obj) / d;
        rel.x = rel.x - a1.x;
        rel.y = rel.y - a1.y;
        rel.z = rel.z - a1.z;
        {
            float m = PSVECMag(&rel);
            float f1 = 1.0f - f27;
            float y = m - f27;
            if (y > 0.0f) {
                f1 = y;
            } else {
                f1 = 0.0f;
            }
            area = (1.0f - d) * f1;
            if (f26 < area) {
                lp = (char *)v;
                f26 = area;
            }
        }
    }
    if (*(int *)self == 3 && *(int *)(self + 4) != 0) {
        int *p = *(int **)(self + 4);
        if (*p == 0) {
            p[1] = (int)lp;
        }
    }
    return 1;
}
