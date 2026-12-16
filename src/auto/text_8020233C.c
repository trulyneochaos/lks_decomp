// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;
typedef struct { char *names[4]; } ArgNames;
extern char *lbl_80473A48[4];
extern ArgNames lbl_80473A48s;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(void *, const char *);
extern char *lbl_805575DC;
extern char lbl_80473AA8[];
extern const float lbl_8055C00C;
extern const float lbl_8055C040;
extern char lbl_80498F76[];
extern char lbl_80498F60[];
extern char lbl_804972A4[];
extern char lbl_80497281[];
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern char *fn_800AEE70(void);
extern char *fn_800B3E98(void *, char *);
extern char *fn_800B4634(void *, int);
extern int fn_800EBD64(void);
extern int fn_8011C880(void *);
extern void fn_8011E0F8(void *);
extern void fn_800EBDE0(void *);
extern void fn_800EC8F4(void *, Vec *);
extern int fn_800EC954(void *, void *, void *, void *);
extern void fn_8011FFBC(void *, int, int);
extern float PSVECSquareDistance(const Vec *, const Vec *);
extern int __fpclassifyf(float);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern float FrSqrt__Q24nw4r4mathFf(float);
#pragma use_lmw_stmw on

int fn_8020233C(int *param_1)
{
    char buf[0x40];
    char buf2[0x40];
    Vec pos;
    Vec cur;
    char *val;
    char *base;
    int i;
    char *obj;
    int k;
    int unk;
    float dist;
    float d;
    int ok;

    if (param_1[0] == 0) {
        val = (char *)param_1[1];
    } else {
        char *names[4];
        names[0] = lbl_80473A48[0];
        names[1] = lbl_80473A48[1];
        names[2] = lbl_80473A48[2];
        names[3] = lbl_80473A48[3];
        sprintf(buf, lbl_8049D6D8, names[param_1[0]]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        val = 0;
    }
    if (param_1[2] != 0) {
        char *names[4];
        names[0] = lbl_80473A48[0];
        names[1] = lbl_80473A48[1];
        names[2] = lbl_80473A48[2];
        names[3] = lbl_80473A48[3];
        sprintf(buf2, lbl_8049D6D8, names[param_1[2]]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf2);
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
    }
    base = fn_800AEE70();
    obj = fn_800B3E98(base, val);
    ok = 0;
    if (param_1[2] == 3 && param_1[3] != 0) {
        int *q = (int *)param_1[3];
        if (q[0] == 0)
            q[1] = -1;
    }
    if (obj == 0 || *(int *)(obj + 0x10) == 0)
        goto fail;
    if (fn_800EC954(obj, &pos, &d, lbl_80473AA8 + 0x154) == 0) {
        OSReport(lbl_80473AA8 + 0x159, val);
        goto fail;
    }
    if (fn_800EC954(obj, &cur, &d, lbl_80473AA8 + 0x16d) == 0) {
        OSReport(lbl_80473AA8 + 0x159, val);
        goto fail;
    }
    if (0)
    fail:
        return 0;
    base = fn_800AEE70();
    for (i = 0; i < 0x1e; i++) {
        obj = fn_800B4634(base, i);
        if (obj == 0)
            continue;
        if (*(int *)(obj + 0x288) == 0)
            continue;
        if (fn_800EBD64() == 0x3ee)
            continue;
        if (*(unsigned int *)(obj + 0x214) & 0x10000)
            continue;
        if ((*(unsigned int (**)(char *))(*(char **)obj + 0x44))(obj) == 0x3e9)
            continue;
        fn_800EC8F4(obj, &cur);
        k = fn_8011C880(obj);
        if ((char *)k == val)
            continue;
        dist = PSVECSquareDistance(&pos, &cur);
        if (dist == lbl_8055C00C) {
        } else if (dist < lbl_8055C00C) {
            OSReport(lbl_80498F76);
            dist = lbl_8055C00C;
        } else if (__fpclassifyf(dist) == 1) {
            OSReport(lbl_80498F60);
            dist = lbl_8055C00C;
        } else {
            if (dist <= lbl_8055C00C)
                Warning__Q24nw4r2dbFPCciPCce(lbl_804972A4, 0x273, lbl_80497281);
            if (dist > lbl_8055C00C)
                dist = dist * FrSqrt__Q24nw4r4mathFf(dist);
            else
                dist = lbl_8055C00C;
        }
        if (dist < lbl_8055C040) {
            unk = *(int *)(obj + 0xc);
            fn_8011E0F8(obj);
            fn_8011FFBC(obj, 0x3ee, 0);
            *(unsigned int *)(obj + 0x214) |= 0x40000;
            fn_800EBDE0(obj);
            if (param_1[2] == 3 && param_1[3] != 0) {
                int *q = (int *)param_1[3];
                if (q[0] == 0)
                    q[1] = unk;
            }
            return 1;
        }
    }
    if (param_1[2] == 3 && param_1[3] != 0) {
        int *q = (int *)param_1[3];
        if (q[0] == 0)
            q[1] = -1;
    }
    return 1;
}
