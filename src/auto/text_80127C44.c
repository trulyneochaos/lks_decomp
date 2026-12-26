// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern const float lbl_8055A628;
extern const float lbl_8055A640;
extern const float lbl_8055A644;
extern const float lbl_8055A648;
extern const float lbl_8055A64C;
extern const float lbl_8055A650;

extern float fn_8007235C(float);
extern void fn_8004BFF4(float *, const float *, const float *);
extern void fn_8004BFD8(float *, const float *, float);
extern float SinFIdx__Q24nw4r4mathFf(float);
extern void fn_80092BF0(float *, float *, float *, float);

typedef struct {
    char pad0[0xc];
    float a, b, c;
    char pad1[0xc];
    float x, y, z;
    /* direction vector */
    char pad2[0x10];
} Obj80127C44;

void fn_80127C44(Obj80127C44 *self)
{
    float v[3];
    float t[3];

    self->x = fn_8007235C(lbl_8055A640 + self->x);
    self->y = fn_8007235C(lbl_8055A644 + self->y);
    self->z = fn_8007235C(lbl_8055A648 + self->z);
    fn_8004BFF4(v, (float *)((char *)self + 0xc), (float *)((char *)self + 0x18));
    t[0] = SinFIdx__Q24nw4r4mathFf(lbl_8055A628 * self->x) * v[0];
    t[1] = SinFIdx__Q24nw4r4mathFf(lbl_8055A628 * self->y) * v[1];
    t[2] = SinFIdx__Q24nw4r4mathFf(lbl_8055A628 * self->z) * v[2];
    fn_8004BFD8((float *)((char *)self + 0x18), (float *)((char *)self + 0x18), lbl_8055A64C);
    fn_80092BF0((float *)self, (float *)self, t, lbl_8055A650);
}
