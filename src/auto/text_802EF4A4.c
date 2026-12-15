// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Obj802EF4A4 {
    unsigned char pad0[4];
    int state;
    unsigned char pad8[4];
    int fc;
    unsigned short *tex;
    int src;
    unsigned char pad18[0xb4];
    int size;
} Obj802EF4A4;
extern const float lbl_80487A64[15];
typedef struct { float x, y, z; } Vec3_802EF4A4;
typedef struct { Vec3_802EF4A4 c[5]; } Tbl802EF4A4;
extern double lbl_8055E258;
extern float lbl_8055E268;
extern void fn_802EF654(void *, int, int);
extern void fn_802EF48C(Obj802EF4A4 *);
extern int fn_802EF6A4(void);
extern void fn_80092BF0(float *, float *, float *, float);

void fn_802EF4A4(Obj802EF4A4 *self, int arg) {
    if (arg == 0) {
        fn_802EF654((char *)self + 0x18, 0, self->size);
        fn_802EF48C(self);
        return;
    }
    if (self->src == 0) return;
    if (self->state != 4) {
        float tbl[15];
        float out[3];
        int i;
        self->fc = self->src;
        self->tex = (unsigned short *)(self->src + fn_802EF6A4());
        {
            const float *s = lbl_80487A64;
            for (i = 0; i < 15; i++) tbl[i] = s[i];
        }
        for (i = 0; i < 0x100; i++) {
            fn_80092BF0(out, &tbl[(i / 64) * 3], &tbl[(i / 64 + 1) * 3], (float)(i % 64) * lbl_8055E268);
            self->tex[i] = ((int)out[0] & 0xff) << 11 | ((int)out[1] & 0xff) << 5 | ((int)out[2] & 0xff);
        }
        self->state = 4;
    }
    fn_802EF654((char *)self + 0x18, arg, self->size);
}
