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
#pragma ppc_ps on
typedef float v2sfx __attribute__((mode(V2SF)));
#pragma pop
typedef float v2sf_pair __attribute__((vector_size(8)));

static inline void vsub(Vec *out, const Vec *a, const Vec *b)
{
    v2sfx xy = ((const v2sfx *)a)[0];
    v2sfx pxy = ((const v2sfx *)b)[0];
    v2sfx z = ((const v2sfx *)a)[1];
    v2sfx pz = ((const v2sfx *)b)[1];
    ((v2sfx *)out)[0] = xy - pxy;
    ((v2sfx *)out)[1] = z - pz;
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
    Vec pos;
    Vec dir;
    Vec d;
    void *base;
    char *eff;
    Vec c;

    if (fn_80115484(arg, 3) == 0) return;

    ((void (*)(void *, void *))(*(void ***)arg)[0x18 / 4])(arg, &pos);
    pos.y -= lbl_8055A45C;
    id = (unsigned char)fn_800EC75C(self, 1);
    if ((unsigned int)(unsigned char)(id + 0xf2) > 1) return;

    foundFlag = 0;
    found = 0;
    for (i = 0; (unsigned int)i < (unsigned int)fn_8011406C(self); i++) {
        e = (void *)fn_80114158(self, i);
        o = fn_800B4654(fn_800AEE70(), e);
        if (o == 0) continue;
        if (fn_800EC4AC(o) != 0 && *(int *)((char *)fn_800EC4AC(o) + 0x10) != 0)
            id = fn_8014D0B8(*(void **)((char *)fn_800EC4AC(o) + 0x10));
        else
            id = 0;
        if ((unsigned char)id != 0x20) continue;
        fn_800EC8F4(o, &dir);
        {
            v2sf_pair a = *(v2sf_pair *)&pos;
            v2sf_pair b0 = *(v2sf_pair *)&dir;
            *(v2sf_pair *)&d = a - b0;
            d.z = pos.z - dir.z;
        }
        if (PSVECMag(&d) < lbl_8055A460) {
            found = o;
            foundFlag = 1;
            break;
        }
    }

    if (foundFlag != 0) {
        fn_801154AC(arg, 3);
        if (found != 0) {
            fn_80232BEC(fn_802322A0(), 0x1467, *(int *)((char *)found + 0x288));
            dir.x = lbl_8055A460;
            dir.y = lbl_8055A460;
            dir.z = lbl_8055A460;
            fn_800EC8F4(found, &dir);
            c = dir;
            base = fn_801571A4();
            fn_80157ADC(eff, base, lbl_804663A4 + 0xa, &c, 0);
            c = dir;
            fn_80084480(eff, &c);
            c = dir;
            base = fn_801571A4();
            fn_80157ADC(eff + 0x38, base, lbl_804663A4 + 0x11, &c, 0);
            __as__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(eff + 4, eff + 0x3c);
            c = dir;
            fn_80084480(eff, &c);
            c = dir;
            base = fn_801571A4();
            fn_80157ADC(eff + 0x14, base, lbl_804663A4 + 0x18, &c, 0);
            __as__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(eff + 4, eff + 0x18);
            c = dir;
            fn_80084480(eff, &c);
            *(unsigned int *)(self + 0x220) &= 0xfffbffff;
        }
    } else {
        for (i = 0; (unsigned int)i < (unsigned int)fn_8011406C(self); i++) {
            e = (void *)fn_80114158(self, i);
            o = fn_800B4654(fn_800AEE70(), e);
            if (o == 0) continue;
            fn_800EC8F4(o, &dir);
            {
                v2sf_pair a = *(v2sf_pair *)&pos;
                v2sf_pair b0 = *(v2sf_pair *)&dir;
                *(v2sf_pair *)&d = a - b0;
                d.z = pos.z - dir.z;
            }
            if (PSVECMag(&d) < lbl_8055A460) {
                fn_8011DF48(o);
                ((void (*)(void *, int))(*(void ***)o)[0x9c / 4])(o, 0x3ef);
                fn_800EC728(self, 0xff, 1);
            }
        }
    }
}
