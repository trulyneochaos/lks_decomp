// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int vt;
    char pad4[0x0c];
    char sub[0x10];
    char name[0x10];
    int flags3c;
    float pad40x;
    float f40;
    char pad44[0x1c];
    unsigned char b60;
    unsigned char b61;
    char pad62[0x2];
    float f64;
    float f68;
    float f6c;
    int unk70;
    char pad74[0x19];
    unsigned char b8d;
    char pad8e[2];
    int unk90;
    int i94;
    char pad98[0x6c];
    int i104;
    int i108;
    int i10c;
    int i110;
    short s114;
    char pad116[2];
    int i118;
    float f11c;
    int i120;
    int i124;
} Obj802C417C;

extern unsigned char lbl_804D846C[];
extern char lbl_80484138[];
extern float lbl_8055DA28, lbl_8055DA10, lbl_8055DA14, lbl_8055DA18;
extern double lbl_8055DA20;
extern short lbl_8055AA38;

extern void fn_802C3E4C(void *, float);
extern int fn_8015371C(void);
extern void *fn_80153EB4(int, int);
extern void fn_80059AB4(void);
extern void *fn_80095E60(void);
extern void fn_80058E8C(void *, void *);
extern float PSVECSquareDistance(const float *, const float *);
extern unsigned int fn_802C44C4(void *);
extern void fn_802C44DC(void *);
extern int fn_80090AD4(const char *, const char *);
extern int fn_80072078(void *);
extern int strlen(const char *);
extern int fn_802C34B4(void *, int, int);
extern int OSReport(const char *, ...);
extern char *strstr(const char *, const char *);
extern int fn_801B6EC4(void *, unsigned char);

int fn_802C417C(Obj802C417C *self)
{
    void *o;
    char buf[0x10];
    int n;

    if (self->b8d) {
        fn_802C3E4C(&self->unk70, lbl_8055DA28);
        return 1;
    }
    if (self->i104 > 0) {
        self->i104--;
        return 2;
    }
    o = fn_80153EB4(fn_8015371C(), self->s114);
    if (lbl_8055DA28 < self->f11c) {
        fn_80059AB4();
        fn_80058E8C(fn_80095E60(), buf);
        if (self->f11c < PSVECSquareDistance((float *)buf, &self->f64)) {
            return 1;
        }
    }
    if (self->b61) {
        if ((unsigned int)fn_802C44C4(&self->unk70) < 1) {
            int flag = 0;
            if (o != 0 && (self->flags3c & 0x400) != 0 && *((unsigned char *)o + 0x89) != 0) {
                flag = 1;
            }
            if (flag == 0) {
                return 1;
            }
        }
        fn_802C44DC(self);
        if (self->s114 != lbl_8055AA38) {
            if (o == 0) {
                return 1;
            }
            if (((int (*)(void *))(*(void ***)o)[6])(o) == 0) {
                return 1;
            }
            if ((self->flags3c & 0x100) != 0) {
                if (fn_80090AD4(((char *(*)(void *))(*(void ***)o)[0x84 / 4])(o), self->name) != 0) {
                    return 1;
                }
            }
        }
        self->i108++;
        if ((unsigned int)self->i108 == (unsigned int)self->i10c) {
            unsigned int idx = self->i110;
            float g = lbl_8055DA10;
            if (fn_80072078(lbl_804D846C) != 0) {
                g = lbl_8055DA14;
            }
            ((void (*)(void *, unsigned int))(*(void ***)&self->unk70)[7])(&self->unk70, (unsigned int)(g * (float)idx + lbl_8055DA18));
        }
        if (strlen(self->name) == 0) {
            return 1;
        }
        n = fn_802C34B4(self->name, self->s114, self->i118);
        if ((unsigned int)n >= 0x15) {
            OSReport(lbl_80484138 + 0x6e, n, self->name);
            return 1;
        }
        if (strstr(self->name, lbl_80484138 + 0x84) != 0) {
            OSReport(lbl_80484138 + 0x8a, n, self->name);
        }
        if (!fn_801B6EC4(&self->unk70, (unsigned char)n)) {
            return 1;
        }
        ((void (*)(void *, float *))(*(void ***)&self->unk70)[6])(&self->unk70, &self->f64);
        fn_802C44DC(self);
        self->b61 = 1;
        if (fn_802C44C4(&self->unk70) != 0 && (self->flags3c & 1) != 0) {
            if (o != 0) {
                ((void (*)(void *, float *))(*(void ***)o)[0x30 / 4])(o, &self->f64);
            }
            ((void (*)(void *, float *))(*(void ***)&self->unk70)[6])(&self->unk70, &self->f64);
        }
        return 2;
    }
    return 1;
}
