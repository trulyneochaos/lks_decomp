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

int fn_8026D54C(char *self, char *a, int b)
{
    char out[0x40];
    float vec[4];
    char *node;
    char *obj;
    float best;
    int id;
    int i;
    float limit;
    float d;
    float n;
    float area;
    V3 pos;
    V3 rel;

    obj = (char *)fn_80122A28(self, (int)a, 3);
    if (obj != 0) {
        obj -= 0xc;
        if (obj == 0) return 0;
    } else {
        return 0;
    }
    a = *(char **)(obj + 0x18);
    if (*(int *)(self + 8) == 1) {
        limit = *(float *)(self + 0xc);
    } else {
        NameTbl t;
        t = lbl_804786E8;
        sprintf(out, lbl_8049D6D8, t.n[*(int *)(self + 8)]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void *, char *))lbl_805575D8)((void *)lbl_805575DC, out);
        }
        OSReport(lbl_8049D6C8, out);
        OSReport(lbl_80555040);
        limit = lbl_8055CC20;
    }

    id = -1;
    best = lbl_8055CC20;
    for (i = 0; i < 0x40; i++) {
        obj = (char *)fn_800B3E78(fn_800AEE70(), i);
        if (obj != 0 && fn_8011360C(obj) == 0 && *(char **)(obj + 0x18) != a) {
            char *o = obj;
            void **vt = *(void ***)o;
            ((void (*)(void *, V3 *))vt[6])(o, &pos);
            d = (float)((int (*)(void *))vt[0x36])(o);
            n = (float)((int (*)(void *))vt[0x35])(o);
            d /= (float)((int (*)(void *))vt[0x36])(o);
            rel = pos;
            rel.x = pos.x - *(float *)(out);
            rel.y = pos.y - *(float *)(out + 8);
            rel.z = pos.z - *(float *)(out + 0xc);
            area = 1.0f - limit - n / d;
            if (PSVECMag(&rel) > 0.0f) {
                if (0.0f < best * area) {
                    id = *(int *)(o + 0x18);
                    best = area;
                }
            }
        }
    }
    return 1;
}
