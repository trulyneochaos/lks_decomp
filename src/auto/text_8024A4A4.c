// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned short fn_8034616C(void *);
extern void fn_80346198(void *, int);
typedef unsigned int u32;
extern void fn_800EC560(char *, u32);
extern signed char fn_8011360C(void *);
extern int fn_80113614(void *);
extern int fn_801227F8(void *);
extern void fn_8012280C(void *, void *);
extern int fn_802ED91C(void *);
extern void fn_802ED8F8(void *);
extern void fn_802EDA18(void *, float);
extern void fn_802EDA24(void *);
extern float fn_800862C8(void);
extern void fn_80085084(void *, float);
extern void *fn_8008507C(void *);
extern int fn_80090AD4(char *, char *);
extern float fn_8008538C(void *);
extern void fn_800862A4(void *, float);
extern float fn_8007231C(void);
extern void fn_8024DDE0(void *);
extern void fn_8024A994(void *);
extern void fn_8024C1F0(void *);
extern void fn_8024AC2C(void *);
extern void fn_80264E90(void *);
extern void fn_80254828(void *);
extern void fn_8025A2C0(void *);
extern float fn_80231884(void *);
extern const unsigned int lbl_80478468[8];
extern const unsigned int lbl_80478488[3];
extern char lbl_80478494[];
extern const float lbl_8055CB38;
extern const float lbl_8055CB3C;
extern const float lbl_8055CB40;
extern const float lbl_8055CB44;
extern const float lbl_8055CB48;
extern const float lbl_8055CB14;
extern const float lbl_805576B4;
void fn_8024A4A4(char *self)
{
    unsigned int i;
    int found;
    int cond;
    void *p;
    float f;

    *(unsigned char *)(self + 0x3c4) = 0;
    fn_800EC560(self + 0xc, *(u32 *)(self + 0x5e4));
    if (fn_8011360C(self) == 0) {
        if (*(unsigned char *)(self + 0x2cd) != 0) {
            if (fn_802ED91C(self + 0x2c0) == 0) {
                if (*(unsigned char *)(self + 0x2cc) == 0) {
                    if (self + 0x2b0 != 0) {
                        ((void (*)(void *, int))(((void ***)*(void ***)self)[0x38 / 4]))(self, 0x11);
                    }
                    f = *(float *)(self + 0x604) - *(float *)(self + 0x608);
                    ((void (*)(void *))(((void ***)*(void ***)self)[0x54 / 4]))(self);
                    fn_800862C8();
                    f = f * 0;
                    ((void (*)(void *))(((void ***)*(void ***)self)[0x54 / 4]))(self);
                    return;
                }
            }
        }
        if (*(unsigned char *)(self + 0x2cd) != 0) {
            if (*(unsigned char *)(self + 0x2cc) == 0) {
                ((void (*)(void *, int))(((void ***)*(void ***)self)[0x38 / 4]))(self, 0x11);
                f = *(float *)(self + 0x604) - *(float *)(self + 0x608);
                ((void (*)(void *))(((void ***)*(void ***)self)[0x54 / 4]))(self);
                fn_800862C8();
                f = f * 0;
                ((void (*)(void *))(((void ***)*(void ***)self)[0x54 / 4]))(self);
                fn_80085084(self, f);
                fn_802ED8F8(self + 0x2c0);
                *(unsigned char *)(self + 0x286) = 0;
                *(unsigned char *)(self + 0x2cc) = 1;
                *(unsigned char *)(self + 0x2cd) = 0;
            }
        }
    }
    fn_8024DDE0(self);
    found = 0;
    for (i = 0; i < 8; i++) {
        if (fn_8034616C(self + 0x5d8) == lbl_80478468[i]) {
            found = 1;
            break;
        }
    }
    if (found == 0) {
        for (i = 0; i < 3; i++) {
            if (fn_8034616C(self + 0x5d8) == lbl_80478488[i]) {
                found = 1;
                break;
            }
        }
    }
    if (found == 0) {
        if (*(unsigned char *)(self + 0x2cc) != 0) {
            if (*(unsigned char *)(self + 0x2cd) == 0) {
                if (*(unsigned char *)(self + 0x286) != 0) {
                    ((void (*)(void *, char *, int))(((void ***)*(void ***)self)[0x38 / 4]))(self, lbl_80478494 + 0x44, 0x10);
                    p = ((void *(*)(void *))(((void ***)*(void ***)self)[0x54 / 4]))(self);
                    if (fn_80090AD4(fn_8008507C(p), lbl_80478494 + 0x44) == 0) {
                        fn_802EDA18(self + 0x2c0, lbl_8055CB38 * lbl_805576B4);
                        fn_800862A4(p, fn_8008538C(p) * lbl_8055CB3C);
                        *(unsigned char *)(self + 0x2cd) = 1;
                    }
                }
            }
        }
    }
    cond = 0;
    if (*(int *)(self + 0x5ec) != 0) {
        if (((int (*)(void *))(((void ***)*(void ***)(self + 0xc))[0x98 / 4]))(self + 0xc) == 0) {
            cond = fn_801227F8(self + 0x38);
        }
    }
    if (cond != 0) {
        *(short *)(self + 0x5f0) = 0;
        p = self;
        if (self != 0)
            p = self + 0xc;
        fn_80113614(self);
        fn_8012280C(self + 0x38, &p);
    }
    fn_8024A994(self);
    switch (fn_8034616C(self + 0x5d8)) {
    case 0x1e:
    case 0x1f:
    case 0x20:
        if (fn_802ED91C(self + 0x338) != 0) {
            fn_80346198(self + 0x5d8, *(unsigned short *)(self + 0x344));
            fn_80263950:
            return;
        }
    }
}
