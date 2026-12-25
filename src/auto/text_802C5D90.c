// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef char RunStr[4];
typedef struct Obj5D {
    void **vtbl;
    char pad[0x14];
    unsigned char state;
    char pad2[0x17];
    unsigned char f30;
    char pad3[8];
    int field3c;
    int field40;
    int field44;
    int field48;
    unsigned char field48b;
    char pad4[3];
    int field50;
    int field54;
    char pad5c[4];
    float f5c;
    float f60;
    float f64;
    float f68;
} Obj5D;
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void OSReport(const char *, ...);
extern int sprintf(char *, const char *, ...);
extern unsigned char lbl_8055675C;
extern RunStr lbl_8055675C_r;
extern void *lbl_80557568;
extern char lbl_80484138[];
extern int fn_80081F30(void **);
extern void fn_80081F90(void **, float, int);
extern void *fn_8005631C(void *, int);
extern int fn_8014D0B8(void *);
extern int fn_8014D080(void *);
extern int fn_8020F0E0(int, int);
extern unsigned long fn_80158654(void);
extern void fn_8015B5E4(void *, int, int, int);
extern int fn_8015B618(void *, int, int);
extern int fn_802B67F0(char *);
extern void fn_80159A84(void *, int, char *, void *, int);
extern float fn_801581C4(void);
extern void fn_8027B454(void *, float);
extern void Stop__Q44nw4r3snd6detail10BasicSoundFi(void *, int);
extern void DetachSound__Q34nw4r3snd11SoundHandleFv(void *);
extern int fn_8015B3AC(void *, int);
extern float lbl_8055DA10, lbl_8055DA28;

int fn_802C5D90(Obj5D *self)
{
    char buf[0x20];
    void *obj;
    unsigned char r;
    int n;
    float f2, spd;

    obj = fn_8005631C(lbl_80557568, self->field44);
    if (obj == 0) {
        return 1;
    }
    if (self->f30 != 0) {
        ((void (*)(void *, float))self->vtbl[0x38 / 4])(self, lbl_8055DA28);
        return 1;
    }
    switch (self->state) {
    case 0: {
        int a, b;
        a = fn_8014D0B8(*(void **)((char *)obj + 0x10));
        b = fn_8014D080(*(void **)((char *)obj + 0x10));
        r = fn_8020F0E0(a & 0xff, b);
        self->field48 = r;
        if (r == 0xff) {
            return 1;
        }
        fn_8015B5E4((void *)fn_80158654(), r, 0, 0);
        self->state = self->state + 1;
        break;
    }
    case 1:
        if (fn_8015B618((void *)fn_80158654(), self->field48, 0) != 0) {
            sprintf(buf, lbl_80484138 + 0xcb, self->field48, self->field48b);
            n = fn_802B67F0(buf);
            if ((unsigned int)n >= 0x15) {
                return 1;
            }
            if (fn_8015B3AC((void *)fn_80158654(), 0) == 0) {
                return 1;
            }
            fn_80159A84((void *)fn_80158654(), n & 0xff, buf, &self->field3c, 0);
            if (fn_80081F30((void **)&self->field3c) != 0) {
                fn_80081F90_3((void **)&self->field3c, fn_801581C4(), 0);
            }
            self->state = self->state + 1;
        }
        break;
    case 2:
        if (self->f60 < self->f5c) {
            spd = lbl_8055DA10;
            self->f60 = self->f60 + spd;
        } else if (self->f64 != lbl_8055DA28) {
            f2 = (self->f60 - self->f5c) / self->f64;
            spd = 1.0f - f2;
            spd = f2 * self->f68 + spd;
            self->f60 = self->f60 + spd;
        } else {
            spd = self->f68;
        }
        if (fn_80081F30((void **)&self->field3c) != 0 && self->field3c != 0) {
            fn_8027B454((void *)self->field3c, spd);
        }
        if ((unsigned int)++self->field50 > (unsigned int)self->field54) {
            if (fn_80081F30((void **)&self->field3c) != 0 && self->field3c != 0) {
                Stop__Q44nw4r3snd6detail10BasicSoundFi((void *)self->field3c, 0);
            }
            DetachSound__Q34nw4r3snd11SoundHandleFv(&self->field3c);
            return 1;
        }
        break;
    }
    if ((unsigned int)++self->field40 > 0x258) {
        OSReport(lbl_80484138 + 0x18b, lbl_80484138 + 0x124, (char *)lbl_8055675C_r, self->field44, self->field48, self->field48b);
        return 1;
    }
    return 2;
}
