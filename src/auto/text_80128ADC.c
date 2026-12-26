// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern const float lbl_8055A628;
extern const float lbl_8055A668;
extern const float lbl_8055A66C;
extern const float lbl_8055A670;

extern float SinFIdx__Q24nw4r4mathFf(float);
extern void fn_80072390(float *);
extern float *MTX34Trans(float *, const float *, const void *);

typedef struct {
    char pad0[0xc];
    float x, y, z;
    void *unk_0x10;
    float mtx[12];
    char pad1[4];
} Obj80128ADC;

typedef struct {
    float x, y, z;
} Vec80128ADC;

void fn_80128ADC(Obj80128ADC *self)
{
    Vec80128ADC v;

    if (self->unk_0x10 != 0) {
        v.x = SinFIdx__Q24nw4r4mathFf(lbl_8055A628 * self->x) * self->mtx[0];
        v.y = SinFIdx__Q24nw4r4mathFf(lbl_8055A628 * self->y) * self->mtx[4];
        v.z = SinFIdx__Q24nw4r4mathFf(lbl_8055A628 * self->z) * self->mtx[8];
        MTX34Trans(self->mtx, (const float *)self->unk_0x10, &v);
        self->x += lbl_8055A668;
        self->y += lbl_8055A66C;
        self->z += lbl_8055A670;
        fn_80072390(&self->x);
    }
}
