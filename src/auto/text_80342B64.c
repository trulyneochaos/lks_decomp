// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec_80342B64 { float x, y, z; } Vec_80342B64;

typedef struct {
    unsigned char pad[0x4];
    int unk_04;
    unsigned char pad2[0x4];
    Vec_80342B64 pos[7];          /* 0x0c .. 0x60 */
    unsigned char pad3[0x8];
    float unk_68;
    unsigned char pad4[0x4];
    Vec_80342B64 sca;             /* 0x70 */
    unsigned char pad5[0x8];
    int unk_84;
} Obj_80342B64;

extern float lbl_8055E7AC;
extern float lbl_8055E7B0;
extern float lbl_8055E7BC;
extern float lbl_8055E7E8;
extern float lbl_8055E7EC;
extern float lbl_8055E7F0;
extern char *fn_80059AB4(void);
extern char *fn_80059E4C(void);
extern char *fn_80095E60(int);
extern void fn_8008A0DC(char *, float *);
extern void fn_8008A0C0(char *, float *);
extern void fn_80059BA8(float *, const float *, const float *);
extern float PSVECMag(const float *);
extern float fn_80089CB8(char *);
extern double tan(double);
extern void fn_8034353C(void *, float);
extern void PSVECNormalize(const float *, float *);
extern void fn_8004BFD8(float *, const float *, float);
extern void fn_8004BFF4(void *, const void *, const void *);
extern float fn_8004BDB4(void *, const float *);
extern void fn_80342D54(Obj_80342B64 *);
void fn_80342B64(Obj_80342B64 *self)
{
    float a[3];
    float b[3];
    float tmp[3];
    float out[3];
    float t;
    float f30;
    float f31, f1;
    char *p;
    char *h;
    int i;

    h = fn_80059AB4();
    i = *(int *)(h + 0x84);
    if ((i & 0x10000) || (i & 8)) {
        if (self->unk_04 == 0) {
            return;
        }
        fn_80059E4C();
        p = fn_80095E60(0);
        h = *(char **)(p + 0x9c);
        fn_8008A0DC(h, b);
        fn_8008A0C0(h, a);
        if (self->unk_04 == 0) {
            fn_80059BA8(tmp, a, b);
            f31 = PSVECMag(tmp);
            f1 = fn_80089CB8(h);
            f1 = tan(f1 * lbl_8055E7E8);
            f30 = f31 * f1 * lbl_8055E7EC;
            fn_8034353C(self, f30);
            t = f31 - f30 * lbl_8055E7BC;
            self->unk_68 = t;
            PSVECNormalize(tmp, tmp);
            fn_8004BFD8(tmp, tmp, self->unk_68);
            fn_8004BFF4(out, b, tmp);
            fn_8004BDB4(&self->pos[0], out);
        } else if (self->unk_04 == 1) {
            fn_80059BA8(tmp, a, b);
            if (tmp[1] < lbl_8055E7AC) {
                fn_8004BFD8(tmp, tmp, lbl_8055E7B0 / tmp[1]);
                fn_8004BFD8(tmp, tmp, (b[1] - self->pos[7].y) - self->pos[0].x * lbl_8055E7BC);
                fn_80059BA8(out, a, tmp);
                f31 = PSVECMag(tmp);
                f1 = fn_80089CB8(h);
                f1 = tan(f1 * lbl_8055E7E8);
                t = lbl_8055E7F0 * (f31 * f1);
                self->pos[8].x = t;
                self->pos[7].z = t;
                fn_8004BDB4(&self->pos[0], out);
            }
        }
        fn_80342D54(self);
    }
}
