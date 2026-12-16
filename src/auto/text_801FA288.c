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

    if (type == 1) {
        ret = val;
    } else {
        {
            int lang = *(volatile int *)&lbl_805575D8;
            int idx = type;
            if (lang != 0) {
                sprintf(buf, (char *)lbl_8049D6D8, lbl_80473900[idx]);
                ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, buf);
            } else {
                sprintf(buf, (char *)lbl_8049D6D8, lbl_80473900[idx]);
            }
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
    float cur[3], diff[3];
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
        void *obj = fn_800B3E78(fn_800AEE70(), i);
        if (obj == 0) {
            continue;
        }
        (*(void (**)(void *, float *))(*(char **)obj + 0x18))(obj, diff);
        diff[0] = diff[0] - cur[0];
        diff[1] = diff[1] - cur[1];
        diff[2] = diff[2] - cur[2];
        if (PSVECMag(diff) != 0.0f) {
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
