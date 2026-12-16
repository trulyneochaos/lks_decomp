// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80115484(void *, unsigned int);
extern void fn_801154AC(void *, unsigned int);
extern int fn_80114158(void *, unsigned int);
extern int fn_8011406C(void *);
extern void *fn_800AEE70(void);
extern void *fn_800B4654(void *, void *);
extern void *fn_800EC4AC(void *);
extern int fn_8014D0B8(void *);
extern int fn_800EC75C(void *, int);
extern void fn_800EC8F4(void *, void *);
extern float PSVECMag(void *);
extern int fn_800EC728(void *, int, int);
extern void fn_8011DF48(void *);
extern void *fn_802322A0(void);
extern void fn_80232BEC(void *, int, int);
extern void *fn_801571A4(void);
extern void fn_80157ADC(void *, void *, void *, void *, int);
extern void fn_80084480(void *, void *);
extern void __as__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(void *, void *);
extern char lbl_804663A4[];
typedef struct { float x, y, z; } Vec;
#pragma push
#pragma paired on
typedef float v2sf_pair __attribute__((vector_size(8)));
#pragma pop

static inline void vsub(Vec *out, const Vec *a, const Vec *b)
{
    *(v2sf_pair *)out = *(const v2sf_pair *)a - *(const v2sf_pair *)b;
    out->z = a->z - b->z;
}

extern float lbl_8055A45C;
extern float lbl_8055A460;
void fn_8011CFF0(char *self, void *arg)
{
    unsigned int id;
    int i;
    void *e;
    void *found;
    int foundFlag;
    void *o;
    float dir[3];
    float pos[3];
    float d[3];
    void *base;
    char *eff;
    int tmp0, tmp1, tmp2;

    if (fn_80115484(arg, 3) == 0) return;

    ((void (*)(void *, void *))(*(void ***)arg)[0x18 / 4])(arg, pos);
    pos[1] -= 1.0f;
    id = (unsigned char)fn_800EC75C(self, 1);
    if ((unsigned int)(unsigned char)(id + 0xf2) > 1) return;

    foundFlag = 0;
    found = 0;
    for (i = 0; (unsigned int)i < (unsigned int)fn_8011406C(self); i++) {
        e = (void *)fn_80114158(self, i);
        o = fn_800B4654(fn_800AEE70(), e);
        if (o == 0) continue;
        if (fn_800EC4AC(o) != 0 && *(int *)((char *)fn_800EC4AC(o) + 0x10) != 0)
            tmp0 = fn_8014D0B8(*(void **)((char *)fn_800EC4AC(o) + 0x10));
        else
            tmp0 = 0;
        if ((unsigned char)tmp0 != 0x20) continue;
        fn_800EC8F4(o, dir);
        d[0] = pos[1] - dir[2];
        d[1] = pos[2] - dir[0];
        if (PSVECMag(d) < 1.0f) {
            found = o;
            foundFlag = 1;
            break;
        }
    }

    if (foundFlag != 0) {
        fn_801154AC(arg, 3);
        if (found != 0) {
            fn_80232BEC(fn_802322A0(), 0x1467, *(int *)((char *)found + 0x288));
            dir[0] = 1.0f;
            dir[1] = 1.0f;
            dir[2] = 1.0f;
            fn_800EC8F4(found, dir);
            tmp0 = *(int *)dir;
            tmp1 = *(int *)(dir + 1);
            tmp2 = *(int *)(dir + 2);
            pos[0] = tmp0;
            pos[1] = tmp1;
            pos[2] = tmp2;
            base = fn_801571A4();
            fn_80157ADC(eff, base, lbl_804663A4 + 0xa, pos, 0);
            tmp0 = *(int *)dir;
            tmp1 = *(int *)(dir + 1);
            tmp2 = *(int *)(dir + 2);
            pos[0] = tmp0;
            pos[1] = tmp1;
            pos[2] = tmp2;
            fn_80084480(eff, pos);
            tmp0 = *(int *)dir;
            tmp1 = *(int *)(dir + 1);
            tmp2 = *(int *)(dir + 2);
            pos[0] = tmp0;
            pos[1] = tmp1;
            pos[2] = tmp2;
            base = fn_801571A4();
            fn_80157ADC(eff + 0x38, base, lbl_804663A4 + 0x11, pos, 0);
            __as__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(eff + 4, eff + 0x3c);
            tmp0 = *(int *)dir;
            tmp1 = *(int *)(dir + 1);
            tmp2 = *(int *)(dir + 2);
            pos[0] = tmp0;
            pos[1] = tmp1;
            pos[2] = tmp2;
            fn_80084480(eff, pos);
            tmp0 = *(int *)dir;
            tmp1 = *(int *)(dir + 1);
            tmp2 = *(int *)(dir + 2);
            pos[0] = tmp0;
            pos[1] = tmp1;
            pos[2] = tmp2;
            base = fn_801571A4();
            fn_80157ADC(eff + 0x14, base, lbl_804663A4 + 0x18, pos, 0);
            __as__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(eff + 4, eff + 0x18);
            tmp0 = *(int *)dir;
            tmp1 = *(int *)(dir + 1);
            tmp2 = *(int *)(dir + 2);
            pos[0] = tmp0;
            pos[1] = tmp1;
            pos[2] = tmp2;
            fn_80084480(eff, pos);
            *(unsigned int *)(self + 0x220) &= 0xfffbffff;
        }
    } else {
        int n = (int)fn_8011406C(self);
        for (i = 0; i < n; i++) {
            e = (void *)fn_80114158(self, i);
            o = fn_800B4654(fn_800AEE70(), e);
            if (o == 0) continue;
            fn_800EC8F4(o, dir);
            d[0] = pos[1] - dir[2];
            d[1] = pos[2] - dir[0];
            if (PSVECMag(d) < 1.0f) {
                fn_8011DF48(o);
                ((void (*)(void *, int))(*(void ***)o)[0x9c / 4])(o, 0x3ef);
                fn_800EC728(self, 0xff, 1);
            }
        }
    }
}
