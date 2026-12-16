// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049D6C8[];
extern char lbl_8049D6D8[];
extern const char *const lbl_80473900[];
extern int lbl_80555040;
extern void (*lbl_805575D8)(void *, void *);
extern void *lbl_805575DC;
extern float lbl_8055BFC8;
extern void OSReport(const char *, ...);
extern int sprintf(char *, const char *, ...);
extern void *fn_800AEE70(void);
extern void *fn_800B3E78(void *, int);
extern float PSVECMag(const float *);

static inline float fn_801FA288_get(int type, float val)
{
    char buf[0x20];
    float ret;

    ret = val;
    if (type == 1) {
        ret = val;
    } else {
        {
            const char *tab[4];
            const char *const *src = lbl_80473900;
            int n = type;
            tab[0] = src[0];
            tab[1] = src[1];
            tab[2] = src[2];
            tab[3] = src[3];
            sprintf(buf, (char *)lbl_8049D6D8, tab[n]);
        }
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport((char *)lbl_8049D6C8, buf);
        OSReport((char *)lbl_80555040);
        ret = lbl_8055BFC8;
    }
    return ret;
}

int fn_801FA288(void *self)
{
    float f0, f1, f2, f3;
    float cur[3], diff[3], zero;
    int i, count, ok, r3;

    f0 = fn_801FA288_get(*(int *)((char *)self + 0), *(float *)((char *)self + 4));
    f1 = fn_801FA288_get(*(int *)((char *)self + 8), *(float *)((char *)self + 0xc));
    f2 = fn_801FA288_get(*(int *)((char *)self + 0x10), *(float *)((char *)self + 0x14));
    f3 = fn_801FA288_get(*(int *)((char *)self + 0x18), *(float *)((char *)self + 0x1c));
    cur[0] = f0;
    cur[1] = f1;
    cur[2] = f2;
    count = 0;
    for (i = 0; i < 0x5f; i++) {
        float *d = diff;
        void *obj = fn_800B3E78(fn_800AEE70(), i);
        if (obj == 0) {
            continue;
        }
        (*(void (**)(void *, float *))(*(char **)obj + 0x18))(obj, d);
        d[0] = d[0] - cur[0];
        d[1] = d[1] - cur[1];
        d[2] = d[2] - cur[2];
        zero = lbl_8055BFC8;
        if (PSVECMag(d) > zero) {
            count++;
        }
    }
    r3 = (*(int *)((char *)self + 0x20) == 3) && (*(void **)((char *)self + 0x24) != 0);
    if (r3 != 0) {
        void *p = *(void **)((char *)self + 0x24);
        if (*(int *)p == 0) {
            *(int *)((char *)p + 4) = count;
        }
    }
    return 1;
}
